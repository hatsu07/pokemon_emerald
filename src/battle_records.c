#include "core/global.h"
#include "battle_records.h"
#include "hardware/gba.h"
#include "main.h"
#include "core/task.h"
#include "bg.h"
#include "window.h"
#include "graphics/palette_fade_active.h"

#define LINK_B_RECORDS_COUNT 5
#define PLAYER_NAME_LENGTH 7

#define B_OUTCOME_WON 1
#define B_OUTCOME_LOST 2
#define B_OUTCOME_DREW 3
#define BATTLE_OPPOSITE(battler) ((battler) ^ 1)

#define GAME_STAT_LINK_BATTLE_WINS 23
#define GAME_STAT_LINK_BATTLE_LOSSES 24
#define GAME_STAT_LINK_BATTLE_DRAWS 25

#define FONT_NORMAL 1
#define STR_CONV_MODE_RIGHT_ALIGN 1

#define A_BUTTON 1
#define B_BUTTON 2
#define SE_SELECT 5

#define BG_COORD_SET 0
#define PALETTES_ALL 0xFFFFFFFF
#define RGB_BLACK 0

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_BG0CNT 0x08
#define REG_OFFSET_BG1CNT 0x0A
#define REG_OFFSET_BG2CNT 0x0C
#define REG_OFFSET_BG3CNT 0x0E
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BG1VOFS 0x16
#define REG_OFFSET_BG2HOFS 0x18
#define REG_OFFSET_BG2VOFS 0x1A
#define REG_OFFSET_BG3HOFS 0x1C
#define REG_OFFSET_BG3VOFS 0x1E
#define REG_OFFSET_WIN0H 0x40
#define REG_OFFSET_WIN0V 0x44
#define REG_OFFSET_WININ 0x48
#define REG_OFFSET_WINOUT 0x4A
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52
#define REG_OFFSET_BLDY 0x54

#define DmaFillLarge(dmaNum, value, dest, size, block, bit)                    \
    {                                                                           \
        void *_dest = (dest);                                                   \
        u32 _size = (size);                                                     \
        while (1) {                                                             \
            DmaFill##bit(dmaNum, value, _dest, (block));                       \
            _dest += (block);                                                   \
            _size -= (block);                                                   \
            if (_size <= (block)) {                                            \
                DmaFill##bit(dmaNum, value, _dest, _size);                     \
                break;                                                         \
            }                                                                  \
        }                                                                      \
    }

#define DmaClearLarge16(dmaNum, dest, size, block)                             \
    DmaFillLarge(dmaNum, 0, dest, size, block, 16)

#define DmaClear16(dmaNum, dest, size)                                         \
    {                                                                           \
        vu16 *_dest = (vu16 *)(dest);                                          \
        u32 _size = (size);                                                     \
        DmaFill16(dmaNum, 0, _dest, _size);                                    \
    }

#define DmaClear32(dmaNum, dest, size)                                         \
    {                                                                           \
        vu32 *_dest = (vu32 *)(dest);                                          \
        u32 _size = (size);                                                     \
        DmaFill32(dmaNum, 0, _dest, _size);                                    \
    }

struct LinkBattleRecord {
    u8 name[8];
    u16 trainerId;
    u16 wins;
    u16 losses;
    u16 draws;
};

struct LinkBattleRecords {
    struct LinkBattleRecord entries[LINK_B_RECORDS_COUNT];
    u8 languages[LINK_B_RECORDS_COUNT];
};

struct SaveBlock1BattleRecordsCompat {
    u8 filler0000[0x3150];
    struct LinkBattleRecords linkBattleRecords;
};

struct TrainerCardBattleRecordsCompat {
    u8 filler00[0x0E];
    u16 trainerId;
    u8 filler10[0x04];
    u16 linkBattleWins;
    u16 linkBattleLosses;
    u8 filler18[0x18];
    u8 playerName[8];
    u8 filler38[0x2C];
};

struct LinkPlayerBattleRecordsCompat {
    u8 filler00[0x1A];
    u16 language;
};

typedef char CheckLinkBattleRecordSize[(sizeof(struct LinkBattleRecord) == 0x10) ? 1 : -1];
typedef char CheckLinkBattleRecordsLanguages[((u32)&((struct LinkBattleRecords *)0)->languages == 0x50) ? 1 : -1];
typedef char CheckTrainerCardSize[(sizeof(struct TrainerCardBattleRecordsCompat) == 0x64) ? 1 : -1];
typedef char CheckTrainerCardId[((u32)&((struct TrainerCardBattleRecordsCompat *)0)->trainerId == 0x0E) ? 1 : -1];
typedef char CheckTrainerCardWins[((u32)&((struct TrainerCardBattleRecordsCompat *)0)->linkBattleWins == 0x14) ? 1 : -1];
typedef char CheckTrainerCardLosses[((u32)&((struct TrainerCardBattleRecordsCompat *)0)->linkBattleLosses == 0x16) ? 1 : -1];
typedef char CheckTrainerCardName[((u32)&((struct TrainerCardBattleRecordsCompat *)0)->playerName == 0x30) ? 1 : -1];
typedef char CheckLinkPlayerSize[(sizeof(struct LinkPlayerBattleRecordsCompat) == 0x1C) ? 1 : -1];
typedef char CheckLinkPlayerLanguage[((u32)&((struct LinkPlayerBattleRecordsCompat *)0)->language == 0x1A) ? 1 : -1];

extern struct SaveBlock1BattleRecordsCompat *gSaveBlock1Ptr;
extern struct TrainerCardBattleRecordsCompat gTrainerCards[];
extern struct LinkPlayerBattleRecordsCompat gLinkPlayers[];
extern u8 gBattleOutcome;
extern struct PaletteFadeActive gPaletteFade;

extern u8 gRecordsWindowId;
extern u8 *sTrainerHillRecords;

extern const u8 sTrainerHillWindowTileset[];
extern const u16 sTrainerHillWindowPalette[];
extern const u16 sTrainerHillWindowTilemap[];
extern const struct BgTemplate sTrainerHillRecordsBgTemplates[];
extern const struct WindowTemplate sTrainerHillRecordsWindowTemplates[];
extern const struct WindowTemplate sLinkBattleRecordsWindow;

extern const u8 gText_PlayersBattleResults[];
extern const u8 gText_TotalRecordWLD[];
extern const u8 gText_WinLoseDraw[];
extern const u8 sText_DashesNoPlayer[];
extern const u8 sText_DashesNoScore[];

extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar3[];
extern u8 gStringVar4[];

extern void SetGameStat(u8 statId, u32 value);
extern u32 GetGameStat(u8 statId);
extern void IncrementGameStat(u8 statId);
extern s32 StringCompareN(const u8 *str1, const u8 *str2, u32 n);
extern u8 *StringCopyN(u8 *dest, const u8 *src, u32 n);
extern u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
extern u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
extern void StringFillWithTerminator(u8 *dest, u16 n);
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern void ClearStdWindowAndFrame(u8 windowId, bool8 copyToVram);
extern void DrawStdWindowFrame(u8 windowId, bool8 copyToVram);
extern void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY, u16 color);
extern void PlaySE(u16 songNum);
extern void Free(void *ptr);
extern void ScanlineEffect_Stop(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void ResetPaletteFade(void);
extern void FreeAllSpritePalettes(void);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern bool8 UpdatePaletteFade(void);
extern void DeactivateAllTextPrinters(void);
extern void *AllocZeroed(u32 size);
extern const u16 *stdpal_get(u8 paletteId);
extern void PrintOnTrainerHillRecordsWindow(void);
extern bool32 InUnionRoom(void);
extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);

static void Task_CloseTrainerHillRecordsOnButton(u8 taskId);
static void Task_BeginPaletteFade(u8 taskId);
static void Task_ExitTrainerHillRecords(u8 taskId);
void RemoveTrainerHillRecordsWindow(u8 windowId);
static void CB2_ShowTrainerHillRecords(void);

void ClearLinkBattleRecord(struct LinkBattleRecord *record)
{
    CpuFill16(0, record, sizeof(struct LinkBattleRecord));
    record->name[0] = 0xFF;
    record->trainerId = 0;
    record->wins = 0;
    record->losses = 0;
    record->draws = 0;
}

void ClearLinkBattleRecords(struct LinkBattleRecord *records)
{
    s32 i;

    for (i = 0; i < LINK_B_RECORDS_COUNT; i++)
        ClearLinkBattleRecord(records + i);

    SetGameStat(GAME_STAT_LINK_BATTLE_WINS, 0);
    SetGameStat(GAME_STAT_LINK_BATTLE_LOSSES, 0);
    SetGameStat(GAME_STAT_LINK_BATTLE_DRAWS, 0);
}

s32 GetLinkBattleRecordTotalBattles(struct LinkBattleRecord *record)
{
    return record->wins + record->losses + record->draws;
}

s32 FindLinkBattleRecord(struct LinkBattleRecord *records, const u8 *name, u16 trainerId)
{
    s32 i;

    for (i = 0; i < LINK_B_RECORDS_COUNT; i++)
    {
        if (!StringCompareN(records[i].name, name, PLAYER_NAME_LENGTH)
         && records[i].trainerId == trainerId)
            return i;
    }

    return LINK_B_RECORDS_COUNT;
}

void SortLinkBattleRecords(struct LinkBattleRecords *records)
{
    s32 i, j;

    for (i = LINK_B_RECORDS_COUNT - 1; i > 0; i--)
    {
        for (j = i - 1; j >= 0; j--)
        {
            s32 totalBattlesI = GetLinkBattleRecordTotalBattles(&records->entries[i]);
            s32 totalBattlesJ = GetLinkBattleRecordTotalBattles(&records->entries[j]);

            if (totalBattlesI > totalBattlesJ)
            {
                struct LinkBattleRecord temp1;

                temp1 = records->entries[i];
                records->entries[i] = records->entries[j];
                records->entries[j] = temp1;
            }
        }
    }
}

void UpdateLinkBattleRecord(struct LinkBattleRecord *record, s32 battleOutcome)
{
    switch (battleOutcome)
    {
    case B_OUTCOME_WON:
        record->wins++;
        if (record->wins > 9999)
            record->wins = 9999;
        break;
    case B_OUTCOME_LOST:
        record->losses++;
        if (record->losses > 9999)
            record->losses = 9999;
        break;
    case B_OUTCOME_DREW:
        record->draws++;
        if (record->draws > 9999)
            record->draws = 9999;
        break;
    }
}

void UpdateLinkBattleGameStats(s32 battleOutcome)
{
    u8 stat;

    switch (battleOutcome)
    {
    case B_OUTCOME_WON:
        stat = GAME_STAT_LINK_BATTLE_WINS;
        break;
    case B_OUTCOME_LOST:
        stat = GAME_STAT_LINK_BATTLE_LOSSES;
        break;
    case B_OUTCOME_DREW:
        stat = GAME_STAT_LINK_BATTLE_DRAWS;
        break;
    default:
        return;
    }

    if (GetGameStat(stat) < 9999)
        IncrementGameStat(stat);
}

void UpdateLinkBattleRecords(struct LinkBattleRecords *records, const u8 *name,
                             u16 trainerId, s32 battleOutcome, u8 battler)
{
    s32 index;

    UpdateLinkBattleGameStats(battleOutcome);
    SortLinkBattleRecords(records);
    index = FindLinkBattleRecord(records->entries, name, trainerId);
    if (index == LINK_B_RECORDS_COUNT)
    {
        index = LINK_B_RECORDS_COUNT - 1;
        ClearLinkBattleRecord(&records->entries[index]);
        StringCopyN(records->entries[index].name, name, PLAYER_NAME_LENGTH);
        records->entries[index].trainerId = trainerId;
        records->languages[index] = gLinkPlayers[battler].language;
    }

    UpdateLinkBattleRecord(&records->entries[index], battleOutcome);
    SortLinkBattleRecords(records);
}

void ClearPlayerLinkBattleRecords(void)
{
    ClearLinkBattleRecords(gSaveBlock1Ptr->linkBattleRecords.entries);
}

void IncTrainerCardWins(s32 battler)
{
    u16 *wins = &gTrainerCards[battler].linkBattleWins;
    (*wins)++;
    if (*wins > 9999)
        *wins = 9999;
}

void IncTrainerCardLosses(s32 battler)
{
    u16 *losses = &gTrainerCards[battler].linkBattleLosses;
    (*losses)++;
    if (*losses > 9999)
        *losses = 9999;
}

void UpdateTrainerCardWinsLosses(s32 battler)
{
    switch (gBattleOutcome)
    {
    case B_OUTCOME_WON:
        IncTrainerCardWins(BATTLE_OPPOSITE(battler));
        IncTrainerCardLosses(battler);
        break;
    case B_OUTCOME_LOST:
        IncTrainerCardLosses(BATTLE_OPPOSITE(battler));
        IncTrainerCardWins(battler);
        break;
    }
}

void UpdatePlayerLinkBattleRecords(s32 battler)
{
    if (InUnionRoom() != TRUE)
    {
        UpdateTrainerCardWinsLosses(battler);
        UpdateLinkBattleRecords(
            &gSaveBlock1Ptr->linkBattleRecords,
            gTrainerCards[battler].playerName,
            gTrainerCards[battler].trainerId,
            gBattleOutcome,
            battler);
    }
}

void PrintLinkBattleWinsLossesDraws(struct LinkBattleRecord *records)
{
    ConvertIntToDecimalStringN(gStringVar1, GetGameStat(GAME_STAT_LINK_BATTLE_WINS), STR_CONV_MODE_RIGHT_ALIGN, 4);
    ConvertIntToDecimalStringN(gStringVar2, GetGameStat(GAME_STAT_LINK_BATTLE_LOSSES), STR_CONV_MODE_RIGHT_ALIGN, 4);
    ConvertIntToDecimalStringN(gStringVar3, GetGameStat(GAME_STAT_LINK_BATTLE_DRAWS), STR_CONV_MODE_RIGHT_ALIGN, 4);
    StringExpandPlaceholders(gStringVar4, gText_TotalRecordWLD);

    AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, gStringVar4, 0, 18, 0, 0);
}

void PrintLinkBattleRecord(struct LinkBattleRecord *record, u8 y)
{
    if (record->wins == 0 && record->losses == 0 && record->draws == 0)
    {
        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, sText_DashesNoPlayer, 8, (y * 8) + 2, 0, 0);
        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, sText_DashesNoScore, 80, (y * 8) + 2, 0, 0);
        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, sText_DashesNoScore, 120, (y * 8) + 2, 0, 0);
        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, sText_DashesNoScore, 168, (y * 8) + 2, 0, 0);
    }
    else
    {
        StringFillWithTerminator(gStringVar1, 8);
        StringCopyN(gStringVar1, record->name, 7);

        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, gStringVar1, 8, (y * 8) + 2, 0, 0);

        ConvertIntToDecimalStringN(gStringVar1, record->wins, STR_CONV_MODE_RIGHT_ALIGN, 4);
        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, gStringVar1, 80, (y * 8) + 2, 0, 0);

        ConvertIntToDecimalStringN(gStringVar1, record->losses, STR_CONV_MODE_RIGHT_ALIGN, 4);
        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, gStringVar1, 120, (y * 8) + 2, 0, 0);

        ConvertIntToDecimalStringN(gStringVar1, record->draws, STR_CONV_MODE_RIGHT_ALIGN, 4);
        AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, gStringVar1, 168, (y * 8) + 2, 0, 0);
    }
}

void ShowLinkBattleRecords(void)
{
    s32 i;

    gRecordsWindowId = AddWindow(&sLinkBattleRecordsWindow);
    ClearStdWindowAndFrame(gRecordsWindowId, FALSE);
    FillWindowPixelBuffer(gRecordsWindowId, 0x11);
    StringExpandPlaceholders(gStringVar4, gText_PlayersBattleResults);

    AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, gStringVar4, 48, 2, 0, 0);
    PrintLinkBattleWinsLossesDraws(gSaveBlock1Ptr->linkBattleRecords.entries);

    StringExpandPlaceholders(gStringVar4, gText_WinLoseDraw);
    AddTextPrinterParameterized(gRecordsWindowId, FONT_NORMAL, gStringVar4, 80, 42, 0, 0);

    for (i = 0; i < LINK_B_RECORDS_COUNT; i++)
        PrintLinkBattleRecord(&gSaveBlock1Ptr->linkBattleRecords.entries[i],
                              7 + (i * 2));

    PutWindowTilemap(gRecordsWindowId);
    CopyWindowToVram(gRecordsWindowId, COPYWIN_FULL);
}

void RemoveRecordsWindow(void)
{
    DrawStdWindowFrame(gRecordsWindowId, FALSE);
    RemoveWindow(gRecordsWindowId);
}

void Task_TrainerHillWaitForPaletteFade(u8 taskId)
{
    if (!gPaletteFade.active)
        gTasks[taskId].func = Task_CloseTrainerHillRecordsOnButton;
}

static void Task_CloseTrainerHillRecordsOnButton(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if ((gMain.newKeys & A_BUTTON) || (gMain.newKeys & B_BUTTON))
    {
        PlaySE(SE_SELECT);
        task->func = Task_BeginPaletteFade;
    }
}

static void Task_BeginPaletteFade(u8 taskId)
{
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
    gTasks[taskId].func = Task_ExitTrainerHillRecords;
}

static void Task_ExitTrainerHillRecords(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
        Free(sTrainerHillRecords);
        RemoveTrainerHillRecordsWindow(0);
        FreeAllWindowBuffers();
        DestroyTask(taskId);
    }
}

void RemoveTrainerHillRecordsWindow(u8 windowId)
{
    FillWindowPixelBuffer(windowId, 0);
    ClearWindowTilemap(windowId);
    CopyWindowToVram(windowId, COPYWIN_GFX);
    RemoveWindow(windowId);
}

void ClearVramOamPlttRegs(void)
{
    DmaClearLarge16(3, (void *)VRAM, 0x18000, 0x1000);
    DmaClear32(3, (void *)OAM, 0x400);
    DmaClear16(3, (void *)PLTT, 0x400);

    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetGpuReg(REG_OFFSET_BG0CNT, 0);
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    SetGpuReg(REG_OFFSET_BG0VOFS, 0);
    SetGpuReg(REG_OFFSET_BG1CNT, 0);
    SetGpuReg(REG_OFFSET_BG1HOFS, 0);
    SetGpuReg(REG_OFFSET_BG1VOFS, 0);
    SetGpuReg(REG_OFFSET_BG2CNT, 0);
    SetGpuReg(REG_OFFSET_BG2HOFS, 0);
    SetGpuReg(REG_OFFSET_BG2VOFS, 0);
    SetGpuReg(REG_OFFSET_BG3CNT, 0);
    SetGpuReg(REG_OFFSET_BG3HOFS, 0);
    SetGpuReg(REG_OFFSET_BG3VOFS, 0);
    SetGpuReg(REG_OFFSET_WIN0H, 0);
    SetGpuReg(REG_OFFSET_WIN0V, 0);
    SetGpuReg(REG_OFFSET_WININ, 0);
    SetGpuReg(REG_OFFSET_WINOUT, 0);
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    SetGpuReg(REG_OFFSET_BLDY, 0);
}

void ClearTasksAndGraphicalStructs(void)
{
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    ResetPaletteFade();
    FreeAllSpritePalettes();
}

void ResetBgCoordinates(void)
{
    ChangeBgX(0, 0, BG_COORD_SET);
    ChangeBgY(0, 0, BG_COORD_SET);
    ChangeBgX(1, 0, BG_COORD_SET);
    ChangeBgY(1, 0, BG_COORD_SET);
    ChangeBgX(2, 0, BG_COORD_SET);
    ChangeBgY(2, 0, BG_COORD_SET);
    ChangeBgX(3, 0, BG_COORD_SET);
    ChangeBgY(3, 0, BG_COORD_SET);
}

void SetDispcntReg(void)
{
    SetGpuReg(REG_OFFSET_DISPCNT, 0x0940);
}

void LoadTrainerHillRecordsWindowGfx(u8 bgId)
{
    LoadBgTiles(bgId, sTrainerHillWindowTileset, 0xC0, 0);
    CopyToBgTilemapBufferRect(bgId, sTrainerHillWindowTilemap, 0, 0, 0x20, 0x20);
    LoadPalette(sTrainerHillWindowPalette, 0, 0x20);
}

void VblankCB_TrainerHillRecords(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void MainCB2_TrainerHillRecords(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

void ShowTrainerHillRecords(void)
{
    SetVBlankCallback(0);
    SetMainCallback2(CB2_ShowTrainerHillRecords);
}

static void CB2_ShowTrainerHillRecords(void)
{
    switch (gMain.state)
    {
    case 0:
        SetVBlankCallback(0);
        ClearVramOamPlttRegs();
        gMain.state++;
        break;
    case 1:
        ClearTasksAndGraphicalStructs();
        gMain.state++;
        break;
    case 2:
        sTrainerHillRecords = AllocZeroed(0x800);
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, sTrainerHillRecordsBgTemplates, 2);
        SetBgTilemapBuffer(3, sTrainerHillRecords);
        ResetBgCoordinates();
        gMain.state++;
        break;
    case 3:
        LoadTrainerHillRecordsWindowGfx(3);
        LoadPalette(stdpal_get(0), 0xF0, 0x20);
        gMain.state++;
        break;
    case 4:
        if (IsDma3ManagerBusyWithBgCopy() != TRUE)
        {
            ShowBg(0);
            ShowBg(3);
            CopyBgTilemapBufferToVram(3);
            gMain.state++;
        }
        break;
    case 5:
        InitWindows(sTrainerHillRecordsWindowTemplates);
        DeactivateAllTextPrinters();
        gMain.state++;
        break;
    case 6:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0x10, 0, RGB_BLACK);
        gMain.state++;
        break;
    case 7:
        SetDispcntReg();
        SetVBlankCallback(VblankCB_TrainerHillRecords);
        PrintOnTrainerHillRecordsWindow();
        CreateTask(Task_TrainerHillWaitForPaletteFade, 8);
        SetMainCallback2(MainCB2_TrainerHillRecords);
        gMain.state = 0;
        break;
    }
}
