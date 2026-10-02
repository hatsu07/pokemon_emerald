#include "union_room_battle.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u16 bool16;
typedef u32 bool32;

struct PokemonCompat
{
    u8 raw[100];
};

struct MainCompat
{
    u8 filler00[0x438];
    u8 state;
};

struct UnionRoomBattleCompat
{
    s16 textState;
};

extern struct PokemonCompat gPlayerParty[6];
extern struct PokemonCompat gEnemyParty[6];
extern u8 gSelectedOrderFromParty[];
extern u16 gTrainerBattleOpponent_A;
extern struct MainCompat gMain;

extern struct UnionRoomBattleCompat *sUnionRoomBattleTaskData;
extern const u8 sUnionRoomBattleBgTemplates[];
extern const u8 sUnionRoomBattleWindowTemplates[];
extern const u8 sUnionRoomBattleTextColors[];

extern u8 gBlockSendBuffer[];
extern u16 gBlockRecvBuffer[4][0x80];
extern u8 sLinkWork37;

extern const u8 gText_CommStandbyAwaitingOtherPlayer[];
extern const u8 gText_RefusedBattle[];
extern const u8 gText_BattleWasRefused[];

extern void StartUnionRoomBattle(u16 flags);
extern void ZeroMonData(struct PokemonCompat *mon);
extern void IncrementGameStat(u8 statId);
extern u8 CalculatePlayerPartyCount(void);
extern void SetMainCallback2(void (*cb)(void));
extern void CB2_InitBattle(void);

extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void AddTextPrinterParameterized4(
    u8 windowId, u8 fontId, u8 left, u8 top,
    u8 letterSpacing, u8 lineSpacing,
    const u8 *color, s8 speed, const u8 *str);
extern void DrawTextBorderOuter(u8 windowId, u16 tileNum, u8 palNum);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern bool16 IsTextPrinterActive(u8 windowId);

extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);

extern void SetGpuReg(u8 regOffset, u16 value);
extern void *AllocZeroed(u32 size);
extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void ResetTasks(void);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const void *templates, u8 numTemplates);
extern void reset_temp_tile_data_buffers(void);
extern bool16 InitWindows(const void *templates);
extern void DeactivateAllTextPrinters(void);
extern void ClearWindowTilemap(u8 windowId);
extern void FillBgTilemapBufferRect(
    u8 bg, u16 tileNum, u8 x, u8 y, u8 width, u8 height, u8 palette);
extern void LoadUserWindowBorderGfx(u8 windowId, u16 tileStart, u8 palette);
extern void LoadUserWindowBorderGfx_(u8 windowId, u16 tileStart, u8 palette);
extern void Menu_LoadStdPal(void);
extern void SetVBlankCallback(void (*cb)(void));
extern bool8 BeginNormalPaletteFade(
    u32 palettes, s8 delay, u8 startY, u8 targetY, u16 color);
extern void ShowBg(u8 bg);
extern u8 UpdatePaletteFade(void);
extern void *memset(void *dst, int value, unsigned long size);
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern bool8 SendBlock(u8 unused, const void *src, u16 size);
extern u8 GetBlockReceivedStatus(void);
extern void SetCloseLinkCallback(void);
extern u8 GetMultiplayerId(void);
extern void ResetBlockReceivedFlags(void);
extern void SetLinkStandbyCallback(void);
extern bool8 IsLinkTaskFinished(void);
extern void CB2_ReturnToField(void);
extern void RunTasks(void);
extern void RunTextPrinters(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);

#define BATTLE_TYPE_UNION_ROOM 10
#define UNION_ROOM_PARTY_SIZE 2
#define PARTY_SIZE 6
#define GAME_STAT_NUM_UNION_ROOM_BATTLES 50
#define TRAINER_UNION_ROOM 0xC00
#define FONT_NORMAL 1
#define COPYWIN_FULL 3
#define PALETTES_ALL 0xFFFFFFFF
#define ACTIVITY_ACCEPT_UNION 0x51
#define ACTIVITY_DECLINE_UNION 0x52

void CB2_SetUpPartiesAndStartBattle(void)
{
    s32 i;

    StartUnionRoomBattle(BATTLE_TYPE_UNION_ROOM);
    for (i = 0; i < UNION_ROOM_PARTY_SIZE; i++)
        gEnemyParty[i] = gPlayerParty[gSelectedOrderFromParty[i] - 1];

    for (i = 0; i < PARTY_SIZE; i++)
        ZeroMonData(&gPlayerParty[i]);

    for (i = 0; i < UNION_ROOM_PARTY_SIZE; i++)
        gPlayerParty[i] = gEnemyParty[i];

    IncrementGameStat(GAME_STAT_NUM_UNION_ROOM_BATTLES);
    CalculatePlayerPartyCount();
    gTrainerBattleOpponent_A = TRAINER_UNION_ROOM;
    SetMainCallback2(CB2_InitBattle);
}

void AddTextPrinterForUnionRoomBattle(
    u8 windowId, const u8 *str, u8 x, u8 y, s32 speed)
{
    s32 letterSpacing = 0;
    s32 lineSpacing = 1;

    FillWindowPixelBuffer(
        windowId,
        (sUnionRoomBattleTextColors[0] << 4)
            | sUnionRoomBattleTextColors[0]);

    AddTextPrinterParameterized4(
        windowId, FONT_NORMAL, x, y,
        letterSpacing, lineSpacing,
        sUnionRoomBattleTextColors, speed, str);
}

bool32 PrintUnionRoomBattleMessage(s16 *state, const u8 *str, s32 speed)
{
    switch (*state)
    {
    case 0:
        DrawTextBorderOuter(0, 1, 0xD);
        AddTextPrinterForUnionRoomBattle(0, str, 1, 1, speed);
        PutWindowTilemap(0);
        CopyWindowToVram(0, COPYWIN_FULL);
        (*state)++;
        break;
    case 1:
        if (!IsTextPrinterActive(0))
        {
            *state = 0;
            return 1;
        }
        break;
    }
    return 0;
}

void VBlankCB_UnionRoomBattle(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void CB2_UnionRoomBattle(void)
{
    switch (gMain.state)
    {
    case 0:
        SetGpuReg(0, 0);
        sUnionRoomBattleTaskData = AllocZeroed(sizeof(struct UnionRoomBattleCompat));
        ResetSpriteData();
        FreeAllSpritePalettes();
        ResetTasks();
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sUnionRoomBattleBgTemplates, 1);
        reset_temp_tile_data_buffers();
        if (!InitWindows(sUnionRoomBattleWindowTemplates))
            return;
        DeactivateAllTextPrinters();
        ClearWindowTilemap(0);
        FillWindowPixelBuffer(0, 0);
        FillWindowPixelBuffer(0, 0x11);
        FillBgTilemapBufferRect(0, 0, 0, 0, 30, 20, 0xF);
        LoadUserWindowBorderGfx(0, 1, 0xD0);
        LoadUserWindowBorderGfx_(0, 1, 0xD0);
        Menu_LoadStdPal();
        SetVBlankCallback(VBlankCB_UnionRoomBattle);
        gMain.state++;
        break;
    case 1:
        if (PrintUnionRoomBattleMessage(
                &sUnionRoomBattleTaskData->textState,
                gText_CommStandbyAwaitingOtherPlayer, 0))
            gMain.state++;
        break;
    case 2:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, 0);
        ShowBg(0);
        gMain.state++;
        break;
    case 3:
        if (!UpdatePaletteFade())
        {
            memset(gBlockSendBuffer, 0, 0x20);
            if (gSelectedOrderFromParty[0] == -gSelectedOrderFromParty[1])
                gBlockSendBuffer[0] = ACTIVITY_DECLINE_UNION;
            else
                gBlockSendBuffer[0] = ACTIVITY_ACCEPT_UNION;

            SendBlock(0, gBlockSendBuffer, 0x20);
            gMain.state++;
        }
        break;
    case 4:
        if (GetBlockReceivedStatus() == 3)
        {
            if (gBlockRecvBuffer[0][0] == ACTIVITY_ACCEPT_UNION
             && gBlockRecvBuffer[1][0] == ACTIVITY_ACCEPT_UNION)
            {
                BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, 0);
                gMain.state = 50;
            }
            else
            {
                SetCloseLinkCallback();
                if (gBlockRecvBuffer[GetMultiplayerId()][0]
                    == ACTIVITY_DECLINE_UNION)
                    gMain.state = 6;
                else
                    gMain.state = 8;
            }
            ResetBlockReceivedFlags();
        }
        break;
    case 50:
        if (!UpdatePaletteFade())
        {
            SetLinkStandbyCallback();
            gMain.state++;
        }
        break;
    case 51:
        if (IsLinkTaskFinished())
            SetMainCallback2(CB2_SetUpPartiesAndStartBattle);
        break;
    case 6:
        if (!sLinkWork37)
            gMain.state++;
        break;
    case 7:
        if (PrintUnionRoomBattleMessage(
                &sUnionRoomBattleTaskData->textState,
                gText_RefusedBattle, 1))
            SetMainCallback2(CB2_ReturnToField);
        break;
    case 8:
        if (!sLinkWork37)
            gMain.state++;
        break;
    case 9:
        if (PrintUnionRoomBattleMessage(
                &sUnionRoomBattleTaskData->textState,
                gText_BattleWasRefused, 1))
            SetMainCallback2(CB2_ReturnToField);
        break;
    }

    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}
