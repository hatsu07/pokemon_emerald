#ifndef GUARD_POKENAV_LIST_H
#define GUARD_POKENAV_LIST_H
#include "core/global.h"
struct PokenavListItem;
typedef void (*PokenavListBufferItemFunc)(struct PokenavListItem *, u8 *);
struct PokenavListTemplate
{
    struct PokenavListItem *list;
    u16 count;
    u16 startIndex;
    u8 itemSize;
    u8 item_X;
    u8 windowWidth;
    u8 listTop;
    u8 maxShowed;
    u8 fillValue;
    u8 fontId;
    PokenavListBufferItemFunc bufferItemFunc;
    void (*iconDrawFunc)(u16 windowId, u32 listItemId, u32 baseTile);
};

void ToggleMatchCallVerticalArrows(u32 invisible);

#endif
