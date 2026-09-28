#ifndef GUARD_POKENAV_LIST_H
#define GUARD_POKENAV_LIST_H
#include "core/global.h"
struct PokenavBgTemplateCompat;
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

u32 PokenavList_IsMoveWindowTaskActive(void);
s32 MatchCall_MoveCursorUp(void);
s32 MatchCall_MoveCursorDown(void);
s32 MatchCall_PageUp(void);
s32 MatchCall_PageDown(void);
u32 GetSelectedMatchCall(void);
u32 GetMatchCallListTopIndex(void);

u32 CreatePokenavList(
    const struct PokenavBgTemplateCompat *bgTemplate,
    struct PokenavListTemplate *listTemplate,
    u32 tileOffset);
u32 IsCreatePokenavListTaskActive(void);
void DestroyPokenavList(void);

#endif
