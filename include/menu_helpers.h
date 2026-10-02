#ifndef GUARD_MENU_HELPERS_H
#define GUARD_MENU_HELPERS_H

struct YesNoFuncTableCompat;
struct ItemSlotCompat;

void ResetVramOamAndBgCntRegs(void);
void ResetAllBgsCoordinates(void);
void SetVBlankHBlankCallbacksToNull(void);
void DisplayMessageAndContinueTask(
    u8 taskId,
    u8 windowId,
    u16 tileNum,
    u8 paletteNum,
    u8 fontId,
    u8 textSpeed,
    const u8 *string,
    void *taskFunc);
bool16 RunTextPrintersRetIsActive(u8 textPrinterId);
void Task_ContinueTaskAfterMessagePrints(u8 taskId);
void DoYesNoFuncWithChoice(
    u8 taskId,
    const struct YesNoFuncTableCompat *data);
void CreateYesNoMenuWithCallbacks(
    u8 taskId,
    const void *template,
    u8 unused1,
    u8 unused2,
    u8 unused3,
    u16 tileStart,
    u8 palette,
    const struct YesNoFuncTableCompat *yesNo);
void Task_CallYesOrNoCallback(u8 taskId);
bool8 AdjustQuantityAccordingToDPadInput(s16 *quantity, u16 max);
u8 GetLRKeysState(void);
u8 GetLRKeysPressedAndHeld(void);
bool8 IsHoldingItemAllowed(u16 itemId);
bool8 itemid_80BF6D8_mail_related(u16 itemId);
bool8 MenuHelpers_IsLinkActive(void);
bool8 IsActiveOverworldLinkBusy(void);
bool8 MenuHelpers_ShouldWaitForLinkRecv(void);
void SetItemListPerPageCount(
    struct ItemSlotCompat *slots,
    u8 slotsCount,
    u8 *pageItems,
    u8 *totalItems,
    u8 maxPerPage);
void SetCursorWithinListBounds(
    u16 *scrollOffset,
    u16 *cursorPos,
    u8 maxShownItems,
    u8 totalItems);
void SetCursorScrollWithinListBounds(
    u16 *scrollOffset,
    u16 *cursorPos,
    u8 shownItems,
    u8 totalItems,
    u8 maxShownItems);
void LoadListMenuArrowsGfx(void);
void CreateSwapLineSprites(u8 *spriteIds, u8 count);
void DestroySwapLineSprites(u8 *spriteIds, u8 count);
void SetSwapLineSpritesInvisibility(
    u8 *spriteIds,
    u8 count,
    bool8 invisible);
void UpdateSwapLineSpritesPos(
    u8 *spriteIds,
    u8 count,
    s16 x,
    u16 y);

#endif // GUARD_MENU_HELPERS_H
