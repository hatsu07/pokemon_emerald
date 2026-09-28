#include "core/global.h"
#include "menu_specialized.h"

#define MAILBOX_WINDOW_COUNT 3
#define MAILBOXWIN_LIST 1
#define WINDOW_NONE 0xFF
#define LIST_CANCEL -2
#define FONT_NORMAL 1
#define FONTATTR_MAX_LETTER_WIDTH 0
#define CURSOR_BLACK_ARROW 0
#define LIST_NO_MULTIPLE_SCROLL 0
#define SE_SELECT 5
#define PARTY_SIZE 6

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

struct ListMenuItemCompat
{
    const u8 *name;
    s32 id;
};

struct ListMenuTemplateCompat
{
    const struct ListMenuItemCompat *items;
    void (*moveCursorFunc)(s32, bool8, void *);
    void *itemPrintFunc;
    u16 totalItems;
    u16 maxShowed;
    u8 windowId;
    u8 header_X;
    u8 item_X;
    u8 cursor_X;
    u8 upText_Y:4;
    u8 cursorPal:4;
    u8 fillValue:4;
    u8 cursorShadowPal:4;
    u8 lettersSpacing:3;
    u8 itemVerticalPadding:3;
    u8 scrollMultiple:2;
    u8 fontId:6;
    u8 cursorKind:2;
};

struct MailboxPageCompat
{
    u16 cursorPos;
    u16 itemsAbove;
    u8 pageItems;
    u8 count;
    u8 raw06[3];
    u8 scrollIndicatorTaskId;
};

struct MailCompat
{
    u8 raw00[0x12];
    u8 playerName[8];
    u8 raw1A[0x0A];
};

struct SaveBlock1MailboxCompat
{
    u8 raw00[0x2BE0];
    struct MailCompat mail[16];
};

typedef char WindowTemplateCompatSize[
    sizeof(struct WindowTemplateCompat) == 8 ? 1 : -1];
typedef char ListMenuItemCompatSize[
    sizeof(struct ListMenuItemCompat) == 8 ? 1 : -1];
typedef char ListMenuTemplateCompatSize[
    sizeof(struct ListMenuTemplateCompat) == 0x18 ? 1 : -1];
typedef char MailboxPageCompatSize[
    sizeof(struct MailboxPageCompat) == 0x0C ? 1 : -1];
typedef char MailCompatSize[
    sizeof(struct MailCompat) == 0x24 ? 1 : -1];
typedef char SaveBlock1MailboxCompatSize[
    sizeof(struct SaveBlock1MailboxCompat) == 0x2E20 ? 1 : -1];

extern struct ListMenuItemCompat *sMailboxList;
extern u8 sMailboxWindowIds[MAILBOX_WINDOW_COUNT];
extern struct ListMenuTemplateCompat sSaveAndFrontendWork24;
extern const struct WindowTemplateCompat
    sWindowTemplates_MailboxMenu[MAILBOX_WINDOW_COUNT];
extern const u8 gText_Exit[];
extern struct SaveBlock1MailboxCompat *gSaveBlock1Ptr;

extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern u8 AddWindow(const struct WindowTemplateCompat *template);
extern void SetStandardWindowBorderStyle(u8 windowId, u8 style);
extern void ClearStdWindowAndFrameToTransparent(
    u8 windowId, bool8 copyToVram);
extern void ClearWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);
extern u8 GetFontAttribute(u8 fontId, u8 attributeId);
extern u8 ListMenuInit(
    const struct ListMenuTemplateCompat *template,
    u16 scrollOffset, u16 selectedRow);
extern void PlaySE(u16 songNum);
extern u8 AddScrollIndicatorArrowPairParameterized(
    u8 arrowType, u16 firstX, u16 firstY, u16 secondY,
    s32 fullyDownThreshold, u16 tileTag, u16 palTag,
    u16 *scrollOffset);

bool8 MailboxMenu_Alloc(u8 count)
{
    u8 i;

    sMailboxList =
        Alloc((count + 1) * sizeof(*sMailboxList));
    if (sMailboxList == 0)
        return 0;

    for (i = 0; i < MAILBOX_WINDOW_COUNT; i++)
        sMailboxWindowIds[i] |= WINDOW_NONE;

    return 1;
}

u8 MailboxMenu_AddWindow(u8 windowIdx)
{
    if (sMailboxWindowIds[windowIdx] == WINDOW_NONE)
    {
        sMailboxWindowIds[windowIdx] =
            AddWindow(&sWindowTemplates_MailboxMenu[windowIdx]);
        SetStandardWindowBorderStyle(
            sMailboxWindowIds[windowIdx], 0);
    }

    return sMailboxWindowIds[windowIdx];
}

void MailboxMenu_RemoveWindow(u8 windowIdx)
{
    ClearStdWindowAndFrameToTransparent(
        sMailboxWindowIds[windowIdx], 0);
    ClearWindowTilemap(sMailboxWindowIds[windowIdx]);
    RemoveWindow(sMailboxWindowIds[windowIdx]);
    sMailboxWindowIds[windowIdx] = WINDOW_NONE;
}

u8 MailboxMenu_GetWindowId(u8 windowIdx)
{
    return sMailboxWindowIds[windowIdx];
}

u8 MailboxMenu_CreateList(struct MailboxPageCompat *page)
{
    u16 i;

    for (i = 0; i < page->count; i++)
    {
        sMailboxList[i].name =
            gSaveBlock1Ptr->mail[PARTY_SIZE + i].playerName;
        sMailboxList[i].id = i;
    }

    sMailboxList[i].name = gText_Exit;
    sMailboxList[i].id = LIST_CANCEL;

    sSaveAndFrontendWork24.items = sMailboxList;
    sSaveAndFrontendWork24.totalItems = page->count + 1;
    sSaveAndFrontendWork24.windowId =
        sMailboxWindowIds[MAILBOXWIN_LIST];
    sSaveAndFrontendWork24.header_X = 0;
    sSaveAndFrontendWork24.item_X =
        GetFontAttribute(
            FONT_NORMAL, FONTATTR_MAX_LETTER_WIDTH);
    sSaveAndFrontendWork24.cursor_X = 0;
    sSaveAndFrontendWork24.maxShowed = 8;
    sSaveAndFrontendWork24.upText_Y = 10;
    sSaveAndFrontendWork24.cursorPal = 2;
    sSaveAndFrontendWork24.fillValue = 1;
    sSaveAndFrontendWork24.cursorShadowPal = 3;
    sSaveAndFrontendWork24.moveCursorFunc =
        MailboxMenu_MoveCursorFunc;
    sSaveAndFrontendWork24.itemPrintFunc = 0;
    sSaveAndFrontendWork24.fontId = FONT_NORMAL;
    sSaveAndFrontendWork24.cursorKind =
        CURSOR_BLACK_ARROW;
    sSaveAndFrontendWork24.lettersSpacing = 0;
    sSaveAndFrontendWork24.itemVerticalPadding = 0;
    sSaveAndFrontendWork24.scrollMultiple =
        LIST_NO_MULTIPLE_SCROLL;

    return ListMenuInit(
        &sSaveAndFrontendWork24,
        page->itemsAbove,
        page->cursorPos);
}

void MailboxMenu_MoveCursorFunc(
    s32 itemIndex, bool8 onInit, void *list)
{
    (void)itemIndex;
    (void)list;

    if (onInit != 1)
        PlaySE(SE_SELECT);
}

void MailboxMenu_AddScrollArrows(
    struct MailboxPageCompat *page)
{
    page->scrollIndicatorTaskId =
        AddScrollIndicatorArrowPairParameterized(
            2, 0xC8, 0x0C, 0x94,
            page->count - page->pageItems + 1,
            0x6E, 0x6E, &page->itemsAbove);
}

void MailboxMenu_Free(void)
{
    Free(sMailboxList);
}
