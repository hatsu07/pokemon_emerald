typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define A_BUTTON 1
#define B_BUTTON 2

#define DmaSet(dmaNum, src, dest, control)            \
{                                                     \
    volatile u32 *dmaRegs = (volatile u32 *)0x040000D4; \
    dmaRegs[0] = (u32)(src);                          \
    dmaRegs[1] = (u32)(dest);                         \
    dmaRegs[2] = (u32)(control);                      \
    dmaRegs[2];                                       \
}

#define DmaFill32(dmaNum, value, dest, size)          \
{                                                     \
    volatile u32 tmp = (volatile u32)(value);         \
    DmaSet(dmaNum,                                    \
           &tmp,                                      \
           dest,                                      \
           0x85000000 | ((size) / 4));                \
}

#define DmaFillLarge32(dmaNum, value, dest, size, block) \
{                                                        \
    void *_dest = (dest);                                \
    u32 _size = (size);                                  \
    while (1)                                            \
    {                                                    \
        DmaFill32(dmaNum, value, _dest, (block));        \
        _dest += (block);                                \
        _size -= (block);                                \
        if (_size <= (block))                            \
        {                                                \
            DmaFill32(dmaNum, value, _dest, _size);     \
            break;                                       \
        }                                                \
    }                                                    \
}

#define DmaClear32(dmaNum, dest, size)                \
{                                                     \
    volatile u32 *_dest = (volatile u32 *)(dest);     \
    u32 _size = (size);                               \
    DmaFill32(dmaNum, 0, _dest, _size);               \
}

typedef void (*MainCallback)(void);

struct ContestWinnerCompat
{
    u32 personality;
    u32 trainerId;
    u16 species;
    u8 contestCategory;
    u8 monName[11];
    u8 trainerName[8];
    u8 contestRank;
    u8 padding1F;
};

struct SaveBlock1Compat
{
    u8 filler0000[0x2E90];
    struct ContestWinnerCompat contestWinners[13];
};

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

typedef char OamDataCompat_SizeMustBe8[(sizeof(struct OamDataCompat) == 8) ? 1 : -1];

struct MainCompat
{
    MainCallback callback1;
    MainCallback callback2;
    MainCallback savedCallback;
    MainCallback vblankCallback;
    MainCallback hblankCallback;
    MainCallback vcountCallback;
    MainCallback serialCallback;
    volatile u16 intrCheck;
    u8 filler1E[2];
    u32 vblankCounter1;
    u32 vblankCounter2;
    u16 heldKeysRaw;
    u16 newKeysRaw;
    u16 heldKeys;
    u16 newKeys;
    u16 newAndRepeatedKeys;
    u16 keyRepeatCounter;
    u16 watchedKeysPressed;
    u16 watchedKeysMask;
    struct OamDataCompat oamBuffer[128];
    u8 state;
    u8 flags;
};

struct PaletteFadeCompat
{
    u8 filler00[7];
    u8 flags;
};

extern struct SaveBlock1Compat *gSaveBlock1Ptr;
extern struct MainCompat gMain;
extern struct PaletteFadeCompat gPaletteFade;

extern struct ContestWinnerCompat gCurContestWinner;
extern u8 gCurContestWinnerIsForArtist;
extern u8 gCurContestWinnerSaveIdx;

extern u8 sContestPaintingWork1;
extern u16 sContestPaintingWork2;
extern u16 sContestPaintingWork3;
extern bool8 sContestPaintingWork4;
extern u8 sContestPaintingWork5;

extern u16 (*sTaskWork24)[][32];
extern struct ContestWinnerCompat *sTaskWork26;
extern u16 *sTaskWork27;

extern const u8 *const sContestPaintingCategoryNamesUnused[];
extern const u8 *const sContestPaintingRankNames[];
extern const u8 sContestPaintingBgTemplates[];
struct WindowTemplateCompat
{
    u8 bg;
    u8 tilemapLeft;
    u8 tilemapTop;
    u8 width;
    u8 height;
    u8 paletteNum;
    u16 baseBlock;
};
extern const struct WindowTemplateCompat sContestPaintingWindowTemplate;
extern const u8 *const sContestPaintingMuseumCaptions[];
extern const u16 sContestPaintingBgPalette[];

extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar3[];
extern u8 gStringVar4[];
extern const u8 gEasyChatWord_Contest_Copy_EasyChat[];
extern const u8 gText_ContestPaintingCaptionSpace[];
extern const u8 gText_ContestPainting_CaptionPlayerMonMove[];

void *AllocZeroed(u32 size);
void Free(void *ptr);
void SetMainCallback2(MainCallback callback);
void SetVBlankCallback(MainCallback callback);
void ScanlineEffect_Stop(void);
void AllocateMonSpritesGfx(void);
void FreeMonSpritesGfx(void);
void RunTextPrinters(void);
void UpdatePaletteFade(void);
void ResetPaletteFade(void);
void ResetSpriteData(void);
void SeedRng(u16 seed);
void InitKeys(void);
void LoadPalette(const void *src, u16 offset, u16 size);
void BeginFastPaletteFade(u8 submode);
void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
void SetGpuReg(u16 regOffset, u16 value);
void ResetBgsAndClearDma3BusyFlags(u8);
void InitBgsFromTemplates(u8 bgMode, const void *templates, u8 numTemplates);
s32 ChangeBgX(u8 bg, s32 value, u8 op);
s32 ChangeBgY(u8 bg, s32 value, u8 op);
void SetBgTilemapBuffer(u8 bg, void *tilemap);
u8 AddWindow(const void *template);
void DeactivateAllTextPrinters(void);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void PutWindowTilemap(u8 windowId);
void CopyWindowToVram(u8 windowId, u8 mode);
void ShowBg(u8 bg);
void RemoveWindow(u8 windowId);
void *GetBgTilemapBuffer(u8 bg);
u8 *StringCopy(u8 *dest, const u8 *src);
u8 *StringAppend(u8 *dest, const u8 *src);
u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);
void CopyBgTilemapBufferToVram(u8 bg);
void LoadOam(void);
void ProcessSpriteCopyRequests(void);
void TransferPlttBuffer(void);

void ShowContestPainting(void);
void HoldContestPainting(void);
void InitContestPaintingWindow(void);
void PrintContestPaintingCaption(u8 contestType, u8 isForArtist);
void InitContestPaintingBg(void);
void InitContestPaintingVars(bool8 reset);
void UpdateContestPaintingMosaicEffect(void);
void VBlankCB_ContestPainting(void);
void InitContestPaintingImage(u8 contestWinnerId, u8 isForArtist);


struct CompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct MonSpritesGfxCompat
{
    void *filler0;
    u8 *sprites[2];
};

struct ImageProcessingContextCompat
{
    u8 effect;
    u8 filler01[3];
    void *canvasPixels;
    u16 *canvasPalette;
    u8 filler0C[4];
    void *dest;
    u16 quantizeEffect;
    u16 var16;
    u8 paletteStart;
    u8 columnStart;
    u8 rowStart;
    u8 columnEnd;
    u8 rowEnd;
    u8 canvasWidth;
    u8 canvasHeight;
    u8 personality;
};

extern struct MonSpritesGfxCompat *gMonSpritesGfxPtr;
extern const struct CompressedSpriteSheetCompat gMonFrontPicTable[];
extern const struct CompressedSpriteSheetCompat gMonBackPicTable[];

extern struct ImageProcessingContextCompat sTaskWork25;

extern const u16 sPictureFramePalettes[];
extern const u8 sPictureFrameTiles_Cool[];
extern const u8 sPictureFrameTiles_Beauty[];
extern const u8 sPictureFrameTiles_Cute[];
extern const u8 sPictureFrameTiles_Smart[];
extern const u8 sPictureFrameTiles_Tough[];
extern const u8 sPictureFrameTiles_HallLobby[];
extern const u8 sPictureFrameTilemap_Cool[];
extern const u8 sPictureFrameTilemap_Beauty[];
extern const u8 sPictureFrameTilemap_Cute[];
extern const u8 sPictureFrameTilemap_Smart[];
extern const u8 sPictureFrameTilemap_Tough[];
extern const u8 sPictureFrameTilemap_HallLobby[];
extern const struct OamDataCompat sContestPaintingMonOamData;

const void *GetMonSpritePalFromSpeciesAndPersonality(u16 species, u32 trainerId, u32 personality);
void LZDecompressWram(const void *src, void *dest);
void HandleLoadSpecialPokePic_DontHandleDeoxys(
    const void *sheet,
    void *dest,
    u16 species,
    u32 personality);
void RLUnCompVram(const void *src, void *dest);
void RLUnCompWram(const void *src, void *dest);
void ApplyImageProcessingEffects(struct ImageProcessingContextCompat *context);
void ApplyImageProcessingQuantization(struct ImageProcessingContextCompat *context);
void ConvertImageProcessingToGBA(struct ImageProcessingContextCompat *context);

static void _InitContestMonPixels(u8 *spritePixels, u16 *palette, u16 (*destPixels)[64][64]);
static void LoadContestPaintingFrame(u8 contestWinnerId, bool8 isForArtist);
static void InitPaintingMonOamData(u8 contestWinnerId);
static u8 GetImageEffectForContestWinner(u8 contestWinnerId);
static void AllocPaintingResources(void);
static void DoContestPaintingImageProcessing(u8 imageEffect);

void SetContestWinnerForPainting(int contestWinner)
{
    u8 *saveIdx = &gCurContestWinnerSaveIdx;
    u8 *isForArtist = &gCurContestWinnerIsForArtist;

    gCurContestWinner = gSaveBlock1Ptr->contestWinners[contestWinner - 1];
    *saveIdx = contestWinner - 1;
    *isForArtist = FALSE;
}

void CB2_ContestPainting(void)
{
    ShowContestPainting();
}

void CB2_HoldContestPainting(void)
{
    HoldContestPainting();
    RunTextPrinters();
    UpdatePaletteFade();
}

void CB2_QuitContestPainting(void)
{
    SetMainCallback2(gMain.savedCallback);

    Free(sTaskWork27);
    sTaskWork27 = 0;

    Free(sTaskWork24);
    sTaskWork24 = 0;

    RemoveWindow(sContestPaintingWork5);
    Free(GetBgTilemapBuffer(1));
    FreeMonSpritesGfx();
}

void ShowContestPainting(void)
{
    switch (gMain.state)
    {
    case 0:
        ScanlineEffect_Stop();
        SetVBlankCallback(0);
        AllocateMonSpritesGfx();
        sTaskWork26 = &gCurContestWinner;
        InitContestPaintingVars(TRUE);
        InitContestPaintingBg();
        gMain.state++;
        break;
    case 1:
        ResetPaletteFade();
        DmaFillLarge32(3, 0, (void *)0x06000000, 0x18000, 0x1000);
        ResetSpriteData();
        gMain.state++;
        break;
    case 2:
        SeedRng(gMain.vblankCounter1);
        InitKeys();
        InitContestPaintingWindow();
        gMain.state++;
        break;
    case 3:
        InitContestPaintingImage(gCurContestWinnerSaveIdx, gCurContestWinnerIsForArtist);
        gMain.state++;
        break;
    case 4:
        PrintContestPaintingCaption(gCurContestWinnerSaveIdx, gCurContestWinnerIsForArtist);
        LoadPalette(sContestPaintingBgPalette, 0, 2);
        DmaClear32(3, (void *)0x05000000, 0x400);
        BeginFastPaletteFade(2);
        SetVBlankCallback(VBlankCB_ContestPainting);
        sContestPaintingWork1 = 0;
        SetGpuReg(0, 0x1340);
        SetMainCallback2(CB2_HoldContestPainting);
        break;
    }
}
void HoldContestPainting(void)
{
    switch (sContestPaintingWork1)
    {
    case 0:
        if (!(gPaletteFade.flags & 0x80))
            sContestPaintingWork1 = 1;

        if (sContestPaintingWork4 && sContestPaintingWork3)
            sContestPaintingWork3--;
        break;
    case 1:
        if ((gMain.newKeys & A_BUTTON) || (gMain.newKeys & B_BUTTON))
        {
            u8 two = 2;
            sContestPaintingWork1 = two;
            BeginNormalPaletteFade(0xFFFFFFFF, 0, 0, 16, 0);
        }

        if (sContestPaintingWork4)
            sContestPaintingWork3 = 0;
        break;
    case 2:
        if (!(gPaletteFade.flags & 0x80))
            SetMainCallback2(CB2_QuitContestPainting);

        if (sContestPaintingWork4 && sContestPaintingWork3 < 30)
            sContestPaintingWork3++;
        break;
    }
}

void InitContestPaintingWindow(void)
{
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sContestPaintingBgTemplates, 1);
    ChangeBgX(1, 0, 0);
    ChangeBgY(1, 0, 0);
    SetBgTilemapBuffer(1, AllocZeroed(0x800));
    {
        u8 *windowId = &sContestPaintingWork5;
        u8 id = AddWindow(&sContestPaintingWindowTemplate);
        *windowId = id;
    }
    DeactivateAllTextPrinters();
    FillWindowPixelBuffer(sContestPaintingWork5, 0);
    PutWindowTilemap(sContestPaintingWork5);
    CopyWindowToVram(sContestPaintingWork5, 3);
    ShowBg(1);
}

void PrintContestPaintingCaption(u8 contestType, u8 isForArtist)
{
    u8 category;

    if (isForArtist == TRUE)
        return;

    category = sTaskWork26->contestCategory;
    if (contestType <= 7)
    {
        StringCopy(gStringVar1, sContestPaintingCategoryNamesUnused[category]);
        StringAppend(gStringVar1, gEasyChatWord_Contest_Copy_EasyChat);
        StringAppend(gStringVar1, gText_ContestPaintingCaptionSpace);
        StringAppend(gStringVar1, sContestPaintingRankNames[sTaskWork26->contestRank]);
        StringCopy(gStringVar2, sTaskWork26->trainerName);
        StringCopy(gStringVar3, sTaskWork26->monName);
        StringExpandPlaceholders(gStringVar4, gText_ContestPainting_CaptionPlayerMonMove);
        AddTextPrinterParameterized(sContestPaintingWork5, 1, gStringVar4, 8, 1, 0, 0);
    }
    else
    {
        StringCopy(gStringVar1, sTaskWork26->monName);
        StringExpandPlaceholders(gStringVar4, sContestPaintingMuseumCaptions[category]);
        AddTextPrinterParameterized(sContestPaintingWork5, 1, gStringVar4, 0, 1, 0, 0);
    }

    CopyBgTilemapBufferToVram(1);
}

void InitContestPaintingBg(void)
{
    SetGpuReg(0, 0);
    (*(volatile u16 *)0x04000200) |= 1;
    SetGpuReg(8, 0x0C42);
    SetGpuReg(0x0A, 0x0A45);
    SetGpuReg(0x50, 0);
    SetGpuReg(0x52, 0);
    SetGpuReg(0x54, 0);
}

void InitContestPaintingVars(bool8 reset)
{
    if (reset == FALSE)
    {
        sContestPaintingWork4 = FALSE;
        sContestPaintingWork2 = 0;
        sContestPaintingWork3 = 0;
    }
    else
    {
        sContestPaintingWork4 = TRUE;
        sContestPaintingWork2 = 15;
        sContestPaintingWork3 = 30;
    }
}

void UpdateContestPaintingMosaicEffect(void)
{
    if (!sContestPaintingWork4)
    {
        SetGpuReg(0x4C, 0);
    }
    else
    {
        SetGpuReg(0x0A, 0x0A45);
        sContestPaintingWork2 = sContestPaintingWork3 / 2;
        SetGpuReg(
            0x4C,
            (sContestPaintingWork2 << 12)
          | (sContestPaintingWork2 << 8)
          | (sContestPaintingWork2 << 4)
          | sContestPaintingWork2);
    }
}

void VBlankCB_ContestPainting(void)
{
    UpdateContestPaintingMosaicEffect();
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void InitContestMonPixels(u16 species, bool8 backPic)
{
    const void *pal = GetMonSpritePalFromSpeciesAndPersonality(
        species,
        sTaskWork26->trainerId,
        sTaskWork26->personality);

    LZDecompressWram(pal, sTaskWork27);

    if (!backPic)
    {
        HandleLoadSpecialPokePic_DontHandleDeoxys(
            &gMonFrontPicTable[species],
            gMonSpritesGfxPtr->sprites[1],
            species,
            sTaskWork26->personality);
        _InitContestMonPixels(
            gMonSpritesGfxPtr->sprites[1],
            sTaskWork27,
            (void *)sTaskWork24);
    }
    else
    {
        HandleLoadSpecialPokePic_DontHandleDeoxys(
            &gMonBackPicTable[species],
            gMonSpritesGfxPtr->sprites[0],
            species,
            sTaskWork26->personality);
        _InitContestMonPixels(
            gMonSpritesGfxPtr->sprites[0],
            sTaskWork27,
            (void *)sTaskWork24);
    }
}

static void _InitContestMonPixels(u8 *spritePixels, u16 *palette, u16 (*destPixels)[64][64])
{
    u16 tileY;
    u16 tileX;
    u16 pixelY;
    u16 pixelX;
    u8 colorIndex;

    for (tileY = 0; tileY < 8; tileY++)
    {
        for (tileX = 0; tileX < 8; tileX++)
        {
            for (pixelY = 0; pixelY < 8; pixelY++)
            {
                for (pixelX = 0; pixelX < 8; pixelX++)
                {
                    colorIndex = spritePixels[
                        32 * (tileY * 8 + tileX)
                      + (pixelY << 2)
                      + (pixelX >> 1)];

                    if (pixelX & 1)
                        colorIndex >>= 4;
                    else
                        colorIndex &= 0xF;

                    if (colorIndex == 0)
                        (*destPixels)[8 * tileY + pixelY][tileX * 8 + pixelX] = 0x8000;
                    else
                        (*destPixels)[8 * tileY + pixelY][tileX * 8 + pixelX] = palette[colorIndex];
                }
            }
        }
    }
}

static void LoadContestPaintingFrame(u8 contestWinnerId, bool8 isForArtist)
{
    u8 x;
    u8 y;

    LoadPalette(sPictureFramePalettes, 0, 0x100);

    if (isForArtist == TRUE)
    {
        switch (sTaskWork26->contestCategory / 3)
        {
        case 0:
            RLUnCompVram(sPictureFrameTiles_Cool, (void *)0x06000000);
            RLUnCompWram(sPictureFrameTilemap_Cool, sTaskWork24);
            break;
        case 1:
            RLUnCompVram(sPictureFrameTiles_Beauty, (void *)0x06000000);
            RLUnCompWram(sPictureFrameTilemap_Beauty, sTaskWork24);
            break;
        case 2:
            RLUnCompVram(sPictureFrameTiles_Cute, (void *)0x06000000);
            RLUnCompWram(sPictureFrameTilemap_Cute, sTaskWork24);
            break;
        case 3:
            RLUnCompVram(sPictureFrameTiles_Smart, (void *)0x06000000);
            RLUnCompWram(sPictureFrameTilemap_Smart, sTaskWork24);
            break;
        case 4:
            RLUnCompVram(sPictureFrameTiles_Tough, (void *)0x06000000);
            RLUnCompWram(sPictureFrameTilemap_Tough, sTaskWork24);
            break;
        }

        for (y = 0; y < 20; y++)
        {
            for (x = 0; x < 32; x++)
                ((u16 *)0x06006000)[y * 32 + x] = 0x1015;
        }

        for (y = 0; y < 10; y++)
        {
            for (x = 0; x < 18; x++)
                ((u16 *)0x06006000)[(y + 2) * 32 + x + 6] =
                    (*sTaskWork24)[y + 2][x + 6];
        }

        for (x = 0; x < 16; x++)
            ((u16 *)0x06006000)[2 * 32 + x + 7] = (*sTaskWork24)[2][7];
    }
    else if (contestWinnerId < 8)
    {
        RLUnCompVram(sPictureFrameTiles_HallLobby, (void *)0x06000000);
        RLUnCompVram(sPictureFrameTilemap_HallLobby, (void *)0x06006000);
    }
    else
    {
        switch (sTaskWork26->contestCategory / 3)
        {
        case 0:
            RLUnCompVram(sPictureFrameTiles_Cool, (void *)0x06000000);
            RLUnCompVram(sPictureFrameTilemap_Cool, (void *)0x06006000);
            break;
        case 1:
            RLUnCompVram(sPictureFrameTiles_Beauty, (void *)0x06000000);
            RLUnCompVram(sPictureFrameTilemap_Beauty, (void *)0x06006000);
            break;
        case 2:
            RLUnCompVram(sPictureFrameTiles_Cute, (void *)0x06000000);
            RLUnCompVram(sPictureFrameTilemap_Cute, (void *)0x06006000);
            break;
        case 3:
            RLUnCompVram(sPictureFrameTiles_Smart, (void *)0x06000000);
            RLUnCompVram(sPictureFrameTilemap_Smart, (void *)0x06006000);
            break;
        case 4:
            RLUnCompVram(sPictureFrameTiles_Tough, (void *)0x06000000);
            RLUnCompVram(sPictureFrameTilemap_Tough, (void *)0x06006000);
            break;
        }
    }
}

static void InitPaintingMonOamData(u8 contestWinnerId)
{
    gMain.oamBuffer[0] = sContestPaintingMonOamData;
    gMain.oamBuffer[0].tileNum = 0;

    if (contestWinnerId > 1)
    {
        gMain.oamBuffer[0].x = 88;
        gMain.oamBuffer[0].y = 24;
    }
    else
    {
        gMain.oamBuffer[0].x = 88;
        gMain.oamBuffer[0].y = 24;
    }
}

static u8 GetImageEffectForContestWinner(u8 contestWinnerId)
{
    u8 contestCategory;

    if (contestWinnerId < 8)
        contestCategory = sTaskWork26->contestCategory;
    else
        contestCategory = sTaskWork26->contestCategory / 3;

    switch (contestCategory)
    {
    case 0:
        return 9;
    case 1:
        return 13;
    case 2:
        return 2;
    case 3:
        return 36;
    case 4:
        return 6;
    }

    return contestCategory;
}

static void AllocPaintingResources(void)
{
    sTaskWork27 = AllocZeroed(0x200);
    sTaskWork24 = AllocZeroed(0x2000);
}

static void DoContestPaintingImageProcessing(u8 imageEffect)
{
    sTaskWork25.canvasPixels = sTaskWork24;
    sTaskWork25.canvasPalette = sTaskWork27;
    sTaskWork25.paletteStart = 0;
    sTaskWork25.personality = sTaskWork26->personality % 256;
    sTaskWork25.columnStart = 0;
    sTaskWork25.rowStart = 0;
    sTaskWork25.columnEnd = 64;
    sTaskWork25.rowEnd = 64;
    sTaskWork25.canvasWidth = 64;
    sTaskWork25.canvasHeight = 64;

    switch (imageEffect)
    {
    case 36:
    case 6:
        sTaskWork25.quantizeEffect = 3;
        break;
    case 9:
    case 13:
    case 2:
    default:
        sTaskWork25.quantizeEffect = 1;
        break;
    }

    sTaskWork25.var16 = 2;
    sTaskWork25.effect = imageEffect;
    sTaskWork25.dest = (void *)0x06010000;

    ApplyImageProcessingEffects(&sTaskWork25);
    ApplyImageProcessingQuantization(&sTaskWork25);
    ConvertImageProcessingToGBA(&sTaskWork25);

    LoadPalette(sTaskWork27, 0x100, 0x200);
}

void InitContestPaintingImage(u8 contestWinnerId, u8 isForArtist)
{
    AllocPaintingResources();
    InitContestMonPixels(sTaskWork26->species, FALSE);
    DoContestPaintingImageProcessing(GetImageEffectForContestWinner(contestWinnerId));
    InitPaintingMonOamData(contestWinnerId);
    LoadContestPaintingFrame(contestWinnerId, isForArtist);
}
