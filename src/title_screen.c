typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0

#define DISPLAY_WIDTH 240
#define VERSION_BANNER_Y_GOAL 48
#define NUM_PRESS_START_FRAMES 5
#define NUM_COPYRIGHT_FRAMES 5
#define SHINE_SPEED 4

#define REG_OFFSET_BG1VOFS 0x16
#define REG_OFFSET_BLDALPHA 0x52

#define ST_OAM_OBJ_NORMAL 0
#define ST_OAM_OBJ_WINDOW 2

#define RGB_BLACK 0
#define RGB(r, g, b) ((r) | ((g) << 5) | ((b) << 10))
#define _RGB(r, g, b) ((((b) & 0x1F) << 10) + (((g) & 0x1F) << 5) + ((r) & 0x1F))

enum
{
    SHINE_MODE_SINGLE_NO_BG_COLOR,
    SHINE_MODE_DOUBLE,
    SHINE_MODE_SINGLE,
};

struct OamData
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

struct Sprite
{
    struct OamData oam;
    u8 filler08[0x14];
    void (*callback)(struct Sprite *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 filler2A[4];
    s16 data[8];
    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 flags3E:5;
    u8 filler3F[5];
};

typedef void (*TaskFunc)(u8);

struct Task
{
    TaskFunc func;
    bool8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct SpriteTemplate;

extern struct Task gTasks[];
extern struct Sprite gSprites[];
extern u16 gPlttBufferFaded[];
extern const u16 gTitleScreenAlphaBlend[];
extern u16 gBattle_BG1_Y;

extern const struct SpriteTemplate sStartCopyrightBannerSpriteTemplate;
extern const struct SpriteTemplate sPokemonLogoShineSpriteTemplate;

extern void SetGpuReg(u16 regOffset, u16 value);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
extern void DestroySprite(struct Sprite *sprite);
extern void ScanlineEffect_InitHBlankDmaTransfer(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);

#define tSkipToNext data[1]
#define sAlphaBlendIdx data[0]
#define sParentTaskId data[1]

void SpriteCB_VersionBannerLeft(struct Sprite *sprite)
{
    if (gTasks[sprite->sParentTaskId].tSkipToNext)
    {
        sprite->oam.objMode = ST_OAM_OBJ_NORMAL;
        sprite->y = VERSION_BANNER_Y_GOAL;
    }
    else
    {
        if (sprite->y != VERSION_BANNER_Y_GOAL)
            sprite->y++;
        if (sprite->sAlphaBlendIdx != 0)
            sprite->sAlphaBlendIdx--;
        SetGpuReg(REG_OFFSET_BLDALPHA, gTitleScreenAlphaBlend[sprite->sAlphaBlendIdx]);
    }
}

void SpriteCB_VersionBannerRight(struct Sprite *sprite)
{
    if (gTasks[sprite->sParentTaskId].tSkipToNext)
    {
        sprite->oam.objMode = ST_OAM_OBJ_NORMAL;
        sprite->y = VERSION_BANNER_Y_GOAL;
    }
    else
    {
        if (sprite->y != VERSION_BANNER_Y_GOAL)
            sprite->y++;
    }
}

#define sAnimate data[0]
#define sTimer data[1]

void SpriteCB_PressStartCopyrightBanner(struct Sprite *sprite)
{
    if (sprite->sAnimate == TRUE)
    {
        if (++sprite->sTimer & 16)
            sprite->invisible = FALSE;
        else
            sprite->invisible = TRUE;
    }
    else
    {
        sprite->invisible = FALSE;
    }
}

static void CreatePressStartBanner(s16 x, s16 y)
{
    u8 i;
    u8 spriteId;

    x -= 64;
    for (i = 0; i < NUM_PRESS_START_FRAMES; i++, x += 32)
    {
        spriteId = CreateSprite(&sStartCopyrightBannerSpriteTemplate, x, y, 0);
        StartSpriteAnim(&gSprites[spriteId], i);
        gSprites[spriteId].sAnimate = TRUE;
    }
}

static void CreateCopyrightBanner(s16 x, s16 y)
{
    u8 i;
    u8 spriteId;

    x -= 64;
    for (i = 0; i < NUM_COPYRIGHT_FRAMES; i++, x += 32)
    {
        spriteId = CreateSprite(&sStartCopyrightBannerSpriteTemplate, x, y, 0);
        StartSpriteAnim(&gSprites[spriteId], i + NUM_PRESS_START_FRAMES);
    }
}

#undef sAnimate
#undef sTimer

#define sMode data[0]
#define sBgColor data[1]

void SpriteCB_PokemonLogoShine(struct Sprite *sprite)
{
    if (sprite->x < DISPLAY_WIDTH + 32)
    {
        if (sprite->sMode != SHINE_MODE_SINGLE_NO_BG_COLOR)
        {
            u16 backgroundColor;

            if (sprite->x < DISPLAY_WIDTH / 2)
            {
                if (sprite->sBgColor < 31)
                    sprite->sBgColor++;
                if (sprite->sBgColor < 31)
                    sprite->sBgColor++;
            }
            else
            {
                if (sprite->sBgColor != 0)
                    sprite->sBgColor--;
                if (sprite->sBgColor != 0)
                    sprite->sBgColor--;
            }

            backgroundColor = _RGB(sprite->sBgColor, sprite->sBgColor, sprite->sBgColor);

            if (sprite->x == DISPLAY_WIDTH / 2 + (3 * SHINE_SPEED)
             || sprite->x == DISPLAY_WIDTH / 2 + (4 * SHINE_SPEED)
             || sprite->x == DISPLAY_WIDTH / 2 + (5 * SHINE_SPEED)
             || sprite->x == DISPLAY_WIDTH / 2 + (6 * SHINE_SPEED))
                gPlttBufferFaded[0] = RGB(24, 31, 12);
            else
                gPlttBufferFaded[0] = backgroundColor;
        }

        sprite->x += SHINE_SPEED;
    }
    else
    {
        gPlttBufferFaded[0] = RGB_BLACK;
        DestroySprite(sprite);
    }
}

static void SpriteCB_PokemonLogoShine_Fast(struct Sprite *sprite)
{
    if (sprite->x < DISPLAY_WIDTH + 32)
        sprite->x += SHINE_SPEED * 2;
    else
        DestroySprite(sprite);
}

static void StartPokemonLogoShine(u8 mode)
{
    u8 spriteId;

    switch (mode)
    {
    case SHINE_MODE_SINGLE_NO_BG_COLOR:
    case SHINE_MODE_SINGLE:
        spriteId = CreateSprite(&sPokemonLogoShineSpriteTemplate, 0, 68, 0);
        gSprites[spriteId].oam.objMode = ST_OAM_OBJ_WINDOW;
        gSprites[spriteId].sMode = mode;
        break;
    case SHINE_MODE_DOUBLE:
        spriteId = CreateSprite(&sPokemonLogoShineSpriteTemplate, 0, 68, 0);
        gSprites[spriteId].oam.objMode = ST_OAM_OBJ_WINDOW;
        gSprites[spriteId].sMode = mode;
        gSprites[spriteId].invisible = TRUE;

        spriteId = CreateSprite(&sPokemonLogoShineSpriteTemplate, 0, 68, 0);
        gSprites[spriteId].callback = SpriteCB_PokemonLogoShine_Fast;
        gSprites[spriteId].oam.objMode = ST_OAM_OBJ_WINDOW;

        spriteId = CreateSprite(&sPokemonLogoShineSpriteTemplate, -80, 68, 0);
        gSprites[spriteId].callback = SpriteCB_PokemonLogoShine_Fast;
        gSprites[spriteId].oam.objMode = ST_OAM_OBJ_WINDOW;
        break;
    }
}

#undef sMode
#undef sBgColor

static void VBlankCB(void)
{
    ScanlineEffect_InitHBlankDmaTransfer();
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    SetGpuReg(REG_OFFSET_BG1VOFS, gBattle_BG1_Y);
}

/* Remaining title-screen owner compatibility declarations. */
typedef u32 bool32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;

#define A_BUTTON      0x0001
#define B_BUTTON      0x0002
#define SELECT_BUTTON 0x0004
#define START_BUTTON  0x0008
#define DPAD_LEFT     0x0020
#define DPAD_UP       0x0040

#define A_B_START_SELECT        (A_BUTTON | B_BUTTON | START_BUTTON | SELECT_BUTTON)
#define CLEAR_SAVE_BUTTON_COMBO (B_BUTTON | SELECT_BUTTON | DPAD_UP)
#define RESET_RTC_BUTTON_COMBO  (B_BUTTON | SELECT_BUTTON | DPAD_LEFT)
#define BERRY_UPDATE_BUTTON_COMBO (B_BUTTON | SELECT_BUTTON)

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_BG0CNT  0x08
#define REG_OFFSET_BG1CNT  0x0A
#define REG_OFFSET_BG2CNT  0x0C
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BG2HOFS 0x18
#define REG_OFFSET_BG2VOFS 0x1A
#define REG_OFFSET_BG2X_L  0x28
#define REG_OFFSET_BG2X_H  0x2A
#define REG_OFFSET_BG2Y_L  0x2C
#define REG_OFFSET_BG2Y_H  0x2E
#define REG_OFFSET_WIN0H   0x40
#define REG_OFFSET_WIN1H   0x42
#define REG_OFFSET_WIN0V   0x44
#define REG_OFFSET_WIN1V   0x46
#define REG_OFFSET_WININ   0x48
#define REG_OFFSET_WINOUT  0x4A
#define REG_OFFSET_BLDCNT  0x50
#define REG_OFFSET_BLDY    0x54

#define PALETTES_ALL 0xFFFFFFFFu
#define RGB_WHITE 0x7FFF
#define RGB_WHITEALPHA 0xFFFF
#define MUS_TITLE 0x019D

#define REG_ADDR_DMA3 0x040000D4
#define DMA_ENABLE    0x8000
#define DMA_START_NOW 0x0000
#define DMA_16BIT     0x0000
#define DMA_32BIT     0x0400
#define DMA_SRC_FIXED 0x0100
#define DMA_DEST_INC  0x0000

#define DmaSetCompat(src, dest, control)         \
{                                                \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA3;       \
    dmaRegs[0] = (vu32)(src);                    \
    dmaRegs[1] = (vu32)(dest);                   \
    dmaRegs[2] = (vu32)(control);                \
    dmaRegs[2];                                  \
}

#define DMA_FILL_COMPAT(value, dest, size, bit)  \
{                                                \
    vu##bit tmp = (vu##bit)(value);              \
    DmaSetCompat(                                \
        &tmp,                                    \
        dest,                                    \
        (DMA_ENABLE | DMA_START_NOW | DMA_##bit##BIT | DMA_SRC_FIXED | DMA_DEST_INC) << 16 \
        | ((size) / (bit / 8)));                 \
}

#define DmaFill16Compat(value, dest, size) DMA_FILL_COMPAT(value, dest, size, 16)
#define DmaFill32Compat(value, dest, size) DMA_FILL_COMPAT(value, dest, size, 32)

struct MainCompat
{
    u8 filler00[0x2C];
    u16 heldKeys;
    u16 newKeys;
    u8 filler30[0x408];
    u8 state;
};

struct MPlayInfoCompat
{
    u32 filler00;
    u32 status;
};

struct CompressedSpriteSheetCompat;
struct SpritePaletteCompat;

extern struct MainCompat gMain;
extern struct MPlayInfoCompat gMPlayInfo_BGM;
extern u16 gBattle_BG1_X;
extern u8 gReservedSpritePaletteCount;

extern const u8 gTitleScreenPokemonLogo_Gfx[];
extern const u8 gTitleScreenPokemonLogo_Tilemap[];
extern const u8 gTitleScreenBgPalettes[];
extern const u8 gTitleScreenRayquaza_Gfx[];
extern const u8 gTitleScreenRayquaza_Tilemap[];
extern const u8 gTitleScreenClouds_Gfx[];
extern const u8 gTitleScreenClouds_Tilemap[];

extern const struct CompressedSpriteSheetCompat sSpriteSheet_EmeraldVersion;
extern const struct CompressedSpriteSheetCompat sSpriteSheet_PressStart;
extern const struct CompressedSpriteSheetCompat sPokemonLogoShineSpriteSheet;
extern const struct SpritePaletteCompat sSpritePalette_PressStart;
extern const struct SpriteTemplate sVersionBannerLeftSpriteTemplate;
extern const struct SpriteTemplate sVersionBannerRightSpriteTemplate;

extern void SetVBlankCallback(void (*callback)(void));
extern void SetMainCallback2(void (*callback)(void));
extern void ResetPaletteFade(void);
extern void LZ77UnCompVram(const void *src, void *dst);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void ScanlineEffect_Stop(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void LoadCompressedSpriteSheet(const struct CompressedSpriteSheetCompat *sheet);
extern void LoadSpritePalette(const struct SpritePaletteCompat *palette);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
extern void PanFadeAndZoomScreen(s16 x, s16 y, s16 zoom, s16 alpha);
extern void EnableInterrupts(u16 flags);
extern void m4aSongNumStart(u16 songNum);
extern bool8 UpdatePaletteFade(void);
extern void ScanlineEffect_InitWave(s16 start, s16 end, u8 amplitude, u8 frequency, u16 phase, u8 regOffset, bool8 set);
extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void FadeOutBGMTemporarily(u8 speed);
extern bool32 CanResetRTC(void);
extern void m4aMPlayAllStop(void);
extern s16 Cos(s16 angle, s16 amplitude);

extern void CB2_InitMainMenu(void);
extern void CB2_InitCopyrightScreenAfterTitleScreen(void);
extern void CB2_InitClearSaveDataScreen(void);
extern void CB2_InitResetRtcScreen(void);
extern void CB2_InitBerryFixProgram(void);

static void MainCB2(void);
static void Task_TitleScreenPhase1(u8 taskId);
static void Task_TitleScreenPhase2(u8 taskId);
static void Task_TitleScreenPhase3(u8 taskId);
static void CB2_GoToMainMenu(void);
static void CB2_GoToCopyrightScreen(void);
static void CB2_GoToClearSaveDataScreen(void);
static void CB2_GoToResetRtcScreen(void);
static void CB2_GoToBerryFixScreen(void);
static void UpdateLegendaryMarkingColor(u8 frameNum);

#define tCounter    data[0]
#define tPointless  data[2]
#define tBg2Y       data[3]
#define tBg1Y       data[4]

void CB2_InitTitleScreen(void)
{
    switch (gMain.state)
    {
    default:
    case 0:
        SetVBlankCallback(0);
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 0);
        *(volatile u16 *)0x05000000 = RGB_WHITE;
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        SetGpuReg(REG_OFFSET_BG2CNT, 0);
        SetGpuReg(REG_OFFSET_BG1CNT, 0);
        SetGpuReg(REG_OFFSET_BG0CNT, 0);
        SetGpuReg(REG_OFFSET_BG2HOFS, 0);
        SetGpuReg(REG_OFFSET_BG2VOFS, 0);
        SetGpuReg(REG_OFFSET_BG1HOFS, 0);
        SetGpuReg(REG_OFFSET_BG1VOFS, 0);
        SetGpuReg(REG_OFFSET_BG0HOFS, 0);
        SetGpuReg(REG_OFFSET_BG0VOFS, 0);

        DmaFill16Compat(0, (void *)0x06000000, 0x18000);
        DmaFill32Compat(0, (void *)0x07000000, 0x400);
        DmaFill16Compat(0, (void *)0x05000002, 0x3FE);

        ResetPaletteFade();
        gMain.state = 1;
        break;
    case 1:
        LZ77UnCompVram(gTitleScreenPokemonLogo_Gfx, (void *)0x06000000);
        LZ77UnCompVram(gTitleScreenPokemonLogo_Tilemap, (void *)0x06004800);
        LoadPalette(gTitleScreenBgPalettes, 0, 0x120);
        LZ77UnCompVram(gTitleScreenRayquaza_Gfx, (void *)0x06008000);
        LZ77UnCompVram(gTitleScreenRayquaza_Tilemap, (void *)0x0600D000);
        LoadPalette(gTitleScreenBgPalettes + 0xA0, 0xE0, 0x20);
        LZ77UnCompVram(gTitleScreenClouds_Gfx, (void *)0x0600C000);
        LZ77UnCompVram(gTitleScreenClouds_Tilemap, (void *)0x0600D800);
        ScanlineEffect_Stop();
        ResetTasks();
        ResetSpriteData();
        FreeAllSpritePalettes();
        gReservedSpritePaletteCount = 9;
        LoadCompressedSpriteSheet(&sSpriteSheet_EmeraldVersion);
        LoadCompressedSpriteSheet(&sSpriteSheet_PressStart);
        LoadCompressedSpriteSheet(&sPokemonLogoShineSpriteSheet);
        LoadPalette(gTitleScreenBgPalettes, 0x100, 0x120);
        LoadSpritePalette(&sSpritePalette_PressStart);
        gMain.state = 2;
        break;
    case 2:
    {
        u8 taskId = CreateTask(Task_TitleScreenPhase1, 0);
        gTasks[taskId].tCounter = 0x100;
        gTasks[taskId].tSkipToNext = FALSE;
        gTasks[taskId].tPointless = -16;
        gTasks[taskId].tBg2Y = -32;
        gMain.state = 3;
        break;
    }
    case 3:
        BeginNormalPaletteFade(PALETTES_ALL, 1, 16, 0, RGB_WHITEALPHA);
        SetVBlankCallback(VBlankCB);
        gMain.state = 4;
        break;
    case 4:
        PanFadeAndZoomScreen(120, 80, 0x100, 0);
        SetGpuReg(REG_OFFSET_BG2X_L, 0xF000);
        SetGpuReg(REG_OFFSET_BG2X_H, 0xFFFF);
        SetGpuReg(REG_OFFSET_BG2Y_L, 0xE000);
        SetGpuReg(REG_OFFSET_BG2Y_H, 0xFFFF);
        SetGpuReg(REG_OFFSET_WIN0H, 0);
        SetGpuReg(REG_OFFSET_WIN0V, 0);
        SetGpuReg(REG_OFFSET_WIN1H, 0);
        SetGpuReg(REG_OFFSET_WIN1V, 0);
        SetGpuReg(REG_OFFSET_WININ, 0x1F1F);
        SetGpuReg(REG_OFFSET_WINOUT, 0x3F1F);
        SetGpuReg(REG_OFFSET_BLDCNT, 0x0084);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        SetGpuReg(REG_OFFSET_BLDY, 12);
        SetGpuReg(REG_OFFSET_BG0CNT, 0x1A0B);
        SetGpuReg(REG_OFFSET_BG1CNT, 0x1B0E);
        SetGpuReg(REG_OFFSET_BG2CNT, 0x4981);
        EnableInterrupts(1);
        SetGpuReg(REG_OFFSET_DISPCNT, 0xB441);
        m4aSongNumStart(MUS_TITLE);
        gMain.state = 5;
        break;
    case 5:
        if (!UpdatePaletteFade())
        {
            StartPokemonLogoShine(SHINE_MODE_SINGLE_NO_BG_COLOR);
            ScanlineEffect_InitWave(0, 160, 4, 4, 0, 4, TRUE);
            SetMainCallback2(MainCB2);
        }
        break;
    }
}

static void MainCB2(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

static void Task_TitleScreenPhase1(u8 taskId)
{
    if ((gMain.newKeys & A_B_START_SELECT) || gTasks[taskId].tSkipToNext)
    {
        gTasks[taskId].tSkipToNext = TRUE;
        gTasks[taskId].tCounter = 0;
    }

    if (gTasks[taskId].tCounter != 0)
    {
        u16 frameNum = gTasks[taskId].tCounter;
        if (frameNum == 176)
            StartPokemonLogoShine(SHINE_MODE_DOUBLE);
        else if (frameNum == 64)
            StartPokemonLogoShine(SHINE_MODE_SINGLE);
        gTasks[taskId].tCounter--;
    }
    else
    {
        u8 spriteId;

        SetGpuReg(REG_OFFSET_DISPCNT, 0x1441);
        SetGpuReg(REG_OFFSET_WININ, 0);
        SetGpuReg(REG_OFFSET_WINOUT, 0);
        SetGpuReg(REG_OFFSET_BLDCNT, 0x3F50);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0x0010);
        SetGpuReg(REG_OFFSET_BLDY, 0);

        spriteId = CreateSprite(&sVersionBannerLeftSpriteTemplate, 162, -16, 0);
        gSprites[spriteId].sAlphaBlendIdx = 64;
        gSprites[spriteId].sParentTaskId = taskId;

        spriteId = CreateSprite(&sVersionBannerRightSpriteTemplate, 210, -16, 0);
        gSprites[spriteId].sParentTaskId = taskId;

        gTasks[taskId].tCounter = 144;
        gTasks[taskId].func = Task_TitleScreenPhase2;
    }
}

#undef sParentTaskId
#undef sAlphaBlendIdx

static void Task_TitleScreenPhase2(u8 taskId)
{

    if ((gMain.newKeys & A_B_START_SELECT) || gTasks[taskId].tSkipToNext)
    {
        gTasks[taskId].tSkipToNext = TRUE;
        gTasks[taskId].tCounter = 0;
    }

    if (gTasks[taskId].tCounter != 0)
    {
        gTasks[taskId].tCounter--;
    }
    else
    {
        gTasks[taskId].tSkipToNext = TRUE;
        SetGpuReg(REG_OFFSET_BLDCNT, 0x2142);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0x0F06);
        SetGpuReg(REG_OFFSET_BLDY, 0);
        SetGpuReg(REG_OFFSET_DISPCNT, 0x1741);
        CreatePressStartBanner(128, 108);
        CreateCopyrightBanner(128, 148);
        gTasks[taskId].tBg1Y = 0;
        gTasks[taskId].func = Task_TitleScreenPhase3;
    }

    if (!(gTasks[taskId].tCounter & 3) && gTasks[taskId].tPointless != 0)
        gTasks[taskId].tPointless++;
    if (!(gTasks[taskId].tCounter & 1) && gTasks[taskId].tBg2Y != 0)
        gTasks[taskId].tBg2Y++;

    {
        register s32 coord asm("r1");
        register u32 pos asm("r5");
        coord = gTasks[taskId].tPointless;
        pos = coord << 8;
        SetGpuReg(REG_OFFSET_BG2X_L, (u16)(coord << 8));
        SetGpuReg(REG_OFFSET_BG2X_H, pos >> 16);
    }

    {
        register s32 coord asm("r1");
        register u32 pos asm("r5");
        coord = gTasks[taskId].tBg2Y;
        pos = coord << 8;
        SetGpuReg(REG_OFFSET_BG2Y_L, (u16)(coord << 8));
        SetGpuReg(REG_OFFSET_BG2Y_H, pos >> 16);
    }

    gTasks[taskId].data[5] = 15;
    gTasks[taskId].data[6] = 6;
}

static void Task_TitleScreenPhase3(u8 taskId)
{
    if ((gMain.newKeys & A_BUTTON) || (gMain.newKeys & START_BUTTON))
    {
        FadeOutBGMTemporarily(4);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_WHITEALPHA);
        SetMainCallback2(CB2_GoToMainMenu);
    }
    else if ((gMain.heldKeys & CLEAR_SAVE_BUTTON_COMBO) == CLEAR_SAVE_BUTTON_COMBO)
    {
        SetMainCallback2(CB2_GoToClearSaveDataScreen);
    }
    else if ((gMain.heldKeys & RESET_RTC_BUTTON_COMBO) == RESET_RTC_BUTTON_COMBO
          && CanResetRTC() == TRUE)
    {
        FadeOutBGMTemporarily(4);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        SetMainCallback2(CB2_GoToResetRtcScreen);
    }
    else if ((gMain.heldKeys & BERRY_UPDATE_BUTTON_COMBO) == BERRY_UPDATE_BUTTON_COMBO)
    {
        FadeOutBGMTemporarily(4);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        SetMainCallback2(CB2_GoToBerryFixScreen);
    }
    else
    {
        SetGpuReg(REG_OFFSET_BG2X_L, 0);
        SetGpuReg(REG_OFFSET_BG2X_H, 0);
        SetGpuReg(REG_OFFSET_BG2Y_L, 0);
        SetGpuReg(REG_OFFSET_BG2Y_H, 0);

        if (++gTasks[taskId].tCounter & 1)
        {
            gTasks[taskId].tBg1Y++;
            gBattle_BG1_Y = gTasks[taskId].tBg1Y / 2;
            gBattle_BG1_X = 0;
        }

        UpdateLegendaryMarkingColor((u8)gTasks[taskId].tCounter);
        if ((gMPlayInfo_BGM.status & 0xFFFF) == 0)
        {
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_WHITEALPHA);
            SetMainCallback2(CB2_GoToCopyrightScreen);
        }
    }
}

static void CB2_GoToMainMenu(void)
{
    if (!UpdatePaletteFade())
        SetMainCallback2(CB2_InitMainMenu);
}

static void CB2_GoToCopyrightScreen(void)
{
    if (!UpdatePaletteFade())
        SetMainCallback2(CB2_InitCopyrightScreenAfterTitleScreen);
}

static void CB2_GoToClearSaveDataScreen(void)
{
    if (!UpdatePaletteFade())
        SetMainCallback2(CB2_InitClearSaveDataScreen);
}

static void CB2_GoToResetRtcScreen(void)
{
    if (!UpdatePaletteFade())
        SetMainCallback2(CB2_InitResetRtcScreen);
}

static void CB2_GoToBerryFixScreen(void)
{
    if (!UpdatePaletteFade())
    {
        m4aMPlayAllStop();
        SetMainCallback2(CB2_InitBerryFixProgram);
    }
}

static void UpdateLegendaryMarkingColor(u8 frameNum)
{
    if ((frameNum & 3) == 0)
    {
        s32 intensity = Cos(frameNum, 0x80) + 0x80;
        u32 r = 31 - ((intensity * 31) / 256);
        u32 g = 31 - ((intensity * 22) / 256);
        u32 b = 12;
        u16 color = RGB(r, g, b);

        LoadPalette(&color, 0xEF, 2);
    }
}
