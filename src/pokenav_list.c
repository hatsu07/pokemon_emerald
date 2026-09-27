#include "core/global.h"
#include "pokenav_list.h"

#define WINDOW_NONE_JP 0xFF

struct Sprite;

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
};

extern u16 AddWindow(const struct PokenavWindowTemplateCompat *template);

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
