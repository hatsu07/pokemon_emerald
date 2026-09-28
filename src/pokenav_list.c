#include "core/global.h"
#include "pokenav_list.h"
#include "graphics/sprite.h"
#include "graphics/sprite_compat.h"
#include "pokenav.h"

#define WINDOW_NONE_JP 0xFF

#define POKENAV_SUBSTRUCT_LIST 0x11
#define GFXTAG_ARROW 10
#define PALTAG_ARROW 20
#define POKENAV_LIST_BG_SCREEN_SIZE 0x800
#define SPRITE_INVISIBLE_FLAG 0x04

#define POKENAV_TEXT_SKIP_DRAW (-1)
#define POKENAV_COPYWIN_GFX 2
#define POKENAV_COPYWIN_FULL 3
#define POKENAV_FONT_NARROW 1
#define POKENAV_PIXEL_FILL(n) ((n) | ((n) << 4))

#define POKENAV_WINDOW_BG 0
#define POKENAV_WINDOW_TILE_DATA 7
#define POKENAV_COPYWIN_MAP 1
#define POKENAV_CPU_FAST_SET_SRC_FIXED 0x01000000
#define POKENAV_CPU_FAST_SET_COUNT_MASK 0x001FFFFF

#define POKENAV_LT_INC_AND_PAUSE 0
#define POKENAV_LT_INC_AND_CONTINUE 1
#define POKENAV_LT_PAUSE 2
#define POKENAV_LT_FINISH 4
#define POKENAV_LT_SET_STATE(state) ((state) + 5)

#define POKENAV_BG_COORD_SET 0
#define POKENAV_BG_COORD_ADD 1
#define POKENAV_BG_COORD_SUB 2

#define POKENAV_CHECK_PAGE_STRATEGY 0
#define POKENAV_CHECK_PAGE_POKEMON 1
#define POKENAV_CHECK_PAGE_INTRO_1 2
#define POKENAV_CHECK_PAGE_INTRO_2 3


struct PokenavCompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct SpritePalette;

#define POKENAV_SPRITE_OAM(sprite) (*(struct OamData *)(sprite))

extern const struct PokenavCompressedSpriteSheetCompat sPokenavListArrowSpriteSheets[1];
extern const u8 sPokenavListArrowPalettes[];
extern const struct SpriteTemplate sPokenavListArrowSpriteTemplate_RightArrow;
extern const struct SpriteTemplate sPokenavListArrowSpriteTemplate_UpDownArrow;
extern struct Sprite gSprites[];

extern u16 LoadCompressedSpriteSheet(const struct PokenavCompressedSpriteSheetCompat *sheet);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);

extern void FillWindowPixelRect(u8 windowId, u8 fillValue, u16 x, u16 y, u16 width, u16 height);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);
#if defined(POKENAV_LIST_PRINT_MATCH_CALL_FIELD_NAMES)
extern void AddTextPrinterParameterized3(
    u8 windowId, u8 fontId, u8 x, u8 y, const u8 *colors, s32 speed, const u8 *str);
#else
extern void AddTextPrinterParameterized3(
    u8 windowId, u8 fontId, u8 x, u8 y, const u8 *colors, s8 speed, const u8 *str);
#endif
/*
 * No typed declaration is present in the current C/header tree.  Keep this
 * old-style declaration so the JP caller preserves the full-width argument
 * expressions proven by the baseline ASM.
 */
extern void CopyWindowRectToVram();
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern u8 *StringCopyPadded(u8 *dest, const u8 *src, u8 padChar, u16 length);
extern u8 *StringFill(u8 *dest, u8 value, u16 length);
extern const u8 *GetMatchCallFlavorText(s32 index, s32 checkPageEntry);

extern const u8 sMatchCallCheckPageTrainerNameTextColors[3];
extern const u8 *const gPokenavMatchCallInfoLabelTexts[3];
extern const u8 sMatchCallFieldNameTextColors[3];
extern const u8 sMatchCallFlavorTextLineOffsets[4];

extern u32 GetWindowAttribute(u8 windowId, u8 attributeId);
extern void *GetBgTilemapBuffer(u8 bg);
extern void CpuFastSet(const void *src, void *dest, u32 control);
extern void ClearRematchPokeballIcon(u16 windowId, u32 index);

struct PokenavBgTemplateCompat
{
    u16 bg:2;
    u16 charBaseIndex:2;
    u16 mapBaseIndex:5;
    u16 screenSize:2;
    u16 paletteMode:1;
    u16 priority:2;
    u16 baseTile:10;
};

struct PokenavWindowTemplateCompat
{
    u8 bg;
    u8 tilemapLeft;
    u8 tilemapTop;
    u8 width;
    u8 height;
    u8 paletteNum;
    u16 baseBlock;
};

struct PokenavSpriteFlagsCompat
{
    u8 pad00[0x3E];
    u16 inUse : 1;
    u16 coordOffsetEnabled : 1;
    u16 invisible : 1;
    u16 flags3 : 1;
    u16 flags4 : 1;
    u16 flags5 : 1;
    u16 flags6 : 1;
    u16 flags7 : 1;
    u16 upperFlags : 8;
};

struct PokenavSpriteFlagsRawCompat
{
    u8 pad00[0x3E];
    u16 flags3E;
};

#define POKENAV_SPRITE_FLAGS(sprite)     (*(struct PokenavSpriteFlagsCompat *)(sprite))

#define POKENAV_CPU_FAST_FILL(value, dest, size)                               \
    {                                                                          \
        volatile u32 _fillValue = (u32)(value);                                \
        CpuFastSet(                                                            \
            (const void *)&_fillValue,                                         \
            (dest),                                                            \
            POKENAV_CPU_FAST_SET_SRC_FIXED                                     \
                | ((((u32)(size)) / 4) & POKENAV_CPU_FAST_SET_COUNT_MASK));   \
    }

#define POKENAV_CPU_FAST_FILL8(value, dest, size)                              \
    POKENAV_CPU_FAST_FILL(                                                     \
        (((u32)(value)) << 24)                                                 \
            | (((u32)(value)) << 16)                                          \
            | (((u32)(value)) << 8)                                           \
            | ((u32)(value)),                                                 \
        (dest),                                                               \
        (size))

struct PokenavListMenuWindow
{
    u8 bg;
    u8 fillValue;
    u8 x;
    u8 y;
    u8 width;
    u8 fontId;
    u16 tileOffset;
    u16 windowId;
    u16 unkA;
    u16 numPrinted;
    u16 numToPrint;
};

struct PokenavListWindowState
{
    u16 windowTopIndex;
    u16 listLength;
    u16 entriesOffscreen;
    u16 selectedIndexOffset;
    u16 entriesOnscreen;
    u32 listItemSize;
    void *listPtr;
};

struct PokenavList
{
    struct PokenavListMenuWindow listWindow;
    u32 printStart;
    u32 printIndex;
    u32 itemSize;
    void *listPtr;
    s32 startBgY;
    s32 endBgY;
    u32 moveListWindowLoopedTaskId;
    s32 moveDelta;
    u32 bgMoveType;
    PokenavListBufferItemFunc bufferItemFunc;
    void (*iconDrawFunc)(u16, u32, u32);
    struct Sprite *rightArrow;
    struct Sprite *upArrow;
    struct Sprite *downArrow;
    u8 itemTextBuffer[64];
    u8 tilemapBuffer[POKENAV_LIST_BG_SCREEN_SIZE];
    struct PokenavListWindowState windowState;
    s32 eraseIndex;
    u32 loopedTaskId;
};

extern u32 LoopedTask_EraseListForCheckPage(s32 state);
extern u32 LoopedTask_PrintCheckPageInfo(s32 state);
extern u32 LoopedTask_ReshowListFromCheckPage(s32 state);

extern bool8 IsDma3ManagerBusyWithBgCopy(void);

extern void InitPokenavListWindowState(
    struct PokenavListWindowState *dst,
    const struct PokenavListTemplate *template);
extern u32 CopyPokenavListMenuTemplate(
    struct PokenavList *dest,
    const struct PokenavBgTemplateCompat *bgTemplate,
    const struct PokenavListTemplate *template,
    u32 tileOffset);
extern void DestroyListArrows(struct PokenavList *list);
extern void LoadListArrowGfx(void);
extern void CreateListArrowSprites(
    const struct PokenavListWindowState *windowState,
    struct PokenavList *list);

extern void RemoveWindow(u8 windowId);
extern void BgDmaFill(u8 bg, u8 value, u32 offset, u16 size);
extern void SetBgTilemapBuffer(u8 bg, void *tilemap);
extern void FillBgTilemapBufferRect_Palette0(
    u8 bg, u16 tileNum, u8 x, u8 y, u8 width, u8 height);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);

u32 LoopedTask_CreatePokenavList(s32 state);
void InitPokenavListBg(struct PokenavList *list);
void InitPokenavListWindow(struct PokenavListMenuWindow *listWindow);
void InitListItems(
    const struct PokenavListWindowState *windowState,
    struct PokenavList *list);
u32 LoopedTask_PrintListItems(s32 state);
extern void ToggleMatchCallArrows(struct PokenavList *list, u32 invisible);
extern void EraseListEntry(struct PokenavListMenuWindow *listWindow, s32 offset, s32 entries);
extern void PrintCheckPageTrainerName(
    struct PokenavListWindowState *state,
    struct PokenavList *list);
extern void PrintMatchCallListTrainerName(
    struct PokenavListWindowState *state,
    struct PokenavList *list);
extern void PrintMatchCallFieldNames(struct PokenavList *list, u32 fieldId);
extern void PrintMatchCallFlavorText(
    struct PokenavListWindowState *windowState,
    struct PokenavList *list,
    u32 checkPageEntry);
extern void PrintListItems(
    void *listPtr,
    u32 startIndex,
    u32 count,
    u32 itemSize,
    u32 startOffset,
    struct PokenavList *list);
extern u32 IsPrintListItemsTaskActive(void);

extern s32 GetBgY(u8 bg);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern u32 sMoveWindowDownIndex;

u32 ShouldShowUpArrow(void);
u32 ShouldShowDownArrow(void);
void MatchCall_MoveWindow(s32 delta, u32 printItems);
void CreateMoveListWindowTask(s32 delta, struct PokenavList *list);
u32 LoopedTask_MoveListWindow(s32 state);
u32 PokenavList_IsMoveWindowTaskActive(void);
struct PokenavListWindowState *GetMatchCallWindowStruct(void);

extern u16 AddWindow(const struct PokenavWindowTemplateCompat *template);

extern void DestroySprite(struct Sprite *sprite);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);

void SpriteCB_MatchCallRightArrow(struct Sprite *sprite);
void SpriteCB_MatchCallDownArrow(struct Sprite *sprite);
void SpriteCB_MatchCallUpArrow(struct Sprite *sprite);

extern void SetListMarginTile(struct PokenavListMenuWindow *listWindow, u32 setRed);

typedef char PokenavCompressedSpriteSheetCompatSize[
    (sizeof(struct PokenavCompressedSpriteSheetCompat) == 8) ? 1 : -1];
typedef char PokenavOamDataSize[
    (sizeof(struct OamData) == 8) ? 1 : -1];
typedef char PokenavSpriteSize[
    (sizeof(struct Sprite) == 0x44) ? 1 : -1];

typedef char PokenavBgTemplateCompatSize[(sizeof(struct PokenavBgTemplateCompat) == 4) ? 1 : -1];
typedef char PokenavWindowTemplateCompatSize[(sizeof(struct PokenavWindowTemplateCompat) == 8) ? 1 : -1];
typedef char PokenavListTemplateSize[(sizeof(struct PokenavListTemplate) == 0x18) ? 1 : -1];
typedef char PokenavListTemplateCountOffset[((u32)&((struct PokenavListTemplate *)0)->count == 0x04) ? 1 : -1];
typedef char PokenavListTemplateStartIndexOffset[((u32)&((struct PokenavListTemplate *)0)->startIndex == 0x06) ? 1 : -1];
typedef char PokenavListTemplateItemSizeOffset[((u32)&((struct PokenavListTemplate *)0)->itemSize == 0x08) ? 1 : -1];
typedef char PokenavListTemplateItemXOffset[((u32)&((struct PokenavListTemplate *)0)->item_X == 0x09) ? 1 : -1];
typedef char PokenavListTemplateWindowWidthOffset[((u32)&((struct PokenavListTemplate *)0)->windowWidth == 0x0A) ? 1 : -1];
typedef char PokenavListTemplateListTopOffset[((u32)&((struct PokenavListTemplate *)0)->listTop == 0x0B) ? 1 : -1];
typedef char PokenavListTemplateMaxShowedOffset[((u32)&((struct PokenavListTemplate *)0)->maxShowed == 0x0C) ? 1 : -1];
typedef char PokenavListTemplateFillValueOffset[((u32)&((struct PokenavListTemplate *)0)->fillValue == 0x0D) ? 1 : -1];
typedef char PokenavListTemplateBufferFuncOffset[((u32)&((struct PokenavListTemplate *)0)->bufferItemFunc == 0x10) ? 1 : -1];
typedef char PokenavListTemplateIconFuncOffset[((u32)&((struct PokenavListTemplate *)0)->iconDrawFunc == 0x14) ? 1 : -1];
typedef char PokenavListMenuWindowSize[(sizeof(struct PokenavListMenuWindow) == 0x10) ? 1 : -1];
typedef char PokenavListWindowStateSize[(sizeof(struct PokenavListWindowState) == 0x14) ? 1 : -1];
typedef char PokenavListWindowStateItemSizeOffset[((u32)&((struct PokenavListWindowState *)0)->listItemSize == 0x0C) ? 1 : -1];
typedef char PokenavListWindowStateListPtrOffset[((u32)&((struct PokenavListWindowState *)0)->listPtr == 0x10) ? 1 : -1];
typedef char PokenavListBufferItemFuncOffset[((u32)&((struct PokenavList *)0)->bufferItemFunc == 0x34) ? 1 : -1];
typedef char PokenavListIconDrawFuncOffset[((u32)&((struct PokenavList *)0)->iconDrawFunc == 0x38) ? 1 : -1];
typedef char PokenavListRightArrowOffset[((u32)&((struct PokenavList *)0)->rightArrow == 0x3C) ? 1 : -1];
typedef char PokenavListUpArrowOffset[((u32)&((struct PokenavList *)0)->upArrow == 0x40) ? 1 : -1];
typedef char PokenavListDownArrowOffset[((u32)&((struct PokenavList *)0)->downArrow == 0x44) ? 1 : -1];

typedef char PokenavListWindowStateOffset[
    ((u32)&((struct PokenavList *)0)->windowState == 0x888) ? 1 : -1];
typedef char PokenavListSelectedIndexOffset[
    ((u32)&((struct PokenavList *)0)->windowState.selectedIndexOffset == 0x88E) ? 1 : -1];
typedef char PokenavListFullSize[
    (sizeof(struct PokenavList) == 0x8A4) ? 1 : -1];

typedef char PokenavSpriteCallbackOffset[
    ((u32)&((struct Sprite *)0)->callback == 0x1C) ? 1 : -1];
typedef char PokenavSpriteY2Offset[
    ((u32)&((struct Sprite *)0)->y2 == 0x26) ? 1 : -1];
typedef char PokenavSpriteDataOffset[
    ((u32)&((struct Sprite *)0)->data == 0x2E) ? 1 : -1];
typedef char PokenavSpriteFlags3EOffset[
    ((u32)&((struct Sprite *)0)->pad3E == 0x3E) ? 1 : -1];
typedef char PokenavSpriteFlagsRawCompatContainerOffset[
    ((u32)&((struct PokenavSpriteFlagsRawCompat *)0)->flags3E == 0x3E) ? 1 : -1];
typedef char PokenavSpriteFlagsRawCompatSize[
    (sizeof(struct PokenavSpriteFlagsRawCompat) == 0x40) ? 1 : -1];
typedef char PokenavSpriteFlagsCompatSize[
    (sizeof(struct PokenavSpriteFlagsCompat) == 0x40) ? 1 : -1];

#if defined(POKENAV_LIST_INIT_WINDOW_STATE)
void InitPokenavListWindowState(struct PokenavListWindowState *dst, const struct PokenavListTemplate *template)
{
    dst->listPtr = template->list;
    dst->windowTopIndex = template->startIndex;
    dst->listLength = template->count;
    dst->listItemSize = template->itemSize;
    dst->entriesOnscreen = template->maxShowed;
    if (dst->entriesOnscreen >= dst->listLength)
    {
        dst->windowTopIndex = 0;
        dst->entriesOffscreen = 0;
        dst->selectedIndexOffset = template->startIndex;
    }
    else
    {
        dst->entriesOffscreen = dst->listLength - dst->entriesOnscreen;
        if (dst->windowTopIndex + dst->entriesOnscreen > dst->listLength)
        {
            dst->selectedIndexOffset = dst->windowTopIndex + dst->entriesOnscreen - dst->listLength;
            dst->windowTopIndex = template->startIndex - dst->selectedIndexOffset;
        }
        else
        {
            dst->selectedIndexOffset = 0;
        }
    }
}
#endif

#if defined(POKENAV_LIST_COPY_MENU_TEMPLATE)
u32 CopyPokenavListMenuTemplate(struct PokenavList *dest,
    const struct PokenavBgTemplateCompat *bgTemplate,
    const struct PokenavListTemplate *template,
    u32 tileOffset)
{
    struct PokenavWindowTemplateCompat window;

    dest->listWindow.bg = bgTemplate->bg;
    dest->listWindow.tileOffset = tileOffset;
    dest->bufferItemFunc = template->bufferItemFunc;
    dest->iconDrawFunc = template->iconDrawFunc;
    dest->listWindow.fillValue = template->fillValue;
    dest->listWindow.x = template->item_X;
    dest->listWindow.y = template->listTop;
    dest->listWindow.width = template->windowWidth;

    /* JP baseline does not copy template->fontId to listWindow.fontId here. */
    window.bg = bgTemplate->bg;
    window.tilemapLeft = template->item_X;
    window.tilemapTop = 0;
    window.width = template->windowWidth;
    window.height = 32;
    window.paletteNum = template->fillValue;
    window.baseBlock = tileOffset + 2;

    dest->listWindow.windowId = AddWindow(&window);
    if (dest->listWindow.windowId == WINDOW_NONE_JP)
        return 0;

    dest->listWindow.unkA = 0;
    dest->rightArrow = NULL;
    dest->upArrow = NULL;
    dest->downArrow = NULL;
    return 1;
}
#endif

#if defined(POKENAV_LIST_DESTROY_ARROWS)
void DestroyListArrows(struct PokenavList *list)
{
    DestroySprite(list->rightArrow);
    DestroySprite(list->upArrow);
    DestroySprite(list->downArrow);
    FreeSpriteTilesByTag(GFXTAG_ARROW);
    FreeSpritePaletteByTag(PALTAG_ARROW);
}
#endif

#if defined(POKENAV_LIST_TOGGLE_ARROWS)
void ToggleMatchCallArrows(struct PokenavList *list, u32 invisible)
{
    if (invisible)
    {
        list->rightArrow->callback = gPriorityABattleAnimSpriteCallbackDummy;
        list->upArrow->callback = gPriorityABattleAnimSpriteCallbackDummy;
        list->downArrow->callback = gPriorityABattleAnimSpriteCallbackDummy;
    }
    else
    {
        list->rightArrow->callback = SpriteCB_MatchCallRightArrow;
        list->upArrow->callback = SpriteCB_MatchCallUpArrow;
        list->downArrow->callback = SpriteCB_MatchCallDownArrow;
    }

    POKENAV_SPRITE_FLAGS(list->rightArrow).invisible = invisible;
    POKENAV_SPRITE_FLAGS(list->upArrow).invisible = invisible;
    POKENAV_SPRITE_FLAGS(list->downArrow).invisible = invisible;
}
#endif

#if defined(POKENAV_LIST_RIGHT_ARROW_CB)
void SpriteCB_MatchCallRightArrow(struct Sprite *sprite)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    sprite->y2 = list->windowState.selectedIndexOffset << 4;
}
#endif

#if defined(POKENAV_LIST_DOWN_ARROW_CB)
void SpriteCB_MatchCallDownArrow(struct Sprite *sprite)
{
    if (sprite->data[7] == 0 && ShouldShowDownArrow())
        POKENAV_SPRITE_FLAGS(sprite).invisible = 0;
    else
        POKENAV_SPRITE_FLAGS(sprite).invisible = 1;

    if (++sprite->data[0] > 3)
    {
        s16 offset;

        sprite->data[0] = 0;
        offset = (sprite->data[1] + 1) & 7;
        sprite->data[1] = offset;
        sprite->y2 = offset;
    }
}
#endif

#if defined(POKENAV_LIST_UP_ARROW_CB)
void SpriteCB_MatchCallUpArrow(struct Sprite *sprite)
{
    if (sprite->data[7] == 0 && ShouldShowUpArrow())
        POKENAV_SPRITE_FLAGS(sprite).invisible = 0;
    else
        POKENAV_SPRITE_FLAGS(sprite).invisible = 1;

    if (++sprite->data[0] > 3)
    {
        s16 offset;

        sprite->data[0] = 0;
        offset = (sprite->data[1] + 1) & 7;
        sprite->data[1] = offset;
        sprite->y2 = -offset;
    }
}
#endif

#if defined(POKENAV_LIST_TOGGLE_VERTICAL_ARROWS)
void ToggleMatchCallVerticalArrows(u32 invisible)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    list->upArrow->data[7] = invisible;
    list->downArrow->data[7] = invisible;
}
#endif

#if defined(POKENAV_LIST_LOAD_ARROW_GFX)
void LoadListArrowGfx(void)
{
    u32 i;
    const struct PokenavCompressedSpriteSheetCompat *sheet;

    for (i = 0, sheet = sPokenavListArrowSpriteSheets; i < 1; sheet++, i++)
        LoadCompressedSpriteSheet(sheet);

    Pokenav_AllocAndLoadPalettes(
        (const struct SpritePalette *)sPokenavListArrowPalettes);
}
#endif

#if defined(POKENAV_LIST_CREATE_ARROW_SPRITES)
void CreateListArrowSprites(
    const struct PokenavListWindowState *windowState,
    struct PokenavList *list)
{
    u32 spriteId;
    s16 x;

    /*
     * JP differs from upstream here: the right arrow X position is x * 8 - 4,
     * proven by the 0xFFFC0000 literal in the baseline instruction stream.
     */
    spriteId = CreateSprite(
        &sPokenavListArrowSpriteTemplate_RightArrow,
        list->listWindow.x * 8 - 4,
        (list->listWindow.y + 1) * 8,
        7);
    list->rightArrow = &gSprites[spriteId];

    x = list->listWindow.x * 8 + (list->listWindow.width - 1) * 4;

    spriteId = CreateSprite(
        &sPokenavListArrowSpriteTemplate_UpDownArrow,
        x,
        list->listWindow.y * 8 + windowState->entriesOnscreen * 16,
        7);
    list->downArrow = &gSprites[spriteId];
    POKENAV_SPRITE_OAM(list->downArrow).tileNum += 2;
    list->downArrow->callback = SpriteCB_MatchCallDownArrow;

    spriteId = CreateSprite(
        &sPokenavListArrowSpriteTemplate_UpDownArrow,
        x,
        list->listWindow.y * 8,
        7);
    list->upArrow = &gSprites[spriteId];
    POKENAV_SPRITE_OAM(list->upArrow).tileNum += 4;
    list->upArrow->callback = SpriteCB_MatchCallUpArrow;
}
#endif

#if defined(POKENAV_LIST_PRINT_CHECK_PAGE_TRAINER_NAME)
void PrintCheckPageTrainerName(
    struct PokenavListWindowState *state,
    struct PokenavList *list)
{
    u8 colors[3];

    memcpy(colors, sMatchCallCheckPageTrainerNameTextColors, 3);
    list->bufferItemFunc(
        state->listPtr + state->listItemSize * state->windowTopIndex,
        list->itemTextBuffer);
    list->iconDrawFunc(
        list->listWindow.windowId,
        state->windowTopIndex,
        list->listWindow.unkA);
    FillWindowPixelRect(
        list->listWindow.windowId,
        POKENAV_PIXEL_FILL(4),
        0,
        list->listWindow.unkA * 16,
        list->listWindow.width * 8,
        16);
    AddTextPrinterParameterized3(
        list->listWindow.windowId,
        POKENAV_FONT_NARROW,
        0,
        list->listWindow.unkA * 16 + 2,
        colors,
        POKENAV_TEXT_SKIP_DRAW,
        list->itemTextBuffer);
    SetListMarginTile(&list->listWindow, 1);
    CopyWindowRectToVram(
        list->listWindow.windowId,
        POKENAV_COPYWIN_FULL,
        0,
        list->listWindow.unkA * 2,
        list->listWindow.width,
        2);
}
#endif

#if defined(POKENAV_LIST_PRINT_MATCH_CALL_TRAINER_NAME)
void PrintMatchCallListTrainerName(
    struct PokenavListWindowState *state,
    struct PokenavList *list)
{
    list->bufferItemFunc(
        state->listPtr + state->listItemSize * state->windowTopIndex,
        list->itemTextBuffer);
    FillWindowPixelRect(
        list->listWindow.windowId,
        POKENAV_PIXEL_FILL(1),
        0,
        list->listWindow.unkA * 16,
        list->listWindow.width * 8,
        16);
    AddTextPrinterParameterized(
        list->listWindow.windowId,
        POKENAV_FONT_NARROW,
        list->itemTextBuffer,
        0,
        list->listWindow.unkA * 16 + 2,
        POKENAV_TEXT_SKIP_DRAW,
        NULL);
    SetListMarginTile(&list->listWindow, 0);
    CopyWindowToVram(list->listWindow.windowId, POKENAV_COPYWIN_FULL);
}
#endif

#if defined(POKENAV_LIST_PRINT_MATCH_CALL_FIELD_NAMES)
void PrintMatchCallFieldNames(struct PokenavList *list, u32 fieldId)
{
    const u8 *fieldNames[3];
    u8 colors[3];
    u32 row;

    memcpy(fieldNames, gPokenavMatchCallInfoLabelTexts, sizeof(fieldNames));
    memcpy(colors, sMatchCallFieldNameTextColors, 3);

    row = (list->listWindow.unkA + 1 + fieldId * 2) & 0xF;
    FillWindowPixelRect(
        list->listWindow.windowId,
        POKENAV_PIXEL_FILL(1),
        0,
        row << 4,
        list->listWindow.width,
        16);
    AddTextPrinterParameterized3(
        list->listWindow.windowId,
        POKENAV_FONT_NARROW,
        0,
        (row << 4) + 2,
        colors,
        POKENAV_TEXT_SKIP_DRAW,
        fieldNames[fieldId]);
    CopyWindowRectToVram(
        list->listWindow.windowId,
        POKENAV_COPYWIN_GFX,
        0,
        row << 1,
        list->listWindow.width,
        2);
}
#endif

#if defined(POKENAV_LIST_PRINT_MATCH_CALL_FLAVOR_TEXT)
void PrintMatchCallFlavorText(
    struct PokenavListWindowState *windowState,
    struct PokenavList *list,
    u32 checkPageEntry)
{
    u32 row =
        (list->listWindow.unkA
         + sMatchCallFlavorTextLineOffsets[checkPageEntry]) & 0xF;
    const u8 *str =
        GetMatchCallFlavorText(windowState->windowTopIndex, checkPageEntry);

    if (str != NULL)
    {
        StringCopyPadded(
            list->itemTextBuffer,
            str,
            0,
            list->listWindow.width);
    }
    else
    {
        StringFill(
            list->itemTextBuffer,
            0,
            list->listWindow.width);
    }

    if (str != NULL)
    {
        AddTextPrinterParameterized(
            list->listWindow.windowId,
            POKENAV_FONT_NARROW,
            list->itemTextBuffer,
            0,
            (row << 4) | 2,
            POKENAV_TEXT_SKIP_DRAW,
            NULL);
        CopyWindowRectToVram(
            list->listWindow.windowId,
            POKENAV_COPYWIN_GFX,
            0,
            row << 1,
            list->listWindow.width,
            2);
    }
}
#endif

#if defined(POKENAV_LIST_ERASE_LIST_ENTRY)
void EraseListEntry(
    struct PokenavListMenuWindow *listWindow,
    s32 offset,
    s32 entries)
{
    u8 *tileData =
        (u8 *)GetWindowAttribute(listWindow->windowId, POKENAV_WINDOW_TILE_DATA);
    u32 width = listWindow->width * 64;

    offset = (listWindow->unkA + offset) & 0xF;
    if (offset + entries <= 16)
    {
        POKENAV_CPU_FAST_FILL8(
            POKENAV_PIXEL_FILL(1),
            tileData + offset * width,
            entries * width);
        CopyWindowToVram(listWindow->windowId, POKENAV_COPYWIN_GFX);
    }
    else
    {
        u32 firstEntries = 16 - offset;
        u32 remainingEntries = entries - firstEntries;

        POKENAV_CPU_FAST_FILL8(
            POKENAV_PIXEL_FILL(1),
            tileData + offset * width,
            firstEntries * width);
        POKENAV_CPU_FAST_FILL8(
            POKENAV_PIXEL_FILL(1),
            tileData,
            remainingEntries * width);
        CopyWindowToVram(listWindow->windowId, POKENAV_COPYWIN_GFX);
    }

    for (entries--;
         entries != -1;
         offset = (offset + 1) & 0xF, entries--)
    {
        ClearRematchPokeballIcon(listWindow->windowId, offset);
    }

    CopyWindowToVram(listWindow->windowId, POKENAV_COPYWIN_MAP);
}
#endif

#if defined(POKENAV_LIST_SET_LIST_MARGIN_TILE)
void SetListMarginTile(struct PokenavListMenuWindow *listWindow, u32 draw)
{
    u16 value;
    u16 *tilemapBuffer =
        (u16 *)GetBgTilemapBuffer(
            GetWindowAttribute(listWindow->windowId, POKENAV_WINDOW_BG));

    tilemapBuffer += (listWindow->unkA << 6) + listWindow->x - 1;

    if (draw)
        value =
            (listWindow->fillValue << 12) | (listWindow->tileOffset + 1);
    else
        value =
            (listWindow->fillValue << 12) | listWindow->tileOffset;

    tilemapBuffer[0] = value;
    tilemapBuffer[0x20] = value;
}
#endif

#if defined(POKENAV_LIST_LOOPED_TASK_ERASE_CHECK_PAGE)
u32 LoopedTask_EraseListForCheckPage(s32 state)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    switch (state)
    {
    case 0:
        ToggleMatchCallArrows(list, 1);
        /* fall through */
    case 1:
        if (list->eraseIndex != list->windowState.selectedIndexOffset)
            EraseListEntry(&list->listWindow, list->eraseIndex, 1);

        list->eraseIndex++;
        return POKENAV_LT_INC_AND_PAUSE;
    case 2:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            if (list->eraseIndex != list->windowState.entriesOnscreen)
                return POKENAV_LT_SET_STATE(1);

            if (list->windowState.selectedIndexOffset != 0)
            {
                EraseListEntry(
                    &list->listWindow,
                    list->eraseIndex,
                    list->windowState.selectedIndexOffset);
            }

            return POKENAV_LT_INC_AND_PAUSE;
        }
        return POKENAV_LT_PAUSE;
    case 3:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            if (list->windowState.selectedIndexOffset != 0)
            {
                MatchCall_MoveWindow(
                    list->windowState.selectedIndexOffset,
                    0);
                return POKENAV_LT_INC_AND_PAUSE;
            }
            return POKENAV_LT_FINISH;
        }
        return POKENAV_LT_PAUSE;
    case 4:
        if (PokenavList_IsMoveWindowTaskActive())
            return POKENAV_LT_PAUSE;

        list->windowState.selectedIndexOffset = 0;
        return POKENAV_LT_FINISH;
    }

    return POKENAV_LT_FINISH;
}
#endif

#if defined(POKENAV_LIST_LOOPED_TASK_PRINT_CHECK_PAGE)
u32 LoopedTask_PrintCheckPageInfo(s32 state)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    if (IsDma3ManagerBusyWithBgCopy())
        return POKENAV_LT_PAUSE;

    switch (state)
    {
    case 0:
        PrintCheckPageTrainerName(&list->windowState, list);
        break;
    case 1:
        PrintMatchCallFieldNames(list, 0);
        break;
    case 2:
        PrintMatchCallFlavorText(
            &list->windowState,
            list,
            POKENAV_CHECK_PAGE_STRATEGY);
        break;
    case 3:
        PrintMatchCallFieldNames(list, 1);
        break;
    case 4:
        PrintMatchCallFlavorText(
            &list->windowState,
            list,
            POKENAV_CHECK_PAGE_POKEMON);
        break;
    case 5:
        PrintMatchCallFieldNames(list, 2);
        break;
    case 6:
        PrintMatchCallFlavorText(
            &list->windowState,
            list,
            POKENAV_CHECK_PAGE_INTRO_1);
        break;
    case 7:
        PrintMatchCallFlavorText(
            &list->windowState,
            list,
            POKENAV_CHECK_PAGE_INTRO_2);
        break;
    default:
        return POKENAV_LT_FINISH;
    }

    return POKENAV_LT_INC_AND_PAUSE;
}
#endif

#if defined(POKENAV_LIST_LOOPED_TASK_RESHOW_CHECK_PAGE)
u32 LoopedTask_ReshowListFromCheckPage(s32 state)
{
    struct PokenavList *list;
    struct PokenavList *listAlias;
    struct PokenavListWindowState *windowState;

    if (IsDma3ManagerBusyWithBgCopy())
        return POKENAV_LT_PAUSE;

    list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    windowState = &list->windowState;
    listAlias = list;

    switch (state)
    {
    case 0:
        PrintMatchCallListTrainerName(windowState, listAlias);
        return POKENAV_LT_INC_AND_PAUSE;
    case 1:
        if (++list->eraseIndex < list->windowState.entriesOnscreen)
        {
            EraseListEntry(
                &listAlias->listWindow,
                list->eraseIndex,
                1);
            return POKENAV_LT_PAUSE;
        }

        list->eraseIndex = 0;

        if (windowState->listLength <= windowState->entriesOnscreen)
        {
            if (windowState->windowTopIndex != 0)
            {
                s32 entries = windowState->windowTopIndex;

                EraseListEntry(
                    &listAlias->listWindow,
                    -entries,
                    entries);
                windowState->selectedIndexOffset = entries;
                list->eraseIndex = -entries;
                return POKENAV_LT_INC_AND_PAUSE;
            }
        }
        else
        {
            if (windowState->windowTopIndex + windowState->entriesOnscreen
                > windowState->listLength)
            {
                s32 entries =
                    windowState->windowTopIndex
                    + windowState->entriesOnscreen
                    - windowState->listLength;

                EraseListEntry(
                    &listAlias->listWindow,
                    -entries,
                    entries);
                windowState->selectedIndexOffset = entries;
                list->eraseIndex = -entries;
                return POKENAV_LT_INC_AND_PAUSE;
            }
        }

        return POKENAV_LT_SET_STATE(4);
    case 2:
        MatchCall_MoveWindow(list->eraseIndex, 0);
        return POKENAV_LT_INC_AND_PAUSE;
    case 3:
        if (!PokenavList_IsMoveWindowTaskActive())
        {
            list->eraseIndex = 0;
            return POKENAV_LT_INC_AND_CONTINUE;
        }
        return POKENAV_LT_PAUSE;
    case 4:
        PrintListItems(
            windowState->listPtr,
            windowState->windowTopIndex + list->eraseIndex,
            1,
            windowState->listItemSize,
            list->eraseIndex,
            list);
        return POKENAV_LT_INC_AND_PAUSE;
    case 5:
        if (IsPrintListItemsTaskActive())
            return POKENAV_LT_PAUSE;

        if (++list->eraseIndex >= windowState->listLength
            || list->eraseIndex >= windowState->entriesOnscreen)
        {
            return POKENAV_LT_INC_AND_CONTINUE;
        }

        return POKENAV_LT_SET_STATE(4);
    case 6:
        ToggleMatchCallArrows(listAlias, 0);
        return POKENAV_LT_FINISH;
    }

    return POKENAV_LT_FINISH;
}
#endif

#if defined(POKENAV_LIST_ERASE_CHECK_PAGE_WRAPPER)
void PokenavList_EraseListForCheckPage(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    list->eraseIndex = 0;
    list->loopedTaskId =
        CreateLoopedTask(LoopedTask_EraseListForCheckPage, 6);
}
#endif

#if defined(POKENAV_LIST_PRINT_CHECK_PAGE_WRAPPER)
void PrintCheckPageInfo(s16 delta)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    list->windowState.windowTopIndex += delta;
    list->eraseIndex = 0;
    list->loopedTaskId =
        CreateLoopedTask(LoopedTask_PrintCheckPageInfo, 6);
}
#endif

#if defined(POKENAV_LIST_RESHOW_CHECK_PAGE_WRAPPER)
void PokenavList_ReshowListFromCheckPage(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    list->eraseIndex = 0;
    list->loopedTaskId =
        CreateLoopedTask(LoopedTask_ReshowListFromCheckPage, 6);
}
#endif

#if defined(POKENAV_LIST_IS_CHECK_PAGE_TASK_ACTIVE)
u32 PokenavList_IsTaskActive(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    return IsLoopedTaskActive(list->loopedTaskId);
}
#endif

#if defined(POKENAV_LIST_DRAW_CURRENT_ITEM_ICON)
void PokenavList_DrawCurrentItemIcon(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    struct PokenavListWindowState *windowState = &list->windowState;

    list->iconDrawFunc(
        list->listWindow.windowId,
        windowState->windowTopIndex + windowState->selectedIndexOffset,
        (list->listWindow.unkA + windowState->selectedIndexOffset) & 0xF);
    CopyWindowToVram(list->listWindow.windowId, POKENAV_COPYWIN_MAP);
}
#endif

#if defined(POKENAV_LIST_SHOULD_SHOW_UP_ARROW)
u32 ShouldShowUpArrow(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    return list->windowState.windowTopIndex != 0;
}
#endif

#if defined(POKENAV_LIST_SHOULD_SHOW_DOWN_ARROW)
u32 ShouldShowDownArrow(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    struct PokenavListWindowState *windowState = &list->windowState;
    return windowState->windowTopIndex + windowState->entriesOnscreen
        < windowState->listLength;
}
#endif

#if defined(POKENAV_LIST_MOVE_WINDOW)
void MatchCall_MoveWindow(s32 delta, u32 printItems)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    struct PokenavListWindowState *windowState = &list->windowState;

    if (delta < 0)
    {
        if (windowState->windowTopIndex + delta < 0)
            delta = -1 * windowState->windowTopIndex;
        if (printItems)
            PrintListItems(windowState->listPtr, windowState->windowTopIndex + delta,
                delta * -1, windowState->listItemSize, delta, list);
    }
    else if (printItems)
    {
        s32 index = sMoveWindowDownIndex =
            windowState->windowTopIndex + windowState->entriesOnscreen;
        if (index + delta >= windowState->listLength)
            delta = windowState->listLength - index;
        PrintListItems(windowState->listPtr, index, delta,
            windowState->listItemSize, windowState->entriesOnscreen, list);
    }

    CreateMoveListWindowTask(delta, list);
    windowState->windowTopIndex += delta;
}
#endif

#if defined(POKENAV_LIST_CREATE_MOVE_WINDOW_TASK)
void CreateMoveListWindowTask(s32 delta, struct PokenavList *list)
{
    list->startBgY = GetBgY(list->listWindow.bg);
    list->endBgY = list->startBgY + (delta << 12);
    if (delta > 0)
        list->bgMoveType = POKENAV_BG_COORD_ADD;
    else
        list->bgMoveType = POKENAV_BG_COORD_SUB;
    list->moveDelta = delta;
    list->moveListWindowLoopedTaskId = CreateLoopedTask(LoopedTask_MoveListWindow, 6);
}
#endif

#if defined(POKENAV_LIST_LOOPED_TASK_MOVE_WINDOW)
u32 LoopedTask_MoveListWindow(s32 state)
{
    s32 oldY, newY;
    u32 finished;
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    switch (state)
    {
    case 0:
        if (!IsPrintListItemsTaskActive())
            return POKENAV_LT_INC_AND_CONTINUE;
        return POKENAV_LT_PAUSE;
    case 1:
        finished = 0;
        oldY = GetBgY(list->listWindow.bg);
        newY = ChangeBgY(list->listWindow.bg, 0x800, (u8)list->bgMoveType);
        if (list->bgMoveType == POKENAV_BG_COORD_SUB)
        {
            if ((oldY > list->endBgY || oldY <= list->startBgY)
                && newY <= list->endBgY)
                finished = 1;
        }
        else
        {
            if ((oldY < list->endBgY || oldY >= list->startBgY)
                && newY >= list->endBgY)
                finished = 1;
        }
        if (finished)
        {
            list->listWindow.unkA =
                (list->listWindow.unkA + list->moveDelta) & 0xF;
            ChangeBgY(list->listWindow.bg, list->endBgY, POKENAV_BG_COORD_SET);
            return POKENAV_LT_FINISH;
        }
        return POKENAV_LT_PAUSE;
    }
    return POKENAV_LT_FINISH;
}
#endif

#if defined(POKENAV_LIST_IS_MOVE_WINDOW_TASK_ACTIVE)
u32 PokenavList_IsMoveWindowTaskActive(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    return IsLoopedTaskActive(list->moveListWindowLoopedTaskId);
}
#endif

#if defined(POKENAV_LIST_GET_WINDOW_STATE)
struct PokenavListWindowState *GetMatchCallWindowStruct(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);
    return &list->windowState;
}
#endif

#if defined(POKENAV_LIST_MOVE_CURSOR_UP)
s32 MatchCall_MoveCursorUp(void)
{
    struct PokenavListWindowState *windowState = GetMatchCallWindowStruct();
    if (windowState->selectedIndexOffset != 0)
    {
        windowState->selectedIndexOffset--;
        return 1;
    }
    if (ShouldShowUpArrow())
    {
        MatchCall_MoveWindow(-1, 1);
        return 2;
    }
    return 0;
}
#endif

#if defined(POKENAV_LIST_MOVE_CURSOR_DOWN)
s32 MatchCall_MoveCursorDown(void)
{
    struct PokenavListWindowState *windowState = GetMatchCallWindowStruct();
    if (windowState->windowTopIndex + windowState->selectedIndexOffset
        >= windowState->listLength - 1)
        return 0;
    if (windowState->selectedIndexOffset < windowState->entriesOnscreen - 1)
    {
        windowState->selectedIndexOffset++;
        return 1;
    }
    if (ShouldShowDownArrow())
    {
        MatchCall_MoveWindow(1, 1);
        return 2;
    }
    return 0;
}
#endif

#if defined(POKENAV_LIST_PAGE_UP)
s32 MatchCall_PageUp(void)
{
    s32 scroll;
    struct PokenavListWindowState *windowState = GetMatchCallWindowStruct();

    if (ShouldShowUpArrow())
    {
        if (windowState->windowTopIndex >= windowState->entriesOnscreen)
            scroll = windowState->entriesOnscreen;
        else
            scroll = windowState->windowTopIndex;
        MatchCall_MoveWindow(scroll * -1, 1);
        return 2;
    }
    else if (windowState->selectedIndexOffset != 0)
    {
        windowState->selectedIndexOffset = 0;
        return 1;
    }
    return 0;
}
#endif

#if defined(POKENAV_LIST_PAGE_DOWN)
s32 MatchCall_PageDown(void)
{
    struct PokenavListWindowState *windowState = GetMatchCallWindowStruct();

    if (ShouldShowDownArrow())
    {
        s32 windowBottomIndex =
            windowState->windowTopIndex + windowState->entriesOnscreen;
        s32 scroll =
            windowState->entriesOffscreen - windowState->windowTopIndex;
        if (windowBottomIndex <= windowState->entriesOffscreen)
            scroll = windowState->entriesOnscreen;
        MatchCall_MoveWindow(scroll, 1);
        return 2;
    }
    else
    {
        s32 cursor, lastVisibleIndex;
        if (windowState->listLength >= windowState->entriesOnscreen)
        {
            cursor = windowState->selectedIndexOffset;
            lastVisibleIndex = windowState->entriesOnscreen;
        }
        else
        {
            cursor = windowState->selectedIndexOffset;
            lastVisibleIndex = windowState->listLength;
        }
        lastVisibleIndex -= 1;
        if (cursor >= lastVisibleIndex)
            return 0;
        windowState->selectedIndexOffset = lastVisibleIndex;
        return 1;
    }
}
#endif

#if defined(POKENAV_LIST_GET_SELECTED_MATCH_CALL)
u32 GetSelectedMatchCall(void)
{
    struct PokenavListWindowState *windowState = GetMatchCallWindowStruct();
    return windowState->windowTopIndex + windowState->selectedIndexOffset;
}
#endif

#if defined(POKENAV_LIST_GET_TOP_INDEX)
u32 GetMatchCallListTopIndex(void)
{
    struct PokenavListWindowState *windowState = GetMatchCallWindowStruct();
    return windowState->windowTopIndex;
}
#endif

#if defined(POKENAV_LIST_CREATE_LIST)
u32 CreatePokenavList(
    const struct PokenavBgTemplateCompat *bgTemplate,
    struct PokenavListTemplate *listTemplate,
    u32 tileOffset)
{
    struct PokenavList *list =
        AllocSubstruct(POKENAV_SUBSTRUCT_LIST, sizeof(struct PokenavList));

    if (list == NULL)
        return 0;

    InitPokenavListWindowState(&list->windowState, listTemplate);

    if (!CopyPokenavListMenuTemplate(
            list,
            bgTemplate,
            listTemplate,
            tileOffset))
    {
        return 0;
    }

    CreateLoopedTask(LoopedTask_CreatePokenavList, 6);
    return 1;
}
#endif

#if defined(POKENAV_LIST_IS_CREATE_TASK_ACTIVE)
u32 IsCreatePokenavListTaskActive(void)
{
    return FuncIsActiveLoopedTask(LoopedTask_CreatePokenavList);
}
#endif

#if defined(POKENAV_LIST_DESTROY_LIST)
void DestroyPokenavList(void)
{
    struct PokenavList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    DestroyListArrows(list);
    RemoveWindow(list->listWindow.windowId);
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_LIST);
}
#endif

#if defined(POKENAV_LIST_LOOPED_TASK_CREATE)
u32 LoopedTask_CreatePokenavList(s32 state)
{
    struct PokenavList *list;

    if (IsDma3ManagerBusyWithBgCopy())
        return POKENAV_LT_PAUSE;

    list = GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    switch (state)
    {
    case 0:
        InitPokenavListBg(list);
        return POKENAV_LT_INC_AND_PAUSE;
    case 1:
        InitPokenavListWindow(&list->listWindow);
        return POKENAV_LT_INC_AND_PAUSE;
    case 2:
        InitListItems(&list->windowState, list);
        return POKENAV_LT_INC_AND_PAUSE;
    case 3:
        if (IsPrintListItemsTaskActive())
            return POKENAV_LT_PAUSE;

        LoadListArrowGfx();
        return POKENAV_LT_INC_AND_CONTINUE;
    case 4:
        CreateListArrowSprites(&list->windowState, list);
        return POKENAV_LT_FINISH;
    default:
        return POKENAV_LT_FINISH;
    }
}
#endif

#if defined(POKENAV_LIST_INIT_BG)
void InitPokenavListBg(struct PokenavList *list)
{
    u16 tileNum =
        (list->listWindow.fillValue << 12)
        | list->listWindow.tileOffset;

    BgDmaFill(
        list->listWindow.bg,
        POKENAV_PIXEL_FILL(1),
        list->listWindow.tileOffset,
        1);
    BgDmaFill(
        list->listWindow.bg,
        POKENAV_PIXEL_FILL(4),
        list->listWindow.tileOffset + 1,
        1);

    SetBgTilemapBuffer(list->listWindow.bg, list->tilemapBuffer);

    FillBgTilemapBufferRect_Palette0(
        list->listWindow.bg,
        tileNum,
        0,
        0,
        32,
        32);

    ChangeBgY(list->listWindow.bg, 0, 0);
    ChangeBgX(list->listWindow.bg, 0, 0);
    ChangeBgY(
        list->listWindow.bg,
        list->listWindow.y << 11,
        2);

    CopyBgTilemapBufferToVram(list->listWindow.bg);
}
#endif

#if defined(POKENAV_LIST_INIT_WINDOW)
void InitPokenavListWindow(struct PokenavListMenuWindow *listWindow)
{
    FillWindowPixelBuffer(
        listWindow->windowId,
        POKENAV_PIXEL_FILL(1));
    PutWindowTilemap(listWindow->windowId);
    CopyWindowToVram(listWindow->windowId, POKENAV_COPYWIN_MAP);
}
#endif

#if defined(POKENAV_LIST_INIT_ITEMS)
void InitListItems(
    const struct PokenavListWindowState *windowState,
    struct PokenavList *list)
{
    s32 numToPrint =
        windowState->listLength - windowState->windowTopIndex;

    if (numToPrint > windowState->entriesOnscreen)
        numToPrint = windowState->entriesOnscreen;

    PrintListItems(
        windowState->listPtr,
        windowState->windowTopIndex,
        numToPrint,
        windowState->listItemSize,
        0,
        list);
}
#endif

#if defined(POKENAV_LIST_PRINT_ITEMS)
void PrintListItems(
    void *listPtr,
    u32 topIndex,
    u32 numItems,
    u32 itemSize,
    u32 printStart,
    struct PokenavList *list)
{
    if (numItems == 0)
        return;

    list->listPtr = listPtr + topIndex * itemSize;
    list->itemSize = itemSize;
    list->listWindow.numPrinted = 0;
    list->listWindow.numToPrint = numItems;
    list->printIndex = topIndex;
    list->printStart = printStart;

    CreateLoopedTask(LoopedTask_PrintListItems, 5);
}
#endif

#if defined(POKENAV_LIST_IS_PRINT_ITEMS_TASK_ACTIVE)
u32 IsPrintListItemsTaskActive(void)
{
    return FuncIsActiveLoopedTask(LoopedTask_PrintListItems);
}
#endif

#if defined(POKENAV_LIST_LOOPED_TASK_PRINT_ITEMS)
u32 LoopedTask_PrintListItems(s32 state)
{
    u32 row;
    struct PokenavList *list =
        GetSubstructPtr(POKENAV_SUBSTRUCT_LIST);

    switch (state)
    {
    case 0:
        row =
            (list->listWindow.unkA
                + list->listWindow.numPrinted
                + list->printStart)
            & 0xF;

        list->bufferItemFunc(list->listPtr, list->itemTextBuffer);

        if (list->iconDrawFunc != NULL)
        {
            list->iconDrawFunc(
                list->listWindow.windowId,
                list->printIndex,
                row);
        }

        /*
         * JP baseline: fixed font 1, x=0, y=row*16+2.
         */
        AddTextPrinterParameterized(
            list->listWindow.windowId,
            POKENAV_FONT_NARROW,
            list->itemTextBuffer,
            0,
            (row << 4) + 2,
            POKENAV_TEXT_SKIP_DRAW,
            NULL);

        if (++list->listWindow.numPrinted
            >= list->listWindow.numToPrint)
        {
            if (list->iconDrawFunc != NULL)
            {
                CopyWindowToVram(
                    list->listWindow.windowId,
                    POKENAV_COPYWIN_FULL);
            }
            else
            {
                CopyWindowToVram(
                    list->listWindow.windowId,
                    POKENAV_COPYWIN_GFX);
            }

            return POKENAV_LT_INC_AND_PAUSE;
        }

        list->listPtr += list->itemSize;
        list->printIndex++;
        return 3;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy())
            return POKENAV_LT_PAUSE;

        return POKENAV_LT_FINISH;
    }

    return POKENAV_LT_FINISH;
}
#endif
