
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u16 bool16;
typedef u32 bool32;

#include "menu_helpers.h"

#define TRUE 1
#define FALSE 0

#define DPAD_UP    0x0040
#define DPAD_DOWN  0x0080
#define DPAD_RIGHT 0x0010
#define DPAD_LEFT  0x0020
#define DPAD_ANY   0x00F0
#define L_BUTTON   0x0200
#define R_BUTTON   0x0100

#define MENU_L_PRESSED 1
#define MENU_R_PRESSED 2
#define MENU_B_PRESSED -1

#define OPTIONS_BUTTON_MODE_LR 1
#define ITEM_ENIGMA_BERRY 0xAF
#define SWAP_LINE_HAS_MARGIN 0x80

typedef void (*TaskFunc)(u8 taskId);
typedef void (*IntrCallback)(void);

struct YesNoFuncTableCompat
{
    TaskFunc yesFunc;
    TaskFunc noFunc;
};

struct TaskCompat
{
    TaskFunc func;
    u8 filler04[36];
};

struct MainCompat
{
    u8 filler00[0x2E];
    u16 newKeys;
    u16 newAndRepeatedKeys;
};

struct SaveBlock2Compat
{
    u8 filler00[0x13];
    u8 optionsButtonMode;
};

struct SaveBlock1Compat
{
    u8 filler00[4];
    u16 mapGroupAndNum;
};

struct ItemSlotCompat
{
    u16 itemId;
    u16 quantity;
};

struct SpriteCompat
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 filler28[0x16];
    bool16 inUse:1;
    bool16 coordOffsetEnabled:1;
    bool16 invisible:1;
    bool16 flags_3:1;
    bool16 flags_4:1;
    bool16 flags_5:1;
    bool16 flags_6:1;
    bool16 flags_7:1;
    u8 filler3F[5];
};

typedef char AssertTaskCompatSize[(sizeof(struct TaskCompat) == 40) ? 1 : -1];
typedef char AssertItemSlotCompatSize[(sizeof(struct ItemSlotCompat) == 4) ? 1 : -1];
typedef char AssertSpriteCompatSize[(sizeof(struct SpriteCompat) == 68) ? 1 : -1];

extern void CpuSet(const void *src, void *dest, u32 mode);
extern void SetGpuReg(u16 regOffset, u16 value);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern void SetVBlankCallback(IntrCallback callback);
extern void SetHBlankCallback(IntrCallback callback);

extern void DrawDialogFrameWithCustomTileAndPalette(
    u8 windowId, bool8 copyToVram, u16 tileNum, u8 paletteNum);
extern u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
extern void AddTextPrinterParameterized2(
    u8 windowId, u8 fontId, const u8 *str, u8 speed,
    void *callback, u8 color1, u8 color2, u8 color3);
extern void RunTextPrinters(void);
extern bool16 IsTextPrinterActive(u8 textPrinterId);

extern void CreateYesNoMenu(
    const void *template, u8 left, u8 top, u8 width,
    u16 tileStart, u8 palette, u8 initialCursorPos);
extern s8 Menu_ProcessInputNoWrapClearOnChoose(void);
extern void PlaySE(u16 songNum);

extern bool32 InUnionRoom(void);
extern bool32 IsUpdateLinkStateCBActive(void);
extern bool8 ItemIsMail(u16 itemId);
extern bool8 Overworld_IsRecvQueueAtMax(void);
extern bool32 IsLinkRecvQueueAtOverworldMax(void);

extern void LoadCompressedSpriteSheet(const void *sheet);
extern void LoadCompressedSpritePalette(const void *palette);
extern u8 CreateSprite(
    const void *template, s16 x, s16 y, u8 subpriority);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void DestroySpriteAndFreeResources(struct SpriteCompat *sprite);

extern u8 sMenuHelpersMessageWindowId;
extern TaskFunc sMenuHelpersWork1;
extern struct YesNoFuncTableCompat sMenuHelpersYesNo;
extern u8 sLinkWork37;

extern const u8 sSpriteSheet_SwapLine[];
extern const u8 sSpritePalette_SwapLine[];
extern const u8 sSpriteTemplate_SwapLine[];

extern u8 gStringVar4[];
extern u8 gTextFlags;
extern struct TaskCompat gTasks[];
extern struct MainCompat gMain;
extern struct SaveBlock1Compat *gSaveBlock1Ptr;
extern struct SaveBlock2Compat *gSaveBlock2Ptr;
extern struct SpriteCompat gSprites[];

void ResetVramOamAndBgCntRegs(void)
{
    SetGpuReg(0, 0);
    SetGpuReg(0xE, 0);
    SetGpuReg(0xC, 0);
    SetGpuReg(0xA, 0);
    SetGpuReg(8, 0);

    {
        volatile u16 tmp = 0;
        CpuSet((void *)&tmp, (void *)0x06000000, 0x0100C000);
    }
    {
        volatile u32 tmp = 0;
        CpuSet((void *)&tmp, (void *)0x07000000, 0x05000100);
    }
    {
        volatile u16 tmp = 0;
        CpuSet((void *)&tmp, (void *)0x05000000, 0x01000200);
    }
}

void ResetAllBgsCoordinates(void)
{
    ChangeBgX(0, 0, 0);
    ChangeBgY(0, 0, 0);
    ChangeBgX(1, 0, 0);
    ChangeBgY(1, 0, 0);
    ChangeBgX(2, 0, 0);
    ChangeBgY(2, 0, 0);
    ChangeBgX(3, 0, 0);
    ChangeBgY(3, 0, 0);
}

void SetVBlankHBlankCallbacksToNull(void)
{
    SetVBlankCallback((IntrCallback)0);
    SetHBlankCallback((IntrCallback)0);
}

void Task_ContinueTaskAfterMessagePrints(u8 taskId);
void Task_CallYesOrNoCallback(u8 taskId);

void DisplayMessageAndContinueTask(
    u8 taskId,
    u8 windowId,
    u16 tileNum,
    u8 paletteNum,
    u8 fontId,
    u8 textSpeed,
    const u8 *string,
    void *taskFunc)
{
    sMenuHelpersMessageWindowId = windowId;
    DrawDialogFrameWithCustomTileAndPalette(windowId, TRUE, tileNum, paletteNum);

    if (string != gStringVar4)
        StringExpandPlaceholders(gStringVar4, string);

    gTextFlags |= 1;
    AddTextPrinterParameterized2(
        windowId, fontId, gStringVar4, textSpeed,
        (void *)0, 2, 1, 3);

    sMenuHelpersWork1 = (TaskFunc)taskFunc;
    gTasks[taskId].func = Task_ContinueTaskAfterMessagePrints;
}

bool16 RunTextPrintersRetIsActive(u8 textPrinterId)
{
    RunTextPrinters();
    return IsTextPrinterActive(textPrinterId);
}

void Task_ContinueTaskAfterMessagePrints(u8 taskId)
{
    if (!RunTextPrintersRetIsActive(sMenuHelpersMessageWindowId))
        sMenuHelpersWork1(taskId);
}

void DoYesNoFuncWithChoice(
    u8 taskId,
    const struct YesNoFuncTableCompat *data)
{
    sMenuHelpersYesNo = *data;
    gTasks[taskId].func = Task_CallYesOrNoCallback;
}

void CreateYesNoMenuWithCallbacks(
    u8 taskId,
    const void *template,
    u8 unused1,
    u8 unused2,
    u8 unused3,
    u16 tileStart,
    u8 palette,
    const struct YesNoFuncTableCompat *yesNo)
{
    CreateYesNoMenu(
        template, unused1, unused2, unused3,
        tileStart, palette, 0);

    sMenuHelpersYesNo = *yesNo;
    gTasks[taskId].func = Task_CallYesOrNoCallback;
}

void Task_CallYesOrNoCallback(u8 taskId)
{
    switch (Menu_ProcessInputNoWrapClearOnChoose())
    {
    case 0:
        PlaySE(5);
        sMenuHelpersYesNo.yesFunc(taskId);
        break;
    case 1:
    case MENU_B_PRESSED:
        PlaySE(5);
        sMenuHelpersYesNo.noFunc(taskId);
        break;
    }
}

bool8 AdjustQuantityAccordingToDPadInput(s16 *quantity, u16 max)
{
    s16 valBefore = *quantity;

    if ((gMain.newAndRepeatedKeys & DPAD_ANY) == DPAD_UP)
    {
        (*quantity)++;
        if (*quantity > max)
            *quantity = 1;

        if (*quantity == valBefore)
        {
            return FALSE;
        }
        else
        {
            PlaySE(5);
            return TRUE;
        }
    }
    else if ((gMain.newAndRepeatedKeys & DPAD_ANY) == DPAD_DOWN)
    {
        (*quantity)--;
        if (*quantity <= 0)
            *quantity = max;

        if (*quantity == valBefore)
        {
            return FALSE;
        }
        else
        {
            PlaySE(5);
            return TRUE;
        }
    }
    else if ((gMain.newAndRepeatedKeys & DPAD_ANY) == DPAD_RIGHT)
    {
        *quantity += 10;
        if (*quantity > max)
            *quantity = max;

        if (*quantity == valBefore)
        {
            return FALSE;
        }
        else
        {
            PlaySE(5);
            return TRUE;
        }
    }
    else if ((gMain.newAndRepeatedKeys & DPAD_ANY) == DPAD_LEFT)
    {
        *quantity -= 10;
        if (*quantity <= 0)
            *quantity = 1;

        if (*quantity == valBefore)
        {
            return FALSE;
        }
        else
        {
            PlaySE(5);
            return TRUE;
        }
    }

    return FALSE;
}

u8 GetLRKeysState(void)
{
    if (gSaveBlock2Ptr->optionsButtonMode == OPTIONS_BUTTON_MODE_LR)
    {
        if (gMain.newKeys & L_BUTTON)
            return MENU_L_PRESSED;
        if (gMain.newKeys & R_BUTTON)
            return MENU_R_PRESSED;
    }

    return 0;
}

u8 GetLRKeysPressedAndHeld(void)
{
    if (gSaveBlock2Ptr->optionsButtonMode == OPTIONS_BUTTON_MODE_LR)
    {
        if (gMain.newAndRepeatedKeys & L_BUTTON)
            return MENU_L_PRESSED;
        if (gMain.newAndRepeatedKeys & R_BUTTON)
            return MENU_R_PRESSED;
    }

    return 0;
}

bool8 IsHoldingItemAllowed(u16 itemId)
{
    if (itemId == ITEM_ENIGMA_BERRY
     && (gSaveBlock1Ptr->mapGroupAndNum == 0x1919
      || InUnionRoom() == TRUE))
        return FALSE;

    return TRUE;
}

bool8 itemid_80BF6D8_mail_related(u16 itemId)
{
    if ((IsUpdateLinkStateCBActive() == TRUE || InUnionRoom() == TRUE)
     && ItemIsMail(itemId) == TRUE)
        return FALSE;

    return TRUE;
}

bool8 MenuHelpers_IsLinkActive(void)
{
    if (IsUpdateLinkStateCBActive() == TRUE || sLinkWork37 == 1)
        return TRUE;

    return FALSE;
}

bool8 IsActiveOverworldLinkBusy(void)
{
    if (!MenuHelpers_IsLinkActive())
        return FALSE;

    return Overworld_IsRecvQueueAtMax();
}

bool8 MenuHelpers_ShouldWaitForLinkRecv(void)
{
    if (IsActiveOverworldLinkBusy() == TRUE
     || IsLinkRecvQueueAtOverworldMax() == TRUE)
        return TRUE;

    return FALSE;
}

void SetItemListPerPageCount(
    struct ItemSlotCompat *slots,
    u8 slotsCount,
    u8 *pageItems,
    u8 *totalItems,
    u8 maxPerPage)
{
    u16 i;
    struct ItemSlotCompat *slots_ = slots;

    *totalItems = 0;
    for (i = 0; i < slotsCount; i++)
    {
        if (slots_[i].itemId != 0)
            (*totalItems)++;
    }

    (*totalItems)++;

    if (*totalItems > maxPerPage)
        *pageItems = maxPerPage;
    else
        *pageItems = *totalItems;
}

void SetCursorWithinListBounds(
    u16 *scrollOffset,
    u16 *cursorPos,
    u8 maxShownItems,
    u8 totalItems)
{
    if (*scrollOffset != 0
     && *scrollOffset + maxShownItems > totalItems)
        *scrollOffset = totalItems - maxShownItems;

    if (*scrollOffset + *cursorPos >= totalItems)
    {
        if (totalItems == 0)
            *cursorPos = 0;
        else
            *cursorPos = totalItems - 1;
    }
}

void SetCursorScrollWithinListBounds(
    u16 *scrollOffset,
    u16 *cursorPos,
    u8 shownItems,
    u8 totalItems,
    u8 maxShownItems)
{
    u8 i;

    if (maxShownItems % 2 != 0)
    {
        if (*cursorPos >= maxShownItems / 2)
        {
            for (i = 0;
                 i < *cursorPos - (maxShownItems / 2);
                 i++)
            {
                if (*scrollOffset + shownItems == totalItems)
                    break;
                (*cursorPos)--;
                (*scrollOffset)++;
            }
        }
    }
    else
    {
        if (*cursorPos >= (maxShownItems / 2) + 1)
        {
            for (i = 0;
                 i <= *cursorPos - (maxShownItems / 2);
                 i++)
            {
                if (*scrollOffset + shownItems == totalItems)
                    break;
                (*cursorPos)--;
                (*scrollOffset)++;
            }
        }
    }
}

void LoadListMenuArrowsGfx(void)
{
    LoadCompressedSpriteSheet(sSpriteSheet_SwapLine);
    LoadCompressedSpritePalette(sSpritePalette_SwapLine);
}

void CreateSwapLineSprites(u8 *spriteIds, u8 count)
{
    u8 i;

    for (i = 0; i < count; i++)
    {
        spriteIds[i] = CreateSprite(
            sSpriteTemplate_SwapLine, i * 16, 0, 0);

        if (i != 0)
            StartSpriteAnim(&gSprites[spriteIds[i]], 1);

        gSprites[spriteIds[i]].invisible = TRUE;
    }
}

void DestroySwapLineSprites(u8 *spriteIds, u8 count)
{
    u8 i;

    for (i = 0; i < count; i++)
    {
        if (i == count - 1)
            DestroySpriteAndFreeResources(&gSprites[spriteIds[i]]);
        else
            DestroySprite(&gSprites[spriteIds[i]]);
    }
}

void SetSwapLineSpritesInvisibility(
    u8 *spriteIds,
    u8 count,
    bool8 invisible)
{
    u8 i;

    for (i = 0; i < count; i++)
        gSprites[spriteIds[i]].invisible = invisible;
}

void UpdateSwapLineSpritesPos(
    u8 *spriteIds,
    u8 count,
    s16 x,
    u16 y)
{
    u8 i;
    bool8 hasMargin = count & SWAP_LINE_HAS_MARGIN;

    count &= ~SWAP_LINE_HAS_MARGIN;

    for (i = 0; i < count; i++)
    {
        if (i == count - 1 && hasMargin)
            gSprites[spriteIds[i]].x2 = x - 8;
        else
            gSprites[spriteIds[i]].x2 = x;

        gSprites[spriteIds[i]].y = 1 + y;
    }
}
