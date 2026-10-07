typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0

#define BATTLE_TYPE_TRAINER 0x00000008
#define BATTLE_TYPE_MULTI 0x00000040
#define BATTLE_TYPE_LINK 0x00000002
#define BATTLE_TYPE_INGAME_PARTNER 0x00400000
#define TRAINER_STEVEN_PARTNER 0x0C03
#define BATTLE_OUTCOME_WON 1
#define BATTLE_OUTCOME_DRAW 3
#define BIT_SIDE 1
#define SE_LINK_VS 0x78
#define VS_SPRITE_PALETTE_TAG 0x2710
#define BATTLE_TYPE_ARENA 0x00040000
#define BATTLE_TYPE_GROUDON 0x10000000
#define BATTLE_TYPE_KYOGRE 0x20000000
#define BATTLE_TYPE_RAYQUAZA 0x40000000
#define BATTLE_TYPE_KYOGRE_GROUDON 0x00001000
#define VERSION_RUBY 2
#define TRUE 1
#define BATTLE_BG_SPECIAL_FLAGS 0x023F0902

#define TRAINER_CLASS_LEADER 0x20
#define TRAINER_CLASS_CHAMPION 0x26

#define MAP_BATTLE_SCENE_NORMAL 0
#define MAP_BATTLE_SCENE_GYM 1
#define MAP_BATTLE_SCENE_MAGMA 2
#define MAP_BATTLE_SCENE_AQUA 3
#define MAP_BATTLE_SCENE_SIDNEY 4
#define MAP_BATTLE_SCENE_PHOEBE 5
#define MAP_BATTLE_SCENE_GLACIA 6
#define MAP_BATTLE_SCENE_DRAKE 7
#define MAP_BATTLE_SCENE_FRONTIER 8



struct TrainerCompat
{
    u8 pad00;
    u8 trainerClass;
    u8 pad02[0x1E];
};

struct BattleBackgroundCompat
{
    const void *tileset;
    const void *tilemap;
    const void *entryTileset;
    const void *entryTilemap;
    const void *palette;
};

struct TaskCompat
{
    u8 raw00[8];
    s16 data[16];
};

struct LinkPlayerCompat
{
    u8 raw00[8];
    u8 name[8];
    u8 raw10[8];
    u16 resultField;
    u8 raw1A[2];
};

struct OamDataCompat
{
    u16 y:8;
    u16 affineMode:2;
    u16 objMode:2;
    u16 mosaic:1;
    u16 bpp:1;
    u16 shape:2;

    u16 x:9;
    u16 matrixNum:5;
    u16 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;

    u16 affineParam;
};

struct SpriteCompat
{
    struct OamDataCompat oam;
    u8 raw08[0x18];
    s16 pos1x;
    u8 raw22[0x0C];
    s16 data[8];

    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags3:1;
    u16 flags4:1;
    u16 flags5:1;
    u16 flags6:1;
    u16 flags7:1;
    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;

    u8 raw40[4];
};

struct BattleStructCompat
{
    u8 raw00[0x7D];
    u8 vsLetterVSpriteId;
    u8 vsLetterSSpriteId;
};

extern u32 gBattleTypeFlags;
struct BattleScriptingCompat
{
    u8 raw00[0x24];
    u8 windowsType;
    u8 multiplayerId;
};

extern struct BattleScriptingCompat gBattleScripting;
extern void *gBattleAnimBgTilemapBuffer;
extern const void *gBattleWindowTemplates[];
extern const u8 gBattleBgTemplates[];
extern const struct TrainerCompat gTrainers[];
extern u16 gTrainerBattleOpponent_A;
extern u8 gBattleEnvironment;
extern u8 gGameVersion;
extern struct TaskCompat gTasks[];
extern struct LinkPlayerCompat gLinkPlayers[];
extern u8 gBattleOutcome;
extern struct BattleStructCompat *gBattleStruct;
extern struct SpriteCompat gSprites[];
extern u16 gBattle_BG1_X;
extern u16 gBattle_BG1_Y;
extern u16 gBattle_BG2_X;
extern u16 gBattle_BG2_Y;
extern u16 gPartnerTrainerId;
extern const u8 gBattleVSFrame_Gfx[];
extern const u8 gVsLettersGfx[];
extern const u8 gBattleVSFrame_Pal[];
extern const u8 gBattleVSFrame_Tilemap[];
extern const u8 sVsLettersSpriteSheet[];
extern const u8 gBattleEnvironmentAnimTiles_Building[];
extern const u8 gBattleEnvironmentAnimTilemap_Building[];
extern const u8 gMultiBattleIntroBg_Opponent_Tilemap[];
extern const u8 gMultiBattleIntroBg_Player_Tilemap[];
extern const u8 gBattleEnvironmentAnimTiles_Cave[];
extern const u8 gBattleEnvironmentAnimTilemap_Cave[];
extern const u8 gBattleEnvironmentAnimTiles_Underwater[];
extern const u8 gBattleEnvironmentAnimTilemap_Underwater[];
extern const u8 gBattleEnvironmentAnimTiles_Rayquaza[];
extern const u8 gBattleEnvironmentAnimTilemap_Rayquaza[];
extern const u8 sVsLetter_V_SpriteTemplate[];
extern const u8 sVsLetter_S_SpriteTemplate[];
extern const u8 gText_Draw[];
extern const u8 gText_Win[];
extern const u8 gText_Loss[];
extern const struct BattleBackgroundCompat sBattleEnvironmentTable[];

extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];

extern const u8 gBattleWindowTextPalette[];
extern const u8 gBattleEnvironmentTiles_Building[];
extern const u8 gBattleEnvironmentTilemap_Building[];
extern const u8 gBattleEnvironmentPalette_Frontier[];
extern const u8 gBattleEnvironmentTiles_Cave[];
extern const u8 gBattleEnvironmentTilemap_Cave[];
extern const u8 gBattleEnvironmentPalette_Groudon[];
extern const u8 gBattleEnvironmentTiles_Water[];
extern const u8 gBattleEnvironmentTilemap_Water[];
extern const u8 gBattleEnvironmentPalette_Kyogre[];
extern const u8 gBattleEnvironmentTiles_Rayquaza[];
extern const u8 gBattleEnvironmentTilemap_Rayquaza[];
extern const u8 gBattleEnvironmentPalette_Rayquaza[];
extern const u8 gBattleEnvironmentPalette_BuildingLeader[];
extern const u8 gBattleEnvironmentTiles_Stadium[];
extern const u8 gBattleEnvironmentTilemap_Stadium[];
extern const u8 gBattleEnvironmentPalette_StadiumWallace[];
extern const u8 gBattleEnvironmentPalette_BuildingGym[];
extern const u8 gBattleEnvironmentPalette_StadiumMagma[];
extern const u8 gBattleEnvironmentPalette_StadiumAqua[];
extern const u8 gBattleEnvironmentPalette_StadiumSidney[];
extern const u8 gBattleEnvironmentPalette_StadiumPhoebe[];
extern const u8 gBattleEnvironmentPalette_StadiumGlacia[];
extern const u8 gBattleEnvironmentPalette_StadiumDrake[];
extern const u8 gBattleInterface_Textbox_Tilemap[];
extern const u8 gBattleInterface_Textbox_Pal[];

extern void ResetBgsAndClearDma3BusyFlags(u8);
extern void InitBgsFromTemplates(u8, const void *, u8);
extern void SetBgTilemapBuffer(u8, void *);
extern bool8 InitWindows(const void *);
extern void DeactivateAllTextPrinters(void);
extern u16 DisableInterrupts(u16);
extern u16 EnableInterrupts(u16);
extern void SetGpuReg(u16, u16);
extern void LoadUserWindowBorderGfx(u8, u16, u8);
extern void LoadCompressedPalette(const void *, u16, u16);
extern void Menu_LoadStdPalAt(u16);
extern void LoadMessageBoxGfx(u8, u16, u8);
extern void CpuSet(const void *, void *, u32);
extern void LZDecompressWram(const void *, void *);
extern u8 GetCurrentMapBattleScene(void);
extern void CopyToBgTilemapBuffer(u8, const void *, u16, u16);
extern void CopyBgTilemapBufferToVram(u8);
extern void CopyToBgTilemapBufferRect_ChangePalette(u8, const u16 *, u8, u8, u8, u8, u8);
extern void BattleMessage_BattlePutTextOnWindow(const u8 *, u8);
extern u8 *StringCopy7(u8 *, const u8 *);
extern u8 AllocSpritePalette(u16);
extern u8 CreateSprite(const void *, s16, s16, u8);
extern s16 Sin2(u16);
extern s16 Cos2(u16);
extern void PlaySE(u16);
extern void DestroyTask(u8);
extern void SetBgAttribute(u8, u8, u8);
extern void LoadCompressedSpriteSheetUsingHeap(const void *);

void BattleInitBgsAndWindows(void)
{
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gBattleBgTemplates, 4);

    if (gBattleTypeFlags & BATTLE_TYPE_ARENA)
    {
        gBattleScripting.windowsType = 1;
        SetBgTilemapBuffer(1, gBattleAnimBgTilemapBuffer);
        SetBgTilemapBuffer(2, gBattleAnimBgTilemapBuffer);
    }
    else
    {
        gBattleScripting.windowsType = 0;
    }

    InitWindows(gBattleWindowTemplates[gBattleScripting.windowsType]);
    DeactivateAllTextPrinters();
}

void InitBattleBgsVideo(void)
{
    DisableInterrupts(2);
    EnableInterrupts(0xC5);
    BattleInitBgsAndWindows();
    SetGpuReg(0x50, 0);
    SetGpuReg(0x52, 0);
    SetGpuReg(0x54, 0);
    SetGpuReg(0, 0xB040);
}

void LoadBattleMenuWindowGfx(void)
{
    LoadUserWindowBorderGfx(2, 0x12, 0x10);
    LoadUserWindowBorderGfx(2, 0x22, 0x10);
    LoadCompressedPalette(gBattleWindowTextPalette, 0x50, 0x20);

    if (gBattleTypeFlags & BATTLE_TYPE_ARENA)
    {
        Menu_LoadStdPalAt(0x70);
        LoadMessageBoxGfx(0, 0x30, 0x70);
        gPlttBufferUnfaded[0x76] = 0;
        CpuSet(&gPlttBufferUnfaded[0x76], &gPlttBufferFaded[0x76], 1);
    }
}

void DrawMainBattleBackground(void)
{
    if (gBattleTypeFlags & BATTLE_BG_SPECIAL_FLAGS)
    {
        LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
        LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
        LoadCompressedPalette(gBattleEnvironmentPalette_Frontier, 0x20, 0x60);
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_GROUDON)
    {
        LZDecompressWram(gBattleEnvironmentTiles_Cave, (void *)0x06008000);
        LZDecompressWram(gBattleEnvironmentTilemap_Cave, (void *)0x0600D000);
        LoadCompressedPalette(gBattleEnvironmentPalette_Groudon, 0x20, 0x60);
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE)
    {
        LZDecompressWram(gBattleEnvironmentTiles_Water, (void *)0x06008000);
        LZDecompressWram(gBattleEnvironmentTilemap_Water, (void *)0x0600D000);
        LoadCompressedPalette(gBattleEnvironmentPalette_Kyogre, 0x20, 0x60);
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_RAYQUAZA)
    {
        LZDecompressWram(gBattleEnvironmentTiles_Rayquaza, (void *)0x06008000);
        LZDecompressWram(gBattleEnvironmentTilemap_Rayquaza, (void *)0x0600D000);
        LoadCompressedPalette(gBattleEnvironmentPalette_Rayquaza, 0x20, 0x60);
    }
    else
    {
        if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        {
            u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;
            if (trainerClass == TRAINER_CLASS_LEADER)
            {
                LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
                LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
                LoadCompressedPalette(gBattleEnvironmentPalette_BuildingLeader, 0x20, 0x60);
                return;
            }
            else if (trainerClass == TRAINER_CLASS_CHAMPION)
            {
                LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                LoadCompressedPalette(gBattleEnvironmentPalette_StadiumWallace, 0x20, 0x60);
                return;
            }
        }

        switch (GetCurrentMapBattleScene())
        {
        default:
        case MAP_BATTLE_SCENE_NORMAL:
            LZDecompressWram(sBattleEnvironmentTable[gBattleEnvironment].tileset, (void *)0x06008000);
            LZDecompressWram(sBattleEnvironmentTable[gBattleEnvironment].tilemap, (void *)0x0600D000);
            LoadCompressedPalette(sBattleEnvironmentTable[gBattleEnvironment].palette, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_GYM:
            LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_BuildingGym, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_MAGMA:
            LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_StadiumMagma, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_AQUA:
            LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_StadiumAqua, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_SIDNEY:
            LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_StadiumSidney, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_PHOEBE:
            LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_StadiumPhoebe, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_GLACIA:
            LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_StadiumGlacia, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_DRAKE:
            LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_StadiumDrake, 0x20, 0x60);
            break;
        case MAP_BATTLE_SCENE_FRONTIER:
            LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
            LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
            LoadCompressedPalette(gBattleEnvironmentPalette_Frontier, 0x20, 0x60);
            break;
        }
    }
}

void LoadBattleTextboxAndBackground(void)
{
    /* JP battle textbox tiles begin at 0x08C00000; batch output resolves nearest ELF symbol. */
    LZDecompressWram((const void *)0x08C00000, (void *)0x06000000);
    CopyToBgTilemapBuffer(0, gBattleInterface_Textbox_Tilemap, 0, 0);
    CopyBgTilemapBufferToVram(0);
    LoadCompressedPalette(gBattleInterface_Textbox_Pal, 0, 0x40);
    LoadBattleMenuWindowGfx();
    DrawMainBattleBackground();
}


void DrawLinkBattleParticipantPokeballs(u8 taskId, u8 bank, u8 bgId, u8 destX, u8 destY)
{
    s32 i;
    u16 var = 0;
    u16 src[6];

    if (gBattleTypeFlags & BATTLE_TYPE_MULTI)
    {
        if (gTasks[taskId].data[5] != 0)
        {
            switch (bank)
            {
            case 0:
                var = 0x3F & gTasks[taskId].data[3];
                break;
            case 1:
                var = (0xFC0 & gTasks[taskId].data[4]) >> 6;
                break;
            case 2:
                var = (0xFC0 & gTasks[taskId].data[3]) >> 6;
                break;
            case 3:
                var = 0x3F & gTasks[taskId].data[4];
                break;
            }
        }
        else
        {
            switch (bank)
            {
            case 0:
                var = 0x3F & gTasks[taskId].data[3];
                break;
            case 1:
                var = 0x3F & gTasks[taskId].data[4];
                break;
            case 2:
                var = (0xFC0 & gTasks[taskId].data[3]) >> 6;
                break;
            case 3:
                var = (0xFC0 & gTasks[taskId].data[4]) >> 6;
                break;
            }
        }

        for (i = 0; i < 3; i++)
            src[i] = ((var & (3 << (i * 2))) >> (i * 2)) + 0x6001;

        CopyToBgTilemapBufferRect_ChangePalette(bgId, src, destX, destY, 3, 1, 0x11);
        CopyBgTilemapBufferToVram(bgId);
    }
    else
    {
        if (bank == gBattleScripting.multiplayerId)
            var = gTasks[taskId].data[3];
        else
            var = gTasks[taskId].data[4];

        for (i = 0; i < 6; i++)
            src[i] = ((var & (3 << (i * 2))) >> (i * 2)) + 0x6001;

        CopyToBgTilemapBufferRect_ChangePalette(bgId, src, destX, destY, 6, 1, 0x11);
        CopyBgTilemapBufferToVram(bgId);
    }
}

void PrintLinkBattleVsScreenText(void)
{
    if (gBattleOutcome == BATTLE_OUTCOME_DRAW)
    {
        BattleMessage_BattlePutTextOnWindow(gText_Draw, 0x15);
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_MULTI)
    {
        if (gBattleOutcome == BATTLE_OUTCOME_WON)
        {
            switch (gLinkPlayers[gBattleScripting.multiplayerId].resultField)
            {
            case 0:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x16);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x17);
                break;
            case 1:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x17);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x16);
                break;
            case 2:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x16);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x17);
                break;
            case 3:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x17);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x16);
                break;
            }
        }
        else
        {
            switch (gLinkPlayers[gBattleScripting.multiplayerId].resultField)
            {
            case 0:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x17);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x16);
                break;
            case 1:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x16);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x17);
                break;
            case 2:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x17);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x16);
                break;
            case 3:
                BattleMessage_BattlePutTextOnWindow(gText_Win, 0x16);
                BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x17);
                break;
            }
        }
    }
    else if (gBattleOutcome == BATTLE_OUTCOME_WON)
    {
        if (gLinkPlayers[gBattleScripting.multiplayerId].resultField != 0)
        {
            BattleMessage_BattlePutTextOnWindow(gText_Win, 0x17);
            BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x16);
        }
        else
        {
            BattleMessage_BattlePutTextOnWindow(gText_Win, 0x16);
            BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x17);
        }
    }
    else
    {
        if (gLinkPlayers[gBattleScripting.multiplayerId].resultField != 0)
        {
            BattleMessage_BattlePutTextOnWindow(gText_Win, 0x16);
            BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x17);
        }
        else
        {
            BattleMessage_BattlePutTextOnWindow(gText_Win, 0x17);
            BattleMessage_BattlePutTextOnWindow(gText_Loss, 0x16);
        }
    }
}


void InitLinkBattleVsScreen(u8 taskId)
{
    struct LinkPlayerCompat *linkPlayer;
    u8 name[8];
    s32 i;
    s32 palId;

    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (gBattleTypeFlags & BATTLE_TYPE_MULTI)
        {
            for (i = 0; i < 4; i++)
            {
                StringCopy7(name, gLinkPlayers[i].name);
                linkPlayer = &gLinkPlayers[i];

                switch (linkPlayer->resultField)
                {
                case 0:
                    BattleMessage_BattlePutTextOnWindow(name, 0x11);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->resultField, 1, 2, 4);
                    break;
                case 1:
                    BattleMessage_BattlePutTextOnWindow(name, 0x12);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->resultField, 2, 2, 4);
                    break;
                case 2:
                    BattleMessage_BattlePutTextOnWindow(name, 0x13);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->resultField, 1, 2, 8);
                    break;
                case 3:
                    BattleMessage_BattlePutTextOnWindow(name, 0x14);
                    DrawLinkBattleParticipantPokeballs(taskId, linkPlayer->resultField, 2, 2, 8);
                    break;
                }
            }
        }
        else
        {
            u8 playerId = gBattleScripting.multiplayerId;
            u8 opponentId = playerId ^ BIT_SIDE;
            u8 opponentIdCopy = opponentId;

            if (gLinkPlayers[playerId].resultField != 0)
            {
                opponentId = playerId;
                playerId = opponentIdCopy;
            }

            StringCopy7(name, gLinkPlayers[playerId].name);
            BattleMessage_BattlePutTextOnWindow(name, 0xF);

            StringCopy7(name, gLinkPlayers[opponentId].name);
            BattleMessage_BattlePutTextOnWindow(name, 0x10);

            DrawLinkBattleParticipantPokeballs(taskId, playerId, 1, 2, 7);
            DrawLinkBattleParticipantPokeballs(taskId, opponentId, 2, 2, 7);
        }

        gTasks[taskId].data[0]++;
        break;

    case 1:
        palId = AllocSpritePalette(VS_SPRITE_PALETTE_TAG);
        gPlttBufferUnfaded[palId * 16 + 0x10F] =
            gPlttBufferFaded[palId * 16 + 0x10F] = 0x7FFF;

        gBattleStruct->vsLetterVSpriteId =
            CreateSprite(sVsLetter_V_SpriteTemplate, 111, 80, 0);
        gBattleStruct->vsLetterSSpriteId =
            CreateSprite(sVsLetter_S_SpriteTemplate, 129, 80, 0);

        gSprites[gBattleStruct->vsLetterVSpriteId].invisible = 1;
        gSprites[gBattleStruct->vsLetterSSpriteId].invisible = 1;
        gTasks[taskId].data[0]++;
        break;

    case 2:
        if (gTasks[taskId].data[5] != 0)
        {
            gBattle_BG1_X = -20 - (Sin2(gTasks[taskId].data[1]) / 32);
            gBattle_BG2_X = -140 - (Sin2(gTasks[taskId].data[2]) / 32);
            gBattle_BG1_Y = -36;
            gBattle_BG2_Y = -36;
        }
        else
        {
            gBattle_BG1_X = -20 - (Sin2(gTasks[taskId].data[1]) / 32);
            gBattle_BG1_Y = (Cos2(gTasks[taskId].data[1]) / 32) - 164;
            gBattle_BG2_X = -140 - (Sin2(gTasks[taskId].data[2]) / 32);
            gBattle_BG2_Y = (Cos2(gTasks[taskId].data[2]) / 32) - 164;
        }

        if (gTasks[taskId].data[2] != 0)
        {
            gTasks[taskId].data[2] -= 2;
            gTasks[taskId].data[1] += 2;
        }
        else
        {
            if (gTasks[taskId].data[5] != 0)
                PrintLinkBattleVsScreenText();

            PlaySE(SE_LINK_VS);
            DestroyTask(taskId);

            gSprites[gBattleStruct->vsLetterVSpriteId].invisible = 0;
            gSprites[gBattleStruct->vsLetterSSpriteId].invisible = 0;
            gSprites[gBattleStruct->vsLetterSSpriteId].oam.tileNum += 0x40;

            gSprites[gBattleStruct->vsLetterVSpriteId].data[0] = 0;
            gSprites[gBattleStruct->vsLetterSSpriteId].data[0] = 1;

            gSprites[gBattleStruct->vsLetterVSpriteId].data[1] =
                gSprites[gBattleStruct->vsLetterVSpriteId].pos1x;
            gSprites[gBattleStruct->vsLetterSSpriteId].data[1] =
                gSprites[gBattleStruct->vsLetterSSpriteId].pos1x;

            gSprites[gBattleStruct->vsLetterVSpriteId].data[2] = 0;
            gSprites[gBattleStruct->vsLetterSSpriteId].data[2] = 0;
        }
        break;
    }
}


void DrawBattleEntryBackground(void)
{
    if (gBattleTypeFlags & BATTLE_TYPE_LINK)
    {
        LZDecompressWram(gBattleVSFrame_Gfx, (void *)0x06004000);
        LZDecompressWram(gVsLettersGfx, (void *)0x06010000);
        LoadCompressedPalette(gBattleVSFrame_Pal, 0x60, 0x20);
        SetBgAttribute(1, 3, 1);
        SetGpuReg(0x0A, 0x5C04);
        CopyToBgTilemapBuffer(1, gBattleVSFrame_Tilemap, 0, 0);
        CopyToBgTilemapBuffer(2, gBattleVSFrame_Tilemap, 0, 0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        SetGpuReg(0x48, 0x36);
        SetGpuReg(0x4A, 0x36);
        gBattle_BG1_Y = 0xFF5C;
        gBattle_BG2_Y = 0xFF5C;
        LoadCompressedSpriteSheetUsingHeap(sVsLettersSpriteSheet);
    }
    else if (gBattleTypeFlags & BATTLE_BG_SPECIAL_FLAGS)
    {
        if (!(gBattleTypeFlags & BATTLE_TYPE_INGAME_PARTNER)
         || gPartnerTrainerId == TRAINER_STEVEN_PARTNER)
        {
            LZDecompressWram(gBattleEnvironmentAnimTiles_Building, (void *)0x06004000);
            LZDecompressWram(gBattleEnvironmentAnimTilemap_Building, (void *)0x0600E000);
        }
        else
        {
            SetBgAttribute(1, 1, 2);
            SetBgAttribute(2, 1, 2);
            CopyToBgTilemapBuffer(1, gMultiBattleIntroBg_Opponent_Tilemap, 0, 0);
            CopyToBgTilemapBuffer(2, gMultiBattleIntroBg_Player_Tilemap, 0, 0);
            CopyBgTilemapBufferToVram(1);
            CopyBgTilemapBufferToVram(2);
        }
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_GROUDON)
    {
        LZDecompressWram(gBattleEnvironmentAnimTiles_Cave, (void *)0x06004000);
        LZDecompressWram(gBattleEnvironmentAnimTilemap_Cave, (void *)0x0600E000);
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE)
    {
        LZDecompressWram(gBattleEnvironmentAnimTiles_Underwater, (void *)0x06004000);
        LZDecompressWram(gBattleEnvironmentAnimTilemap_Underwater, (void *)0x0600E000);
    }
    else if (gBattleTypeFlags & BATTLE_TYPE_RAYQUAZA)
    {
        LZDecompressWram(gBattleEnvironmentAnimTiles_Rayquaza, (void *)0x06004000);
        LZDecompressWram(gBattleEnvironmentAnimTilemap_Rayquaza, (void *)0x0600E000);
    }
    else
    {
        if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
        {
            u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;

            if (trainerClass == TRAINER_CLASS_LEADER)
            {
                LZDecompressWram(gBattleEnvironmentAnimTiles_Building, (void *)0x06004000);
                LZDecompressWram(gBattleEnvironmentAnimTilemap_Building, (void *)0x0600E000);
                return;
            }
            else if (trainerClass == TRAINER_CLASS_CHAMPION)
            {
                LZDecompressWram(gBattleEnvironmentAnimTiles_Building, (void *)0x06004000);
                LZDecompressWram(gBattleEnvironmentAnimTilemap_Building, (void *)0x0600E000);
                return;
            }
        }

        if (GetCurrentMapBattleScene() == MAP_BATTLE_SCENE_NORMAL)
        {
            LZDecompressWram(
                sBattleEnvironmentTable[gBattleEnvironment].entryTileset,
                (void *)0x06004000);
            LZDecompressWram(
                sBattleEnvironmentTable[gBattleEnvironment].entryTilemap,
                (void *)0x0600E000);
        }
        else
        {
            LZDecompressWram(gBattleEnvironmentAnimTiles_Building, (void *)0x06004000);
            LZDecompressWram(gBattleEnvironmentAnimTilemap_Building, (void *)0x0600E000);
        }
    }
}


bool8 LoadChosenBattleElement(u8 caseId)
{
    bool8 ret = FALSE;

    switch (caseId)
    {
    case 0:
        LZDecompressWram((const void *)0x08C00000, (void *)0x06000000);
        break;
    case 1:
        CopyToBgTilemapBuffer(0, gBattleInterface_Textbox_Tilemap, 0, 0);
        CopyBgTilemapBufferToVram(0);
        break;
    case 2:
        LoadCompressedPalette(gBattleInterface_Textbox_Pal, 0, 0x40);
        break;
    case 3:
        if (gBattleTypeFlags & BATTLE_BG_SPECIAL_FLAGS)
        {
            LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
        }
        else if (gBattleTypeFlags & BATTLE_TYPE_GROUDON)
        {
            LZDecompressWram(gBattleEnvironmentTiles_Cave, (void *)0x06008000);
        }
        else
        {
            if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
            {
                u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;

                if (trainerClass == TRAINER_CLASS_LEADER)
                {
                    LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
                    break;
                }
                else if (trainerClass == TRAINER_CLASS_CHAMPION)
                {
                    LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                    break;
                }
            }

            switch (GetCurrentMapBattleScene())
            {
            default:
            case MAP_BATTLE_SCENE_NORMAL:
                LZDecompressWram(
                    sBattleEnvironmentTable[gBattleEnvironment].tileset,
                    (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_GYM:
                LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_MAGMA:
                LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_AQUA:
                LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_SIDNEY:
                LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_PHOEBE:
                LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_GLACIA:
                LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_DRAKE:
                LZDecompressWram(gBattleEnvironmentTiles_Stadium, (void *)0x06008000);
                break;
            case MAP_BATTLE_SCENE_FRONTIER:
                LZDecompressWram(gBattleEnvironmentTiles_Building, (void *)0x06008000);
                break;
            }
        }
        break;
    case 4:
        if (gBattleTypeFlags & BATTLE_BG_SPECIAL_FLAGS)
        {
            LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
        }
        else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE_GROUDON)
        {
            if (gGameVersion == VERSION_RUBY)
                LZDecompressWram(gBattleEnvironmentTilemap_Cave, (void *)0x0600D000);
            else
                LZDecompressWram(gBattleEnvironmentTilemap_Water, (void *)0x0600D000);
        }
        else
        {
            if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
            {
                u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;

                if (trainerClass == TRAINER_CLASS_LEADER)
                {
                    LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
                    break;
                }
                else if (trainerClass == TRAINER_CLASS_CHAMPION)
                {
                    LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                    break;
                }
            }

            switch (GetCurrentMapBattleScene())
            {
            default:
            case MAP_BATTLE_SCENE_NORMAL:
                LZDecompressWram(
                    sBattleEnvironmentTable[gBattleEnvironment].tilemap,
                    (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_GYM:
                LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_MAGMA:
                LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_AQUA:
                LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_SIDNEY:
                LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_PHOEBE:
                LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_GLACIA:
                LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_DRAKE:
                LZDecompressWram(gBattleEnvironmentTilemap_Stadium, (void *)0x0600D000);
                break;
            case MAP_BATTLE_SCENE_FRONTIER:
                LZDecompressWram(gBattleEnvironmentTilemap_Building, (void *)0x0600D000);
                break;
            }
        }
        break;
    case 5:
        if (gBattleTypeFlags & BATTLE_BG_SPECIAL_FLAGS)
        {
            LoadCompressedPalette(gBattleEnvironmentPalette_Frontier, 0x20, 0x60);
        }
        else if (gBattleTypeFlags & BATTLE_TYPE_KYOGRE_GROUDON)
        {
            if (gGameVersion == VERSION_RUBY)
                LoadCompressedPalette(gBattleEnvironmentPalette_Groudon, 0x20, 0x60);
            else
                LoadCompressedPalette(gBattleEnvironmentPalette_Kyogre, 0x20, 0x60);
        }
        else
        {
            if (gBattleTypeFlags & BATTLE_TYPE_TRAINER)
            {
                u8 trainerClass = gTrainers[gTrainerBattleOpponent_A].trainerClass;

                if (trainerClass == TRAINER_CLASS_LEADER)
                {
                    LoadCompressedPalette(gBattleEnvironmentPalette_BuildingLeader, 0x20, 0x60);
                    break;
                }
                else if (trainerClass == TRAINER_CLASS_CHAMPION)
                {
                    LoadCompressedPalette(gBattleEnvironmentPalette_StadiumWallace, 0x20, 0x60);
                    break;
                }
            }

            switch (GetCurrentMapBattleScene())
            {
            default:
            case MAP_BATTLE_SCENE_NORMAL:
                LoadCompressedPalette(
                    sBattleEnvironmentTable[gBattleEnvironment].palette,
                    0x20,
                    0x60);
                break;
            case MAP_BATTLE_SCENE_GYM:
                LoadCompressedPalette(gBattleEnvironmentPalette_BuildingGym, 0x20, 0x60);
                break;
            case MAP_BATTLE_SCENE_MAGMA:
                LoadCompressedPalette(gBattleEnvironmentPalette_StadiumMagma, 0x20, 0x60);
                break;
            case MAP_BATTLE_SCENE_AQUA:
                LoadCompressedPalette(gBattleEnvironmentPalette_StadiumAqua, 0x20, 0x60);
                break;
            case MAP_BATTLE_SCENE_SIDNEY:
                LoadCompressedPalette(gBattleEnvironmentPalette_StadiumSidney, 0x20, 0x60);
                break;
            case MAP_BATTLE_SCENE_PHOEBE:
                LoadCompressedPalette(gBattleEnvironmentPalette_StadiumPhoebe, 0x20, 0x60);
                break;
            case MAP_BATTLE_SCENE_GLACIA:
                LoadCompressedPalette(gBattleEnvironmentPalette_StadiumGlacia, 0x20, 0x60);
                break;
            case MAP_BATTLE_SCENE_DRAKE:
                LoadCompressedPalette(gBattleEnvironmentPalette_StadiumDrake, 0x20, 0x60);
                break;
            case MAP_BATTLE_SCENE_FRONTIER:
                LoadCompressedPalette(gBattleEnvironmentPalette_Frontier, 0x20, 0x60);
                break;
            }
        }
        break;
    case 6:
        LoadBattleMenuWindowGfx();
        break;
    default:
        ret = TRUE;
        break;
    }

    return ret;
}
