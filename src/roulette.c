typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef u8 bool8;
typedef void (*TaskFunc)(u8);
typedef void (*MainCallback)(void);

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define PARTY_SIZE 6
/* Gen III internal species IDs; keep these aligned with the JP ASM compares. */
#define SPECIES_TAILLOW 0x130
#define SPECIES_SHROOMISH 0x132
#define MON_DATA_SPECIES_OR_EGG 0x41
#define ROULETTE_SPECIAL_RATE 0x80

#define SELECT_STATE_WAIT 0
#define SELECT_STATE_DRAW 1
#define SELECT_STATE_UPDATE 2
#define SELECT_STATE_ERASE 0xFF

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52

#define REG_ADDR_DMA3 0x040000D4
#define BG_SCREEN_ADDR(n) (0x06000000 + ((n) * 0x800))

#define DMA_ENABLE 0x8000
#define DMA_START_NOW 0
#define DMA_16BIT 0
#define DMA_SRC_INC 0
#define DMA_DEST_INC 0
#define DMA_SRC_FIXED 0x0100

#define DmaSetUnchecked(dmaNum, src, dest, control) \
{                                                    \
    volatile u32 *dmaRegs = (volatile u32 *)REG_ADDR_DMA3; \
    dmaRegs[0] = (u32)(src);                         \
    dmaRegs[1] = (u32)(dest);                        \
    dmaRegs[2] = (u32)(control);                     \
    dmaRegs[2];                                      \
}

#define DmaCopy16(dmaNum, src, dest, size) \
    DmaSetUnchecked(dmaNum, src, dest, \
        ((DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_SRC_INC | DMA_DEST_INC) << 16) | ((size) / 2))

#define DmaFill16(dmaNum, value, dest, size) \
{                                               \
    volatile u16 tmp = (u16)(value);            \
    DmaSetUnchecked(dmaNum, &tmp, dest,         \
        ((DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_SRC_FIXED | DMA_DEST_INC) << 16) | ((size) / 2)); \
}

struct OamMatrix
{
    s16 a;
    s16 b;
    s16 c;
    s16 d;
};

struct Shroomish
{
    u16 startAngle;
    u16 dropAngle;
    u16 fallSlowdown;
};

struct Taillow
{
    u16 baseDropDelay;
    u16 rightStartAngle;
    u16 leftStartAngle;
};

/*
 * JP ROM data uses a 0x20-byte RouletteTable stride.  The lifecycle group
 * only reads wheelSpeed/wheelDelay, so keep the proven offsets and stride
 * explicit until the rest of roulette.c is converted.
 */
struct RouletteTable
{
    u8 minBet;
    u8 randDistanceHigh;
    u8 randDistanceLow;
    u8 wheelSpeed;
    u8 wheelDelay;
    /* 0x05..0x0B remain unknown here; 0x0C is Shroomish fall slowdown. */
    u8 filler05[3];
    u16 shroomishStartAngle;
    u16 shroomishDropAngle;
    u16 shroomishFallSlowdown;
    u8 filler0E[2];
    u16 taillowBaseDropDelay;
    u16 taillowRightStartAngle;
    u16 taillowLeftStartAngle;
    u8 filler16[2];
    u16 ballSpeed;
    u16 baseTravelDist;
    f32 var1C;
};

struct RouletteFlashSettings
{
    u16 color;
    u16 paletteOffset;
    u8 numColors;
    u8 delay;
    s8 unk6;
    s8 numFadeCycles:5;
    s8 unk7_5:2;
    s8 colorDeltaDir:1;
};

struct RouletteFlashPalette
{
    u8 state:7;
    bool8 available:1;
    u8 delayCounter;
    s8 fadeCycleCounter;
    s8 colorDelta;
    struct RouletteFlashSettings settings;
};

struct RouletteFlashUtil
{
    u8 enabled;
    u8 unused;
    u16 flags;
    struct RouletteFlashPalette palettes[16];
};

struct SpriteCompat;

struct Roulette
{
    u8 unk0;
    u8 shroomishShadowTimer;
    u8 partySpeciesFlags;
    bool8 useTaillow:5;
    bool8 ballStuck:1;
    bool8 ballUnstuck:1;
    bool8 ballRolling:1;
    u8 tableId:2;
    u8 unused:5;
    bool8 isSpecialRate:1;
    u32 hitFlags;
    u8 hitSquares[6];
    u8 pokeHits[4];
    u8 colorHits[3];
    u8 minBet;
    u8 curBallNum:4;
    u8 unk1:4;
    u8 betSelection[6];
    u8 wheelDelayTimer;
    u8 wheelSpeed;
    u8 wheelDelay;
    s16 wheelAngle;
    s16 gridX;
    s16 selectionRectDrawState;
    s16 updateGridHighlight;
    struct OamMatrix wheelRotation;
    u16 shroomishShadowAlpha;
    struct SpriteCompat *ball;
    u8 spriteIds[64];
    u8 curBallSpriteId;
    u8 ballState;
    u8 hitSlot;
    u8 stuckHitSlot;
    s16 ballTravelDist;
    s16 ballTravelDistFast;
    u16 ballTravelDistMed;
    u16 ballTravelDistSlow;
    f32 ballAngle;
    f32 ballAngleSpeed;
    f32 ballAngleAccel;
    f32 ballDistToCenter;
    f32 ballFallSpeed;
    f32 ballFallAccel;
    f32 varA0;
    u8 playTaskId;
    u8 spinTaskId;
    u8 filler_1[2];
    u16 taskWaitDelay;
    u16 taskWaitKey;
    TaskFunc nextTask;
    u8 filler_2[4];
    TaskFunc prevTask;
    struct RouletteFlashUtil flashUtil;
    u16 tilemapBuffers[7][0x400];
    u16 *gridTilemap;
};

typedef char RouletteSizeCheck[(sizeof(struct Roulette) == 0x3980) ? 1 : -1];
typedef char RouletteFlashUtilSizeCheck[(sizeof(struct RouletteFlashUtil) == 0xC4) ? 1 : -1];
typedef char RouletteTableSizeCheck[(sizeof(struct RouletteTable) == 0x20) ? 1 : -1];

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct MainCompat
{
    u8 filler0[0x2E];
    u16 newKeys;
    u8 filler30[0x408];
    u8 state;
};

struct PokemonCompat
{
    u8 raw[100];
};

extern struct Roulette *sRoulette;
extern u8 sRouletteTextWindowId;
extern struct MainCompat gMain;
extern struct Task gTasks[];
extern struct PokemonCompat gPlayerParty[];
extern u16 gSpecialVar_0x8004;
extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];
extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

extern const u16 sRouletteWheelPal[];
extern const u8 sGrid_Tilemap[];
extern const u8 sWheel_Tilemap[];
extern const u8 sRouletteBgTemplates[];
extern const u8 sRouletteWindowTemplates[];
extern const struct RouletteTable sRouletteTables[];
extern const u8 sTableMinBets[];
extern const struct RouletteFlashSettings sRouletteFlashDataColors[];
extern const u16 sRouletteTableBgColors[];
extern const u8 gRouletteMenu_Gfx[];
extern const u8 gRouletteWheel_Gfx[];
extern const u8 Roulette_Text_ControlsInstruction[];

void RunTasks(void);
void AnimateSprites(void);
void BuildOamBuffer(void);
void task_tutorial_controls_fadein(struct RouletteFlashUtil *flash);
void LoadOam(void);
void ProcessSpriteCopyRequests(void);
void TransferPlttBuffer(void);
void UpdateWheelPosition(void);
void SetGpuReg(u16 regOffset, u16 value);
void SetBgAttribute(u8 bg, u8 attributeId, u8 value);
void ShowBg(u8 bg);
void *AllocZeroed(unsigned long size);
void ResetBgsAndClearDma3BusyFlags(u8 mode);
void InitBgsFromTemplates(u8 bgMode, const void *templates, u8 numTemplates);
void SetBgTilemapBuffer(u8 bg, void *tilemap);
void InitWindows(const void *templates);
void InitTextBoxGfxAndPrinters(void);
void *malloc_and_decompress(const void *src, u32 *sizeOut);
void Free(void *ptr);
void FreeAllWindowBuffers(void);
void UnsetBgTilemapBuffer(u8 bg);
void *memcpy(void *dest, const void *src, unsigned long size);
void *memset(void *dest, int value, unsigned long size);
void RouletteFlash_Reset(struct RouletteFlashUtil *flash);
u8 RouletteFlash_Add(struct RouletteFlashUtil *flash, u8 id, const struct RouletteFlashSettings *settings);
u32 GetMonData(struct PokemonCompat *mon, s32 field);
void RtcCalcLocalTime(void);
void SetVBlankCallback(MainCallback cb);
void ScanlineEffect_Stop(void);
void SetVBlankHBlankCallbacksToNull(void);
void ResetVramOamAndBgCntRegs(void);
void ResetAllBgsCoordinates(void);
void DeactivateAllTextPrinters(void);
void ResetPaletteFade(void);
void ResetSpriteData(void);
void ResetTasks(void);
void reset_temp_tile_data_buffers(void);
void LoadPalette(const void *src, u16 offset, u16 size);
void decompress_and_copy_tile_data_to_vram(u8 bg, const void *src, u32 size, u16 offset, u8 mode);
u8 free_temp_tile_data_buffers_if_possible(void);
void CopyToBgTilemapBuffer(u8 bg, const void *src, u16 mode, u16 destOffset);
void LoadOrFreeMiscSpritePalettesAndSheets(u8 mode);
void CreateWheelBallSprites(void);
void CreateWheelCenterSprite(void);
void Roulette_CreateInterfaceSprites(void);
void CreateGridSprites(void);
void CreateGridBallSprites(void);
void CreateWheelIconSprites(void);
u16 GetCoins(void);
void SetCreditDigits(u16 coins);
void SetBallCounterNumLeft(u8 count);
void SetMultiplierSprite(u8 selection);
void DrawGridBackground(u8 selection);
void ClearStdWindowAndFrame(u8 windowId, u8 copyToVram);
void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);
void CopyWindowToVram(u8 windowId, u8 mode);
void CopyBgTilemapBufferToVram(u8 bg);
void EnableInterrupts(u16 flags);
void BeginHardwarePaletteFade(u8 mask, u8 delay, u8 startY, u8 targetY, u16 color);
u8 CreateTask(TaskFunc func, u8 priority);
void AlertTVThatPlayerPlayedRoulette(u16 coins);
void SetMainCallback2(MainCallback cb);

void Task_SpinWheel(u8 taskId);
void Task_StartPlaying(u8 taskId);

void CB2_Roulette(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    if (sRoulette->flashUtil.enabled)
        task_tutorial_controls_fadein(&sRoulette->flashUtil);
}

void VBlankCB_Roulette(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    UpdateWheelPosition();
    SetGpuReg(REG_OFFSET_BG1HOFS, 0x200 - sRoulette->gridX);

    if (sRoulette->shroomishShadowTimer)
        SetGpuReg(REG_OFFSET_BLDALPHA, sRoulette->shroomishShadowAlpha);

    if (sRoulette->updateGridHighlight)
    {
        DmaCopy16(3, &sRoulette->tilemapBuffers[2][0xE0], (void *)(BG_SCREEN_ADDR(4) + 0x1C0), 0x340);
        sRoulette->updateGridHighlight = FALSE;
    }

    switch (sRoulette->selectionRectDrawState)
    {
    case SELECT_STATE_DRAW:
        SetBgAttribute(0, 1, 0);
        ShowBg(0);
        DmaCopy16(3, &sRoulette->tilemapBuffers[0][0xE0], (void *)(BG_SCREEN_ADDR(31) + 0x1C0), 0x340);
        sRoulette->selectionRectDrawState = SELECT_STATE_UPDATE;
        break;
    case SELECT_STATE_UPDATE:
        DmaCopy16(3, &sRoulette->tilemapBuffers[0][0xE0], (void *)(BG_SCREEN_ADDR(31) + 0x1C0), 0x340);
        break;
    case SELECT_STATE_ERASE:
        SetBgAttribute(0, 1, 2);
        ShowBg(0);
        DmaFill16(3, 0, (void *)(BG_SCREEN_ADDR(31) + 0x1C0), 0x340);
        sRoulette->selectionRectDrawState = SELECT_STATE_WAIT;
    case SELECT_STATE_WAIT:
        break;
    }
}

void InitRouletteBgAndWindows(void)
{
    u32 size = 0;

    sRoulette = AllocZeroed(sizeof(*sRoulette));
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(1, sRouletteBgTemplates, 3);
    SetBgTilemapBuffer(0, sRoulette->tilemapBuffers[0]);
    SetBgTilemapBuffer(1, sRoulette->tilemapBuffers[2]);
    SetBgTilemapBuffer(2, sRoulette->tilemapBuffers[6]);
    InitWindows(sRouletteWindowTemplates);
    InitTextBoxGfxAndPrinters();
    sRouletteTextWindowId = 0;
    sRoulette->gridTilemap = malloc_and_decompress(sGrid_Tilemap, &size);
}

void FreeRoulette(void)
{
    Free(sRoulette->gridTilemap);
    sRoulette->gridTilemap = NULL;
    FreeAllWindowBuffers();
    UnsetBgTilemapBuffer(0);
    UnsetBgTilemapBuffer(1);
    UnsetBgTilemapBuffer(2);
    ResetBgsAndClearDma3BusyFlags(0);
    memset(sRoulette, 0, sizeof(*sRoulette));
    Free(sRoulette);
    sRoulette = NULL;
}

void InitRouletteTableData(void)
{
    u8 i;
    u16 bgColors[3];

    memcpy(bgColors, sRouletteTableBgColors, sizeof(bgColors));
    sRoulette->tableId = gSpecialVar_0x8004 & 1;

    if (gSpecialVar_0x8004 & ROULETTE_SPECIAL_RATE)
        sRoulette->isSpecialRate = TRUE;

    sRoulette->wheelSpeed = sRouletteTables[sRoulette->tableId].wheelSpeed;
    sRoulette->wheelDelay = sRouletteTables[sRoulette->tableId].wheelDelay;
    sRoulette->minBet = sTableMinBets[sRoulette->tableId + sRoulette->isSpecialRate * 2];
    sRoulette->unk1 = 1;

    if (sRoulette->minBet == 1)
        gPlttBufferUnfaded[0] = gPlttBufferUnfaded[81] = gPlttBufferFaded[0] = gPlttBufferFaded[81] = bgColors[0];
    else
        gPlttBufferUnfaded[0] = gPlttBufferUnfaded[81] = gPlttBufferFaded[0] = gPlttBufferFaded[81] = bgColors[1];

    RouletteFlash_Reset(&sRoulette->flashUtil);

    for (i = 0; i < 13; i++)
        RouletteFlash_Add(&sRoulette->flashUtil, i, &sRouletteFlashDataColors[i]);

    for (i = 0; i < PARTY_SIZE; i++)
    {
        switch (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG))
        {
        case SPECIES_SHROOMISH:
            sRoulette->partySpeciesFlags |= 1;
            break;
        case SPECIES_TAILLOW:
            sRoulette->partySpeciesFlags |= 2;
            break;
        }
    }

    RtcCalcLocalTime();
}

void CB2_LoadRoulette(void)
{
    u8 taskId;

    switch (gMain.state)
    {
    case 0:
        SetVBlankCallback(0);
        ScanlineEffect_Stop();
        SetVBlankHBlankCallbacksToNull();
        ResetVramOamAndBgCntRegs();
        ResetAllBgsCoordinates();
        break;
    case 1:
        InitRouletteBgAndWindows();
        DeactivateAllTextPrinters();
        SetGpuReg(REG_OFFSET_BLDCNT, 0x2400);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0x060A);
        break;
    case 2:
        ResetPaletteFade();
        ResetSpriteData();
        ResetTasks();
        reset_temp_tile_data_buffers();
        break;
    case 3:
        LoadPalette(sRouletteWheelPal, 0, 0x1C0);
        decompress_and_copy_tile_data_to_vram(1, gRouletteMenu_Gfx, 0, 0, 0);
        decompress_and_copy_tile_data_to_vram(2, gRouletteWheel_Gfx, 0, 0, 0);
        break;
    case 4:
        if (free_temp_tile_data_buffers_if_possible())
            return;
        InitRouletteTableData();
        CopyToBgTilemapBuffer(2, sWheel_Tilemap, 0, 0);
        break;
    case 5:
        LoadOrFreeMiscSpritePalettesAndSheets(0);
        CreateWheelBallSprites();
        CreateWheelCenterSprite();
        Roulette_CreateInterfaceSprites();
        CreateGridSprites();
        CreateGridBallSprites();
        CreateWheelIconSprites();
        break;
    case 6:
        AnimateSprites();
        BuildOamBuffer();
        SetCreditDigits(GetCoins());
        SetBallCounterNumLeft(6);
        SetMultiplierSprite(0);
        DrawGridBackground(0);
        ClearStdWindowAndFrame(sRouletteTextWindowId, 0);
        AddTextPrinterParameterized(sRouletteTextWindowId, 1, Roulette_Text_ControlsInstruction, 2, 2, 0xFF, NULL);
        CopyWindowToVram(sRouletteTextWindowId, 3);
        gSpriteCoordOffsetX = -60;
        gSpriteCoordOffsetY = 0;
        break;
    case 7:
        SetGpuReg(REG_OFFSET_DISPCNT, 0x1040);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        break;
    case 8:
        EnableInterrupts(1);
        SetVBlankCallback(VBlankCB_Roulette);
        BeginHardwarePaletteFade(0xFF, 0, 16, 0, 1);
        taskId = sRoulette->playTaskId = CreateTask(Task_StartPlaying, 0);
        gTasks[taskId].data[6] = 6;
        gTasks[taskId].data[13] = GetCoins();
        AlertTVThatPlayerPlayedRoulette(GetCoins());
        sRoulette->spinTaskId = CreateTask(Task_SpinWheel, 1);
        SetMainCallback2(CB2_Roulette);
        return;
    }

    gMain.state++;
}

/* Round start / continue flow. */
struct YesNoFuncTableCompat
{
    TaskFunc yesFunc;
    TaskFunc noFunc;
};

extern const u8 Roulette_Text_KeepPlaying[];
extern const struct YesNoFuncTableCompat sYesNoTable_KeepPlaying;

s16 Sin2(u16 angle);
s16 Cos2(u16 angle);
u8 UpdatePaletteFade(void);
void ResetBallDataForNewSpin(u8 taskId);
void ResetHits(void);
void HideWheelBalls(void);
void StartTaskAfterDelayOrInput(u8 taskId, TaskFunc func, u16 delay, u16 key);
void DisplayYesNoMenuDefaultYes(void);
void DoYesNoFuncWithChoice(u8 taskId, const struct YesNoFuncTableCompat *table);
void DrawStdWindowFrame(u8 windowId, u8 copyToVram);
void DestroyTask(u8 taskId);
void ExitRoulette(u8 taskId);
void Task_SelectFirstEmptySquare(u8 taskId);

void Task_AskKeepPlaying(u8 taskId);
void Task_ContinuePlaying(u8 taskId);
void Task_StopPlaying(u8 taskId);

void Task_SpinWheel(u8 taskId)
{
    s16 sin;
    s16 cos;

    if (sRoulette->wheelDelayTimer++ == sRoulette->wheelDelay)
    {
        sRoulette->wheelDelayTimer = 0;
        if ((sRoulette->wheelAngle -= sRoulette->wheelSpeed) < 0)
            sRoulette->wheelAngle = 360 - sRoulette->wheelSpeed;
    }

    sin = Sin2(sRoulette->wheelAngle);
    cos = Cos2(sRoulette->wheelAngle);
    sin = sin / 16;
    sRoulette->wheelRotation.a = sRoulette->wheelRotation.d = cos / 16;
    sRoulette->wheelRotation.b = sin;
    sRoulette->wheelRotation.c = -sin;
}

void Task_StartPlaying(u8 taskId)
{
    if (UpdatePaletteFade() == 0)
    {
        SetGpuReg(REG_OFFSET_BLDCNT, 0x2400);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0x0808);
        gTasks[taskId].data[6] = 0;
        ResetBallDataForNewSpin(taskId);
        ResetHits();
        HideWheelBalls();
        DrawGridBackground(0);
        SetBallCounterNumLeft(6);
        StartTaskAfterDelayOrInput(taskId, Task_ContinuePlaying, 0xFFFF, 3);
    }
}

void Task_AskKeepPlaying(u8 taskId)
{
    DisplayYesNoMenuDefaultYes();
    ClearStdWindowAndFrame(sRouletteTextWindowId, 0);
    AddTextPrinterParameterized(sRouletteTextWindowId, 1, Roulette_Text_KeepPlaying, 2, 2, 0xFF, NULL);
    CopyWindowToVram(sRouletteTextWindowId, 3);
    DoYesNoFuncWithChoice(taskId, &sYesNoTable_KeepPlaying);
}

void Task_ContinuePlaying(u8 taskId)
{
    DrawStdWindowFrame(0, 1);
    gTasks[taskId].func = Task_SelectFirstEmptySquare;
}

void Task_StopPlaying(u8 taskId)
{
    DestroyTask(sRoulette->spinTaskId);
    ExitRoulette(taskId);
}

/* Grid selection setup. */
#define SELECTION_NONE 0
#define COL_MAKUHITA 4
#define ROW_ORANGE 5
#define SQU_ORANGE_WYNAUT 6
#define SQU_ORANGE_MAKUHITA 9
#define ROW_GREEN 10
#define SQU_GREEN_WYNAUT 11
#define SQU_GREEN_MAKUHITA 14
#define ROW_PURPLE 15

#define GET_COL(selectionId) ((selectionId) % 5)
#define GET_ROW(selectionId) ((selectionId) / 5 * 5)

struct GridSelectionCompat
{
    u8 spriteIdOffset;
    u8 baseMultiplier:4;
    u8 column:4;
    u8 row;
    u8 x;
    u8 y;
    u8 var05;
    u8 tilemapOffset;
    u8 filler7;
    u32 flag;
    u32 inSelectionFlags;
    u16 flashFlags;
    u16 filler12;
};

typedef char GridSelectionCompatSizeCheck[(sizeof(struct GridSelectionCompat) == 0x14) ? 1 : -1];

extern const struct GridSelectionCompat sRouletteGridSelections[];

void FillTilemapRect(u16 *dest, u16 value, u8 left, u8 top, u8 width, u8 height);
void SetTilemapRect(u16 *dest, const u16 *src, u8 left, u8 top, u8 width, u8 height);
void FlashSelectionOnWheel(u8 selectionId);
void Task_HandleBetGridInput(u8 taskId);
void Task_StartHandleBetGridInput(u8 taskId);

void UpdateGridSelectionRect(u8 selectionId)
{
    u8 temp0;
    u8 temp1;

    switch (selectionId)
    {
    case SELECTION_NONE:
        FillTilemapRect(&sRoulette->tilemapBuffers[0][0], 0, 14, 7, 16, 13);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        temp0 = selectionId * 3 + 14;
        FillTilemapRect(&sRoulette->tilemapBuffers[0][0], 0, 14, 7, 16, 13);
        SetTilemapRect(&sRoulette->tilemapBuffers[0][0], &sRoulette->gridTilemap[281], temp0, 7, 3, 13);
        break;
    case ROW_ORANGE:
    case ROW_GREEN:
    case ROW_PURPLE:
        temp1 = (selectionId - 1) / 5 * 3 + 10;
        FillTilemapRect(&sRoulette->tilemapBuffers[0][0], 0, 14, 7, 16, 13);
        SetTilemapRect(&sRoulette->tilemapBuffers[0][0], &sRoulette->gridTilemap[320], 14, temp1, 16, 3);
        break;
    default:
        temp0 = GET_COL(selectionId) * 3 + 14;
        temp1 = (selectionId - 1) / 5 * 3 + 7;
        FillTilemapRect(&sRoulette->tilemapBuffers[0][0], 0, 14, 7, 16, 13);
        SetTilemapRect(&sRoulette->tilemapBuffers[0][0], &sRoulette->gridTilemap[272], temp0, temp1, 3, 3);
        break;
    }
}

void UpdateGridSelection(u8 taskId)
{
    SetMultiplierSprite(gTasks[taskId].data[4]);
    UpdateGridSelectionRect(gTasks[taskId].data[4]);
}

void Task_StartHandleBetGridInput(u8 taskId)
{
    sRoulette->selectionRectDrawState = SELECT_STATE_DRAW;
    UpdateGridSelectionRect(gTasks[taskId].data[4]);
    sRoulette->wheelDelay = 2;
    sRoulette->wheelDelayTimer = 0;
    gTasks[taskId].func = Task_HandleBetGridInput;
}

void Task_SelectFirstEmptySquare(u8 taskId)
{
    s16 i;

    if (sRoulette->hitFlags & (1 << ROW_ORANGE))
    {
        for (i = SQU_GREEN_WYNAUT; i < SQU_GREEN_MAKUHITA; i++)
        {
            if (!(sRoulette->hitFlags & sRouletteGridSelections[i].flag))
                break;
        }
    }
    else
    {
        for (i = SQU_ORANGE_WYNAUT; i <= SQU_ORANGE_MAKUHITA; i++)
        {
            if (!(sRoulette->hitFlags & sRouletteGridSelections[i].flag))
                break;
        }
    }

    gTasks[taskId].data[4] = i;
    ResetBallDataForNewSpin(taskId);
    DrawGridBackground(gTasks[taskId].data[4]);
    SetMultiplierSprite(gTasks[taskId].data[4]);
    FlashSelectionOnWheel(gTasks[taskId].data[4]);
    gTasks[taskId].data[1] = 0;
    gTasks[taskId].func = Task_StartHandleBetGridInput;
}

/* Bet-grid input and slide-to-wheel transition. */
#define DPAD_UP 0x40
#define DPAD_DOWN 0x80
#define DPAD_LEFT 0x20
#define DPAD_RIGHT 0x10
#define A_BUTTON 0x1
#define SPR_POKE_HEADERS 41
#define SPR_MULTIPLIER 25
#define FLASH_ICON 13
#define FLASH_ICON_2 14
#define FLASH_ICON_3 15

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

union AnimCmdCompat
{
    s16 type;
    u32 raw;
};

struct SpriteCompat;
typedef void (*SpriteCallbackCompat)(struct SpriteCompat *);

struct SpriteCompat
{
    struct OamDataCompat oam;
    const union AnimCmdCompat *const *anims;
    const void *images;
    const void *affineAnims;
    const void *template;
    const void *subspriteTables;
    SpriteCallbackCompat callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 animLoopCounter;
    s16 data[8];
    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 flags3E:5;
    u8 hFlip:1;
    u8 vFlip:1;
    u8 animBeginning:1;
    u8 affineAnimBeginning:1;
    u8 animEnded:1;
    u8 affineAnimEnded:1;
    u8 usingSheet:1;
    u8 anchored:1;
    u16 sheetTileStart;
    u8 filler42[2];
};

typedef char OamDataCompatSizeCheck[(sizeof(struct OamDataCompat) == 0x8) ? 1 : -1];
typedef char SpriteCompatSizeCheck[(sizeof(struct SpriteCompat) == 0x44) ? 1 : -1];

extern const s8 sRouletteSelectionMoveOffsets[4];
extern struct SpriteCompat gSprites[];
extern void gPriorityABattleAnimSpriteCallbackDummy(struct SpriteCompat *);

void RouletteFlash_Stop(struct RouletteFlashUtil *flash, u16 flags);
void PlaySE(u16 songNum);
void m4aSongNumStart(u16 songNum);
void IncrementDailyRouletteUses(void);
u8 GetMultiplier(u8 selectionId);
void ShowHideGridIcons(u8 hide, u8 arg);
void ShowHideGridBalls(u8 hide, u8 arg);
void Task_InitBallRoll(u8 taskId);
void Task_PlaceBet(u8 taskId);
void Task_StartSpin(u8 taskId);
void Task_SlideGridOffscreen(u8 taskId);

bool8 CanMoveSelectionInDir(s16 *selectionId, u8 dir)
{
    s8 temp1 = 0;
    s8 temp = 0;
    s8 moveOffsets[4];
    s8 originalSelection;

    memcpy(moveOffsets, sRouletteSelectionMoveOffsets, sizeof(moveOffsets));
    originalSelection = *selectionId;

    switch (dir)
    {
    case 0:
    case 1:
        temp1 = GET_COL(*selectionId);
        temp = temp1 + ROW_PURPLE;
        if (temp1 == SELECTION_NONE)
            temp1 = 5;
        break;
    case 2:
    case 3:
        temp1 = GET_ROW(*selectionId);
        temp = temp1 + COL_MAKUHITA;
        if (temp1 == SELECTION_NONE)
            temp1 = 1;
        break;
    }

    *selectionId += moveOffsets[dir];

    if (*selectionId < temp1)
        *selectionId = temp;

    if (*selectionId > temp)
        *selectionId = temp1;

    if (*selectionId != originalSelection)
        return TRUE;

    return FALSE;
}

void ProcessBetGridInput(u8 taskId)
{
    u8 headerOffset = 0;
    bool8 dirPressed = FALSE;

    if ((!(gMain.newKeys & DPAD_UP)    || ((dirPressed = TRUE) && CanMoveSelectionInDir(&gTasks[taskId].data[4], 0)))
     && (!(gMain.newKeys & DPAD_DOWN)  || ((dirPressed = TRUE) && CanMoveSelectionInDir(&gTasks[taskId].data[4], 1)))
     && (!(gMain.newKeys & DPAD_LEFT)  || ((dirPressed = TRUE) && CanMoveSelectionInDir(&gTasks[taskId].data[4], 2)))
     && (!(gMain.newKeys & DPAD_RIGHT) || ((dirPressed = TRUE) && CanMoveSelectionInDir(&gTasks[taskId].data[4], 3)))
     && dirPressed)
    {
        u8 i;

        DrawGridBackground(gTasks[taskId].data[4]);
        UpdateGridSelection(taskId);
        gTasks[taskId].data[1] = 0;
        PlaySE(5);
        RouletteFlash_Stop(&sRoulette->flashUtil, 0xFFFF);
        sRoulette->flashUtil.palettes[FLASH_ICON].available =
        sRoulette->flashUtil.palettes[FLASH_ICON_2].available =
        sRoulette->flashUtil.palettes[FLASH_ICON_3].available = FALSE;
        FlashSelectionOnWheel(gTasks[taskId].data[4]);

        for (i = 0; i < 4; i++)
        {
            gSprites[sRoulette->spriteIds[i + SPR_POKE_HEADERS]].oam.tileNum =
                gSprites[sRoulette->spriteIds[i + SPR_POKE_HEADERS]].sheetTileStart
                + (*gSprites[sRoulette->spriteIds[i + SPR_POKE_HEADERS]].anims)->type;
        }

        if ((u16)(gTasks[taskId].data[4] - 1) < COL_MAKUHITA
         && !(sRoulette->hitFlags & sRouletteGridSelections[gTasks[taskId].data[4]].flag))
        {
            headerOffset = gTasks[taskId].data[4] - 1;
            gSprites[sRoulette->spriteIds[headerOffset + SPR_POKE_HEADERS]].oam.tileNum =
                gSprites[sRoulette->spriteIds[headerOffset + SPR_POKE_HEADERS]].sheetTileStart
                + (*gSprites[sRoulette->spriteIds[headerOffset + SPR_POKE_HEADERS]].anims + 1)->type;
        }
    }
}

void Task_StartSpin(u8 taskId)
{
    IncrementDailyRouletteUses();
    sRoulette->selectionRectDrawState = SELECT_STATE_ERASE;
    if (sRoulette->minBet == 1)
        sRoulette->wheelDelay = 1;
    else
        sRoulette->wheelDelay = 0;

    sRoulette->wheelDelayTimer = 0;
    gTasks[taskId].data[1] = 32;
    gTasks[taskId].func = Task_SlideGridOffscreen;
}

void Task_PlaceBet(u8 taskId)
{
    sRoulette->betSelection[sRoulette->curBallNum] = gTasks[taskId].data[4];
    gTasks[taskId].data[2] = GetMultiplier(sRoulette->betSelection[sRoulette->curBallNum]);
    SetMultiplierSprite(sRoulette->betSelection[sRoulette->curBallNum]);

    if ((gTasks[taskId].data[13] -= sRoulette->minBet) < 0)
        gTasks[taskId].data[13] = 0;

    SetCreditDigits(gTasks[taskId].data[13]);
    gTasks[taskId].func = Task_StartSpin;
}

void Task_HandleBetGridInput(u8 taskId)
{
    ProcessBetGridInput(taskId);

    switch (gTasks[taskId].data[1])
    {
    case 0:
        UpdateGridSelectionRect(gTasks[taskId].data[4]);
        gTasks[taskId].data[1]++;
        break;
    case 30:
        UpdateGridSelectionRect(SELECTION_NONE);
        gTasks[taskId].data[1]++;
        break;
    case 59:
        gTasks[taskId].data[1] = 0;
        break;
    default:
        gTasks[taskId].data[1]++;
        break;
    }

    if (gMain.newKeys & A_BUTTON)
    {
        if (sRoulette->hitFlags & sRouletteGridSelections[gTasks[taskId].data[4]].flag)
        {
            PlaySE(0x16);
        }
        else
        {
            m4aSongNumStart(0x5F);
            gTasks[taskId].func = Task_PlaceBet;
        }
    }
}

void Task_SlideGridOffscreen(u8 taskId)
{
    if (gTasks[taskId].data[1]-- > 0)
    {
        if (gTasks[taskId].data[1] > 2)
            gSpriteCoordOffsetX += 2;

        if ((sRoulette->gridX += 4) == 104)
            gSprites[sRoulette->spriteIds[SPR_MULTIPLIER]].callback = &gPriorityABattleAnimSpriteCallbackDummy;
    }
    else
    {
        ShowHideGridIcons(TRUE, 0xFF);
        ShowHideGridBalls(TRUE, 0xFF);
        gTasks[taskId].func = Task_InitBallRoll;
        gTasks[taskId].data[1] = 0;
    }
}

/* Ball roll initialization and hit recording. */
#define ROULETTE_BALLS_PER_ROUND 6
#define ROULETTE_HAS_SHROOMISH (1 << 0)
#define ROULETTE_HAS_TAILLOW (1 << 1)
#define ROULETTE_FLASH_OUTER_EDGES (1 << 12)
#define SE_ROULETTE_BALL_COMPAT 0x5C

#define S16TOPOSFLOAT_COMPAT(val) \
({                                \
    s16 v = (val);                \
    f32 f = (f32)v;               \
    if (v < 0)                    \
        f += 65536.0f;            \
    f;                            \
})

struct TimeCompat
{
    s16 days;
    s8 hours;
    s8 minutes;
    s8 seconds;
};

extern struct TimeCompat gLocalTime;
extern const u16 sRouletteBallStartAngles[4];

u16 Random(void);
void RouletteFlash_Enable(struct RouletteFlashUtil *flash, u16 flags);
u8 RecordHit(u8 taskId, u8 hitSlot);
bool8 IsHitInBetSelection(u8 hit, u8 selectionId);
void SpriteCB_RollBall_Start(struct SpriteCompat *sprite);
void Task_RollBall(u8 taskId);
void Task_RecordBallHit(u8 taskId);
void Task_SlideGridOnscreen(u8 taskId);

u8 GetRandomForBallTravelDistance(u16 ballNum, u16 rand)
{
    switch (sRoulette->partySpeciesFlags)
    {
    case ROULETTE_HAS_SHROOMISH:
    case ROULETTE_HAS_TAILLOW:
        if (gLocalTime.hours > 3 && gLocalTime.hours < 10)
        {
            if (ballNum < ROULETTE_BALLS_PER_ROUND * 2 || (rand & 1))
                return sRouletteTables[sRoulette->tableId].randDistanceLow / 2;
            else
                return 1;
        }
        else if (!(rand & 3))
        {
            return sRouletteTables[sRoulette->tableId].randDistanceLow / 2;
        }
        else
        {
            return sRouletteTables[sRoulette->tableId].randDistanceLow;
        }

    case ROULETTE_HAS_SHROOMISH | ROULETTE_HAS_TAILLOW:
        if (gLocalTime.hours > 3 && gLocalTime.hours < 11)
        {
            if (ballNum < ROULETTE_BALLS_PER_ROUND || (rand & 1))
                return sRouletteTables[sRoulette->tableId].randDistanceLow / 2;
            else
                return 1;
        }
        else if ((rand & 1) && ballNum > ROULETTE_BALLS_PER_ROUND)
        {
            return sRouletteTables[sRoulette->tableId].randDistanceLow / 4;
        }
        else
        {
            return sRouletteTables[sRoulette->tableId].randDistanceLow / 2;
        }

    case 0:
    default:
        if (gLocalTime.hours > 3 && gLocalTime.hours < 10)
        {
            if (!(rand & 3))
                return 1;
            else
                return sRouletteTables[sRoulette->tableId].randDistanceLow / 2;
        }
        else if (!(rand & 3))
        {
            if (ballNum > ROULETTE_BALLS_PER_ROUND * 2)
                return sRouletteTables[sRoulette->tableId].randDistanceLow / 2;
            else
                return sRouletteTables[sRoulette->tableId].randDistanceLow;
        }
        else if (rand & (1 << 15))
        {
            if (ballNum > ROULETTE_BALLS_PER_ROUND * 2)
                return sRouletteTables[sRoulette->tableId].randDistanceLow;
            else
                return sRouletteTables[sRoulette->tableId].randDistanceHigh;
        }
        else
        {
            return sRouletteTables[sRoulette->tableId].randDistanceHigh * 2;
        }
    }
}

void Task_InitBallRoll(u8 taskId)
{
    u8 randTravelMod;
    s8 randTravelDist;
    s8 startAngleId;
    u16 travelDist = 0;
    u16 rand;
    u16 randmod;
    u16 startAngles[4];

    memcpy(startAngles, sRouletteBallStartAngles, sizeof(startAngles));

    rand = Random();
    randmod = rand % 100;
    sRoulette->curBallSpriteId = gTasks[taskId].data[6];
    sRoulette->ballState = sRoulette->hitSlot = sRoulette->stuckHitSlot = 0;
    randTravelMod = GetRandomForBallTravelDistance(gTasks[taskId].data[8], rand);
    randTravelDist = (rand % randTravelMod) - (randTravelMod / 2);

    if (gLocalTime.hours < 13)
        startAngleId = 0;
    else
        startAngleId = 1;

    if (randmod < 80)
        startAngleId *= 2;
    else
        startAngleId = (1 - startAngleId) * 2;

    sRoulette->ballTravelDist = travelDist =
        sRouletteTables[sRoulette->tableId].baseTravelDist + randTravelDist;

    travelDist = S16TOPOSFLOAT_COMPAT(travelDist) / 5.0f;
    sRoulette->ballTravelDistFast = travelDist * 3;
    sRoulette->ballTravelDistSlow = sRoulette->ballTravelDistMed = travelDist;

    sRoulette->ballAngle =
        S16TOPOSFLOAT_COMPAT(startAngles[(rand & 1) + startAngleId]);
    sRoulette->ballAngleSpeed =
        S16TOPOSFLOAT_COMPAT(sRouletteTables[sRoulette->tableId].ballSpeed);
    sRoulette->ballAngleAccel =
        ((sRoulette->ballAngleSpeed * 0.5f) - sRoulette->ballAngleSpeed)
        / S16TOPOSFLOAT_COMPAT(sRoulette->ballTravelDistFast);
    sRoulette->ballDistToCenter = 68.0f;
    sRoulette->ballFallAccel = 0.0f;
    sRoulette->ballFallSpeed =
        -(8.0f / S16TOPOSFLOAT_COMPAT(sRoulette->ballTravelDistFast));
    sRoulette->varA0 = 36.0f;
    gTasks[taskId].func = Task_RollBall;
}

void Task_RollBall(u8 taskId)
{
    sRoulette->ballRolling = TRUE;
    sRoulette->ball = &gSprites[sRoulette->spriteIds[sRoulette->curBallSpriteId]];
    sRoulette->ball->callback = SpriteCB_RollBall_Start;
    gTasks[taskId].data[6]++;
    gTasks[taskId].data[8]++;
    SetBallCounterNumLeft(ROULETTE_BALLS_PER_ROUND - gTasks[taskId].data[6]);
    m4aSongNumStart(SE_ROULETTE_BALL_COMPAT);
    gTasks[taskId].func = Task_RecordBallHit;
}

void Task_RecordBallHit(u8 taskId)
{
    if (sRoulette->ballState != 0)
    {
        if (sRoulette->ballStuck)
        {
            if (sRoulette->ballUnstuck)
            {
                sRoulette->ballUnstuck = FALSE;
                sRoulette->ballStuck = FALSE;
            }
        }
        else
        {
            if (gTasks[taskId].data[1] == 0)
            {
                bool8 won = IsHitInBetSelection(
                    RecordHit(taskId, sRoulette->hitSlot),
                    sRoulette->betSelection[sRoulette->curBallNum]);
                gTasks[taskId].data[5] = won;
                if (won == TRUE)
                    RouletteFlash_Enable(
                        &sRoulette->flashUtil,
                        ROULETTE_FLASH_OUTER_EDGES);
            }

            if (gTasks[taskId].data[1] <= 60)
            {
                if (gMain.newKeys & A_BUTTON)
                    gTasks[taskId].data[1] = 60;
                gTasks[taskId].data[1]++;
            }
            else
            {
                DrawGridBackground(
                    sRoulette->betSelection[sRoulette->curBallNum]);
                ShowHideGridIcons(FALSE, gTasks[taskId].data[12]);
                ShowHideGridBalls(FALSE, gTasks[taskId].data[6] - 1);
                gTasks[taskId].data[1] = 32;
                gTasks[taskId].func = Task_SlideGridOnscreen;
            }
        }
    }
}

/* Post-roll grid restore and winning-square flash. */
void SpriteCB_GridSquare(struct SpriteCompat *sprite);
void ShowHideWinSlotCursor(u8 selectionId);
void Task_FlashBallOnWinningSquare(u8 taskId);
void Task_PrintSpinResult(u8 taskId);

void Task_SlideGridOnscreen(u8 taskId)
{
    if (gTasks[taskId].data[1]-- > 0)
    {
        if (gTasks[taskId].data[1] > 2)
            gSpriteCoordOffsetX -= 2;

        if ((sRoulette->gridX -= 4) == 104)
            gSprites[sRoulette->spriteIds[SPR_MULTIPLIER]].callback = SpriteCB_GridSquare;
    }
    else
    {
        ShowHideWinSlotCursor(gTasks[taskId].data[12]);
        if (gTasks[taskId].data[5] == TRUE)
            gTasks[taskId].data[1] = 121;
        else
            gTasks[taskId].data[1] = 61;
        gTasks[taskId].func = Task_FlashBallOnWinningSquare;
    }
}

void Task_FlashBallOnWinningSquare(u8 taskId)
{
    if (gTasks[taskId].data[1]-- > 1)
    {
        switch (gTasks[taskId].data[1] % 16)
        {
        case 8:
            ShowHideGridIcons(FALSE, 0xFF);
            ShowHideGridBalls(FALSE, 0xFF);
            break;
        case 0:
            ShowHideGridIcons(FALSE, gTasks[taskId].data[12]);
            ShowHideGridBalls(FALSE, gTasks[taskId].data[6] - 1);
            break;
        }
    }
    else
    {
        StartTaskAfterDelayOrInput(taskId, Task_PrintSpinResult, 30, 0);
    }
}

/* Spin result and consecutive-win flow. */
#define GAME_STAT_CONSECUTIVE_ROULETTE_WINS_COMPAT 29
#define MUS_SLOTS_JACKPOT_COMPAT 389
#define MUS_SLOTS_WIN_COMPAT 390
#define SE_FAILURE_COMPAT 32
#define MAX_ROULETTE_MULTIPLIER 12

extern const u8 Roulette_Text_Jackpot[];
extern const u8 Roulette_Text_ItsAHit[];
extern const u8 Roulette_Text_NothingDoing[];

bool8 IsFanfareTaskInactive(void);
bool8 IsSEPlaying(void);
u32 GetGameStat(u8 statId);
void SetGameStat(u8 statId, u32 value);
void PlayFanfare(u16 songNum);
void Task_PrintPayout(u8 taskId);
void Task_EndTurn(u8 taskId);
void Task_TryIncrementWins(u8 taskId);

void Task_TryIncrementWins(u8 taskId)
{
    switch (gTasks[taskId].data[5])
    {
    case TRUE:
    case 2:
        if (IsFanfareTaskInactive())
        {
            u32 wins = GetGameStat(GAME_STAT_CONSECUTIVE_ROULETTE_WINS_COMPAT);
            if (wins < ++gTasks[taskId].data[11])
                SetGameStat(GAME_STAT_CONSECUTIVE_ROULETTE_WINS_COMPAT,
                            gTasks[taskId].data[11]);
            StartTaskAfterDelayOrInput(taskId, Task_PrintPayout, 0xFFFF, A_BUTTON | 2);
        }
        break;
    case FALSE:
    default:
        if (!IsSEPlaying())
        {
            gTasks[taskId].data[11] = 0;
            StartTaskAfterDelayOrInput(taskId, Task_EndTurn, 0xFFFF, A_BUTTON | 2);
        }
        break;
    }
}

void Task_PrintSpinResult(u8 taskId)
{
    switch (gTasks[taskId].data[5])
    {
    case TRUE:
    case 2:
        if (gTasks[taskId].data[2] == MAX_ROULETTE_MULTIPLIER)
        {
            PlayFanfare(MUS_SLOTS_JACKPOT_COMPAT);
            ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
            AddTextPrinterParameterized(sRouletteTextWindowId, 1,
                                        Roulette_Text_Jackpot,
                                        2, 2, 0xFF, NULL);
            CopyWindowToVram(sRouletteTextWindowId, 3);
        }
        else
        {
            PlayFanfare(MUS_SLOTS_WIN_COMPAT);
            ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
            AddTextPrinterParameterized(sRouletteTextWindowId, 1,
                                        Roulette_Text_ItsAHit,
                                        2, 2, 0xFF, NULL);
            CopyWindowToVram(sRouletteTextWindowId, 3);
        }
        break;
    case FALSE:
    default:
        m4aSongNumStart(SE_FAILURE_COMPAT);
        ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
        AddTextPrinterParameterized(sRouletteTextWindowId, 1,
                                    Roulette_Text_NothingDoing,
                                    2, 2, 0xFF, NULL);
        CopyWindowToVram(sRouletteTextWindowId, 3);
        break;
    }

    gTasks[taskId].data[1] = 0;
    gTasks[taskId].func = Task_TryIncrementWins;
}

/* Payout display and coin transfer flow. */
#define MAX_COINS_COMPAT 9999
#define SE_ROULETTE_PAYOUT_COMPAT 0x15
#define STR_CONV_MODE_LEFT_ALIGN_COMPAT 0

extern u8 gStringVar1[];
extern u8 gStringVar4[];
extern const u8 Roulette_Text_YouveWonXCoins[];

void m4aSongNumStop(u16 songNum);
u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
void Task_GivePayout(u8 taskId);

void Task_GivePayout(u8 taskId)
{
    switch (gTasks[taskId].data[7])
    {
    case 0:
        gTasks[taskId].data[13]++;
        m4aSongNumStart(SE_ROULETTE_PAYOUT_COMPAT);
        SetCreditDigits(gTasks[taskId].data[13]);
        if (gTasks[taskId].data[13] > MAX_COINS_COMPAT - 1)
        {
            gTasks[taskId].data[1] = 0;
            break;
        }
        gTasks[taskId].data[1]--;
        gTasks[taskId].data[7]++;
        break;
    case 3:
        m4aSongNumStop(SE_ROULETTE_PAYOUT_COMPAT);
        gTasks[taskId].data[7] = 0;
        break;
    default:
        gTasks[taskId].data[7]++;
        break;
    }

    if (gTasks[taskId].data[1] == 0)
        StartTaskAfterDelayOrInput(taskId, Task_EndTurn, 0xFFFF, A_BUTTON | 2);
}

void Task_PrintPayout(u8 taskId)
{
    ConvertIntToDecimalStringN(
        gStringVar1,
        sRoulette->minBet * gTasks[taskId].data[2],
        STR_CONV_MODE_LEFT_ALIGN_COMPAT,
        2);
    StringExpandPlaceholders(gStringVar4, Roulette_Text_YouveWonXCoins);
    ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
    AddTextPrinterParameterized(
        sRouletteTextWindowId, 1, gStringVar4, 2, 2, 0xFF, NULL);
    CopyWindowToVram(sRouletteTextWindowId, 3);
    gTasks[taskId].data[1] =
        sRoulette->minBet * gTasks[taskId].data[2];
    gTasks[taskId].data[7] = 0;
    gTasks[taskId].func = Task_GivePayout;
}

/* End-turn messaging and board reset. */
#define SPR_WHEEL_ICONS_COMPAT 7
#define SPR_WIN_SLOT_CURSOR_COMPAT 48
#define NUM_ROULETTE_SLOTS_COMPAT 12

extern const u8 Roulette_Text_BoardWillBeCleared[];
extern const u8 Roulette_Text_CoinCaseIsFull[];
extern const u8 Roulette_Text_NoCoinsLeft[];

void Task_TryPrintEndTurnMsg(u8 taskId);
void Task_ClearBoard(u8 taskId);
void Task_AskKeepPlaying(u8 taskId);
void Task_StopPlaying(u8 taskId);

void Task_EndTurn(u8 taskId)
{
    RouletteFlash_Stop(&sRoulette->flashUtil, 0xFFFF);
    sRoulette->flashUtil.palettes[FLASH_ICON].available =
    sRoulette->flashUtil.palettes[FLASH_ICON_2].available =
    sRoulette->flashUtil.palettes[FLASH_ICON_3].available = FALSE;

    gSprites[
        sRoulette->spriteIds[
            SPR_WHEEL_ICONS_COMPAT
            + sRouletteGridSelections[
                gTasks[taskId].data[12]].spriteIdOffset]].invisible = TRUE;

    gTasks[taskId].func = Task_TryPrintEndTurnMsg;
}

void Task_TryPrintEndTurnMsg(u8 taskId)
{
    u8 i = 0;

    gTasks[taskId].data[4] = i;
    sRoulette->betSelection[sRoulette->curBallNum] = SELECTION_NONE;
    DrawGridBackground(SELECTION_NONE);

    gSprites[
        sRoulette->spriteIds[
            SPR_WIN_SLOT_CURSOR_COMPAT]].invisible = TRUE;

    for (i = 0; i < 4; i++)
    {
        gSprites[
            sRoulette->spriteIds[
                i + SPR_POKE_HEADERS]].oam.tileNum =
            gSprites[
                sRoulette->spriteIds[
                    i + SPR_POKE_HEADERS]].sheetTileStart
            + (*gSprites[
                sRoulette->spriteIds[
                    i + SPR_POKE_HEADERS]].anims)->type;
    }

    if (gTasks[taskId].data[13] >= sRoulette->minBet)
    {
        if (gTasks[taskId].data[6] == ROULETTE_BALLS_PER_ROUND)
        {
            ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
            AddTextPrinterParameterized(
                sRouletteTextWindowId, 1,
                Roulette_Text_BoardWillBeCleared,
                2, 2, 0xFF, NULL);
            CopyWindowToVram(sRouletteTextWindowId, 3);
            StartTaskAfterDelayOrInput(
                taskId, Task_ClearBoard, 0xFFFF, A_BUTTON | 2);
        }
        else if (gTasks[taskId].data[13] == MAX_COINS_COMPAT)
        {
            ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
            AddTextPrinterParameterized(
                sRouletteTextWindowId, 1,
                Roulette_Text_CoinCaseIsFull,
                2, 2, 0xFF, NULL);
            CopyWindowToVram(sRouletteTextWindowId, 3);
            StartTaskAfterDelayOrInput(
                taskId, Task_AskKeepPlaying, 0xFFFF, A_BUTTON | 2);
        }
        else
        {
            gTasks[taskId].func = Task_AskKeepPlaying;
        }
    }
    else
    {
        ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
        AddTextPrinterParameterized(
            sRouletteTextWindowId, 1,
            Roulette_Text_NoCoinsLeft,
            2, 2, 0xFF, NULL);
        CopyWindowToVram(sRouletteTextWindowId, 3);
        StartTaskAfterDelayOrInput(
            taskId, Task_StopPlaying, 60, A_BUTTON | 2);
    }
}

void Task_ClearBoard(u8 taskId)
{
    u8 i = 0;

    gTasks[taskId].data[6] = 0;
    ResetBallDataForNewSpin(taskId);
    ResetHits();
    HideWheelBalls();
    DrawGridBackground(SELECTION_NONE);
    SetBallCounterNumLeft(ROULETTE_BALLS_PER_ROUND);

    for (i = 0; i < NUM_ROULETTE_SLOTS_COMPAT; i++)
    {
        gSprites[
            sRoulette->spriteIds[
                i + SPR_WHEEL_ICONS_COMPAT]].invisible = FALSE;
    }

    if (gTasks[taskId].data[13] == MAX_COINS_COMPAT)
    {
        ClearStdWindowAndFrame(sRouletteTextWindowId, FALSE);
        AddTextPrinterParameterized(
            sRouletteTextWindowId, 1,
            Roulette_Text_CoinCaseIsFull,
            2, 2, 0xFF, NULL);
        CopyWindowToVram(sRouletteTextWindowId, 3);
        StartTaskAfterDelayOrInput(
            taskId, Task_AskKeepPlaying, 0xFFFF, A_BUTTON | 2);
    }
    else
    {
        gTasks[taskId].func = Task_AskKeepPlaying;
    }
}

/* Roulette exit flow. */
void Task_ExitRoulette(u8 taskId);
void RouletteFlash_Reset(struct RouletteFlashUtil *flash);
void SetCoins(u16 coins);
u16 GetCoins(void);
void AlertTVOfNewCoinTotal(u16 coins);
void SetVBlankCallback(void (*callback)(void));
void ResetVramOamAndBgCntRegs(void);
void ResetAllBgsCoordinates(void);
void FreeAllSpritePalettes(void);
void ResetPaletteFade(void);
void ResetSpriteData(void);
void SetMainCallback2(void (*callback)(void));
void FieldCallback_ReturnToEventScript2(void);
void CB2_ReturnToField(void);

extern void (*gFieldCallback)(void);

void ExitRoulette(u8 taskId)
{
    RouletteFlash_Stop(&sRoulette->flashUtil, 0xFFFF);
    RouletteFlash_Reset(&sRoulette->flashUtil);
    SetCoins(gTasks[taskId].data[13]);

    if (GetCoins() < sRoulette->minBet)
        gSpecialVar_0x8004 = TRUE;
    else
        gSpecialVar_0x8004 = FALSE;

    AlertTVOfNewCoinTotal(GetCoins());
    BeginHardwarePaletteFade(0xFF, 0, 0, 16, 0);
    gTasks[taskId].func = Task_ExitRoulette;
}

void Task_ExitRoulette(u8 taskId)
{
    if (UpdatePaletteFade() == 0)
    {
        SetVBlankCallback(NULL);
        gSpriteCoordOffsetX = gSpriteCoordOffsetY = 0;
        ResetVramOamAndBgCntRegs();
        ResetAllBgsCoordinates();
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(0x54, 0);
        FreeAllSpritePalettes();
        ResetPaletteFade();
        ResetSpriteData();
        FreeRoulette();
        gFieldCallback = FieldCallback_ReturnToEventScript2;
        SetMainCallback2(CB2_ReturnToField);
        DestroyTask(taskId);
    }
}

/* Generic delayed/input-gated task handoff helpers. */
#define NO_DELAY_COMPAT 0xFFFF
#define SE_SELECT_COMPAT 5

void PlaySE(u16 songNum);
void Task_WaitForNextTask(u8 taskId);

void Task_WaitForNextTask(u8 taskId)
{
    if (sRoulette->taskWaitDelay == 0
     || (gMain.newKeys & sRoulette->taskWaitKey))
    {
        gTasks[taskId].func = sRoulette->nextTask;

        if (sRoulette->taskWaitKey > 0)
            PlaySE(SE_SELECT_COMPAT);

        sRoulette->nextTask = NULL;
        sRoulette->taskWaitKey = 0;
        sRoulette->taskWaitDelay = 0;
    }

    if (sRoulette->taskWaitDelay != NO_DELAY_COMPAT)
        sRoulette->taskWaitDelay--;
}

void StartTaskAfterDelayOrInput(u8 taskId, TaskFunc task, u16 delay, u16 key)
{
    sRoulette->prevTask = gTasks[taskId].func;

    if (task == NULL)
        task = sRoulette->prevTask;

    sRoulette->nextTask = task;
    sRoulette->taskWaitDelay = delay;

    if (delay == NO_DELAY_COMPAT && key == 0)
        sRoulette->taskWaitKey = NO_DELAY_COMPAT;
    else
        sRoulette->taskWaitKey = key;

    gTasks[taskId].func = Task_WaitForNextTask;
}

/* Ball-reset and hit tracking flow. */
#define NUM_ROULETTE_SLOTS_HIT_COMPAT 12
#define NUM_BOARD_POKES_HIT_COMPAT 4
#define NUM_BOARD_COLORS_HIT_COMPAT 3
#define NUM_GRID_SELECTIONS_HIT_COMPAT 19

#define COL_WYNAUT_HIT_COMPAT 1
#define COL_AZURILL_HIT_COMPAT 2
#define COL_SKITTY_HIT_COMPAT 3
#define COL_MAKUHITA_HIT_COMPAT 4
#define ROW_ORANGE_HIT_COMPAT 5
#define ROW_GREEN_HIT_COMPAT 10
#define ROW_PURPLE_HIT_COMPAT 15

struct RouletteSlotHitCompat
{
    u8 id1;
    u8 id2;
    u8 gridSquare;
    u8 filler3;
    u32 flag;
};

typedef char RouletteSlotHitCompatSizeCheck[
    (sizeof(struct RouletteSlotHitCompat) == 8) ? 1 : -1];

extern const struct RouletteSlotHitCompat sRouletteSlots[];
extern const u32 sRouletteColumnFlags[NUM_BOARD_POKES_HIT_COMPAT];
extern const u32 sRouletteRowFlags[NUM_BOARD_COLORS_HIT_COMPAT];

void ResetBallDataForNewSpin(u8 taskId)
{
    u8 i = 0;

    sRoulette->unk0 = FALSE;
    sRoulette->ballRolling = FALSE;
    sRoulette->ballStuck = FALSE;
    sRoulette->ballUnstuck = FALSE;
    sRoulette->useTaillow = FALSE;

    for (i = 0; i < ROULETTE_BALLS_PER_ROUND; i++)
        sRoulette->betSelection[i] = SELECTION_NONE;

    sRoulette->curBallNum = 0;
    gTasks[taskId].data[1] = 0;
}

void ResetHits(void)
{
    u8 i;

    sRoulette->hitFlags = 0;

    for (i = 0; i < ROULETTE_BALLS_PER_ROUND; i++)
        sRoulette->hitSquares[i] = 0;

    for (i = 0; i < NUM_BOARD_POKES_HIT_COMPAT; i++)
        sRoulette->pokeHits[i] = 0;

    for (i = 0; i < NUM_BOARD_COLORS_HIT_COMPAT; i++)
        sRoulette->colorHits[i] = 0;

    ShowHideGridBalls(TRUE, 0xFF);
}

u8 RecordHit(u8 taskId, u8 slotId)
{
    u8 i;
    u8 j;
    u32 columnFlags[NUM_BOARD_POKES_HIT_COMPAT];
    u32 rowFlags[NUM_BOARD_COLORS_HIT_COMPAT];

    memcpy(columnFlags, sRouletteColumnFlags, sizeof(columnFlags));
    memcpy(rowFlags, sRouletteRowFlags, sizeof(rowFlags));

    if (slotId >= NUM_ROULETTE_SLOTS_HIT_COMPAT)
        return 0;

    sRoulette->hitSquares[gTasks[taskId].data[6] - 1] =
        sRouletteSlots[slotId].gridSquare;
    gTasks[taskId].data[12] = sRouletteSlots[slotId].gridSquare;
    sRoulette->hitFlags |= sRouletteSlots[slotId].flag;

    for (i = 0; i < NUM_BOARD_POKES_HIT_COMPAT; i++)
    {
        if (sRouletteSlots[slotId].flag & columnFlags[i])
            sRoulette->pokeHits[i]++;

        if (sRoulette->pokeHits[i] >= NUM_BOARD_COLORS_HIT_COMPAT)
            sRoulette->hitFlags |= columnFlags[i];
    }

    for (j = 0; j < NUM_BOARD_COLORS_HIT_COMPAT; j++)
    {
        if (sRouletteSlots[slotId].flag & rowFlags[j])
            sRoulette->colorHits[j]++;

        if (sRoulette->colorHits[j] >= NUM_BOARD_POKES_HIT_COMPAT)
            sRoulette->hitFlags |= rowFlags[j];
    }

    return sRouletteSlots[slotId].gridSquare;
}

bool8 IsHitInBetSelection(u8 gridSquare, u8 betSelection)
{
    u8 hit = gridSquare;

    if (--gridSquare < NUM_GRID_SELECTIONS_HIT_COMPAT)
    {
        switch (betSelection)
        {
        case SELECTION_NONE:
            return 3;

        case COL_WYNAUT_HIT_COMPAT:
        case COL_AZURILL_HIT_COMPAT:
        case COL_SKITTY_HIT_COMPAT:
        case COL_MAKUHITA_HIT_COMPAT:
            if (hit == betSelection + ROW_ORANGE_HIT_COMPAT
             || hit == betSelection + ROW_GREEN_HIT_COMPAT
             || hit == betSelection + ROW_PURPLE_HIT_COMPAT)
                return TRUE;
            break;

        case ROW_ORANGE_HIT_COMPAT:
        case ROW_GREEN_HIT_COMPAT:
        case ROW_PURPLE_HIT_COMPAT:
            if (hit >= betSelection + COL_WYNAUT_HIT_COMPAT
             && hit <= betSelection + COL_MAKUHITA_HIT_COMPAT)
                return TRUE;
            break;

        default:
            if (hit == betSelection)
                return TRUE;
        }
    }

    return FALSE;
}

/* Flash the selected roulette-wheel row, column, or square. */
#define NUM_ROULETTE_SLOTS_FLASH_COMPAT 12
#define NUM_BOARD_COLORS_FLASH_COMPAT 3

#define COL_WYNAUT_FLASH_COMPAT 1
#define COL_AZURILL_FLASH_COMPAT 2
#define COL_SKITTY_FLASH_COMPAT 3
#define COL_MAKUHITA_FLASH_COMPAT 4
#define ROW_ORANGE_FLASH_COMPAT 5
#define ROW_GREEN_FLASH_COMPAT 10
#define ROW_PURPLE_FLASH_COMPAT 15

#define SPR_WHEEL_ICON_ORANGE_WYNAUT_COMPAT 7
#define SPR_WHEEL_ICON_GREEN_AZURILL_COMPAT 8
#define SPR_WHEEL_ICON_PURPLE_SKITTY_COMPAT 9
#define SPR_WHEEL_ICON_ORANGE_MAKUHITA_COMPAT 10

#define F_FLASH_ICON_FLAG_COMPAT (1 << 13)
#define GET_COL_FLASH_COMPAT(selectionId) ((selectionId) % 5)
#define GET_ROW_IDX_FLASH_COMPAT(selectionId) ((selectionId) / 5 - 1)
#define PLTT_ID_FLASH_COMPAT(paletteNum) ((paletteNum) << 4)

extern const struct RouletteFlashSettings sRouletteFlashDataPokeIcons[];

void FlashSelectionOnWheel(u8 selectionId)
{
    u16 flashFlags = 0;
    u8 numSelected;
    u16 palOffset;
    u8 i;

    switch (selectionId)
    {
    case ROW_ORANGE_FLASH_COMPAT:
    case ROW_GREEN_FLASH_COMPAT:
    case ROW_PURPLE_FLASH_COMPAT:
        for (i = selectionId + 1; i < selectionId + 5; i++)
        {
            if (!(sRoulette->hitFlags & sRouletteGridSelections[i].flag))
                flashFlags |= sRouletteGridSelections[i].flashFlags;
        }

        RouletteFlash_Enable(
            &sRoulette->flashUtil,
            flashFlags &= ~F_FLASH_ICON_FLAG_COMPAT);
        break;

    default:
    {
        struct RouletteFlashSettings iconFlash[NUM_BOARD_COLORS_FLASH_COMPAT];

        memcpy(
            iconFlash,
            sRouletteFlashDataPokeIcons,
            sizeof(iconFlash));

        if (selectionId >= COL_WYNAUT_FLASH_COMPAT
         && selectionId <= COL_MAKUHITA_FLASH_COMPAT)
            numSelected = NUM_BOARD_COLORS_FLASH_COMPAT;
        else
            numSelected = 1;

        palOffset = GET_ROW_IDX_FLASH_COMPAT(selectionId);

        switch (GET_COL_FLASH_COMPAT(selectionId))
        {
        case COL_WYNAUT_FLASH_COMPAT:
            palOffset = PLTT_ID_FLASH_COMPAT(
                gSprites[
                    sRoulette->spriteIds[
                        SPR_WHEEL_ICON_ORANGE_WYNAUT_COMPAT]].oam.paletteNum);
            break;

        case COL_AZURILL_FLASH_COMPAT:
            palOffset = PLTT_ID_FLASH_COMPAT(
                gSprites[
                    sRoulette->spriteIds[
                        SPR_WHEEL_ICON_GREEN_AZURILL_COMPAT]].oam.paletteNum);
            break;

        case COL_SKITTY_FLASH_COMPAT:
            palOffset = PLTT_ID_FLASH_COMPAT(
                gSprites[
                    sRoulette->spriteIds[
                        SPR_WHEEL_ICON_PURPLE_SKITTY_COMPAT]].oam.paletteNum);
            break;

        case COL_MAKUHITA_FLASH_COMPAT:
            palOffset = PLTT_ID_FLASH_COMPAT(
                gSprites[
                    sRoulette->spriteIds[
                        SPR_WHEEL_ICON_ORANGE_MAKUHITA_COMPAT]].oam.paletteNum);
            break;
        }

        if (numSelected == 1)
        {
            if (!(sRoulette->hitFlags
                & sRouletteGridSelections[selectionId].flag))
            {
                iconFlash[
                    GET_ROW_IDX_FLASH_COMPAT(selectionId)].paletteOffset
                    += palOffset;

                RouletteFlash_Add(
                    &sRoulette->flashUtil,
                    NUM_ROULETTE_SLOTS_FLASH_COMPAT + 1,
                    &iconFlash[
                        GET_ROW_IDX_FLASH_COMPAT(selectionId)]);
            }
            else
            {
                break;
            }
        }
        else
        {
            for (i = 0; i < NUM_BOARD_COLORS_FLASH_COMPAT; i++)
            {
                u8 columnSlotId = i * 5 + selectionId + 5;

                if (!(sRoulette->hitFlags
                    & sRouletteGridSelections[columnSlotId].flag))
                {
                    iconFlash[
                        GET_ROW_IDX_FLASH_COMPAT(columnSlotId)].paletteOffset
                        += palOffset;

                    RouletteFlash_Add(
                        &sRoulette->flashUtil,
                        i + NUM_ROULETTE_SLOTS_FLASH_COMPAT + 1,
                        &iconFlash[
                            GET_ROW_IDX_FLASH_COMPAT(columnSlotId)]);

                    if (numSelected == 3)
                        flashFlags =
                            sRouletteGridSelections[columnSlotId].flashFlags;

                    numSelected--;
                }
            }

            if (numSelected != 2)
                flashFlags = 0;
        }

        RouletteFlash_Enable(
            &sRoulette->flashUtil,
            flashFlags |= sRouletteGridSelections[selectionId].flashFlags);
        break;
    }
    }
}

/* Draw roulette grid selection highlights. */
#define COL_WYNAUT_BOARD_COMPAT 1
#define COL_AZURILL_BOARD_COMPAT 2
#define COL_SKITTY_BOARD_COMPAT 3
#define COL_MAKUHITA_BOARD_COMPAT 4
#define ROW_ORANGE_BOARD_COMPAT 5
#define ROW_GREEN_BOARD_COMPAT 10
#define ROW_PURPLE_BOARD_COMPAT 15
#define NUM_BOARD_POKES_BOARD_COMPAT 4
#define NUM_BOARD_COLORS_BOARD_COMPAT 3

void DrawGridBackground(u8 selectionId)
{
    volatile u8 i;
    volatile u8 j;
    volatile u16 x;
    volatile u16 y;
    volatile u8 tilemapOffset;
    u8 selectionIds[NUM_BOARD_POKES_BOARD_COMPAT + 1];
    u8 numSquares;

    sRoulette->updateGridHighlight = TRUE;
    ShowHideGridIcons(FALSE, 0);
    SetTilemapRect(
        sRoulette->tilemapBuffers[2],
        sRoulette->gridTilemap,
        14, 7, 16, 13);

    switch (selectionId)
    {
    case SELECTION_NONE:
        return;

    case COL_WYNAUT_BOARD_COMPAT:
    case COL_AZURILL_BOARD_COMPAT:
    case COL_SKITTY_BOARD_COMPAT:
    case COL_MAKUHITA_BOARD_COMPAT:
        numSquares = NUM_BOARD_COLORS_BOARD_COMPAT + 1;
        for (i = 0; i < numSquares; i++)
            selectionIds[i] = i * ROW_ORANGE_BOARD_COMPAT + selectionId;
        break;

    case ROW_ORANGE_BOARD_COMPAT:
    case ROW_GREEN_BOARD_COMPAT:
    case ROW_PURPLE_BOARD_COMPAT:
        numSquares = NUM_BOARD_POKES_BOARD_COMPAT + 1;
        for (i = 0; i < numSquares; i++)
            selectionIds[i] = i + selectionId;
        break;

    default:
        numSquares = 1;
        selectionIds[0] = selectionId;
        break;
    }

    for (i = 0; i < numSquares; i++)
    {
        tilemapOffset =
            sRouletteGridSelections[selectionIds[i]].tilemapOffset;
        x = sRouletteGridSelections[selectionIds[i]].x;

        for (j = 0; j < 3; j++)
        {
            y = (sRouletteGridSelections[selectionIds[i]].y + j) * 32;

            sRoulette->tilemapBuffers[2][x + y + 0] =
                sRoulette->gridTilemap[
                    (tilemapOffset + j) * 3 + 208 + 0];
            sRoulette->tilemapBuffers[2][x + y + 1] =
                sRoulette->gridTilemap[
                    (tilemapOffset + j) * 3 + 208 + 1];
            sRoulette->tilemapBuffers[2][x + y + 2] =
                sRoulette->gridTilemap[
                    (tilemapOffset + j) * 3 + 208 + 2];
        }
    }
}

/* Roulette multiplier and wheel-affine helpers. */
#define MAX_ROULETTE_SELECTION_ID_COMPAT 19
#define BASE_MULT_COLOR_COMPAT 3
#define BASE_MULT_POKE_COMPAT 4
#define BASE_MULT_SQUARE_COMPAT 12
#define NUM_BOARD_POKES_MULT_COMPAT 4
#define NUM_BOARD_COLORS_MULT_COMPAT 3
#define ROW_ORANGE_MULT_COMPAT 5

extern const u8 sRouletteMultiplierValues[5];
extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

u8 GetMultiplier(u8 selectionId)
{
    u8 multipliers[5];

    memcpy(
        multipliers,
        sRouletteMultiplierValues,
        sizeof(multipliers));

    if (selectionId > MAX_ROULETTE_SELECTION_ID_COMPAT)
        selectionId = 0;

    switch (sRouletteGridSelections[selectionId].baseMultiplier)
    {
    case BASE_MULT_COLOR_COMPAT:
        selectionId = selectionId / ROW_ORANGE_MULT_COMPAT - 1;

        if (sRoulette->colorHits[selectionId]
            >= NUM_BOARD_POKES_MULT_COMPAT)
            return 0;

        return multipliers[
            sRoulette->colorHits[selectionId] + 1];

    case BASE_MULT_POKE_COMPAT:
        selectionId--;

        if (sRoulette->pokeHits[selectionId]
            >= NUM_BOARD_COLORS_MULT_COMPAT)
            return 0;

        return multipliers[
            sRoulette->pokeHits[selectionId] + 2];

    case BASE_MULT_SQUARE_COMPAT:
        if (sRoulette->hitFlags
            & sRouletteGridSelections[selectionId].flag)
            return 0;

        return multipliers[4];

    default:
        return 0;
    }
}

void UpdateWheelPosition(void)
{
    s32 bg2x;
    s32 bg2y;

    SetGpuReg(0x20, sRoulette->wheelRotation.a);
    SetGpuReg(0x22, sRoulette->wheelRotation.b);
    SetGpuReg(0x24, sRoulette->wheelRotation.c);
    SetGpuReg(0x26, sRoulette->wheelRotation.d);

    /*
     * Keep the original source operand order.  This agbcc evaluates the
     * right-hand product first, producing the JP instruction order:
     *   b * (Y + 80), then a * (X + 116)
     *   d * (Y + 80), then c * (X + 116)
     */
    bg2x =
        0x7400
        - sRoulette->wheelRotation.a
            * (gSpriteCoordOffsetX + 116)
        - sRoulette->wheelRotation.b
            * (gSpriteCoordOffsetY + 80);

    bg2y =
        0x5400
        - sRoulette->wheelRotation.c
            * (gSpriteCoordOffsetX + 116)
        - sRoulette->wheelRotation.d
            * (gSpriteCoordOffsetY + 80);

    SetGpuReg(0x28, bg2x);
    SetGpuReg(0x2A, (bg2x & 0x0FFF0000) >> 16);
    SetGpuReg(0x2C, bg2y);
    SetGpuReg(0x2E, (bg2y & 0x0FFF0000) >> 16);
}

/* Roulette minimum-bet prompt flow. */
#define ROULETTE_SPECIAL_RATE_COMPAT 0x80
#define B_BUTTON_COMPAT 2
#define STR_CONV_MODE_LEADING_ZEROS_COMPAT 2
#define GET_MIN_BET_ID_COMPAT(var) (((var) & 1) + (((var) >> 7) * 2))

struct PaletteFadeCompatEntry
{
    u8 filler0[4];
    u8 delayCounter:6;
    u8 filler4:2;
    u8 filler5[2];
    u8 filler7:7;
    u8 active:1;
    u8 multipurpose2:6;
    u8 filler8:2;
};

extern u8 gPaletteFade[];

#define ROULETTE_PALETTE_FADE \
    (*(struct PaletteFadeCompatEntry *)&gPaletteFade)

extern const struct YesNoFuncTableCompat sYesNoTable_AcceptMinBet;
extern const u8 Roulette_Text_PlayMinimumWagerIsX[];
extern u8 gStringVar1[];
extern u8 gStringVar4[];

void DisplayYesNoMenuDefaultYes(void);
void DoYesNoFuncWithChoice(
    u8 taskId,
    const struct YesNoFuncTableCompat *funcTable);
void HideCoinsWindow(void);
void FreeAllWindowBuffers(void);
void BeginNormalPaletteFade(
    u32 selectedPalettes,
    s8 delay,
    u8 startY,
    u8 targetY,
    u16 blendColor);
void ScriptContext2_Disable(void);
void Task_ShowMinBetYesNo(u8 taskId);
void Task_FadeToRouletteGame(u8 taskId);
void Task_AcceptMinBet(u8 taskId);
void Task_DeclineMinBet(u8 taskId);
void Task_NotEnoughForMinBet(u8 taskId);
void Task_PrintMinBet(u8 taskId);

void Task_ShowMinBetYesNo(u8 taskId)
{
    DisplayYesNoMenuDefaultYes();
    DoYesNoFuncWithChoice(
        taskId,
        &sYesNoTable_AcceptMinBet);
}

void Task_FadeToRouletteGame(u8 taskId)
{
    if (!ROULETTE_PALETTE_FADE.active)
    {
        SetVBlankCallback(NULL);
        SetMainCallback2(CB2_LoadRoulette);
        DestroyTask(taskId);
    }
}

void Task_AcceptMinBet(u8 taskId)
{
    DrawStdWindowFrame(0, TRUE);
    HideCoinsWindow();
    FreeAllWindowBuffers();
    BeginNormalPaletteFade(
        0xFFFFFFFF,
        0,
        0,
        16,
        0);
    ROULETTE_PALETTE_FADE.delayCounter =
        ROULETTE_PALETTE_FADE.multipurpose2;
    UpdatePaletteFade();
    gTasks[taskId].func = Task_FadeToRouletteGame;
}

void Task_DeclineMinBet(u8 taskId)
{
    DrawStdWindowFrame(0, FALSE);
    HideCoinsWindow();
    ScriptContext2_Disable();
    DestroyTask(taskId);
}

void Task_NotEnoughForMinBet(u8 taskId)
{
    gTasks[taskId].data[0]++;

    if (gMain.newKeys & (A_BUTTON | B_BUTTON_COMPAT))
    {
        gSpecialVar_0x8004 = 1;
        HideCoinsWindow();
        DrawStdWindowFrame(0, TRUE);
        ScriptContext2_Disable();
        DestroyTask(taskId);
    }
}

void Task_PrintMinBet(u8 taskId)
{
    if (gMain.newKeys & (A_BUTTON | B_BUTTON_COMPAT))
    {
        u32 minBet =
            sTableMinBets[
                GET_MIN_BET_ID_COMPAT(gSpecialVar_0x8004)];

        ConvertIntToDecimalStringN(
            gStringVar1,
            minBet,
            STR_CONV_MODE_LEADING_ZEROS_COMPAT,
            1);
        StringExpandPlaceholders(
            gStringVar4,
            Roulette_Text_PlayMinimumWagerIsX);
        ClearStdWindowAndFrame(0, FALSE);
        AddTextPrinterParameterized(
            0,
            1,
            gStringVar4,
            2,
            2,
            0xFF,
            NULL);
        CopyWindowToVram(0, 3);
        gTasks[taskId].func = Task_ShowMinBetYesNo;
    }
}

/* Roulette entry message and script entry point. */
#define ROULETTE_SPECIAL_RATE_ENTRY_COMPAT 0x80
#define STR_CONV_MODE_LEADING_ZEROS_ENTRY_COMPAT 2
#define GET_MIN_BET_ID_ENTRY_COMPAT(var) \
    (((var) & 1) + (((var) >> 7) * 2))

extern const u8 Roulette_Text_SpecialRateTable[];
extern const u8 Roulette_Text_PlayMinimumWagerIsX[];
extern const u8 Roulette_Text_NotEnoughCoins[];
extern u8 gStringVar1[];
extern u8 gStringVar4[];

/*
 * The JP baseline sign-extends task data[13] before PrintCoinsString.
 * Keep the signed parameter declaration so agbcc emits mov #0x22 + ldrsh,
 * rather than the shorter ldrh immediate form.
 */
void PrintCoinsString(s16 coins);
void ScriptContext2_Enable(void);
u8 CreateTask(TaskFunc func, u8 priority);
void ShowCoinsWindow(u16 coins, u8 x, u8 y);
void Task_PrintRouletteEntryMsg(u8 taskId);
void PlayRoulette(void);

void Task_PrintRouletteEntryMsg(u8 taskId)
{
    s32 minBet;

    PrintCoinsString(gTasks[taskId].data[13]);

    minBet =
        sTableMinBets[
            GET_MIN_BET_ID_ENTRY_COMPAT(gSpecialVar_0x8004)];

    ConvertIntToDecimalStringN(
        gStringVar1,
        minBet,
        STR_CONV_MODE_LEADING_ZEROS_ENTRY_COMPAT,
        1);

    if (gTasks[taskId].data[13] >= minBet)
    {
        if ((gSpecialVar_0x8004
                & ROULETTE_SPECIAL_RATE_ENTRY_COMPAT)
         && (gSpecialVar_0x8004 & 1))
        {
            ClearStdWindowAndFrame(0, FALSE);
            AddTextPrinterParameterized(
                0,
                1,
                Roulette_Text_SpecialRateTable,
                2,
                2,
                0xFF,
                NULL);
            CopyWindowToVram(0, 3);
            gTasks[taskId].func = Task_PrintMinBet;
        }
        else
        {
            StringExpandPlaceholders(
                gStringVar4,
                Roulette_Text_PlayMinimumWagerIsX);
            ClearStdWindowAndFrame(0, FALSE);
            AddTextPrinterParameterized(
                0,
                1,
                gStringVar4,
                2,
                2,
                0xFF,
                NULL);
            CopyWindowToVram(0, 3);
            gTasks[taskId].func = Task_ShowMinBetYesNo;
        }
    }
    else
    {
        StringExpandPlaceholders(
            gStringVar4,
            Roulette_Text_NotEnoughCoins);
        ClearStdWindowAndFrame(0, FALSE);
        AddTextPrinterParameterized(
            0,
            1,
            gStringVar4,
            2,
            2,
            0xFF,
            NULL);
        CopyWindowToVram(0, 3);
        gTasks[taskId].func = Task_NotEnoughForMinBet;
        gTasks[taskId].data[13] = 0;
        gTasks[taskId].data[0] = 0;
    }
}

void PlayRoulette(void)
{
    u8 taskId;

    ScriptContext2_Enable();
    ShowCoinsWindow(GetCoins(), 1, 1);
    taskId = CreateTask(Task_PrintRouletteEntryMsg, 0);
    gTasks[taskId].data[13] = GetCoins();
}

/* Roulette sprite resource and wheel-icon helpers. */
#define GFXTAG_BALL_SPRITE_COMPAT 12
#define GFXTAG_SHROOMISH_TAILLOW_SPRITE_COMPAT 13
#define GFXTAG_SHADOW_SPRITE_COMPAT 14
#define DEGREES_PER_SLOT_SPRITE_COMPAT 30

struct SpritePaletteCompat
{
    const u16 *data;
    u16 tag;
};

struct CompressedSpriteSheetCompat
{
    const u32 *data;
    u16 size;
    u16 tag;
};

struct SpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataCompat *oam;
    const union AnimCmdCompat *const *anims;
    const void *images;
    const void *affineAnims;
    SpriteCallbackCompat callback;
};

typedef char CompressedSpriteSheetCompatSizeCheck[
    (sizeof(struct CompressedSpriteSheetCompat) == 8) ? 1 : -1];
typedef char SpriteSheetCompatSizeCheck[
    (sizeof(struct SpriteSheetCompat) == 8) ? 1 : -1];
typedef char SpriteTemplateCompatSizeCheck[
    (sizeof(struct SpriteTemplateCompat) == 24) ? 1 : -1];

extern const struct SpritePaletteCompat sRouletteSpritePalettes[];
extern const struct CompressedSpriteSheetCompat sRouletteSpriteSheetBall;
extern const struct CompressedSpriteSheetCompat sRouletteSpriteSheetShroomishTaillow;
extern const struct CompressedSpriteSheetCompat sRouletteSpriteSheetShadow;
extern const struct CompressedSpriteSheetCompat sRouletteSpriteSheetHeaders;
extern const struct CompressedSpriteSheetCompat sRouletteSpriteSheetGridIcons;
extern const struct CompressedSpriteSheetCompat sRouletteSpriteSheetWheelIcons;
extern const struct SpriteTemplateCompat sRouletteSpriteTemplatesGridIcons[];
extern const struct SpriteTemplateCompat sRouletteSpriteTemplatesPokeHeaders[];
extern const struct SpriteTemplateCompat sRouletteSpriteTemplatesColorHeaders[];
extern const struct SpriteTemplateCompat sRouletteSpriteTemplatesWheelIcons[];
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateBall;
extern u8 gDecompressionBuffer[];
extern struct OamMatrix gOamMatrices[];

void FreeAllSpritePalettes(void);
void LoadSpritePalettes(const struct SpritePaletteCompat *palettes);
void LoadCompressedSpriteSheet(const struct CompressedSpriteSheetCompat *sheet);
void FreeSpriteTilesByTag(u16 tag);
void LZ77UnCompWram(const void *src, void *dest);
void LoadSpriteSheet(const struct SpriteSheetCompat *sheet);
u8 CreateSprite(
    const struct SpriteTemplateCompat *template,
    s16 x,
    s16 y,
    u8 subpriority);
void DestroySprite(struct SpriteCompat *sprite);
void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
void SpriteCB_GridSquare(struct SpriteCompat *sprite);

void LoadOrFreeMiscSpritePalettesAndSheets(u8 free)
{
    if (!free)
    {
        FreeAllSpritePalettes();
        LoadSpritePalettes(sRouletteSpritePalettes);
        LoadCompressedSpriteSheet(&sRouletteSpriteSheetBall);
        LoadCompressedSpriteSheet(&sRouletteSpriteSheetShroomishTaillow);
        LoadCompressedSpriteSheet(&sRouletteSpriteSheetShadow);
    }
    else
    {
        FreeSpriteTilesByTag(GFXTAG_SHADOW_SPRITE_COMPAT);
        FreeSpriteTilesByTag(GFXTAG_SHROOMISH_TAILLOW_SPRITE_COMPAT);
        FreeSpriteTilesByTag(GFXTAG_BALL_SPRITE_COMPAT);
        FreeAllSpritePalettes();
    }
}

u8 CreateWheelIconSprite(
    const struct SpriteTemplateCompat *template,
    u8 r1,
    u16 *angle)
{
    u16 temp;
    u8 spriteId =
        CreateSprite(template, 116, 80, template->oam->y);

    gSprites[spriteId].data[0] = *angle;
    gSprites[spriteId].data[1] = r1;
    gSprites[spriteId].coordOffsetEnabled = TRUE;
    gSprites[spriteId].animPaused = TRUE;
    gSprites[spriteId].affineAnimPaused = TRUE;

    temp = *angle;
    *angle += DEGREES_PER_SLOT_SPRITE_COMPAT;
    if (*angle >= 360)
        *angle = temp - (360 - DEGREES_PER_SLOT_SPRITE_COMPAT);

    return spriteId;
}

/* Roulette bet-grid sprite construction helpers. */
#define NUM_BOARD_COLORS_GRID_COMPAT 3
#define NUM_BOARD_POKES_GRID_COMPAT 4
#define NUM_ROULETTE_SLOTS_GRID_COMPAT 12
#define SPR_GRID_ICONS_GRID_COMPAT 29
#define SPR_POKE_HEADERS_GRID_COMPAT 41
#define SPR_COLOR_HEADERS_GRID_COMPAT 45

void CreateGridSprites(void)
{
    u8 i;
    u8 j;
    u8 spriteId;
    struct SpriteSheetCompat sheet;

    LZ77UnCompWram(
        sRouletteSpriteSheetHeaders.data,
        gDecompressionBuffer);
    sheet.data = gDecompressionBuffer;
    sheet.size = sRouletteSpriteSheetHeaders.size;
    sheet.tag = sRouletteSpriteSheetHeaders.tag;
    LoadSpriteSheet(&sheet);

    LZ77UnCompWram(
        sRouletteSpriteSheetGridIcons.data,
        gDecompressionBuffer);
    sheet.data = gDecompressionBuffer;
    sheet.size = sRouletteSpriteSheetGridIcons.size;
    sheet.tag = sRouletteSpriteSheetGridIcons.tag;
    LoadSpriteSheet(&sheet);

    for (i = 0; i < NUM_BOARD_COLORS_GRID_COMPAT; i++)
    {
        u8 y = i * 24;

        for (j = 0; j < NUM_BOARD_POKES_GRID_COMPAT; j++)
        {
            spriteId =
                sRoulette->spriteIds[
                    (i * NUM_BOARD_POKES_GRID_COMPAT)
                    + SPR_GRID_ICONS_GRID_COMPAT
                    + j]
                = CreateSprite(
                    &sRouletteSpriteTemplatesGridIcons[j],
                    (j * 24) + 148,
                    y + 92,
                    30);

            gSprites[spriteId].animPaused = TRUE;

            y += 24;
            if (y >= 72)
                y = 0;
        }
    }

    for (i = 0; i < NUM_BOARD_POKES_GRID_COMPAT; i++)
    {
        spriteId =
            sRoulette->spriteIds[
                i + SPR_POKE_HEADERS_GRID_COMPAT]
            = CreateSprite(
                &sRouletteSpriteTemplatesPokeHeaders[i],
                (i * 24) + 148,
                70,
                30);

        gSprites[spriteId].animPaused = TRUE;
    }

    for (i = 0; i < NUM_BOARD_COLORS_GRID_COMPAT; i++)
    {
        spriteId =
            sRoulette->spriteIds[
                i + SPR_COLOR_HEADERS_GRID_COMPAT]
            = CreateSprite(
                &sRouletteSpriteTemplatesColorHeaders[i],
                126,
                (i * 24) + 92,
                30);

        gSprites[spriteId].animPaused = TRUE;
    }
}

void DestroyGridSprites(void)
{
    u8 i;

    for (i = 0; i < NUM_ROULETTE_SLOTS_GRID_COMPAT; i++)
    {
        DestroySprite(
            &gSprites[
                sRoulette->spriteIds[
                    i + SPR_GRID_ICONS_GRID_COMPAT]]);
    }
}

/* Roulette grid visibility and wheel-icon callback helpers. */
#define BALLS_PER_ROUND_SPRITE_COMPAT 6
#define NUM_BOARD_COLORS_SPRITE_COMPAT 3
#define NUM_BOARD_POKES_SPRITE_COMPAT 4
#define NUM_ROULETTE_SLOTS_SPRITE_COMPAT 12
#define NUM_GRID_SPRITES_COMPAT 19
#define SPR_WHEEL_ICONS_SPRITE_COMPAT 7
#define SPR_GRID_ICONS_SPRITE_COMPAT 29
#define SPR_WIN_SLOT_CURSOR_SPRITE_COMPAT 48
#define SPR_GRID_BALLS_SPRITE_COMPAT 49

void ShowHideGridIcons(u8 hideAll, u8 hideSquare)
{
    u8 i;

    switch (hideAll)
    {
    case TRUE:
        for (i = 0; i < NUM_GRID_SPRITES_COMPAT; i++)
        {
            gSprites[
                sRoulette->spriteIds[
                    i + SPR_GRID_ICONS_SPRITE_COMPAT]]
                .invisible = TRUE;
        }
        break;

    case FALSE:
        for (i = 0; i < NUM_ROULETTE_SLOTS_SPRITE_COMPAT; i++)
        {
            if (!(sRoulette->hitFlags
                & sRouletteSlots[i].flag))
            {
                gSprites[
                    sRoulette->spriteIds[
                        i + SPR_GRID_ICONS_SPRITE_COMPAT]]
                    .invisible = FALSE;
            }
            else if (sRouletteSlots[i].gridSquare != hideSquare)
            {
                gSprites[
                    sRoulette->spriteIds[
                        i + SPR_GRID_ICONS_SPRITE_COMPAT]]
                    .invisible = TRUE;
            }
            else
            {
                gSprites[
                    sRoulette->spriteIds[
                        i + SPR_GRID_ICONS_SPRITE_COMPAT]]
                    .invisible = FALSE;
            }
        }

        for (; i < NUM_GRID_SPRITES_COMPAT; i++)
        {
            gSprites[
                sRoulette->spriteIds[
                    i + SPR_GRID_ICONS_SPRITE_COMPAT]]
                .invisible = FALSE;
        }
        break;
    }
}

void CreateGridBallSprites(void)
{
    u8 i;

    for (i = 0; i < BALLS_PER_ROUND_SPRITE_COMPAT; i++)
    {
        sRoulette->spriteIds[
            i + SPR_GRID_BALLS_SPRITE_COMPAT]
            = CreateSprite(
                &sRouletteSpriteTemplateBall,
                116,
                20,
                10);

        gSprites[
            sRoulette->spriteIds[
                i + SPR_GRID_BALLS_SPRITE_COMPAT]]
            .invisible = TRUE;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_GRID_BALLS_SPRITE_COMPAT]]
            .data[0] = 1;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_GRID_BALLS_SPRITE_COMPAT]]
            .callback = SpriteCB_GridSquare;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_GRID_BALLS_SPRITE_COMPAT]]
            .oam.priority = 1;

        StartSpriteAnim(
            &gSprites[
                sRoulette->spriteIds[
                    i + SPR_GRID_BALLS_SPRITE_COMPAT]],
            8);
    }
}

void ShowHideGridBalls(u8 hideAll, u8 hideBallId)
{
    u8 i = 0;

    if (hideAll)
    {
        for (; i < BALLS_PER_ROUND_SPRITE_COMPAT; i++)
        {
            gSprites[
                sRoulette->spriteIds[
                    i + SPR_GRID_BALLS_SPRITE_COMPAT]]
                .invisible = TRUE;
        }
    }
    else
    {
        for (; i < BALLS_PER_ROUND_SPRITE_COMPAT; i++)
        {
            if (!sRoulette->hitSquares[i]
             || i == hideBallId)
            {
                gSprites[
                    sRoulette->spriteIds[
                        i + SPR_GRID_BALLS_SPRITE_COMPAT]]
                    .invisible = TRUE;
            }
            else
            {
                gSprites[
                    sRoulette->spriteIds[
                        i + SPR_GRID_BALLS_SPRITE_COMPAT]]
                    .invisible = FALSE;

                gSprites[
                    sRoulette->spriteIds[
                        i + SPR_GRID_BALLS_SPRITE_COMPAT]]
                    .x =
                        (sRouletteGridSelections[
                            sRoulette->hitSquares[i]].x + 1)
                        * 8 + 4;

                gSprites[
                    sRoulette->spriteIds[
                        i + SPR_GRID_BALLS_SPRITE_COMPAT]]
                    .y =
                        (sRouletteGridSelections[
                            sRoulette->hitSquares[i]].y + 1)
                        * 8 + 3;
            }
        }
    }
}

void ShowHideWinSlotCursor(u8 selectionId)
{
    if (selectionId == 0)
    {
        gSprites[
            sRoulette->spriteIds[
                SPR_WIN_SLOT_CURSOR_SPRITE_COMPAT]]
            .invisible = TRUE;
    }
    else
    {
        gSprites[
            sRoulette->spriteIds[
                SPR_WIN_SLOT_CURSOR_SPRITE_COMPAT]]
            .invisible = FALSE;

        gSprites[
            sRoulette->spriteIds[
                SPR_WIN_SLOT_CURSOR_SPRITE_COMPAT]]
            .x =
                (sRouletteGridSelections[selectionId].x + 2) * 8;

        gSprites[
            sRoulette->spriteIds[
                SPR_WIN_SLOT_CURSOR_SPRITE_COMPAT]]
            .y =
                (sRouletteGridSelections[selectionId].y + 2) * 8;
    }
}

void CreateWheelIconSprites(void)
{
    u8 i;
    u8 j;
    u16 angle;
    struct SpriteSheetCompat sheet;

    LZ77UnCompWram(
        sRouletteSpriteSheetWheelIcons.data,
        gDecompressionBuffer);
    sheet.data = gDecompressionBuffer;
    sheet.size = sRouletteSpriteSheetWheelIcons.size;
    sheet.tag = sRouletteSpriteSheetWheelIcons.tag;
    LoadSpriteSheet(&sheet);

    angle = 15;

    for (i = 0; i < NUM_BOARD_COLORS_SPRITE_COMPAT; i++)
    {
        for (j = 0; j < NUM_BOARD_POKES_SPRITE_COMPAT; j++)
        {
            u8 spriteId;

            spriteId =
                sRoulette->spriteIds[
                    (i * NUM_BOARD_POKES_SPRITE_COMPAT)
                    + SPR_WHEEL_ICONS_SPRITE_COMPAT
                    + j]
                = CreateWheelIconSprite(
                    &sRouletteSpriteTemplatesWheelIcons[
                        i * NUM_BOARD_POKES_SPRITE_COMPAT + j],
                    40,
                    &angle);

            gSprites[spriteId].animPaused = TRUE;
            gSprites[spriteId].affineAnimPaused = TRUE;
        }
    }
}

void SpriteCB_WheelIcon(struct SpriteCompat *sprite)
{
    s16 cos;
    s16 sin;
    u32 matrixNum;
    s16 angle = sRoulette->wheelAngle + sprite->data[0];

    if (angle >= 360)
        angle -= 360;

    sin = Sin2(angle);
    cos = Cos2(angle);

    sprite->x2 = sin * sprite->data[1] >> 12;
    sprite->y2 = -cos * sprite->data[1] >> 12;

    matrixNum = sprite->oam.matrixNum;
    sin /= 16;

    gOamMatrices[matrixNum].d = cos /= 16;
    gOamMatrices[matrixNum].a = cos;
    gOamMatrices[matrixNum].b = sin;
    gOamMatrices[matrixNum].c = -sin;
}

/* Roulette interface sprite construction. */
#define NUM_INTERFACE_SHEETS_COMPAT 5
#define MAX_COIN_DIGITS_COMPAT 4
#define BALLS_PER_ROUND_INTERFACE_COMPAT 6
#define SPR_CREDIT_COMPAT 20
#define SPR_CREDIT_DIGITS_COMPAT 21
#define SPR_MULTIPLIER_INTERFACE_COMPAT 25
#define SPR_BALL_COUNTER_INTERFACE_COMPAT 26
#define SPR_WIN_SLOT_CURSOR_INTERFACE_COMPAT 48

extern const struct CompressedSpriteSheetCompat sRouletteSpriteSheetsInterface[];
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateCredit;
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateCreditDigit;
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateMultiplier;
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateBallCounter;
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateCursor;

void Roulette_CreateInterfaceSprites(void)
{
    u8 i;

    for (i = 0; i < NUM_INTERFACE_SHEETS_COMPAT; i++)
    {
        struct SpriteSheetCompat sheet;

        LZ77UnCompWram(
            sRouletteSpriteSheetsInterface[i].data,
            gDecompressionBuffer);
        sheet.data = gDecompressionBuffer;
        sheet.size = sRouletteSpriteSheetsInterface[i].size;
        sheet.tag = sRouletteSpriteSheetsInterface[i].tag;
        LoadSpriteSheet(&sheet);
    }

    sRoulette->spriteIds[SPR_CREDIT_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplateCredit,
            208,
            16,
            4);
    gSprites[
        sRoulette->spriteIds[SPR_CREDIT_COMPAT]]
        .animPaused = TRUE;

    for (i = 0; i < MAX_COIN_DIGITS_COMPAT; i++)
    {
        sRoulette->spriteIds[
            i + SPR_CREDIT_DIGITS_COMPAT]
            = CreateSprite(
                &sRouletteSpriteTemplateCreditDigit,
                i * 8 + 196,
                24,
                0);

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CREDIT_DIGITS_COMPAT]]
            .invisible = TRUE;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CREDIT_DIGITS_COMPAT]]
            .animPaused = TRUE;
    }

    sRoulette->spriteIds[SPR_MULTIPLIER_INTERFACE_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplateMultiplier,
            120,
            68,
            4);
    gSprites[
        sRoulette->spriteIds[
            SPR_MULTIPLIER_INTERFACE_COMPAT]]
        .animPaused = TRUE;

    for (i = 0; i < BALLS_PER_ROUND_INTERFACE_COMPAT / 2; i++)
    {
        sRoulette->spriteIds[
            i + SPR_BALL_COUNTER_INTERFACE_COMPAT]
            = CreateSprite(
                &sRouletteSpriteTemplateBallCounter,
                i * 16 + 192,
                36,
                4);

        gSprites[
            sRoulette->spriteIds[
                i + SPR_BALL_COUNTER_INTERFACE_COMPAT]]
            .invisible = TRUE;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_BALL_COUNTER_INTERFACE_COMPAT]]
            .animPaused = TRUE;
    }

    sRoulette->spriteIds[SPR_WIN_SLOT_CURSOR_INTERFACE_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplateCursor,
            152,
            96,
            9);

    gSprites[
        sRoulette->spriteIds[
            SPR_WIN_SLOT_CURSOR_INTERFACE_COMPAT]]
        .oam.priority = 1;

    gSprites[
        sRoulette->spriteIds[
            SPR_WIN_SLOT_CURSOR_INTERFACE_COMPAT]]
        .animPaused = TRUE;

    gSprites[
        sRoulette->spriteIds[
            SPR_WIN_SLOT_CURSOR_INTERFACE_COMPAT]]
        .invisible = TRUE;
}

/* Roulette credit and multiplier display helpers.
 * SetCreditDigits v1 intentionally repeats gSprites member expressions,
 * matching the original agbcc source shape that produced gSprites_Anims.
 */
#define MAX_COIN_DIGITS_DISPLAY_COMPAT 4
#define NUM_GRID_SELECTIONS_DISPLAY_COMPAT 19
#define NUM_BOARD_COLORS_DISPLAY_COMPAT 3
#define NUM_BOARD_POKES_DISPLAY_COMPAT 4
#define NUM_ROULETTE_SLOTS_DISPLAY_COMPAT 12
#define SPR_CREDIT_DIGITS_DISPLAY_COMPAT 21
#define SPR_MULTIPLIER_DISPLAY_COMPAT 25
#define ROW_ORANGE_DISPLAY_COMPAT 5

extern const u8 sRouletteMultiplierAnimIds[5];

void SetCreditDigits(u16 num)
{
    u8 i;
    u16 divisor = 1000;
    u8 printZero = FALSE;

    for (i = 0; i < MAX_COIN_DIGITS_DISPLAY_COMPAT; i++)
    {
        u8 digit = num / divisor;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CREDIT_DIGITS_DISPLAY_COMPAT]]
            .invisible = TRUE;

        if (digit > 0
         || printZero
         || i == MAX_COIN_DIGITS_DISPLAY_COMPAT - 1)
        {
            gSprites[
                sRoulette->spriteIds[
                    i + SPR_CREDIT_DIGITS_DISPLAY_COMPAT]]
                .invisible = FALSE;

            gSprites[
                sRoulette->spriteIds[
                    i + SPR_CREDIT_DIGITS_DISPLAY_COMPAT]]
                .oam.tileNum =
                    gSprites[
                        sRoulette->spriteIds[
                            i + SPR_CREDIT_DIGITS_DISPLAY_COMPAT]]
                        .sheetTileStart
                    + (*gSprites[
                        sRoulette->spriteIds[
                            i + SPR_CREDIT_DIGITS_DISPLAY_COMPAT]]
                        .anims + digit)->type;

            printZero = TRUE;
        }

        num = num % divisor;
        divisor = divisor / 10;
    }
}

u8 GetMultiplierAnimId(u8 selectionId)
{
    u8 animIds[5];

    memcpy(
        animIds,
        sRouletteMultiplierAnimIds,
        sizeof(animIds));

    if (selectionId > NUM_GRID_SELECTIONS_DISPLAY_COMPAT)
        selectionId = 0;

    switch (sRouletteGridSelections[selectionId].baseMultiplier)
    {
    case NUM_BOARD_COLORS_DISPLAY_COMPAT:
        selectionId =
            selectionId / ROW_ORANGE_DISPLAY_COMPAT - 1;

        if (sRoulette->colorHits[selectionId] > 3)
            return 0;

        return animIds[
            sRoulette->colorHits[selectionId] + 1];

    case NUM_BOARD_POKES_DISPLAY_COMPAT:
        selectionId--;

        if (sRoulette->pokeHits[selectionId] > 2)
            return 0;

        return animIds[
            sRoulette->pokeHits[selectionId] + 2];

    case NUM_ROULETTE_SLOTS_DISPLAY_COMPAT:
        if (sRoulette->hitFlags
            & sRouletteGridSelections[selectionId].flag)
            return 0;

        return animIds[4];

    default:
        return 0;
    }
}

void SetMultiplierSprite(u8 selectionId)
{
    struct SpriteCompat *sprite =
        &gSprites[
            sRoulette->spriteIds[
                SPR_MULTIPLIER_DISPLAY_COMPAT]];

    sprite->animCmdIndex =
        GetMultiplierAnimId(selectionId);

    sprite->oam.tileNum =
        sprite->sheetTileStart
        + (*sprite->anims + sprite->animCmdIndex)->type;
}

/* Roulette ball-counter display helpers.
 * Keep the original repeated gSprites[...] expressions: agbcc uses that
 * source shape to reproduce the JP literal-pool/register allocation.
 */
#define BALLS_PER_ROUND_COUNTER_COMPAT 6
#define SPR_BALL_COUNTER_COUNTER_COMPAT 26
#define SPR_BALL_COUNTER_1_COUNTER_COMPAT 26
#define SPR_BALL_COUNTER_2_COUNTER_COMPAT 27
#define SPR_BALL_COUNTER_3_COUNTER_COMPAT 28

void SetBallCounterNumLeft(u8 numBalls)
{
    u8 i;
    u8 t = 0;

    if (sRoulette->minBet == 1)
        t = 2;

    switch (numBalls)
    {
    case 6:
        for (i = 0; i < BALLS_PER_ROUND_COUNTER_COMPAT / 2; i++)
        {
            gSprites[
                sRoulette->spriteIds[
                    i + SPR_BALL_COUNTER_COUNTER_COMPAT]]
                .invisible = FALSE;

            gSprites[
                sRoulette->spriteIds[
                    i + SPR_BALL_COUNTER_COUNTER_COMPAT]]
                .oam.tileNum =
                    gSprites[
                        sRoulette->spriteIds[
                            i + SPR_BALL_COUNTER_COUNTER_COMPAT]]
                        .sheetTileStart
                    + (*gSprites[
                        sRoulette->spriteIds[
                            i + SPR_BALL_COUNTER_COUNTER_COMPAT]]
                        .anims)->type;
        }
        break;

    case 5:
        gSprites[
            sRoulette->spriteIds[
                SPR_BALL_COUNTER_3_COUNTER_COMPAT]]
            .oam.tileNum =
                gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_3_COUNTER_COMPAT]]
                    .sheetTileStart
                + (*gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_3_COUNTER_COMPAT]]
                    .anims + t + 1)->type;
        break;

    case 4:
        gSprites[
            sRoulette->spriteIds[
                SPR_BALL_COUNTER_3_COUNTER_COMPAT]]
            .oam.tileNum =
                gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_3_COUNTER_COMPAT]]
                    .sheetTileStart
                + (*gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_3_COUNTER_COMPAT]]
                    .anims + t + 2)->type;
        break;

    case 3:
        gSprites[
            sRoulette->spriteIds[
                SPR_BALL_COUNTER_2_COUNTER_COMPAT]]
            .oam.tileNum =
                gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_2_COUNTER_COMPAT]]
                    .sheetTileStart
                + (*gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_2_COUNTER_COMPAT]]
                    .anims + t + 1)->type;
        break;

    case 2:
        gSprites[
            sRoulette->spriteIds[
                SPR_BALL_COUNTER_2_COUNTER_COMPAT]]
            .oam.tileNum =
                gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_2_COUNTER_COMPAT]]
                    .sheetTileStart
                + (*gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_2_COUNTER_COMPAT]]
                    .anims + t + 2)->type;
        break;

    case 1:
        gSprites[
            sRoulette->spriteIds[
                SPR_BALL_COUNTER_1_COUNTER_COMPAT]]
            .oam.tileNum =
                gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_1_COUNTER_COMPAT]]
                    .sheetTileStart
                + (*gSprites[
                    sRoulette->spriteIds[
                        SPR_BALL_COUNTER_1_COUNTER_COMPAT]]
                    .anims + t + 1)->type;
        break;

    case 0:
    default:
        for (i = 0; i < BALLS_PER_ROUND_COUNTER_COMPAT / 2; i++)
        {
            gSprites[
                sRoulette->spriteIds[
                    i + SPR_BALL_COUNTER_COUNTER_COMPAT]]
                .oam.tileNum =
                    gSprites[
                        sRoulette->spriteIds[
                            i + SPR_BALL_COUNTER_COUNTER_COMPAT]]
                        .sheetTileStart
                    + (*gSprites[
                        sRoulette->spriteIds[
                            i + SPR_BALL_COUNTER_COUNTER_COMPAT]]
                        .anims + t + 2)->type;
        }
    }
}

void SpriteCB_GridSquare(struct SpriteCompat *sprite)
{
    sprite->x2 = sRoulette->gridX;
}

/* Roulette wheel center and wheel-ball helpers. */
#define BALLS_PER_ROUND_WHEEL_COMPAT 6
#define MAX_SPRITES_WHEEL_COMPAT 64
#define SPR_WHEEL_BALLS_WHEEL_COMPAT 0

extern const struct CompressedSpriteSheetCompat gRouletteWheelCenterSpriteSheet;
extern const struct SpriteTemplateCompat gRouletteWheelCenterSpriteTemplate;

void CreateWheelCenterSprite(void)
{
    u8 spriteId;
    struct SpriteSheetCompat sheet;

    LZ77UnCompWram(
        gRouletteWheelCenterSpriteSheet.data,
        gDecompressionBuffer);

    sheet.data = gDecompressionBuffer;
    sheet.size = gRouletteWheelCenterSpriteSheet.size;
    sheet.tag = gRouletteWheelCenterSpriteSheet.tag;
    LoadSpriteSheet(&sheet);

    spriteId =
        CreateSprite(
            &gRouletteWheelCenterSpriteTemplate,
            116,
            80,
            81);

    gSprites[spriteId].data[0] = sRoulette->wheelAngle;
    gSprites[spriteId].data[1] = 0;
    gSprites[spriteId].animPaused = TRUE;
    gSprites[spriteId].affineAnimPaused = TRUE;
    gSprites[spriteId].coordOffsetEnabled = TRUE;
}

void SpriteCB_WheelCenter(struct SpriteCompat *sprite)
{
    u32 matrixNum = sprite->oam.matrixNum;
    struct OamMatrix *matrix = &gOamMatrices[0];

    matrix[matrixNum].d = sRoulette->wheelRotation.a;
    matrix[matrixNum].a = sRoulette->wheelRotation.a;
    matrix[matrixNum].b = sRoulette->wheelRotation.b;
    matrix[matrixNum].c = sRoulette->wheelRotation.c;
}

void CreateWheelBallSprites(void)
{
    u8 i;

    for (i = 0; i < BALLS_PER_ROUND_WHEEL_COMPAT; i++)
    {
        sRoulette->spriteIds[i] =
            CreateSprite(
                &sRouletteSpriteTemplateBall,
                116,
                80,
                57 - i);

        if (sRoulette->spriteIds[i] != MAX_SPRITES_WHEEL_COMPAT)
        {
            gSprites[
                sRoulette->spriteIds[i]]
                .invisible = TRUE;

            gSprites[
                sRoulette->spriteIds[i]]
                .coordOffsetEnabled = TRUE;
        }
    }
}

void HideWheelBalls(void)
{
    u8 spriteId =
        sRoulette->spriteIds[
            SPR_WHEEL_BALLS_WHEEL_COMPAT];
    u8 i;

    for (i = 0; i < BALLS_PER_ROUND_WHEEL_COMPAT; i++)
    {
        u8 j;

        gSprites[spriteId].invisible = TRUE;
        gSprites[spriteId].callback =
            &gPriorityABattleAnimSpriteCallbackDummy;
        StartSpriteAnim(&gSprites[spriteId], 0);

        for (j = 0; j < 8; j++)
            gSprites[spriteId].data[j] = 0;

        spriteId++;
    }
}

/* Roulette ball position core.
 *
 * These names mirror the semantic aliases used by the upstream roulette
 * source while preserving the existing 0x44-byte SpriteCompat layout.
 */
#define DEGREES_PER_SLOT_BALL_COMPAT 30
#define SLOT_MIDPOINT_BALL_COMPAT \
    (DEGREES_PER_SLOT_BALL_COMPAT / 2 - 1)

#define sSlotMidpointDist data[2]
#define sBallAngle data[3]
#define sBallDistToCenter data[4]
#define sBallWheelAngle data[6]

struct MusicPlayerInfo;

extern struct MusicPlayerInfo gMPlayInfo_SE1;
extern struct MusicPlayerInfo gMPlayInfo_SE2;
extern s16 gSpriteCoordOffsetY;

bool8 IsSEPlaying(void);
void m4aMPlayPanpotControl(
    struct MusicPlayerInfo *mplayInfo,
    u16 trackBits,
    s8 pan);

s16 UpdateBallRelativeWheelAngle(struct SpriteCompat *sprite)
{
    if (sRoulette->wheelAngle > sprite->sBallAngle)
    {
        sprite->sBallWheelAngle =
            360
            - sRoulette->wheelAngle
            + sprite->sBallAngle;

        if (sprite->sBallWheelAngle >= 360)
            sprite->sBallWheelAngle -= 360;
    }
    else
    {
        sprite->sBallWheelAngle =
            sprite->sBallAngle
            - sRoulette->wheelAngle;
    }

    return sprite->sBallWheelAngle;
}

u8 UpdateSlotBelowBall(struct SpriteCompat *sprite)
{
    sRoulette->hitSlot =
        UpdateBallRelativeWheelAngle(sprite)
        / (f32)DEGREES_PER_SLOT_BALL_COMPAT;

    return sRoulette->hitSlot;
}

s16 GetBallDistanceToSlotMidpoint(struct SpriteCompat *sprite)
{
    s16 angleIntoSlot =
        UpdateBallRelativeWheelAngle(sprite)
        % DEGREES_PER_SLOT_BALL_COMPAT;
    u16 distanceToMidpoint;

    if (angleIntoSlot == SLOT_MIDPOINT_BALL_COMPAT)
    {
        return sprite->sSlotMidpointDist = 0;
    }
    else
    {
        if (angleIntoSlot < SLOT_MIDPOINT_BALL_COMPAT)
        {
            distanceToMidpoint =
                SLOT_MIDPOINT_BALL_COMPAT
                - angleIntoSlot;
        }
        else
        {
            distanceToMidpoint =
                DEGREES_PER_SLOT_BALL_COMPAT
                - 1
                + SLOT_MIDPOINT_BALL_COMPAT
                - angleIntoSlot;
        }

        return sprite->sSlotMidpointDist =
            distanceToMidpoint;
    }
}

void UpdateBallPos(struct SpriteCompat *sprite)
{
    s16 sin;
    s16 cos;

    sRoulette->ballAngleSpeed +=
        sRoulette->ballAngleAccel;
    sRoulette->ballAngle +=
        sRoulette->ballAngleSpeed;

    if (sRoulette->ballAngle >= 360.0f)
        sRoulette->ballAngle -= 360.0f;
    else if (sRoulette->ballAngle < 0.0f)
        sRoulette->ballAngle += 360.0f;

    sprite->sBallAngle =
        sRoulette->ballAngle;

    sRoulette->ballFallSpeed +=
        sRoulette->ballFallAccel;
    sRoulette->ballDistToCenter +=
        sRoulette->ballFallSpeed;

    sprite->sBallDistToCenter =
        sRoulette->ballDistToCenter;

    sin = Sin2(sprite->sBallAngle);
    cos = Cos2(sprite->sBallAngle);

    sprite->x2 =
        sin * sprite->sBallDistToCenter >> 12;
    sprite->y2 =
        -cos * sprite->sBallDistToCenter >> 12;

    if (IsSEPlaying())
    {
        m4aMPlayPanpotControl(
            &gMPlayInfo_SE1,
            0xFFFF,
            (s8)sprite->x2);
        m4aMPlayPanpotControl(
            &gMPlayInfo_SE2,
            0xFFFF,
            (s8)sprite->x2);
    }
}

void SpriteCB_BallLandInSlot(struct SpriteCompat *sprite)
{
    s16 sin;
    s16 cos;

    sprite->sBallAngle =
        sRoulette->wheelAngle
        + sprite->sBallWheelAngle;

    if (sprite->sBallAngle >= 360)
        sprite->sBallAngle -= 360;

    sin = Sin2(sprite->sBallAngle);
    cos = Cos2(sprite->sBallAngle);

    sprite->x2 =
        sin * sprite->sBallDistToCenter >> 12;
    sprite->y2 =
        (-cos * sprite->sBallDistToCenter >> 12)
        + gSpriteCoordOffsetY;
}

#undef sBallWheelAngle
#undef sBallDistToCenter
#undef sBallAngle
#undef sSlotMidpointDist

/* Roulette ball unstick callbacks: Shroomish path. */
#define DEGREES_PER_SLOT_UNSTICK_COMPAT 30
#define BALL_STATE_LANDED_UNSTICK_COMPAT 0xFF
#define SE_BRIDGE_WALK_UNSTICK_COMPAT 0x47

#define sStuckOnWheelLeft data[0]
#define sBallAngle data[3]
#define sBallDistToCenter data[4]
#define sBallWheelAngle data[6]

void m4aSongNumStartOrChange(u16 songNum);

#define LandBallCompat()                                                        \
{                                                                               \
    sRoulette->ballState = BALL_STATE_LANDED_UNSTICK_COMPAT;                    \
    sRoulette->ballRolling = FALSE;                                              \
    StartSpriteAnim(sprite, sprite->animCmdIndex + 3);                           \
    UpdateSlotBelowBall(sprite);                                                 \
    sprite->sBallDistToCenter = 30;                                              \
    UpdateBallRelativeWheelAngle(sprite);                                        \
    sprite->sBallWheelAngle =                                                    \
        (sprite->sBallWheelAngle / DEGREES_PER_SLOT_UNSTICK_COMPAT)              \
        * DEGREES_PER_SLOT_UNSTICK_COMPAT + 15;                                 \
    sprite->callback = SpriteCB_BallLandInSlot;                                  \
    m4aSongNumStartOrChange(SE_BRIDGE_WALK_UNSTICK_COMPAT);                      \
}

void SpriteCB_UnstickBall_ShroomishBallFall(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);
    sprite->data[2]++;

    if (sprite->sBallDistToCenter < -132
     || sprite->sBallDistToCenter > 80)
        sprite->invisible = TRUE;
    else
        sprite->invisible = FALSE;

    if (sprite->data[2] >= DEGREES_PER_SLOT_UNSTICK_COMPAT)
    {
        if (!sprite->sStuckOnWheelLeft)
        {
            if (sRoulette->ballDistToCenter
             <= sRoulette->varA0 - 2.0f)
            {
                LandBallCompat()
                sRoulette->ballFallAccel =
                    sRoulette->ballFallSpeed = 0.0f;
                sRoulette->ballAngleSpeed = -1.0f;
            }
        }
        else
        {
            if (sRoulette->ballDistToCenter
             >= sRoulette->varA0 - 2.0f)
            {
                LandBallCompat()
                sRoulette->ballFallAccel =
                    sRoulette->ballFallSpeed = 0.0f;
                sRoulette->ballAngleSpeed = -1.0f;
            }
        }
    }
}

void SpriteCB_UnstickBall_Shroomish(struct SpriteCompat *sprite)
{
    f32 slotOffset;
    f32 ballFallDist;
    f32 ballFallSpeed;

    UpdateBallPos(sprite);

    switch (sprite->sBallAngle)
    {
    case 0:
        if (sprite->sStuckOnWheelLeft != TRUE)
        {
            slotOffset = sprite->data[7];
            ballFallDist =
                slotOffset
                    * sRouletteTables[sRoulette->tableId].randDistanceHigh
                + (sRouletteTables[sRoulette->tableId].randDistanceLow - 1);
            ballFallSpeed =
                slotOffset
                / sRouletteTables[sRoulette->tableId].shroomishFallSlowdown;
        }
        else
        {
            return;
        }
        break;

    case 180:
        if (sprite->sStuckOnWheelLeft)
        {
            slotOffset = sprite->data[7];
            ballFallDist =
                slotOffset
                    * sRouletteTables[sRoulette->tableId].randDistanceHigh
                + (sRouletteTables[sRoulette->tableId].randDistanceLow - 1);
            ballFallSpeed =
                -(slotOffset
                  / sRouletteTables[sRoulette->tableId].shroomishFallSlowdown);
        }
        else
        {
            return;
        }
        break;

    default:
        return;
    }

    sRoulette->varA0 = sRoulette->ballDistToCenter;
    sRoulette->ballFallSpeed = ballFallSpeed;
    sRoulette->ballFallAccel =
        -((ballFallSpeed * 2.0f) / ballFallDist
          + (2.0f / (ballFallDist * ballFallDist)));
    sRoulette->ballAngleSpeed = 0.0f;

    sprite->animPaused = FALSE;
    sprite->animNum = 0;
    sprite->animBeginning = TRUE;
    sprite->animEnded = FALSE;
    sprite->callback = SpriteCB_UnstickBall_ShroomishBallFall;
    sprite->data[2] = 0;
}

/* Roulette ball unstick callbacks: Taillow dispatch path. */
#define SPR_CLEAR_MON_UNSTICK_COMPAT 55
#define SE_BALL_THROW_UNSTICK_COMPAT 0x3D

void CreateShroomishSprite(struct SpriteCompat *sprite);
void CreateTaillowSprite(struct SpriteCompat *sprite);

void SpriteCB_UnstickBall_TaillowDrop(struct SpriteCompat *sprite)
{
    sprite->y2 =
        (s16)(sprite->data[2] * 0.05f * sprite->data[2]) - 45;
    sprite->data[2]++;

    if (sprite->data[2] >= DEGREES_PER_SLOT_UNSTICK_COMPAT
     && sprite->y2 >= 0)
    {
        LandBallCompat()
        sRoulette->ballUnstuck = TRUE;
    }
}

void SpriteCB_UnstickBall_TaillowPickUp(struct SpriteCompat *sprite)
{
    if (sprite->data[2]++ < 45)
    {
        sprite->y2--;

        if (sprite->data[2] == 45)
        {
            if (gSprites[
                    sRoulette->spriteIds[
                        SPR_CLEAR_MON_UNSTICK_COMPAT]]
                    .animCmdIndex == 1)
                sprite->y2++;
        }
    }
    else
    {
        if (sprite->data[2] < sprite->data[7])
        {
            if (gSprites[
                    sRoulette->spriteIds[
                        SPR_CLEAR_MON_UNSTICK_COMPAT]]
                    .animDelayCounter == 0)
            {
                if (gSprites[
                        sRoulette->spriteIds[
                            SPR_CLEAR_MON_UNSTICK_COMPAT]]
                        .animCmdIndex == 1)
                    sprite->y2++;
                else
                    sprite->y2--;
            }
        }
        else
        {
            sprite->animPaused = FALSE;
            sprite->animNum = 1;
            sprite->animBeginning = TRUE;
            sprite->animEnded = FALSE;
            sprite->data[2] = 0;
            sprite->callback = SpriteCB_UnstickBall_TaillowDrop;
            m4aSongNumStart(SE_BALL_THROW_UNSTICK_COMPAT);
        }
    }
}

void SpriteCB_UnstickBall_Taillow(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);

    switch (sprite->sBallAngle)
    {
    case 90:
        if (sprite->sStuckOnWheelLeft != TRUE)
        {
            sprite->callback =
                &SpriteCB_UnstickBall_TaillowPickUp;
            sprite->data[2] = 0;
        }
        break;

    case 270:
        if (sprite->sStuckOnWheelLeft)
        {
            sprite->callback =
                &SpriteCB_UnstickBall_TaillowPickUp;
            sprite->data[2] = 0;
        }
        break;
    }
}

void SpriteCB_UnstickBall(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);

    switch (sRoulette->useTaillow)
    {
    default:
    case FALSE:
        CreateShroomishSprite(sprite);
        sprite->callback =
            SpriteCB_UnstickBall_Shroomish;
        break;

    case TRUE:
        CreateTaillowSprite(sprite);
        sprite->callback =
            SpriteCB_UnstickBall_Taillow;
        break;
    }
}

#undef LandBallCompat
#undef sBallWheelAngle
#undef sBallDistToCenter
#undef sBallAngle
#undef sStuckOnWheelLeft

/* Roulette roll callback: try the adjacent slot after a blocked landing. */
#define sStillStuck data[0]
#define sBallWheelAngle data[6]
#define sBallDistToCenter data[4]

void SetBallStuck(struct SpriteCompat *sprite);

#define LandBallCompat()                                                        \
{                                                                               \
    sRoulette->ballState = 0xFF;                                                \
    sRoulette->ballRolling = FALSE;                                             \
    StartSpriteAnim(sprite, sprite->animCmdIndex + 3);                           \
    UpdateSlotBelowBall(sprite);                                                 \
    sprite->sBallDistToCenter = 30;                                              \
    UpdateBallRelativeWheelAngle(sprite);                                        \
    sprite->sBallWheelAngle =                                                    \
        (sprite->sBallWheelAngle / 30) * 30 + 15;                               \
    sprite->callback = SpriteCB_BallLandInSlot;                                  \
    m4aSongNumStartOrChange(0x47);                                               \
}

void SpriteCB_RollBall_TryLandAdjacent(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);

    if (sprite->data[2]-- == 16)
        sRoulette->ballFallSpeed *= -1.0f;

    if (sprite->data[2] == 0)
    {
        if (!sprite->sStillStuck)
        {
            LandBallCompat()
        }
        else
        {
            sprite->animPaused = TRUE;
            m4aSongNumStart(0x38);
            SetBallStuck(sprite);
        }
    }
}

#undef LandBallCompat
#undef sBallDistToCenter
#undef sBallWheelAngle
#undef sStillStuck

/* Roulette ball roll: choose a landing slot or retry an adjacent slot. */
#define NUM_ROULETTE_SLOTS_ROLL_COMPAT 12
#define sStillStuck data[0]
#define sState data[1]
#define sBallDistToCenter data[4]
#define sBallWheelAngle data[6]

#define LandBallRollCompat()                                                    \
{                                                                               \
    sRoulette->ballState = 0xFF;                                                \
    sRoulette->ballRolling = FALSE;                                             \
    StartSpriteAnim(sprite, sprite->animCmdIndex + 3);                           \
    UpdateSlotBelowBall(sprite);                                                 \
    sprite->sBallDistToCenter = 30;                                              \
    UpdateBallRelativeWheelAngle(sprite);                                        \
    sprite->sBallWheelAngle =                                                    \
        (sprite->sBallWheelAngle / 30) * 30 + 15;                               \
    sprite->callback = SpriteCB_BallLandInSlot;                                  \
    m4aSongNumStartOrChange(0x47);                                               \
}

void SpriteCB_RollBall_TryLand(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);
    sprite->data[2] = 0;
    UpdateSlotBelowBall(sprite);

    if (!(sRouletteSlots[sRoulette->hitSlot].flag
        & sRoulette->hitFlags))
    {
        LandBallRollCompat()
    }
    else
    {
        u8 slotId;
        u32 fallRight;

        m4aSongNumStart(0x38);
        fallRight = Random() & 1;

        if (fallRight)
        {
            sRoulette->ballAngleSpeed = 0.0f;
            sRoulette->stuckHitSlot = slotId =
                (sRoulette->hitSlot + 1)
                % NUM_ROULETTE_SLOTS_ROLL_COMPAT;
        }
        else
        {
            f32 temp;

            sRoulette->ballAngleSpeed =
                (temp = sRouletteTables[sRoulette->tableId].var1C)
                * 2.0f;
            slotId =
                (sRoulette->hitSlot
                 + NUM_ROULETTE_SLOTS_ROLL_COMPAT - 1)
                % NUM_ROULETTE_SLOTS_ROLL_COMPAT;
            sRoulette->stuckHitSlot = sRoulette->hitSlot;
        }

        if (sRouletteSlots[slotId].flag & sRoulette->hitFlags)
        {
            sprite->sStillStuck = TRUE;
            sprite->data[2] =
                sRouletteTables[sRoulette->tableId].randDistanceLow;
        }
        else
        {
            sprite->sStillStuck = FALSE;

            if (sRoulette->tableId)
            {
                sprite->data[2] =
                    sRouletteTables[
                        sRoulette->tableId].randDistanceHigh;
            }
            else
            {
                sprite->data[2] =
                    sRouletteTables[
                        sRoulette->tableId].randDistanceLow;

                if (fallRight)
                    sRoulette->ballAngleSpeed = 0.5f;
                else
                    sRoulette->ballAngleSpeed = -1.5f;
            }
        }

        sRoulette->ballFallSpeed = 0.085f;
        sprite->callback = SpriteCB_RollBall_TryLandAdjacent;
        sprite->sState = 5;
    }
}

#undef LandBallRollCompat
#undef sBallWheelAngle
#undef sBallDistToCenter
#undef sState
#undef sStillStuck
#undef NUM_ROULETTE_SLOTS_ROLL_COMPAT

/* Roulette ball roll: decelerate through fast, medium, and slow phases. */
#define sState data[1]

void SpriteCB_RollBall_Slow(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);

    if (sRoulette->ballAngleSpeed > 0.5f)
        return;

    UpdateSlotBelowBall(sprite);

    if (GetBallDistanceToSlotMidpoint(sprite) == 0)
    {
        sRoulette->ballAngleAccel = 0.0f;
        sRoulette->ballAngleSpeed -=
            (f32)(sRouletteTables[sRoulette->tableId].wheelSpeed)
            / (sRouletteTables[sRoulette->tableId].wheelDelay + 1);
        sprite->sState = 4;
        sprite->callback = SpriteCB_RollBall_TryLand;
    }
    else
    {
        if (sRoulette->ballAngleAccel != 0.0f)
        {
            if (sRoulette->ballAngleSpeed < 0.0f)
            {
                sRoulette->ballAngleAccel = 0.0f;
                sRoulette->ballAngleSpeed = 0.0f;
                sRoulette->ballFallSpeed /= 1.2;
            }
        }
    }
}

void SpriteCB_RollBall_Medium(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);

    if (sRoulette->ballDistToCenter > 40.0f)
        return;

    sRoulette->ballFallSpeed =
        -(4.0f / (f32)(sRoulette->ballTravelDistSlow));
    sRoulette->ballAngleAccel =
        -(sRoulette->ballAngleSpeed
          / (f32)(sRoulette->ballTravelDistSlow));
    sprite->animNum = 2;
    sprite->animBeginning = TRUE;
    sprite->animEnded = FALSE;
    sprite->sState = 3;
    sprite->callback = SpriteCB_RollBall_Slow;
}

void SpriteCB_RollBall_Fast(struct SpriteCompat *sprite)
{
    UpdateBallPos(sprite);

    if (sRoulette->ballDistToCenter > 60.0f)
        return;

    m4aSongNumStartOrChange(0x5D);
    sRoulette->ballFallSpeed =
        -(20.0f / (f32)(sRoulette->ballTravelDistMed));
    sRoulette->ballAngleAccel =
        ((1.0f - sRoulette->ballAngleSpeed)
         / (f32)(sRoulette->ballTravelDistMed));
    sprite->animNum = 1;
    sprite->animBeginning = TRUE;
    sprite->animEnded = FALSE;
    sprite->sState = 2;
    sprite->callback = SpriteCB_RollBall_Medium;
}

void SpriteCB_RollBall_Start(struct SpriteCompat *sprite)
{
    sprite->sState = 1;
    sprite->data[2] = 0;
    UpdateBallPos(sprite);
    sprite->invisible = FALSE;
    sprite->callback = SpriteCB_RollBall_Fast;
}

#undef sState

/* Roulette clear-mon sprite creation helpers. */
#define SPR_CLEAR_MON_COMPAT 55
#define SPR_CLEAR_MON_SHADOW_1_COMPAT 56
#define SPR_CLEAR_MON_SHADOW_2_COMPAT 57

#define sStuckOnWheelLeft data[0]
#define sMonSpriteId data[4]
#define sBallShadowSpriteId data[5]
#define sMonShadowSpriteId data[6]

extern const struct SpriteTemplateCompat sRouletteSpriteTemplateShroomish;
extern const struct SpriteTemplateCompat sRouletteSpriteTemplatesShroomishShadow[2];
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateTaillow;
extern const struct SpriteTemplateCompat sRouletteSpriteTemplateTaillowShadow;
extern const s16 sRouletteShroomishShadowCoords[2][2];
extern const s16 sRouletteTaillowApproachCoords[2][2];

void CreateShroomishSprite(struct SpriteCompat *ball)
{
    u16 t;
    u8 i;
    s16 coords[2][2];
    struct Roulette *roulette;

    memcpy(
        coords,
        sRouletteShroomishShadowCoords,
        sizeof(coords));

    t = ball->data[7] - 2;
    /* Unnecessary logically; required by agbcc for the JP literal-load order. */
    roulette = sRoulette;

    sRoulette->spriteIds[SPR_CLEAR_MON_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplateShroomish,
            36,
            -12,
            50);

    sRoulette->spriteIds[SPR_CLEAR_MON_SHADOW_1_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplatesShroomishShadow[0],
            coords[ball->sStuckOnWheelLeft][0],
            coords[ball->sStuckOnWheelLeft][1],
            59);

    sRoulette->spriteIds[SPR_CLEAR_MON_SHADOW_2_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplatesShroomishShadow[1],
            36,
            140,
            51);

    gSprites[
        sRoulette->spriteIds[
            SPR_CLEAR_MON_SHADOW_2_COMPAT]].oam.objMode = 1;

    for (i = 0; i < 3; i++)
    {
        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].coordOffsetEnabled = FALSE;
        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].invisible = TRUE;
        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].animPaused = TRUE;
        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].affineAnimPaused = TRUE;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].sMonSpriteId =
            sRoulette->spriteIds[SPR_CLEAR_MON_COMPAT];

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].sBallShadowSpriteId =
            sRoulette->spriteIds[SPR_CLEAR_MON_SHADOW_1_COMPAT];

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].sMonShadowSpriteId =
            sRoulette->spriteIds[SPR_CLEAR_MON_SHADOW_2_COMPAT];

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].data[2] = t;

        gSprites[
            sRoulette->spriteIds[
                i + SPR_CLEAR_MON_COMPAT]].data[3] =
            (ball->data[7]
             * sRouletteTables[sRoulette->tableId].randDistanceHigh)
            + (sRouletteTables[sRoulette->tableId].randDistanceLow
               + 0xFFFF);
    }

    gSprites[
        sRoulette->spriteIds[
            SPR_CLEAR_MON_SHADOW_1_COMPAT]].coordOffsetEnabled = TRUE;

    sRoulette->ball = ball;
}

void CreateTaillowSprite(struct SpriteCompat *ball)
{
    u8 i = 0;
    s16 t;
    s16 coords[2][2];

    memcpy(
        coords,
        sRouletteTaillowApproachCoords,
        sizeof(coords));

    t = ball->data[7] - 2;

    sRoulette->spriteIds[SPR_CLEAR_MON_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplateTaillow,
            coords[ball->sStuckOnWheelLeft][0],
            coords[ball->sStuckOnWheelLeft][1],
            50);

    StartSpriteAnim(
        &gSprites[
            sRoulette->spriteIds[SPR_CLEAR_MON_COMPAT]],
        ball->sStuckOnWheelLeft);

    sRoulette->spriteIds[SPR_CLEAR_MON_SHADOW_1_COMPAT] =
        CreateSprite(
            &sRouletteSpriteTemplateTaillowShadow,
            coords[ball->sStuckOnWheelLeft][0],
            coords[ball->sStuckOnWheelLeft][1],
            51);

    gSprites[
        sRoulette->spriteIds[
            SPR_CLEAR_MON_SHADOW_1_COMPAT]].affineAnimPaused = TRUE;
    gSprites[
        sRoulette->spriteIds[
            SPR_CLEAR_MON_SHADOW_1_COMPAT]].animPaused = TRUE;

    ball->data[7] =
        (t * sRouletteTables[sRoulette->tableId].randDistanceHigh)
        + (sRouletteTables[sRoulette->tableId].taillowBaseDropDelay + 45);

    for (; i < 2; i++)
    {
        gSprites[
            sRoulette->spriteIds[
                SPR_CLEAR_MON_COMPAT + i]].sMonSpriteId =
            sRoulette->spriteIds[SPR_CLEAR_MON_COMPAT];

        gSprites[
            sRoulette->spriteIds[
                SPR_CLEAR_MON_COMPAT + i]].sBallShadowSpriteId =
            sRoulette->spriteIds[SPR_CLEAR_MON_SHADOW_1_COMPAT];

        gSprites[
            sRoulette->spriteIds[
                SPR_CLEAR_MON_COMPAT + i]].sMonShadowSpriteId =
            sRoulette->spriteIds[SPR_CLEAR_MON_SHADOW_1_COMPAT];

        gSprites[
            sRoulette->spriteIds[
                SPR_CLEAR_MON_COMPAT + i]].data[2] = t;

        gSprites[
            sRoulette->spriteIds[
                SPR_CLEAR_MON_COMPAT + i]].data[3] =
            ball->data[7] - 45;
    }

    sRoulette->ball = ball;
}

#undef sMonShadowSpriteId
#undef sBallShadowSpriteId
#undef sMonSpriteId
#undef sStuckOnWheelLeft
#undef SPR_CLEAR_MON_SHADOW_2_COMPAT
#undef SPR_CLEAR_MON_SHADOW_1_COMPAT
#undef SPR_CLEAR_MON_COMPAT

/* Roulette stuck-ball relocation selection. */
#define NUM_ROULETTE_SLOTS_STUCK_COMPAT 12
#define sStuckOnWheelLeft data[0]
#define sBallAngle data[3]

void PlayCry1(u16 species, s8 pan);

void SetBallStuck(struct SpriteCompat *sprite)
{
    u8 slotId;
    u16 angle;
    u8 numCandidates = 0;
    u8 maxSlotToCheck = 5;
    u8 betSlotId = 0;
    u8 i = 0;
    u8 slotsToSkip;
    u8 slotCandidates[NUM_ROULETTE_SLOTS_STUCK_COMPAT - 2] = {};
    u16 rand = Random();

    sRoulette->ballState = 1;
    sRoulette->ballStuck = TRUE;
    sRoulette->ballUnstuck = FALSE;
    sRoulette->hitSlot = 0xFF;
    sRoulette->ballAngle = sprite->sBallAngle;
    sRoulette->ballFallSpeed = 0.0f;
    sRoulette->ballAngleSpeed =
        sRouletteTables[sRoulette->tableId].var1C;

    angle =
        (sRoulette->tableId * 30 + 33)
        + (1 - sRoulette->useTaillow) * 15;

    for (i = 0; i < 4; i++)
    {
        if (angle < sprite->sBallAngle
         && sprite->sBallAngle <= angle + 90)
        {
            sprite->sStuckOnWheelLeft = i / 2;
            sRoulette->useTaillow = i % 2;
            break;
        }

        if (i == 3)
        {
            sprite->sStuckOnWheelLeft = TRUE;
            sRoulette->useTaillow = TRUE;
            break;
        }

        angle += 90;
    }

    if (sRoulette->useTaillow)
    {
        if (sprite->sStuckOnWheelLeft)
            PlayCry1(SPECIES_TAILLOW, -63);
        else
            PlayCry1(SPECIES_TAILLOW, 63);
    }
    else
    {
        PlayCry1(SPECIES_SHROOMISH, -63);
    }

    slotsToSkip = 2;
    slotId =
        (sRoulette->stuckHitSlot + 2)
        % NUM_ROULETTE_SLOTS_STUCK_COMPAT;

    if (sRoulette->useTaillow == TRUE
     && sRoulette->tableId == 1)
        maxSlotToCheck += 6;
    else
        maxSlotToCheck += slotsToSkip;

    for (i = slotsToSkip; i < maxSlotToCheck; i++)
    {
        if (!(sRoulette->hitFlags & sRouletteSlots[slotId].flag))
        {
            slotCandidates[numCandidates++] = i;

            if (betSlotId == 0
             && (sRouletteSlots[slotId].flag
              & sRouletteGridSelections[
                    sRoulette->betSelection[
                        sRoulette->curBallNum]].inSelectionFlags))
                betSlotId = i;
        }

        slotId =
            (slotId + 1)
            % NUM_ROULETTE_SLOTS_STUCK_COMPAT;
    }

    if ((sRoulette->useTaillow + 1)
      & sRoulette->partySpeciesFlags)
    {
        if (betSlotId && (rand % 256) < 192)
            sprite->data[7] = betSlotId;
        else
            sprite->data[7] =
                slotCandidates[rand % numCandidates];
    }
    else
    {
        sprite->data[7] =
            slotCandidates[rand % numCandidates];
    }

    sprite->callback = SpriteCB_UnstickBall;
}

#undef sBallAngle
#undef sStuckOnWheelLeft
#undef NUM_ROULETTE_SLOTS_STUCK_COMPAT

/* Roulette Shroomish clear-ball callbacks. */
#define SPR_CLEAR_MON_SHROOMISH_COMPAT 55

#define sMonSpriteId data[4]
#define sBallShadowSpriteId data[5]
#define sMonShadowSpriteId data[6]

extern const u16 sShroomishShadowAlphas[];
extern const u16 sShroomishScreenShakeOffsets[3][4];

void SpriteCB_ShroomishExit(struct SpriteCompat *sprite)
{
    if (sprite->data[1]++ >= sprite->data[3])
    {
        sprite->x -= 2;

        if (sprite->x < -16)
        {
            if (!sRoulette->ballUnstuck)
                sRoulette->ballUnstuck = TRUE;

            DestroySprite(sprite);
            sRoulette->shroomishShadowTimer = 0;
            sRoulette->shroomishShadowAlpha =
                sShroomishShadowAlphas[0];
        }
    }
}

void SpriteCB_ShroomishShakeScreen(struct SpriteCompat *sprite)
{
    int screenShakeIdx;
    u16 screenShakeOffsets[3][4];

    memcpy(
        screenShakeOffsets,
        sShroomishScreenShakeOffsets,
        sizeof(screenShakeOffsets));

    if (sprite->data[1]++ < sprite->data[3])
    {
        if (sprite->data[1] & 1)
        {
            gSpriteCoordOffsetY =
                screenShakeOffsets[sprite->data[2] / 2]
                                  [sprite->data[7]];

            screenShakeIdx = sprite->data[7] + 1;
            sprite->data[7] =
                screenShakeIdx
                - ((screenShakeIdx / 4) * 4);
        }

        sprite->invisible ^= 1;
    }
    else
    {
        gSpriteCoordOffsetY = 0;
        gSprites[
            sRoulette->spriteIds[
                SPR_CLEAR_MON_SHROOMISH_COMPAT]].animPaused = FALSE;
        DestroySprite(sprite);
    }
}

void SpriteCB_ShroomishFall(struct SpriteCompat *sprite)
{
    f32 timer;

    sprite->data[1]++;
    timer = sprite->data[1];
    sprite->y2 = timer * 0.039f * timer;

    sRoulette->shroomishShadowAlpha =
        sShroomishShadowAlphas[
            (sRoulette->shroomishShadowTimer - 1) / 2];

    if (sRoulette->shroomishShadowTimer <= 18)
        sRoulette->shroomishShadowTimer++;

    if (sprite->data[1] > 60)
    {
        sprite->data[1] = 0;
        sprite->callback = SpriteCB_ShroomishExit;

        gSprites[
            sprite->sMonShadowSpriteId].callback =
            SpriteCB_ShroomishExit;
        gSprites[
            sprite->sMonShadowSpriteId].data[1] = -2;

        gSprites[
            sprite->sBallShadowSpriteId].invisible = FALSE;
        gSprites[
            sprite->sBallShadowSpriteId].callback =
            SpriteCB_ShroomishShakeScreen;

        m4aSongNumStart(0xD6);
    }
}

#undef sMonShadowSpriteId
#undef sBallShadowSpriteId
#undef sMonSpriteId
#undef SPR_CLEAR_MON_SHROOMISH_COMPAT

/* Roulette Shroomish approach/drop controller. */
#define sStuckOnWheelLeft data[0]
#define sBallAngle data[3]
#define sMonSpriteId data[4]

void gPriorityABattleAnimSpriteCallbackDummy(
    struct SpriteCompat *sprite);

void SpriteCB_Shroomish(struct SpriteCompat *sprite)
{
    if (sprite->data[7] == 0)
    {
        if (sRoulette->ball->sStuckOnWheelLeft == FALSE)
        {
            if (sRoulette->ball->sBallAngle
             != sRouletteTables[
                    sRoulette->tableId].shroomishStartAngle)
                return;
        }
        else
        {
            if (sRoulette->ball->sBallAngle
             != sRouletteTables[
                    sRoulette->tableId].shroomishStartAngle + 180)
                return;
        }

        sprite->invisible = FALSE;
        sprite->data[7]++;
        m4aSongNumStart(0x2B);
        sRoulette->shroomishShadowTimer = 1;
        sRoulette->shroomishShadowAlpha =
            sShroomishShadowAlphas[0];
    }
    else
    {
        sRoulette->shroomishShadowAlpha =
            sShroomishShadowAlphas[
                (sRoulette->shroomishShadowTimer - 1) / 2];

        if (sRoulette->shroomishShadowTimer <= 18)
            sRoulette->shroomishShadowTimer++;

        if (sRoulette->ball->sStuckOnWheelLeft == FALSE)
        {
            if (sRoulette->ball->sBallAngle
             != sRouletteTables[
                    sRoulette->tableId].shroomishDropAngle)
                return;
        }
        else
        {
            if (sRoulette->ball->sBallAngle
             != sRouletteTables[
                    sRoulette->tableId].shroomishDropAngle + 180)
                return;
        }

        gSprites[
            sprite->sMonSpriteId].callback =
            SpriteCB_ShroomishFall;
        gSprites[
            sprite->sMonSpriteId].invisible = FALSE;
        sprite->callback =
            gPriorityABattleAnimSpriteCallbackDummy;
        sprite->data[7] = 0;
    }
}

#undef sMonSpriteId
#undef sBallAngle
#undef sStuckOnWheelLeft

/* Roulette Taillow clear-ball callbacks. */
#define SPR_CLEAR_MON_SHADOW_1_TAILLOW_COMPAT 56
#define SE_TAILLOW_WING_FLAP_COMPAT 0x5E
#define SE_FALL_TAILLOW_COMPAT 0x2B

#define sMonShadowSpriteId data[6]

extern const s8 sTaillowHorizontalDirections[2];
extern const s8 sRouletteTaillowFlyInYMoveOffsets[8][2];

void m4aSongNumStop(u16 songNum);
void FreeOamMatrix(u8 matrixNum);

void SpriteCB_TaillowShadow_Flash(struct SpriteCompat *sprite)
{
    sprite->invisible ^= 1;
}

void SpriteCB_Taillow_FlyAway(struct SpriteCompat *sprite)
{
    if (sprite->y > -16)
    {
        sprite->y--;
    }
    else
    {
        sprite->callback =
            gPriorityABattleAnimSpriteCallbackDummy;
        sprite->invisible = TRUE;
        sprite->animPaused = TRUE;
        m4aSongNumStop(SE_TAILLOW_WING_FLAP_COMPAT);
        DestroySprite(sprite);
        FreeOamMatrix(
            gSprites[
                sRoulette->spriteIds[
                    SPR_CLEAR_MON_SHADOW_1_TAILLOW_COMPAT]]
                .oam.matrixNum);
        DestroySprite(
            &gSprites[
                sRoulette->spriteIds[
                    SPR_CLEAR_MON_SHADOW_1_TAILLOW_COMPAT]]);
    }
}

void SpriteCB_Taillow_PickUpBall(struct SpriteCompat *sprite)
{
    if (sprite->data[1] >= 0)
    {
        sprite->data[1]--;
        sprite->y--;

        if (sprite->data[1] == 0
         && sprite->animCmdIndex == 1)
            sprite->y2++;
    }
    else
    {
        if (sprite->data[3] >= 0)
        {
            sprite->data[3]--;

            if (sprite->animDelayCounter == 0)
            {
                if (sprite->animCmdIndex == 1)
                    sprite->y2++;
                else
                    sprite->y2--;
            }
        }
        else
        {
            m4aSongNumStart(SE_FALL_TAILLOW_COMPAT);
            StartSpriteAnim(
                sprite,
                sRoulette->ball->data[0] + 4);
            sprite->callback = SpriteCB_Taillow_FlyAway;
            gSprites[
                sprite->sMonShadowSpriteId]
                .affineAnimPaused = FALSE;
        }
    }
}

void SpriteCB_Taillow_FlyIn(struct SpriteCompat *sprite)
{
    s8 xMoveOffsets[2];
    s8 yMoveOffsets[8][2];

    memcpy(
        xMoveOffsets,
        sTaillowHorizontalDirections,
        sizeof(xMoveOffsets));
    memcpy(
        yMoveOffsets,
        sRouletteTaillowFlyInYMoveOffsets,
        sizeof(yMoveOffsets));

    if (sprite->data[1]-- > 7)
    {
        sprite->x +=
            xMoveOffsets[sRoulette->ball->data[0]] * 2;

        if (IsSEPlaying())
        {
            s8 pan = -((116 - sprite->x) / 2);

            m4aMPlayPanpotControl(
                &gMPlayInfo_SE1,
                0xFFFF,
                pan);
            m4aMPlayPanpotControl(
                &gMPlayInfo_SE2,
                0xFFFF,
                pan);
        }
    }
    else
    {
        if (sprite->data[1] >= 0)
        {
            sprite->x +=
                xMoveOffsets[sRoulette->ball->data[0]]
                * yMoveOffsets[7 - sprite->data[1]][0];
            sprite->y +=
                yMoveOffsets[7 - sprite->data[1]][1];
        }
        else
        {
            m4aSongNumStartOrChange(
                SE_TAILLOW_WING_FLAP_COMPAT);

            if (sRoulette->ball->data[0] == 0)
                PlayCry1(SPECIES_TAILLOW, 63);
            else
                PlayCry1(SPECIES_TAILLOW, -63);

            StartSpriteAnim(
                sprite,
                sRoulette->ball->data[0] + 2);
            sprite->data[1] = 45;
            sprite->callback =
                SpriteCB_Taillow_PickUpBall;
        }
    }
}

void SpriteCB_TaillowShadow_FlyIn(struct SpriteCompat *sprite)
{
    s8 moveDir[2];

    memcpy(
        moveDir,
        sTaillowHorizontalDirections,
        sizeof(moveDir));

    if (sprite->data[1]-- >= 0)
    {
        sprite->x +=
            moveDir[sRoulette->ball->data[0]] * 2;
        gSprites[
            sprite->sMonShadowSpriteId].invisible ^= 1;
    }
    else
    {
        sprite->callback =
            SpriteCB_TaillowShadow_Flash;
    }
}

#undef sMonShadowSpriteId
#undef SE_FALL_TAILLOW_COMPAT
#undef SE_TAILLOW_WING_FLAP_COMPAT
#undef SPR_CLEAR_MON_SHADOW_1_TAILLOW_COMPAT

/* Roulette Taillow approach controller. */
#define sStuckOnWheelLeft data[0]
#define sBallAngle data[3]
#define sMonSpriteId data[4]
#define sMonShadowSpriteId data[6]

void SpriteCB_Taillow(struct SpriteCompat *sprite)
{
    if (sRoulette->ball->sStuckOnWheelLeft == FALSE)
    {
        if (sRoulette->ball->sBallAngle
         == sRouletteTables[
                sRoulette->tableId].taillowRightStartAngle + 90)
        {
            gSprites[
                sprite->sMonShadowSpriteId].data[1] = 52;
            gSprites[
                sprite->sMonSpriteId].data[1] = 52;
        }
        else
        {
            return;
        }
    }
    else
    {
        if (sRoulette->ball->sBallAngle
         == sRouletteTables[
                sRoulette->tableId].taillowLeftStartAngle + 270)
        {
            gSprites[
                sprite->sMonShadowSpriteId].data[1] = 46;
            gSprites[
                sprite->sMonSpriteId].data[1] = 46;
        }
        else
        {
            return;
        }
    }

    gSprites[
        sprite->sMonShadowSpriteId].callback =
        SpriteCB_TaillowShadow_FlyIn;
    gSprites[
        sprite->sMonSpriteId].callback =
        SpriteCB_Taillow_FlyIn;
    m4aSongNumStart(0x2B);
}

#undef sMonShadowSpriteId
#undef sMonSpriteId
#undef sBallAngle
#undef sStuckOnWheelLeft
