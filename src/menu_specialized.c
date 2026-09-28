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

#define CONDITION_COUNT 5
#define CONDITION_GRAPH_UPDATE_STEPS 10
#define CONDITION_GRAPH_LOAD_MAX 4
#define CONDITION_GRAPH_CENTER_X 0x9B
#define CONDITION_GRAPH_CENTER_Y 0x5B
#define CONDITION_GRAPH_TOP_Y 0x38
#define CONDITION_GRAPH_BOTTOM_Y 0x79
#define CONDITION_GRAPH_HEIGHT (CONDITION_GRAPH_BOTTOM_Y - CONDITION_GRAPH_TOP_Y + 1)

#define GRAPH_COOL 0
#define GRAPH_BEAUTY 1
#define GRAPH_CUTE 2
#define GRAPH_SMART 3
#define GRAPH_TOUGH 4

#define NUM_BACKGROUNDS 4
#define REG_OFFSET_WIN0H 0x40
#define REG_OFFSET_WIN1H 0x42
#define REG_OFFSET_WIN0V 0x44
#define REG_OFFSET_WIN1V 0x46
#define REG_OFFSET_WININ 0x48
#define REG_OFFSET_WINOUT 0x4A
#define CONDITION_GRAPH_WININ 0x3F3F
#define CONDITION_GRAPH_WINOUT_ALL 0x1F

#define SHIFT_RIGHT_ADJUSTED(n, s) (((n) >> (s)) + (((n) >> ((s) - 1)) & 1))

struct ConditionGraphPositionCompat
{
    u16 x;
    u16 y;
};

struct ConditionGraphCompat
{
    u8 conditions[CONDITION_GRAPH_LOAD_MAX][CONDITION_COUNT];
    struct ConditionGraphPositionCompat
        savedPositions[CONDITION_GRAPH_LOAD_MAX][CONDITION_COUNT];
    struct ConditionGraphPositionCompat
        newPositions[CONDITION_GRAPH_UPDATE_STEPS][CONDITION_COUNT];
    struct ConditionGraphPositionCompat
        curPositions[CONDITION_COUNT];
    u16 scanlineRight[CONDITION_GRAPH_HEIGHT][2];
    u16 scanlineLeft[CONDITION_GRAPH_HEIGHT][2];
    u16 bottom;
    u16 updateCounter;
    u8 needsDraw;
    u8 scanlineResetState;
    u8 pad356[2];
};

struct ScanlineEffectParamsCompat
{
    u32 word0;
    u32 word1;
    u32 word2;
};

typedef char ConditionGraphPositionCompatSize[
    sizeof(struct ConditionGraphPositionCompat) == 4 ? 1 : -1];
typedef char ConditionGraphCompatSize[
    sizeof(struct ConditionGraphCompat) == 0x358 ? 1 : -1];
typedef char ScanlineEffectParamsCompatSize[
    sizeof(struct ScanlineEffectParamsCompat) == 12 ? 1 : -1];

extern const struct ScanlineEffectParamsCompat sConditionGraphScanline;
extern const u8 sConditionToLineLength[];
extern const s16 gSineTable[256];
extern u16 gScanlineEffectRegBuffers[2][0x3C0];

extern void ScanlineEffect_Clear(void);
extern void ScanlineEffect_SetParams(
    struct ScanlineEffectParamsCompat params);
extern void SetGpuReg(u8 regOffset, u16 value);

static void ConditionGraph_CalcLine(
    struct ConditionGraphCompat *graph,
    u16 *scanline,
    struct ConditionGraphPositionCompat *pos1,
    struct ConditionGraphPositionCompat *pos2,
    bool8 dir,
    u16 *overflowScanline);
static void ConditionGraph_CalcRightHalf(
    struct ConditionGraphCompat *graph);
static void ConditionGraph_CalcLeftHalf(
    struct ConditionGraphCompat *graph);

void ConditionGraph_Init(
    struct ConditionGraphCompat *graph)
{
    u8 i, j;

    for (j = 0; j < CONDITION_COUNT; j++)
    {
        for (i = 0; i < CONDITION_GRAPH_UPDATE_STEPS; i++)
        {
            graph->newPositions[i][j].x = 0;
            graph->newPositions[i][j].y = 0;
        }

        for (i = 0; i < CONDITION_GRAPH_LOAD_MAX; i++)
        {
            graph->conditions[i][j] = 0;
            graph->savedPositions[i][j].x = CONDITION_GRAPH_CENTER_X;
            graph->savedPositions[i][j].y = CONDITION_GRAPH_CENTER_Y;
        }

        graph->curPositions[j].x = 0;
        graph->curPositions[j].y = 0;
    }

    graph->needsDraw = 0;
    graph->updateCounter = 0;
}

void ConditionGraph_SetNewPositions(
    struct ConditionGraphCompat *graph,
    struct ConditionGraphPositionCompat *old,
    struct ConditionGraphPositionCompat *new)
{
    u16 i, j;
    s32 coord, increment;

    for (i = 0; i < CONDITION_COUNT; i++)
    {
        coord = old[i].x << 8;
        increment = ((new[i].x - old[i].x) << 8) / CONDITION_GRAPH_UPDATE_STEPS;
        for (j = 0; j < CONDITION_GRAPH_UPDATE_STEPS - 1; j++)
        {
            graph->newPositions[j][i].x = SHIFT_RIGHT_ADJUSTED(coord, 8);
            coord += increment;
        }
        graph->newPositions[j][i].x = new[i].x;

        coord = old[i].y << 8;
        increment = ((new[i].y - old[i].y) << 8) / CONDITION_GRAPH_UPDATE_STEPS;
        for (j = 0; j < CONDITION_GRAPH_UPDATE_STEPS - 1; j++)
        {
            graph->newPositions[j][i].y = SHIFT_RIGHT_ADJUSTED(coord, 8);
            coord += increment;
        }
        graph->newPositions[j][i].y = new[i].y;
    }

    graph->updateCounter = 0;
}

bool8 ConditionGraph_TryUpdate(
    struct ConditionGraphCompat *graph)
{
    if (graph->updateCounter < CONDITION_GRAPH_UPDATE_STEPS)
    {
        ConditionGraph_Update(graph);
        return (++graph->updateCounter != CONDITION_GRAPH_UPDATE_STEPS);
    }
    else
    {
        return 0;
    }
}

void ConditionGraph_InitResetScanline(
    struct ConditionGraphCompat *graph)
{
    graph->scanlineResetState = 0;
}

bool8 ConditionGraph_ResetScanline(
    struct ConditionGraphCompat *graph)
{
    struct ScanlineEffectParamsCompat params;

    switch (graph->scanlineResetState)
    {
    case 0:
        ScanlineEffect_Clear();
        graph->scanlineResetState++;
        return 1;
    case 1:
        params = sConditionGraphScanline;
        ScanlineEffect_SetParams(params);
        graph->scanlineResetState++;
        return 0;
    default:
        return 0;
    }
}

void ConditionGraph_Draw(
    struct ConditionGraphCompat *graph)
{
    u16 i;

    if (!graph->needsDraw)
        return;

    ConditionGraph_CalcRightHalf(graph);
    ConditionGraph_CalcLeftHalf(graph);

    for (i = 0; i < CONDITION_GRAPH_HEIGHT; i++)
    {
        gScanlineEffectRegBuffers[1][(i + CONDITION_GRAPH_TOP_Y - 1) * 2] =
        gScanlineEffectRegBuffers[0][(i + CONDITION_GRAPH_TOP_Y - 1) * 2] =
            (graph->scanlineRight[i][0] << 8) | graph->scanlineRight[i][1];

        gScanlineEffectRegBuffers[1][(i + CONDITION_GRAPH_TOP_Y - 1) * 2 + 1] =
        gScanlineEffectRegBuffers[0][(i + CONDITION_GRAPH_TOP_Y - 1) * 2 + 1] =
            (graph->scanlineLeft[i][0] << 8) | graph->scanlineLeft[i][1];
    }

    graph->needsDraw = 0;
}

void ConditionGraph_InitWindow(u8 bg)
{
    u32 flags;

    if (bg >= NUM_BACKGROUNDS)
        bg = 0;

    flags = CONDITION_GRAPH_WINOUT_ALL & ~(1 << bg);

    SetGpuReg(REG_OFFSET_WIN0H, 0x00F0);
    SetGpuReg(REG_OFFSET_WIN1H, CONDITION_GRAPH_CENTER_X);
    SetGpuReg(REG_OFFSET_WIN0V, 0x3879);
    SetGpuReg(REG_OFFSET_WIN1V, 0x3879);
    SetGpuReg(REG_OFFSET_WININ, CONDITION_GRAPH_WININ);
    SetGpuReg(REG_OFFSET_WINOUT, flags);
}

void ConditionGraph_Update(
    struct ConditionGraphCompat *graph)
{
    u16 i;

    for (i = 0; i < CONDITION_COUNT; i++)
        graph->curPositions[i] = graph->newPositions[graph->updateCounter][i];

    graph->needsDraw = 1;
}

static void ConditionGraph_CalcLine(
    struct ConditionGraphCompat *graph,
    u16 *scanline,
    struct ConditionGraphPositionCompat *pos1,
    struct ConditionGraphPositionCompat *pos2,
    bool8 dir,
    u16 *overflowScanline)
{
    u16 i, height, top, bottom, x2;
    u16 *ptr;
    s32 x, xIncrement = 0;

    if (pos1->y < pos2->y)
    {
        top = pos1->y;
        bottom = pos2->y;
        x = pos1->x << 10;
        x2 = pos2->x;
        height = bottom - top;
        if (height != 0)
            xIncrement = ((x2 - pos1->x) << 10) / height;
    }
    else
    {
        bottom = pos1->y;
        top = pos2->y;
        x = pos2->x << 10;
        x2 = pos1->x;
        height = bottom - top;
        if (height != 0)
            xIncrement = ((x2 - pos2->x) << 10) / height;
    }

    height++;
    if (overflowScanline == 0)
    {
        scanline += (top - CONDITION_GRAPH_TOP_Y) * 2;
        for (i = 0; i < height; i++)
        {
            scanline[dir] = SHIFT_RIGHT_ADJUSTED(x, 10) + dir;
            x += xIncrement;
            scanline += 2;
        }

        ptr = scanline - 2;
    }
    else if (xIncrement > 0)
    {
        overflowScanline += (top - CONDITION_GRAPH_TOP_Y) * 2;

        for (i = 0;
             i < height;
             overflowScanline[dir] = SHIFT_RIGHT_ADJUSTED(x, 10) + dir,
             x += xIncrement,
             overflowScanline += 2,
             i++)
        {
            if (x >= (CONDITION_GRAPH_CENTER_X << 10))
                break;
        }

        graph->bottom = top + i;
        scanline += (graph->bottom - CONDITION_GRAPH_TOP_Y) * 2;
        for (; i < height; i++)
        {
            scanline[dir] = SHIFT_RIGHT_ADJUSTED(x, 10) + dir;
            x += xIncrement;
            scanline += 2;
        }

        ptr = scanline - 2;
    }
    else if (xIncrement < 0)
    {
        scanline += (top - CONDITION_GRAPH_TOP_Y) * 2;
        for (i = 0; i < height; i++)
        {
            scanline[dir] = SHIFT_RIGHT_ADJUSTED(x, 10) + dir;
            if (x < (CONDITION_GRAPH_CENTER_X << 10))
            {
                scanline[dir] = CONDITION_GRAPH_CENTER_X;
                break;
            }
            x += xIncrement;
            scanline += 2;
        }

        graph->bottom = top + i;
        overflowScanline += (graph->bottom - CONDITION_GRAPH_TOP_Y) * 2;
        for (; i < height; i++)
        {
            overflowScanline[dir] = SHIFT_RIGHT_ADJUSTED(x, 10) + dir;
            x += xIncrement;
            overflowScanline += 2;
        }

        ptr = overflowScanline - 2;
    }
    else
    {
        graph->bottom = top;
        scanline += (top - CONDITION_GRAPH_TOP_Y) * 2;
        overflowScanline += (top - CONDITION_GRAPH_TOP_Y) * 2;
        scanline[1] = pos1->x + 1;
        overflowScanline[0] = pos2->x;
        overflowScanline[1] = CONDITION_GRAPH_CENTER_X;
        return;
    }

    ptr[dir] = dir + x2;
}

static void ConditionGraph_CalcRightHalf(
    struct ConditionGraphCompat *graph)
{
    u16 i, y, bottom;

    if (graph->curPositions[GRAPH_COOL].y < graph->curPositions[GRAPH_BEAUTY].y)
    {
        y = graph->curPositions[GRAPH_COOL].y;
        ConditionGraph_CalcLine(
            graph,
            graph->scanlineRight[0],
            &graph->curPositions[GRAPH_COOL],
            &graph->curPositions[GRAPH_BEAUTY],
            1,
            0);
    }
    else
    {
        y = graph->curPositions[GRAPH_BEAUTY].y;
        ConditionGraph_CalcLine(
            graph,
            graph->scanlineRight[0],
            &graph->curPositions[GRAPH_BEAUTY],
            &graph->curPositions[GRAPH_COOL],
            0,
            0);
    }

    ConditionGraph_CalcLine(
        graph,
        graph->scanlineRight[0],
        &graph->curPositions[GRAPH_BEAUTY],
        &graph->curPositions[GRAPH_CUTE],
        1,
        0);

    i = (graph->curPositions[GRAPH_CUTE].y <= graph->curPositions[GRAPH_SMART].y);
    ConditionGraph_CalcLine(
        graph,
        graph->scanlineRight[0],
        &graph->curPositions[GRAPH_CUTE],
        &graph->curPositions[GRAPH_SMART],
        i,
        graph->scanlineLeft[0]);

    for (i = CONDITION_GRAPH_TOP_Y; i < y; i++)
    {
        graph->scanlineRight[i - CONDITION_GRAPH_TOP_Y][0] = 0;
        graph->scanlineRight[i - CONDITION_GRAPH_TOP_Y][1] = 0;
    }

    for (i = graph->curPositions[GRAPH_COOL].y; i <= graph->bottom; i++)
        graph->scanlineRight[i - CONDITION_GRAPH_TOP_Y][0] = CONDITION_GRAPH_CENTER_X;

    bottom =
        graph->curPositions[GRAPH_CUTE].y > graph->bottom
        ? graph->curPositions[GRAPH_CUTE].y
        : graph->bottom;
    for (i = bottom + 1; i <= CONDITION_GRAPH_BOTTOM_Y; i++)
    {
        graph->scanlineRight[i - CONDITION_GRAPH_TOP_Y][0] = 0;
        graph->scanlineRight[i - CONDITION_GRAPH_TOP_Y][1] = 0;
    }
}

static void ConditionGraph_CalcLeftHalf(
    struct ConditionGraphCompat *graph)
{
    u16 i, y, bottom;

    if (graph->curPositions[GRAPH_COOL].y < graph->curPositions[GRAPH_TOUGH].y)
    {
        y = graph->curPositions[GRAPH_COOL].y;
        ConditionGraph_CalcLine(
            graph,
            graph->scanlineLeft[0],
            &graph->curPositions[GRAPH_COOL],
            &graph->curPositions[GRAPH_TOUGH],
            0,
            0);
    }
    else
    {
        y = graph->curPositions[GRAPH_TOUGH].y;
        ConditionGraph_CalcLine(
            graph,
            graph->scanlineLeft[0],
            &graph->curPositions[GRAPH_TOUGH],
            &graph->curPositions[GRAPH_COOL],
            1,
            0);
    }

    ConditionGraph_CalcLine(
        graph,
        graph->scanlineLeft[0],
        &graph->curPositions[GRAPH_TOUGH],
        &graph->curPositions[GRAPH_SMART],
        0,
        0);

    for (i = CONDITION_GRAPH_TOP_Y; i < y; i++)
    {
        graph->scanlineLeft[i - CONDITION_GRAPH_TOP_Y][0] = 0;
        graph->scanlineLeft[i - CONDITION_GRAPH_TOP_Y][1] = 0;
    }

    for (i = graph->curPositions[GRAPH_COOL].y; i <= graph->bottom; i++)
        graph->scanlineLeft[i - CONDITION_GRAPH_TOP_Y][1] = CONDITION_GRAPH_CENTER_X;

    bottom =
        graph->curPositions[GRAPH_SMART].y + 1 > graph->bottom
        ? graph->curPositions[GRAPH_SMART].y + 1
        : graph->bottom;
    for (i = bottom; i <= CONDITION_GRAPH_BOTTOM_Y; i++)
    {
        graph->scanlineLeft[i - CONDITION_GRAPH_TOP_Y][0] = 0;
        graph->scanlineLeft[i - CONDITION_GRAPH_TOP_Y][1] = 0;
    }
}

void ConditionGraph_CalcPositions(
    u8 *conditions,
    struct ConditionGraphPositionCompat *positions)
{
    u8 lineLength, sinIdx;
    s8 posIdx;
    u16 i;

    lineLength = sConditionToLineLength[*(conditions++)];
    positions[GRAPH_COOL].x = CONDITION_GRAPH_CENTER_X;
    positions[GRAPH_COOL].y = CONDITION_GRAPH_CENTER_Y - lineLength;

    sinIdx = 64;
    posIdx = GRAPH_COOL;
    for (i = 1; i < CONDITION_COUNT; i++)
    {
        sinIdx += 51;
        if (--posIdx < 0)
            posIdx = CONDITION_COUNT - 1;

        if (posIdx == GRAPH_CUTE)
            sinIdx++;

        lineLength = sConditionToLineLength[*(conditions++)];
        positions[posIdx].x =
            CONDITION_GRAPH_CENTER_X
            + ((lineLength * gSineTable[64 + sinIdx]) >> 8);
        positions[posIdx].y =
            CONDITION_GRAPH_CENTER_Y
            - ((lineLength * gSineTable[sinIdx]) >> 8);

        if (posIdx <= GRAPH_CUTE
            && (lineLength != 32 || posIdx != GRAPH_CUTE))
            positions[posIdx].x++;
    }
}
