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

extern u16 AddWindow(const struct PokenavWindowTemplateCompat *template);

extern void DestroySprite(struct Sprite *sprite);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);
extern u32 ShouldShowDownArrow(void);
extern u32 ShouldShowUpArrow(void);

void SpriteCB_MatchCallRightArrow(struct Sprite *sprite);
void SpriteCB_MatchCallDownArrow(struct Sprite *sprite);
void SpriteCB_MatchCallUpArrow(struct Sprite *sprite);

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
