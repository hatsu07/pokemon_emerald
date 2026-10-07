/*
 * Self-contained matching-C compatibility layer.
 * The current JP repository intentionally does not depend on the pret header tree.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#ifndef NULL
#define NULL ((void *)0)
#endif
#define FALSE 0
#define TRUE 1

#define A_BUTTON 0x0001
#define B_BUTTON 0x0002
#define DPAD_UP 0x0040
#define DPAD_DOWN 0x0080

#define REG_OFFSET_DISPCNT 0x0000
#define REG_OFFSET_WIN0H 0x0040
#define REG_OFFSET_WIN0V 0x0044
#define REG_OFFSET_WININ 0x0048
#define REG_OFFSET_WINOUT 0x004A
#define DISPCNT_WIN0_ON 0x2000
#define RGB_BLACK 0

struct WindowTemplate
{
    u8 raw[8];
};

struct ScrollArrowsTemplate
{
    u8 firstArrowType;
    u8 firstX;
    u8 firstY;
    u8 secondArrowType;
    u8 secondX;
    u8 secondY;
    u16 fullyUpThreshold;
    u16 fullyDownThreshold;
    u16 tileTag;
    u16 palTag;
    u8 palNum;
    u8 padding;
};

struct CompressedSpriteSheet
{
    const void *data;
    u16 size;
    u16 tag;
};

struct SpritePalette
{
    const u16 *data;
    u16 tag;
    u16 padding;
};

struct SpriteTemplate
{
    u16 tileTag;
    u16 paletteTag;
    const void *oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    void (*callback)();
};

struct OamDataCompat
{
    u8 raw0To4[5];
    u8 tileNumHi:2;
    u8 priority:2;
    u8 paletteNum:4;
};

struct Sprite
{
    struct OamDataCompat oam;
    u8 rawAfterOam[0x3C];
};

struct PaletteFadeCompat
{
    u8 unused[8];
    u8 lowerBits:7;
    u8 bufferTransferDisabled:1;
};

extern struct PaletteFadeCompat gPaletteFade;
extern struct Sprite gSprites[];

extern void *AllocZeroed();
extern void Free();
extern void *memcpy();
extern void *memset();

extern void BeginNormalPaletteFade();
extern bool8 UpdatePaletteFade();
extern void FillBgTilemapBufferRect_Palette0();
extern void CopyBgTilemapBufferToVram();
extern void decompress_and_copy_tile_data_to_vram();
extern u16 AddWindow(const struct WindowTemplate *template);
extern bool8 free_temp_tile_data_buffers_if_possible();
extern void LoadPalette();
extern const u16 *stdpal_get(u8 id);
extern void LZ77UnCompWram();
extern void CopyRectToBgTilemapBufferRect();
extern void ShowBg();
extern void HideBg();
extern void RemoveWindow(u8 windowId);

extern void LoadMonIconPalettes();
extern void FreeMonIconPalettes();
extern u16 GetIconSpeciesNoPersonality(u16 species);
extern u8 CreateMonIconNoPersonality(u16 species, void (*callback)(struct Sprite *), s16 x, s16 y, u8 subpriority, bool32 handleDeoxys);
extern void FreeAndDestroyMonIconSprite(struct Sprite *sprite);

extern void LoadCompressedSpriteSheetUsingHeap(const struct CompressedSpriteSheet *sheet);
extern void LoadSpritePalette(const struct SpritePalette *palette);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void DestroySprite(struct Sprite *sprite);
extern void FreeSpriteTilesByTag();
extern void FreeSpritePaletteByTag();

extern void PutWindowTilemap(u8 windowId);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void AddTextPrinterParameterized3(u8 windowId, u8 fontId, u8 left, u8 top, const u8 *color, s8 speed, const u8 *str);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern u16 StringLength(const u8 *str);
extern u8 GetFontAttribute(u8 fontId, u8 attributeId);
extern u8 *ConvertIntToDecimalStringN();

extern u32 ChangeBgY();
extern void SetGpuReg();
extern void SetGpuRegBits();
extern void ClearGpuRegBits();

extern u8 AddScrollIndicatorArrowPair();
extern void RemoveScrollIndicatorArrowPair();

#define JP_PALETTE_TRANSFER_DISABLED() (gPaletteFade.bufferTransferDisabled)
#define JP_DISABLE_PALETTE_TRANSFER() (gPaletteFade.bufferTransferDisabled = TRUE)
#define JP_ENABLE_PALETTE_TRANSFER() (gPaletteFade.bufferTransferDisabled = FALSE)

#define JP_SET_SPRITE_PRIORITY_2(spriteId) \
    (gSprites[(spriteId)].oam.priority = 2)

#define JP_NUM_WONDER_BGS 8
#define JP_MAX_STAMPS 7
#define JP_MAX_CARD_STAT 999
#define JP_EOS 0xFF
#define JP_CHAR_DYNAMIC 0xF7
#define JP_TAG_STAMP_SHADOW 0x8000
#define JP_SPRITE_NONE 0xFF

#define JP_CARD_TITLE_LEN 18
#define JP_CARD_SUBTITLE_LEN 13
#define JP_CARD_BODY_LINES 4
#define JP_CARD_TEXT_LEN 20
#define JP_NEWS_TITLE_LEN 20
#define JP_NEWS_BODY_LINES 10
#define JP_NEWS_TEXT_LEN 20

#define JP_CARD_TYPE_GIFT 0
#define JP_CARD_TYPE_STAMP 1
#define JP_CARD_TYPE_LINK_STAT 2

#define JP_STAMP_SPECIES 0
#define JP_FONT_CELL_WIDTH() (GetFontAttribute(3, 2) + GetFontAttribute(3, 0))

struct WonderGraphicsJP
{
    u8 titleTextPal:4;
    u8 bodyTextPal:4;
    u8 footerTextPal:4;
    u8 stampShadowPal:4;
    const u32 *tiles;
    const u32 *map;
    const u16 *pal;
};

struct WonderCardJP
{
    u16 flagId;
    u16 iconSpecies;
    u32 idNumber;
    u8 type:2;
    u8 bgType:4;
    u8 sendType:2;
    u8 maxStamps;
    u8 titleText[JP_CARD_TITLE_LEN];
    u8 subtitleText[JP_CARD_SUBTITLE_LEN];
    u8 bodyText[JP_CARD_BODY_LINES][JP_CARD_TEXT_LEN];
    u8 footerLine1Text[JP_CARD_TEXT_LEN];
    u8 footerLine2Text[JP_CARD_TEXT_LEN];
    u8 unusedA1[3];
};

struct WonderCardMetadataJP
{
    u16 battlesWon;
    u16 battlesLost;
    u16 numTrades;
    u16 iconSpecies;
    u16 stampData[2][JP_MAX_STAMPS];
};

struct CardStatTextDataJP
{
    u8 width;
    u8 statText[JP_CARD_TEXT_LEN + 1];
    u8 statNumberText[4];
    u8 padding[2];
};

struct WonderCardDataJP
{
    /*0000*/ struct WonderCardJP card;
    /*00A4*/ struct WonderCardMetadataJP cardMetadata;
    /*00C8*/ const struct WonderGraphicsJP *gfx;
    /*00CC*/ u8 enterExitState;
    /*00CD*/ u8 statFooterWidth;
    /*00CE*/ u16 windowIds[3];
    /*00D4*/ u8 monIconSpriteId;
    /*00D5*/ u8 stampSpriteIds[JP_MAX_STAMPS][2];
    /*00E3*/ u8 titleText[JP_CARD_TITLE_LEN + 1];
    /*00F6*/ u8 subtitleText[JP_CARD_SUBTITLE_LEN + 1];
    /*0104*/ u8 idNumberText[7];
    /*010B*/ u8 bodyText[JP_CARD_BODY_LINES][JP_CARD_TEXT_LEN + 1];
    /*015F*/ u8 footerLine1Text[JP_CARD_TEXT_LEN + 1];
    /*0174*/ u8 giftText[JP_CARD_TEXT_LEN + 1];
    /*0189*/ u8 padding189[3];
    /*018C*/ struct CardStatTextDataJP statTextData[8];
    /*026C*/ u8 bgTilemapBuffer[0x1000];
};

struct WonderNewsJP
{
    u16 id;
    u8 sendType;
    u8 bgType;
    u8 titleText[JP_NEWS_TITLE_LEN];
    u8 bodyText[JP_NEWS_BODY_LINES][JP_NEWS_TEXT_LEN];
};

struct WonderNewsDataJP
{
    /*0000*/ struct WonderNewsJP news;
    /*00E0*/ const struct WonderGraphicsJP *gfx;
    /*00E4*/ u8 arrowsRemoved:1;
             u8 enterExitState:7;
    /*00E5*/ u8 arrowTaskId;
    /*00E6*/ u8 scrolling:1;
             u8 scrollIncrement:7;
    /*00E7*/ u8 scrollingDown:1;
             u8 scrollTotal:7;
    /*00E8*/ u16 scrollEnd;
    /*00EA*/ u16 scrollOffset;
    /*00EC*/ u16 windowIds[2];
    /*00F0*/ u8 unusedF0[2];
    /*00F2*/ u8 titleText[JP_NEWS_TITLE_LEN + 1];
    /*0107*/ u8 bodyText[JP_NEWS_BODY_LINES][JP_NEWS_TEXT_LEN + 1];
    /*01D9*/ u8 padding1D9[3];
    /*01DC*/ struct ScrollArrowsTemplate arrowsTemplate;
    /*01EC*/ u8 bgTilemapBuffer[0x1000];
};

typedef char AssertOamDataCompatSize[(sizeof(struct OamDataCompat) == 8) ? 1 : -1];
typedef char AssertSpriteCompatSize[(sizeof(struct Sprite) == 0x44) ? 1 : -1];
typedef char AssertWonderGraphicsJPSize[(sizeof(struct WonderGraphicsJP) == 0x10) ? 1 : -1];
typedef char AssertWonderCardJPSize[(sizeof(struct WonderCardJP) == 0xA4) ? 1 : -1];
typedef char AssertWonderCardMetadataJPSize[(sizeof(struct WonderCardMetadataJP) == 0x24) ? 1 : -1];
typedef char AssertCardStatTextDataJPSize[(sizeof(struct CardStatTextDataJP) == 0x1C) ? 1 : -1];
typedef char AssertWonderCardDataJPSize[(sizeof(struct WonderCardDataJP) == 0x126C) ? 1 : -1];
typedef char AssertWonderCardDataJPGfx[((u32)&((struct WonderCardDataJP *)0)->gfx == 0xC8) ? 1 : -1];
typedef char AssertWonderCardDataJPState[((u32)&((struct WonderCardDataJP *)0)->enterExitState == 0xCC) ? 1 : -1];
typedef char AssertWonderCardDataJPWindows[((u32)&((struct WonderCardDataJP *)0)->windowIds == 0xCE) ? 1 : -1];
typedef char AssertWonderCardDataJPStats[((u32)&((struct WonderCardDataJP *)0)->statTextData == 0x18C) ? 1 : -1];
typedef char AssertWonderCardDataJPBuffer[((u32)&((struct WonderCardDataJP *)0)->bgTilemapBuffer == 0x26C) ? 1 : -1];

typedef char AssertWonderNewsJPSize[(sizeof(struct WonderNewsJP) == 0xE0) ? 1 : -1];
typedef char AssertScrollArrowsTemplateSize[(sizeof(struct ScrollArrowsTemplate) == 0x10) ? 1 : -1];
typedef char AssertWonderNewsDataJPSize[(sizeof(struct WonderNewsDataJP) == 0x11EC) ? 1 : -1];
typedef char AssertWonderNewsDataJPGfx[((u32)&((struct WonderNewsDataJP *)0)->gfx == 0xE0) ? 1 : -1];
typedef char AssertWonderNewsDataJPTitle[((u32)&((struct WonderNewsDataJP *)0)->titleText == 0xF2) ? 1 : -1];
typedef char AssertWonderNewsDataJPBody[((u32)&((struct WonderNewsDataJP *)0)->bodyText == 0x107) ? 1 : -1];
typedef char AssertWonderNewsDataJPArrows[((u32)&((struct WonderNewsDataJP *)0)->arrowsTemplate == 0x1DC) ? 1 : -1];
typedef char AssertWonderNewsDataJPBuffer[((u32)&((struct WonderNewsDataJP *)0)->bgTilemapBuffer == 0x1EC) ? 1 : -1];

extern struct WonderCardDataJP *sMysteryGiftCardOrNews;
extern struct WonderNewsDataJP *sMysteryGiftCardOrNewsBuffer;
extern u8 sMysteryGiftMenuWork;

#define sWonderCardData sMysteryGiftCardOrNews
#define sWonderNewsData sMysteryGiftCardOrNewsBuffer

extern const u8 sCard_TextColorTable[][3];
extern const u8 sCard_FooterTextOffsets[];
extern const struct WindowTemplate sCard_WindowTemplates[];
extern const struct CompressedSpriteSheet sSpriteSheet_StampShadow;
extern const struct SpritePalette sSpritePalettes_StampShadow[];
extern const struct SpriteTemplate sSpriteTemplate_StampShadow;
extern const struct WonderGraphicsJP sCardGraphics[];

extern const u8 sNews_TextColorTable[][3];
extern const struct WindowTemplate sNews_WindowTemplates[];
extern const struct ScrollArrowsTemplate sNews_ArrowsTemplate;
extern const struct WonderGraphicsJP sNewsGraphics[];

extern void decompress_and_copy_tile_data_to_vram();
extern bool8 free_temp_tile_data_buffers_if_possible(void);
extern void PrintMysteryGiftOrEReaderTopMenu(u8 isEReader);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *);
extern void MG_DrawCheckerboardPattern(u8 bg);

bool32 InitWonderCardResources(struct WonderCardJP *card, struct WonderCardMetadataJP *metadata);
void DestroyWonderCardResources(void);
s32 FadeToWonderCardMenu(void);
s32 FadeOutFromWonderCard(bool32 useCancel);
void BufferCardText(void);
void DrawCardWindow(u8 whichWindow);
void CreateCardSprites(void);
void DestroyCardSprites(void);
bool32 InitWonderNewsResources(const struct WonderNewsJP *news);
void DestroyWonderNewsResources(void);
s32 FadeToWonderNewsMenu(void);
s32 FadeOutFromWonderNews(bool32 useCancel);
void MENews_RemoveScrollIndicatorArrowPair(void);
void MENews_AddScrollIndicatorArrowPair(void);
u32 MENews_GetInput(u16 input);
void BufferNewsText(void);
void DrawNewsWindows(void);
void UpdateNewsScroll(void);

bool32 InitWonderCardResources(struct WonderCardJP *card, struct WonderCardMetadataJP *metadata)
{
    if (card == NULL || metadata == NULL)
        return FALSE;

    sWonderCardData = AllocZeroed(sizeof(*sWonderCardData));
    if (sWonderCardData == NULL)
        return FALSE;

    sWonderCardData->card = *card;
    sWonderCardData->cardMetadata = *metadata;

    if (sWonderCardData->card.bgType >= JP_NUM_WONDER_BGS)
        sWonderCardData->card.bgType = 0;
    if (sWonderCardData->card.type > JP_CARD_TYPE_LINK_STAT)
        sWonderCardData->card.type = 0;
    if (sWonderCardData->card.maxStamps > JP_MAX_STAMPS)
        sWonderCardData->card.maxStamps = 0;

    sWonderCardData->gfx = &sCardGraphics[sWonderCardData->card.bgType];
    return TRUE;
}

void DestroyWonderCardResources(void)
{
    if (sWonderCardData != NULL)
    {
        memset(sWonderCardData, 0, sizeof(*sWonderCardData));
        Free(sWonderCardData);
        sWonderCardData = NULL;
    }
}

s32 FadeToWonderCardMenu(void)
{
    if (sWonderCardData == NULL)
        return -1;

    switch (sWonderCardData->enterExitState)
    {
    case 0:
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 0, 16, RGB_BLACK);
        break;
    case 1:
        if (UpdatePaletteFade())
            return 0;
        break;
    case 2:
        FillBgTilemapBufferRect_Palette0(0, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(1, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(2, 0, 0, 0, 30, 20);
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        decompress_and_copy_tile_data_to_vram(2, sWonderCardData->gfx->tiles, 0, 8, 0);
        sWonderCardData->windowIds[0] = AddWindow(&sCard_WindowTemplates[0]);
        sWonderCardData->windowIds[1] = AddWindow(&sCard_WindowTemplates[1]);
        sWonderCardData->windowIds[2] = AddWindow(&sCard_WindowTemplates[2]);
        break;
    case 3:
        if (free_temp_tile_data_buffers_if_possible())
            return 0;
        LoadPalette(stdpal_get(1), 0x20, 0x20);
        JP_DISABLE_PALETTE_TRANSFER();
        LoadPalette(sWonderCardData->gfx->pal, 0x10, 0x20);
        LZ77UnCompWram(sWonderCardData->gfx->map, sWonderCardData->bgTilemapBuffer);
        CopyRectToBgTilemapBufferRect(2, sWonderCardData->bgTilemapBuffer,
                                      0, 0, 30, 20,
                                      0, 0, 30, 20,
                                      1, 8, 0);
        CopyBgTilemapBufferToVram(2);
        break;
    case 4:
        BufferCardText();
        break;
    case 5:
        DrawCardWindow(0);
        DrawCardWindow(1);
        DrawCardWindow(2);
        CopyBgTilemapBufferToVram(1);
        break;
    case 6:
        LoadMonIconPalettes();
        break;
    case 7:
        ShowBg(1);
        ShowBg(2);
        JP_ENABLE_PALETTE_TRANSFER();
        CreateCardSprites();
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 16, 0, RGB_BLACK);
        UpdatePaletteFade();
        break;
    default:
        if (UpdatePaletteFade())
            return 0;
        sWonderCardData->enterExitState = 0;
        return 1;
    }

    sWonderCardData->enterExitState++;
    return 0;
}

s32 FadeOutFromWonderCard(bool32 useCancel)
{
    if (sWonderCardData == NULL)
        return -1;

    switch (sWonderCardData->enterExitState)
    {
    case 0:
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 0, 16, RGB_BLACK);
        break;
    case 1:
        if (UpdatePaletteFade())
            return 0;
        break;
    case 2:
        FillBgTilemapBufferRect_Palette0(0, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(1, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(2, 0, 0, 0, 30, 20);
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        break;
    case 3:
        HideBg(1);
        HideBg(2);
        RemoveWindow(sWonderCardData->windowIds[2]);
        RemoveWindow(sWonderCardData->windowIds[1]);
        RemoveWindow(sWonderCardData->windowIds[0]);
        break;
    case 4:
        DestroyCardSprites();
        FreeMonIconPalettes();
        break;
    case 5:
        PrintMysteryGiftOrEReaderTopMenu(sMysteryGiftMenuWork);
        CopyBgTilemapBufferToVram(0);
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 16, 0, RGB_BLACK);
        break;
    default:
        if (UpdatePaletteFade())
            return 0;
        sWonderCardData->enterExitState = 0;
        return 1;
    }

    sWonderCardData->enterExitState++;
    return 0;
}

void BufferCardText(void)
{
    u16 i = 0;
    u16 charsUntilStat;
    u16 stats[3] = {0, 0, 0};

    memcpy(sWonderCardData->titleText, sWonderCardData->card.titleText, JP_CARD_TITLE_LEN);
    sWonderCardData->titleText[JP_CARD_TITLE_LEN] = JP_EOS;

    memcpy(sWonderCardData->subtitleText, sWonderCardData->card.subtitleText, JP_CARD_SUBTITLE_LEN);
    sWonderCardData->subtitleText[JP_CARD_SUBTITLE_LEN] = JP_EOS;

    if (sWonderCardData->card.idNumber > 999999)
        sWonderCardData->card.idNumber = 999999;
    ConvertIntToDecimalStringN(sWonderCardData->idNumberText,
                               sWonderCardData->card.idNumber, 0, 6);

    for (i = 0; i < JP_CARD_BODY_LINES; i++)
    {
        memcpy(sWonderCardData->bodyText[i],
               sWonderCardData->card.bodyText[i], JP_CARD_TEXT_LEN);
        sWonderCardData->bodyText[i][JP_CARD_TEXT_LEN] = JP_EOS;
    }

    memcpy(sWonderCardData->footerLine1Text,
           sWonderCardData->card.footerLine1Text, JP_CARD_TEXT_LEN);
    sWonderCardData->footerLine1Text[JP_CARD_TEXT_LEN] = JP_EOS;

    switch (sWonderCardData->card.type)
    {
    case JP_CARD_TYPE_GIFT:
        memcpy(sWonderCardData->giftText,
               sWonderCardData->card.footerLine2Text, JP_CARD_TEXT_LEN);
        sWonderCardData->giftText[JP_CARD_TEXT_LEN] = JP_EOS;
        break;
    case JP_CARD_TYPE_STAMP:
        sWonderCardData->giftText[0] = JP_EOS;
        break;
    case JP_CARD_TYPE_LINK_STAT:
        sWonderCardData->giftText[0] = JP_EOS;

        stats[0] = sWonderCardData->cardMetadata.battlesWon > JP_MAX_CARD_STAT
                 ? JP_MAX_CARD_STAT : sWonderCardData->cardMetadata.battlesWon;
        stats[1] = sWonderCardData->cardMetadata.battlesLost > JP_MAX_CARD_STAT
                 ? JP_MAX_CARD_STAT : sWonderCardData->cardMetadata.battlesLost;
        stats[2] = sWonderCardData->cardMetadata.numTrades > JP_MAX_CARD_STAT
                 ? JP_MAX_CARD_STAT : sWonderCardData->cardMetadata.numTrades;

        for (i = 0; i < 8; i++)
        {
            memset(sWonderCardData->statTextData[i].statNumberText,
                   JP_EOS, sizeof(sWonderCardData->statTextData[i].statNumberText));
            memset(sWonderCardData->statTextData[i].statText,
                   JP_EOS, sizeof(sWonderCardData->statTextData[i].statText));
        }

        for (i = 0, charsUntilStat = 0; i < JP_CARD_TEXT_LEN; i++)
        {
            if (sWonderCardData->card.footerLine2Text[i] != JP_CHAR_DYNAMIC)
            {
                sWonderCardData->statTextData[sWonderCardData->statFooterWidth]
                    .statText[charsUntilStat] =
                    sWonderCardData->card.footerLine2Text[i];
                charsUntilStat++;
            }
            else
            {
                u8 id = sWonderCardData->card.footerLine2Text[i + 1];
                if (id > 2)
                {
                    i += 2;
                }
                else
                {
                    ConvertIntToDecimalStringN(
                        sWonderCardData->statTextData[sWonderCardData->statFooterWidth].statNumberText,
                        stats[id], 2, 3);
                    sWonderCardData->statTextData[sWonderCardData->statFooterWidth].width =
                        sWonderCardData->card.footerLine2Text[i + 2];
                    if (sWonderCardData->statTextData[sWonderCardData->statFooterWidth].width >
                        JP_FONT_CELL_WIDTH())
                    {
                        sWonderCardData->statTextData[sWonderCardData->statFooterWidth].width =
                            JP_FONT_CELL_WIDTH();
                    }

                    sWonderCardData->statFooterWidth++;
                    if (sWonderCardData->statFooterWidth > 7)
                        break;
                    charsUntilStat = 0;
                    i += 2;
                }
            }
        }
        break;
    }
}

void DrawCardWindow(u8 whichWindow)
{
    s8 i = 0;
    s32 windowId = sWonderCardData->windowIds[whichWindow];

    PutWindowTilemap(windowId);
    FillWindowPixelBuffer(windowId, 0);

    switch (whichWindow)
    {
    case 0:
    {
        s16 x;
        AddTextPrinterParameterized3(windowId, 3, 0, 1,
            sCard_TextColorTable[sWonderCardData->gfx->titleTextPal],
            0, sWonderCardData->titleText);

        x = JP_CARD_SUBTITLE_LEN * JP_FONT_CELL_WIDTH()
          - StringLength(sWonderCardData->subtitleText) * JP_FONT_CELL_WIDTH();
        AddTextPrinterParameterized3(windowId, 3, x, 17,
            sCard_TextColorTable[sWonderCardData->gfx->titleTextPal],
            0, sWonderCardData->subtitleText);

        if (sWonderCardData->card.idNumber != 0)
        {
            x = JP_CARD_SUBTITLE_LEN * JP_FONT_CELL_WIDTH() + 6;
            AddTextPrinterParameterized3(windowId, 0, x, 17,
                sCard_TextColorTable[sWonderCardData->gfx->titleTextPal],
                0, sWonderCardData->idNumberText);
        }
        break;
    }
    case 1:
        for (; i < JP_CARD_BODY_LINES; i++)
        {
            AddTextPrinterParameterized3(windowId, 3, 2, 16 * i + 2,
                sCard_TextColorTable[sWonderCardData->gfx->bodyTextPal],
                0, sWonderCardData->bodyText[i]);
        }
        break;
    case 2:
        AddTextPrinterParameterized3(windowId, 3, 2,
            sCard_FooterTextOffsets[sWonderCardData->card.type],
            sCard_TextColorTable[sWonderCardData->gfx->footerTextPal],
            0, sWonderCardData->footerLine1Text);

        if (sWonderCardData->card.type != JP_CARD_TYPE_LINK_STAT)
        {
            AddTextPrinterParameterized3(windowId, 3, 2,
                16 + sCard_FooterTextOffsets[sWonderCardData->card.type],
                sCard_TextColorTable[sWonderCardData->gfx->footerTextPal],
                0, sWonderCardData->giftText);
        }
        else
        {
            u16 x = 222;

            for (i = sWonderCardData->statFooterWidth; i >= 0; i--)
            {
                if (sWonderCardData->statTextData[i].statNumberText[0] != JP_EOS)
                {
                    x -= 24 + sWonderCardData->statTextData[i].width;
                    AddTextPrinterParameterized3(windowId, 0, x,
                        16 + sCard_FooterTextOffsets[sWonderCardData->card.type],
                        sCard_TextColorTable[sWonderCardData->gfx->footerTextPal],
                        0, sWonderCardData->statTextData[i].statNumberText);
                }

                x -= StringLength(sWonderCardData->statTextData[i].statText)
                   * JP_FONT_CELL_WIDTH();
                AddTextPrinterParameterized3(windowId, 3, x,
                    16 + sCard_FooterTextOffsets[sWonderCardData->card.type],
                    sCard_TextColorTable[sWonderCardData->gfx->footerTextPal],
                    0, sWonderCardData->statTextData[i].statText);
            }
        }
        break;
    }

    CopyWindowToVram(windowId, 3);
}

void CreateCardSprites(void)
{
    u8 i = 0;

    sWonderCardData->monIconSpriteId = JP_SPRITE_NONE;

    if (sWonderCardData->cardMetadata.iconSpecies != 0)
    {
        sWonderCardData->monIconSpriteId =
            CreateMonIconNoPersonality(
                GetIconSpeciesNoPersonality(sWonderCardData->cardMetadata.iconSpecies),
                gPriorityABattleAnimSpriteCallbackDummy,
                0xDC, 0x14, 0, FALSE);
        JP_SET_SPRITE_PRIORITY_2(sWonderCardData->monIconSpriteId);
    }

    if (sWonderCardData->card.maxStamps != 0
     && sWonderCardData->card.type == JP_CARD_TYPE_STAMP)
    {
        LoadCompressedSpriteSheetUsingHeap(&sSpriteSheet_StampShadow);
        LoadSpritePalette(&sSpritePalettes_StampShadow[sWonderCardData->gfx->stampShadowPal]);

        for (; i < sWonderCardData->card.maxStamps; i++)
        {
            sWonderCardData->stampSpriteIds[i][0] = JP_SPRITE_NONE;
            sWonderCardData->stampSpriteIds[i][1] = JP_SPRITE_NONE;

            sWonderCardData->stampSpriteIds[i][0] =
                CreateSprite(&sSpriteTemplate_StampShadow,
                             0xD8 - 32 * i, 0x90, 8);

            if (sWonderCardData->cardMetadata.stampData[JP_STAMP_SPECIES][i] != 0)
            {
                sWonderCardData->stampSpriteIds[i][1] =
                    CreateMonIconNoPersonality(
                        GetIconSpeciesNoPersonality(
                            sWonderCardData->cardMetadata.stampData[JP_STAMP_SPECIES][i]),
                        gPriorityABattleAnimSpriteCallbackDummy,
                        0xD8 - 32 * i, 0x88, 0, 0);
            }
        }
    }
}

void DestroyCardSprites(void)
{
    u8 i = 0;

    if (sWonderCardData->monIconSpriteId != JP_SPRITE_NONE)
        FreeAndDestroyMonIconSprite(&gSprites[sWonderCardData->monIconSpriteId]);

    if (sWonderCardData->card.maxStamps != 0
     && sWonderCardData->card.type == JP_CARD_TYPE_STAMP)
    {
        for (; i < sWonderCardData->card.maxStamps; i++)
        {
            if (sWonderCardData->stampSpriteIds[i][0] != JP_SPRITE_NONE)
                DestroySprite(&gSprites[sWonderCardData->stampSpriteIds[i][0]]);

            /* Japanese ROM checks the shadow id again before freeing the paired mon icon. */
            if (sWonderCardData->stampSpriteIds[i][0] != JP_SPRITE_NONE)
                FreeAndDestroyMonIconSprite(&gSprites[sWonderCardData->stampSpriteIds[i][1]]);
        }

        FreeSpriteTilesByTag(JP_TAG_STAMP_SHADOW);
        FreeSpritePaletteByTag(JP_TAG_STAMP_SHADOW);
    }
}

bool32 InitWonderNewsResources(const struct WonderNewsJP *news)
{
    if (news == NULL)
        return FALSE;

    sWonderNewsData = AllocZeroed(sizeof(*sWonderNewsData));
    if (sWonderNewsData == NULL)
        return FALSE;

    sWonderNewsData->news = *news;
    if (sWonderNewsData->news.bgType >= JP_NUM_WONDER_BGS)
        sWonderNewsData->news.bgType = 0;

    sWonderNewsData->gfx = &sNewsGraphics[sWonderNewsData->news.bgType];
    sWonderNewsData->arrowTaskId = JP_SPRITE_NONE;
    return TRUE;
}

void DestroyWonderNewsResources(void)
{
    if (sWonderNewsData != NULL)
    {
        memset(sWonderNewsData, 0, sizeof(*sWonderNewsData));
        Free(sWonderNewsData);
        sWonderNewsData = NULL;
    }
}

s32 FadeToWonderNewsMenu(void)
{
    if (sWonderNewsData == NULL)
        return -1;

    switch (sWonderNewsData->enterExitState)
    {
    case 0:
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 0, 16, RGB_BLACK);
        break;
    case 1:
        if (UpdatePaletteFade())
            return 0;
        ChangeBgY(0, 0, 0);
        ChangeBgY(1, 0, 0);
        ChangeBgY(2, 0, 0);
        ChangeBgY(3, 0, 0);
        SetGpuReg(REG_OFFSET_WIN0H, 0x00F0);
        SetGpuReg(REG_OFFSET_WIN0V, 0x1C98);
        SetGpuReg(REG_OFFSET_WININ, 0x001F);
        SetGpuReg(REG_OFFSET_WINOUT, 0x001B);
        SetGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON);
        break;
    case 2:
        FillBgTilemapBufferRect_Palette0(0, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(1, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(2, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(3, 0, 0, 0, 30, 20);
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        CopyBgTilemapBufferToVram(3);
        decompress_and_copy_tile_data_to_vram(3, sWonderNewsData->gfx->tiles, 0, 8, 0);
        sWonderNewsData->windowIds[0] = AddWindow(&sNews_WindowTemplates[0]);
        sWonderNewsData->windowIds[1] = AddWindow(&sNews_WindowTemplates[1]);
        break;
    case 3:
        if (free_temp_tile_data_buffers_if_possible())
            return 0;
        LoadPalette(stdpal_get(1), 0x20, 0x20);
        JP_DISABLE_PALETTE_TRANSFER();
        LoadPalette(sWonderNewsData->gfx->pal, 0x10, 0x20);
        LZ77UnCompWram(sWonderNewsData->gfx->map, sWonderNewsData->bgTilemapBuffer);

        CopyRectToBgTilemapBufferRect(1, sWonderNewsData->bgTilemapBuffer,
                                      0, 0, 30, 3,
                                      0, 0, 30, 3,
                                      1, 8, 0);
        CopyRectToBgTilemapBufferRect(3, sWonderNewsData->bgTilemapBuffer,
                                      0, 3, 30, 23,
                                      0, 3, 30, 23,
                                      1, 8, 0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(3);
        break;
    case 4:
        BufferNewsText();
        break;
    case 5:
        DrawNewsWindows();
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(2);
        break;
    case 6:
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        JP_ENABLE_PALETTE_TRANSFER();
        sWonderNewsData->arrowTaskId =
            AddScrollIndicatorArrowPair(&sWonderNewsData->arrowsTemplate,
                                        &sWonderNewsData->scrollOffset);
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 16, 0, RGB_BLACK);
        UpdatePaletteFade();
        break;
    default:
        if (UpdatePaletteFade())
            return 0;
        sWonderNewsData->enterExitState = 0;
        return 1;
    }

    sWonderNewsData->enterExitState++;
    return 0;
}

s32 FadeOutFromWonderNews(bool32 useCancel)
{
    if (sWonderNewsData == NULL)
        return -1;

    switch (sWonderNewsData->enterExitState)
    {
    case 0:
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 0, 16, RGB_BLACK);
        break;
    case 1:
        if (UpdatePaletteFade())
            return 0;
        ChangeBgY(2, 0, 0);
        SetGpuReg(REG_OFFSET_WIN0H, 0);
        SetGpuReg(REG_OFFSET_WIN0V, 0);
        SetGpuReg(REG_OFFSET_WININ, 0);
        SetGpuReg(REG_OFFSET_WINOUT, 0);
        ClearGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_WIN0_ON);
        break;
    case 2:
        FillBgTilemapBufferRect_Palette0(0, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(1, 0, 0, 0, 30, 20);
        FillBgTilemapBufferRect_Palette0(2, 0, 0, 0, 30, 24);
        FillBgTilemapBufferRect_Palette0(3, 0, 0, 0, 30, 24);
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        CopyBgTilemapBufferToVram(3);
        break;
    case 3:
        HideBg(1);
        HideBg(2);
        RemoveWindow(sWonderNewsData->windowIds[1]);
        RemoveWindow(sWonderNewsData->windowIds[0]);
        break;
    case 4:
        ChangeBgY(2, 0, 0);
        ChangeBgY(3, 0, 0);
        if (sWonderNewsData->arrowTaskId != JP_SPRITE_NONE)
        {
            RemoveScrollIndicatorArrowPair(sWonderNewsData->arrowTaskId);
            sWonderNewsData->arrowTaskId = JP_SPRITE_NONE;
        }
        break;
    case 5:
        PrintMysteryGiftOrEReaderTopMenu(sMysteryGiftMenuWork);
        MG_DrawCheckerboardPattern(3);
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(3);
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 16, 0, RGB_BLACK);
        break;
    default:
        if (UpdatePaletteFade())
            return 0;
        sWonderNewsData->enterExitState = 0;
        return 1;
    }

    sWonderNewsData->enterExitState++;
    return 0;
}

void MENews_RemoveScrollIndicatorArrowPair(void)
{
    if (!sWonderNewsData->arrowsRemoved
     && sWonderNewsData->arrowTaskId != JP_SPRITE_NONE)
    {
        RemoveScrollIndicatorArrowPair(sWonderNewsData->arrowTaskId);
        sWonderNewsData->arrowTaskId = JP_SPRITE_NONE;
        sWonderNewsData->arrowsRemoved = TRUE;
    }
}

void MENews_AddScrollIndicatorArrowPair(void)
{
    if (sWonderNewsData->arrowsRemoved)
    {
        sWonderNewsData->arrowTaskId =
            AddScrollIndicatorArrowPair(&sWonderNewsData->arrowsTemplate,
                                        &sWonderNewsData->scrollOffset);
        sWonderNewsData->arrowsRemoved = FALSE;
    }
}

u32 MENews_GetInput(u16 input)
{
    if (sWonderNewsData->scrolling)
    {
        UpdateNewsScroll();
        return 0xFF;
    }

    switch (input)
    {
    case A_BUTTON:
        return 0;
    case B_BUTTON:
        return 1;
    case DPAD_UP:
        if (sWonderNewsData->scrollOffset == 0)
            return 0xFF;
        if (sWonderNewsData->arrowsRemoved)
            return 0xFF;
        sWonderNewsData->scrollingDown = FALSE;
        break;
    case DPAD_DOWN:
        if (sWonderNewsData->scrollOffset == sWonderNewsData->scrollEnd)
            return 0xFF;
        if (sWonderNewsData->arrowsRemoved)
            return 0xFF;
        sWonderNewsData->scrollingDown = TRUE;
        break;
    default:
        return 0xFF;
    }

    sWonderNewsData->scrolling = TRUE;
    sWonderNewsData->scrollIncrement = 2;
    sWonderNewsData->scrollTotal = 0;

    if (!sWonderNewsData->scrollingDown)
        return 2;
    else
        return 3;
}

void BufferNewsText(void)
{
    u8 i = 0;

    memcpy(sWonderNewsData->titleText,
           sWonderNewsData->news.titleText, JP_NEWS_TITLE_LEN);
    sWonderNewsData->titleText[JP_NEWS_TITLE_LEN] = JP_EOS;

    for (; i < JP_NEWS_BODY_LINES; i++)
    {
        memcpy(sWonderNewsData->bodyText[i],
               sWonderNewsData->news.bodyText[i], JP_NEWS_TEXT_LEN);
        sWonderNewsData->bodyText[i][JP_NEWS_TEXT_LEN] = JP_EOS;

        if (i > 7 && sWonderNewsData->bodyText[i][0] != JP_EOS)
            sWonderNewsData->scrollEnd++;
    }

    sWonderNewsData->arrowsTemplate = sNews_ArrowsTemplate;
    sWonderNewsData->arrowsTemplate.fullyDownThreshold =
        sWonderNewsData->scrollEnd;
}

void DrawNewsWindows(void)
{
    u8 i = 0;
    u8 x;

    PutWindowTilemap(sWonderNewsData->windowIds[0]);
    PutWindowTilemap(sWonderNewsData->windowIds[1]);
    FillWindowPixelBuffer(sWonderNewsData->windowIds[0], 0);
    FillWindowPixelBuffer(sWonderNewsData->windowIds[1], 0);

    x = 0x71
      - (StringLength(sWonderNewsData->titleText) * JP_FONT_CELL_WIDTH()) / 2;

    AddTextPrinterParameterized3(sWonderNewsData->windowIds[0], 3, x, 6,
        sNews_TextColorTable[sWonderNewsData->gfx->titleTextPal],
        0, sWonderNewsData->titleText);

    for (; i < JP_NEWS_BODY_LINES; i++)
    {
        AddTextPrinterParameterized3(sWonderNewsData->windowIds[1], 3,
            3, 16 * i + 4,
            sNews_TextColorTable[sWonderNewsData->gfx->bodyTextPal],
            0, sWonderNewsData->bodyText[i]);
    }

    CopyWindowToVram(sWonderNewsData->windowIds[0], 3);
    CopyWindowToVram(sWonderNewsData->windowIds[1], 3);
}

void UpdateNewsScroll(void)
{
    u16 bgMove = sWonderNewsData->scrollIncrement;
    bgMove <<= 8;

    if (sWonderNewsData->scrollingDown)
    {
        ChangeBgY(2, bgMove, 1);
        ChangeBgY(3, bgMove, 1);
    }
    else
    {
        ChangeBgY(2, bgMove, 2);
        ChangeBgY(3, bgMove, 2);
    }

    sWonderNewsData->scrollTotal += sWonderNewsData->scrollIncrement;

    if (sWonderNewsData->scrollTotal > 15)
    {
        if (sWonderNewsData->scrollingDown)
            sWonderNewsData->scrollOffset++;
        else
            sWonderNewsData->scrollOffset--;

        sWonderNewsData->scrolling = FALSE;
        sWonderNewsData->scrollTotal = 0;
    }
}
