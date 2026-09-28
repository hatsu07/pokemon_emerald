#include "core/global.h"
#include "menu_specialized.h"
#include "graphics/oam_data_u32.h"
struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
#include "graphics/sprite.h"
#include "graphics/sprite_full_compat.h"
#include "graphics/sprite_sheet.h"
#include "graphics/sprite_palette_u16.h"
#include "pokemon/pokemon_compat.h"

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

#define RELEARNERWIN_DESC_BATTLE 0
#define RELEARNERWIN_DESC_CONTEST 1
#define RELEARNERWIN_MOVE_LIST 2
#define RELEARNERWIN_MSG 3
#define MOVE_RELEARNER_VISIBLE_WINDOWS 5
#define TEXT_SKIP_DRAW 0xFF
#define COPYWIN_GFX 2
#define PIXEL_FILL_1 0x11
#define MOVE_DESCRIPTION_JP_STRIDE 0x38

struct BattleMoveCompat
{
    u8 effect;
    u8 power;
    u8 type;
    u8 accuracy;
    u8 pp;
    u8 raw05[7];
};

struct ContestMoveCompat
{
    u8 effect;
    u8 contestCategory:3;
    u8 raw01:5;
    u8 raw02[6];
};

struct TextFlagsCompat
{
    u8 canABSpeedUpPrint:1;
    u8 raw01:7;
};

typedef char BattleMoveCompatSize[
    sizeof(struct BattleMoveCompat) == 0x0C ? 1 : -1];
typedef char ContestMoveCompatSize[
    sizeof(struct ContestMoveCompat) == 0x08 ? 1 : -1];

extern const struct WindowTemplateCompat sMoveRelearnerWindowTemplates[];
extern const struct WindowTemplateCompat sMoveRelearnerYesNoMenuTemplate;
extern const struct ListMenuTemplateCompat sMoveRelearnerMovesListTemplate;
extern const u16 gStandardMenuPalette[];
extern const struct BattleMoveCompat gBattleMoves[];
extern const u8 gTypeNames[][5];
extern const struct ContestMoveCompat gContestMoves[];
extern const u8 *const gContestCategoryNameTable[];
extern const u8 *const gContestMoveEffectDescriptionTable[];
extern const u8 gMoveDescriptionTextIndexBase_JP[][MOVE_DESCRIPTION_JP_STRIDE];
extern struct TextFlagsCompat gTextFlags;

extern const u8 gText_BattleMoves_Copy_Battle[];
extern const u8 gText_MoveInterfaceType[];
extern const u8 gText_MoveRelearnerPower[];
extern const u8 gText_MoveRelearnerPP[];
extern const u8 gText_MoveRelearnerAccuracy[];
extern const u8 gText_ContestMoves_Copy_Battle[];
extern const u8 gText_MoveRelearnerAppeal[];
extern const u8 gText_MoveRelearnerJam[];
extern const u8 gText_ThreeDashes[];

extern void InitWindows(const struct WindowTemplateCompat *templates);
extern void DeactivateAllTextPrinters(void);
extern void LoadUserWindowBorderGfx(u8 windowId, u16 tileStart, u8 paletteNum);
extern void LoadPalette(const void *src, u16 destOffset, u16 size);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PutWindowTilemap(u8 windowId);
extern void DrawStdFrameWithCustomTileAndPalette(
    u8 windowId, bool8 copyToVram, u16 tileNum, u8 paletteNum);
extern void ScheduleBgCopyTilemapToVram(u8 bg);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);
extern void FillWindowPixelRect(
    u8 windowId, u8 fillValue, u8 x, u8 y, u8 width, u8 height);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern u8 *StringCopy(u8 *dst, const u8 *src);
extern u8 *ConvertIntToDecimalStringN(
    u8 *dst, s32 value, u8 mode, u8 n);
extern void MoveRelearnerShowHideHearts(s32 itemIndex);
extern u8 GetPlayerTextSpeedDelay(void);
extern u16 AddTextPrinterParameterized2(
    u8 windowId, u8 fontId, const u8 *str, u8 speed,
    void *callback, u8 fgColor, u8 bgColor, u8 shadowColor);
extern void RunTextPrinters(void);
extern u16 IsTextPrinterActive(u8 windowId);
extern void CreateYesNoMenuInTopLeft(
    const struct WindowTemplateCompat *template,
    u8 fontId, u16 baseTileNum, u8 paletteNum);

void MoveRelearnerPrintStaticWindowText(void);

void InitMoveRelearnerWindows(bool8 useContestWindow)
{
    u8 i;

    InitWindows(sMoveRelearnerWindowTemplates);
    DeactivateAllTextPrinters();
    LoadUserWindowBorderGfx(0, 1, 0xE0);
    LoadPalette(gStandardMenuPalette, 0xF0, 0x20);

    for (i = 0; i < MOVE_RELEARNER_VISIBLE_WINDOWS; i++)
        FillWindowPixelBuffer(i, PIXEL_FILL_1);

    if (!useContestWindow)
    {
        PutWindowTilemap(RELEARNERWIN_DESC_BATTLE);
        DrawStdFrameWithCustomTileAndPalette(
            RELEARNERWIN_DESC_BATTLE, 0, 1, 0x0E);
    }
    else
    {
        PutWindowTilemap(RELEARNERWIN_DESC_CONTEST);
        DrawStdFrameWithCustomTileAndPalette(
            RELEARNERWIN_DESC_CONTEST, 0, 1, 0x0E);
    }

    PutWindowTilemap(RELEARNERWIN_MOVE_LIST);
    PutWindowTilemap(RELEARNERWIN_MSG);
    DrawStdFrameWithCustomTileAndPalette(
        RELEARNERWIN_MOVE_LIST, 0, 1, 0x0E);
    DrawStdFrameWithCustomTileAndPalette(
        RELEARNERWIN_MSG, 0, 1, 0x0E);
    MoveRelearnerPrintStaticWindowText();
    ScheduleBgCopyTilemapToVram(1);
}

void MoveRelearnerPrintStaticWindowText(void)
{
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
        gText_BattleMoves_Copy_Battle, 0x30, 0x02,
        TEXT_SKIP_DRAW, 0);
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
        gText_MoveInterfaceType, 0x00, 0x1A,
        TEXT_SKIP_DRAW, 0);
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
        gText_MoveRelearnerPower, 0x50, 0x1A,
        TEXT_SKIP_DRAW, 0);
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
        gText_MoveRelearnerPP, 0x08, 0x2A,
        TEXT_SKIP_DRAW, 0);
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
        gText_MoveRelearnerAccuracy, 0x48, 0x2A,
        TEXT_SKIP_DRAW, 0);

    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_CONTEST, FONT_NORMAL,
        gText_ContestMoves_Copy_Battle, 0x2C, 0x02,
        TEXT_SKIP_DRAW, 0);
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_CONTEST, FONT_NORMAL,
        gText_MoveInterfaceType, 0x00, 0x1A,
        TEXT_SKIP_DRAW, 0);
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_CONTEST, FONT_NORMAL,
        gText_MoveRelearnerAppeal, 0x00, 0x2A,
        TEXT_SKIP_DRAW, 0);
    AddTextPrinterParameterized(
        RELEARNERWIN_DESC_CONTEST, FONT_NORMAL,
        gText_MoveRelearnerJam, 0x50, 0x2A,
        TEXT_SKIP_DRAW, 0);
}

u8 LoadMoveRelearnerMovesList(
    const struct ListMenuItemCompat *items,
    u16 numChoices)
{
    sSaveAndFrontendWork24 = sMoveRelearnerMovesListTemplate;
    sSaveAndFrontendWork24.totalItems = numChoices;
    sSaveAndFrontendWork24.items = items;

    if (numChoices < 6)
        sSaveAndFrontendWork24.maxShowed = numChoices;
    else
        sSaveAndFrontendWork24.maxShowed = 6;

    return sSaveAndFrontendWork24.maxShowed;
}

void MoveRelearnerCursorCallback(
    s32 itemIndex, bool8 onInit, void *list)
{
    u8 buffer[8];

    (void)list;

    if (onInit != 1)
        PlaySE(SE_SELECT);

    FillWindowPixelRect(
        RELEARNERWIN_DESC_BATTLE, PIXEL_FILL_1,
        0x20, 0x1A, 0x20, 0x10);
    FillWindowPixelRect(
        RELEARNERWIN_DESC_BATTLE, PIXEL_FILL_1,
        0x78, 0x1A, 0x18, 0x10);
    FillWindowPixelRect(
        RELEARNERWIN_DESC_BATTLE, PIXEL_FILL_1,
        0x20, 0x2A, 0x10, 0x10);
    FillWindowPixelRect(
        RELEARNERWIN_DESC_BATTLE, PIXEL_FILL_1,
        0x78, 0x2A, 0x18, 0x10);
    FillWindowPixelRect(
        RELEARNERWIN_DESC_BATTLE, PIXEL_FILL_1,
        0x00, 0x42, 0x90, 0x20);

    FillWindowPixelRect(
        RELEARNERWIN_DESC_CONTEST, PIXEL_FILL_1,
        0x20, 0x1A, 0x28, 0x10);
    FillWindowPixelRect(
        RELEARNERWIN_DESC_CONTEST, PIXEL_FILL_1,
        0x00, 0x42, 0x90, 0x20);

    if (itemIndex == LIST_CANCEL)
    {
        CopyWindowToVram(RELEARNERWIN_DESC_BATTLE, COPYWIN_GFX);
        CopyWindowToVram(RELEARNERWIN_DESC_CONTEST, COPYWIN_GFX);
    }
    else
    {
        AddTextPrinterParameterized(
            RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
            gTypeNames[gBattleMoves[itemIndex].type], 0x20, 0x1A,
            TEXT_SKIP_DRAW, 0);

        if (gBattleMoves[itemIndex].power <= 1)
            StringCopy(buffer, gText_ThreeDashes);
        else
            ConvertIntToDecimalStringN(
                buffer, gBattleMoves[itemIndex].power, 0, 3);

        AddTextPrinterParameterized(
            RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
            buffer, 0x78, 0x1A, TEXT_SKIP_DRAW, 0);

        ConvertIntToDecimalStringN(
            buffer, gBattleMoves[itemIndex].pp, 0, 2);
        AddTextPrinterParameterized(
            RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
            buffer, 0x20, 0x2A, TEXT_SKIP_DRAW, 0);

        if (gBattleMoves[itemIndex].accuracy == 0)
            StringCopy(buffer, gText_ThreeDashes);
        else
            ConvertIntToDecimalStringN(
                buffer, gBattleMoves[itemIndex].accuracy, 0, 3);

        AddTextPrinterParameterized(
            RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
            buffer, 0x78, 0x2A, TEXT_SKIP_DRAW, 0);

        AddTextPrinterParameterized(
            RELEARNERWIN_DESC_BATTLE, FONT_NORMAL,
            gMoveDescriptionTextIndexBase_JP[itemIndex],
            0x00, 0x42, 0, 0);

        AddTextPrinterParameterized(
            RELEARNERWIN_DESC_CONTEST, FONT_NORMAL,
            gContestCategoryNameTable[
                gContestMoves[itemIndex].contestCategory],
            0x20, 0x1A, TEXT_SKIP_DRAW, 0);

        AddTextPrinterParameterized(
            RELEARNERWIN_DESC_CONTEST, FONT_NORMAL,
            gContestMoveEffectDescriptionTable[
                gContestMoves[itemIndex].effect],
            0x00, 0x42, 0, 0);
    }

    MoveRelearnerShowHideHearts(itemIndex);
}

void MoveRelearnerPrintMessage(u8 *str)
{
    u8 speed;

    FillWindowPixelBuffer(
        RELEARNERWIN_MSG, PIXEL_FILL_1);
    gTextFlags.canABSpeedUpPrint = 1;
    speed = GetPlayerTextSpeedDelay();
    AddTextPrinterParameterized2(
        RELEARNERWIN_MSG, FONT_NORMAL, str, speed,
        0, 2, 1, 3);
}

u16 MoveRelearnerRunTextPrinters(void)
{
    RunTextPrinters();
    return IsTextPrinterActive(RELEARNERWIN_MSG);
}

void MoveRelearnerCreateYesNoMenu(void)
{
    CreateYesNoMenuInTopLeft(
        &sMoveRelearnerYesNoMenuTemplate,
        FONT_NORMAL, 1, 0x0E);
}

#define CONDITION_MENU_PARTY_BOX_ID 14
#define CONDITION_MENU_NAME_MIN_WIDTH 5
#define CONDITION_MENU_NAME_BUFFER_COUNT 12
#define CONDITION_MENU_BOX_NAME_LENGTH 8

#define MON_DATA_PERSONALITY_COMPAT 0
#define MON_DATA_OT_ID_COMPAT 1
#define MON_DATA_NICKNAME_COMPAT 2
#define MON_DATA_OT_NAME_COMPAT 7
#define MON_DATA_SPECIES_COMPAT 0x0B
#define MON_DATA_COOL_COMPAT 0x16
#define MON_DATA_BEAUTY_COMPAT 0x17
#define MON_DATA_CUTE_COMPAT 0x18
#define MON_DATA_SMART_COMPAT 0x21
#define MON_DATA_IS_EGG_COMPAT 0x2D
#define MON_DATA_TOUGH_COMPAT 0x2F
#define MON_DATA_SHEEN_COMPAT 0x30
#define MON_DATA_LEVEL_COMPAT 0x38
#define MON_DATA_SPECIES_OR_EGG_COMPAT 0x41

#define SPECIES_NIDORAN_F_COMPAT 0x1D
#define SPECIES_NIDORAN_M_COMPAT 0x20

#define MON_MALE_COMPAT 0
#define MON_FEMALE_COMPAT 0xFE
#define MON_GENDERLESS_COMPAT 0xFF

#define GET_NUM_CONDITION_SPARKLES_COMPAT(sheen) \
    ((sheen) != 0xFF ? (sheen) / 29 : 9)

#define TEXT_EOS_COMPAT 0xFF
#define TEXT_SPACE_COMPAT 0x00
#define TEXT_EXT_CTRL_COMPAT 0xFC
#define TEXT_CTRL_COLOR_COMPAT 1
#define TEXT_CTRL_SHADOW_COMPAT 3
#define TEXT_CTRL_COLOR_HIGHLIGHT_SHADOW_COMPAT 4
#define TEXT_COLOR_RED_COMPAT 4
#define TEXT_COLOR_LIGHT_RED_COMPAT 5
#define TEXT_COLOR_GREEN_COMPAT 6
#define TEXT_COLOR_LIGHT_GREEN_COMPAT 7
#define TEXT_COLOR_BLUE_COMPAT 8
#define TEXT_COLOR_TRANSPARENT_COMPAT 0
#define TEXT_COLOR_LIGHT_BLUE_COMPAT 9
#define TEXT_CHAR_MALE_COMPAT 0xB5
#define TEXT_CHAR_FEMALE_COMPAT 0xB6
#define TEXT_CHAR_SLASH_COMPAT 0xBA
#define TEXT_CHAR_EXTRA_SYMBOL_COMPAT 0xF9
#define TEXT_CHAR_LV2_COMPAT 5

struct CompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

typedef char PokemonCompatSize[
    sizeof(struct PokemonCompat) == 0x64 ? 1 : -1];
typedef char CompressedSpriteSheetCompatSize[
    sizeof(struct CompressedSpriteSheetCompat) == 8 ? 1 : -1];

extern struct PokemonCompat gPlayerParty[];
extern const u8 gEasyChatWord_Egg_Copy1[];
extern const u8 gSpeciesNames[][6];
extern const u8 gText_InParty[];
extern const struct CompressedSpriteSheetCompat gMonFrontPicTable[];

extern u32 GetMonData(
    struct PokemonCompat *mon, s32 field, ...);
extern u32 GetAndCopyBoxMonDataAt(
    u8 boxId, u8 monId, s32 field, u8 *dst);
extern u32 GetBoxMonDataAt(
    u8 boxId, u8 monId, s32 field);
extern void *GetBoxedMonPtr(u8 boxId, u8 monId);
extern u8 GetMonGender(struct PokemonCompat *mon);
extern u8 GetBoxMonGender(void *boxMon);
extern u8 GetLevelFromBoxMonExp(void *boxMon);
extern u8 *StringCopyPadded(
    u8 *dst, const u8 *src, u8 pad, u16 length);
extern void StringGetEnd10(u8 *str);
extern s32 StringCompare(const u8 *str1, const u8 *str2);
extern u8 *GetBoxNamePtr(u8 boxId);
extern void LoadSpecialPokePic(
    const struct CompressedSpriteSheetCompat *src,
    void *dest, u16 species, u32 personality,
    bool8 isFrontPic);
extern const void *GetMonSpritePalFromSpeciesAndPersonality(
    u16 species, u32 trainerId, u32 personality);
extern void LZ77UnCompWram(const void *src, void *dest);

u32 GetBoxOrPartyMonData(
    u16 boxId, u16 monId, s32 field, u8 *dst)
{
    u32 ret;

    if (boxId == CONDITION_MENU_PARTY_BOX_ID)
    {
        if (field == MON_DATA_NICKNAME_COMPAT
            || field == MON_DATA_OT_NAME_COMPAT)
        {
            ret = GetMonData(
                &gPlayerParty[monId], field, dst);
        }
        else
        {
            ret = GetMonData(
                &gPlayerParty[monId], field);
        }
    }
    else
    {
        if (field == MON_DATA_NICKNAME_COMPAT
            || field == MON_DATA_OT_NAME_COMPAT)
        {
            ret = GetAndCopyBoxMonDataAt(
                boxId, monId, field, dst);
        }
        else
        {
            ret = GetBoxMonDataAt(
                boxId, monId, field);
        }
    }

    return ret;
}

static u8 *GetConditionMenuMonString(
    u8 *dst, u16 boxId, u16 monId)
{
    u16 box, mon, species, level, gender, i;
    void *boxMon;
    u8 *str;

    box = boxId;
    mon = monId;

    *(dst++) = TEXT_EXT_CTRL_COMPAT;
    *(dst++) = TEXT_CTRL_COLOR_HIGHLIGHT_SHADOW_COMPAT;
    *(dst++) = TEXT_COLOR_BLUE_COMPAT;
    *(dst++) = TEXT_COLOR_TRANSPARENT_COMPAT;
    *(dst++) = TEXT_COLOR_LIGHT_BLUE_COMPAT;

    if (GetBoxOrPartyMonData(
            box, mon, MON_DATA_IS_EGG_COMPAT, 0))
    {
        return StringCopyPadded(
            dst, gEasyChatWord_Egg_Copy1,
            TEXT_SPACE_COMPAT, CONDITION_MENU_NAME_BUFFER_COUNT);
    }

    GetBoxOrPartyMonData(
        box, mon, MON_DATA_NICKNAME_COMPAT, dst);
    StringGetEnd10(dst);
    species = GetBoxOrPartyMonData(
        box, mon, MON_DATA_SPECIES_COMPAT, 0);

    if (box == CONDITION_MENU_PARTY_BOX_ID)
    {
        level = GetMonData(
            &gPlayerParty[mon],
            MON_DATA_LEVEL_COMPAT);
        gender = GetMonGender(
            &gPlayerParty[mon]);
    }
    else
    {
        boxMon = GetBoxedMonPtr(box, mon);
        gender = GetBoxMonGender(boxMon);
        level = GetLevelFromBoxMonExp(boxMon);
    }

    if ((species == SPECIES_NIDORAN_F_COMPAT
         || species == SPECIES_NIDORAN_M_COMPAT)
        && !StringCompare(dst, gSpeciesNames[species]))
    {
        gender = MON_GENDERLESS_COMPAT;
    }

    str = dst;
    i = 0;
    while (*str != TEXT_EOS_COMPAT)
    {
        str++;
        i++;
    }

    while (i++ < CONDITION_MENU_NAME_MIN_WIDTH)
        *(str++) = TEXT_SPACE_COMPAT;

    *(str++) = TEXT_SPACE_COMPAT;

    switch (gender)
    {
    default:
        *(str++) = TEXT_SPACE_COMPAT;
        break;
    case MON_MALE_COMPAT:
        *(str++) = TEXT_EXT_CTRL_COMPAT;
        *(str++) = TEXT_CTRL_COLOR_COMPAT;
        *(str++) = TEXT_COLOR_RED_COMPAT;
        *(str++) = TEXT_EXT_CTRL_COMPAT;
        *(str++) = TEXT_CTRL_SHADOW_COMPAT;
        *(str++) = TEXT_COLOR_LIGHT_RED_COMPAT;
        *(str++) = TEXT_CHAR_MALE_COMPAT;
        break;
    case MON_FEMALE_COMPAT:
        *(str++) = TEXT_EXT_CTRL_COMPAT;
        *(str++) = TEXT_CTRL_COLOR_COMPAT;
        *(str++) = TEXT_COLOR_GREEN_COMPAT;
        *(str++) = TEXT_EXT_CTRL_COMPAT;
        *(str++) = TEXT_CTRL_SHADOW_COMPAT;
        *(str++) = TEXT_COLOR_LIGHT_GREEN_COMPAT;
        *(str++) = TEXT_CHAR_FEMALE_COMPAT;
        break;
    }

    *(str++) = TEXT_EXT_CTRL_COMPAT;
    *(str++) = TEXT_CTRL_COLOR_HIGHLIGHT_SHADOW_COMPAT;
    *(str++) = TEXT_COLOR_BLUE_COMPAT;
    *(str++) = TEXT_COLOR_TRANSPARENT_COMPAT;
    *(str++) = TEXT_COLOR_LIGHT_BLUE_COMPAT;
    *(str++) = TEXT_CHAR_SLASH_COMPAT;
    *(str++) = TEXT_CHAR_EXTRA_SYMBOL_COMPAT;
    *(str++) = TEXT_CHAR_LV2_COMPAT;

    str = ConvertIntToDecimalStringN(
        str, level, 0, 3);
    *(str++) = TEXT_SPACE_COMPAT;
    *str = TEXT_EOS_COMPAT;

    return str;
}

static u8 *BufferConditionMenuSpacedStringN(
    u8 *dst, const u8 *src, s16 n)
{
    while (*src != TEXT_EOS_COMPAT)
    {
        *(dst++) = *(src++);
        n--;
    }

    while (n-- > 0)
        *(dst++) = TEXT_SPACE_COMPAT;

    *dst = TEXT_EOS_COMPAT;
    return dst;
}

void GetConditionMenuMonNameAndLocString(
    u8 *locationDst, u8 *nameDst,
    u16 boxId, u16 monId, u16 partyId,
    u16 numMons, bool8 excludesCancel)
{
    u16 i;
    u16 box = boxId;
    u16 mon = monId;

    if (!excludesCancel)
        numMons--;

    if (partyId != numMons)
    {
        GetConditionMenuMonString(
            nameDst, box, mon);

        locationDst[0] = TEXT_EXT_CTRL_COMPAT;
        locationDst[1] =
            TEXT_CTRL_COLOR_HIGHLIGHT_SHADOW_COMPAT;
        locationDst[2] = TEXT_COLOR_BLUE_COMPAT;
        locationDst[3] = TEXT_COLOR_TRANSPARENT_COMPAT;
        locationDst[4] = TEXT_COLOR_LIGHT_BLUE_COMPAT;

        if (box == CONDITION_MENU_PARTY_BOX_ID)
        {
            BufferConditionMenuSpacedStringN(
                &locationDst[5],
                gText_InParty,
                CONDITION_MENU_BOX_NAME_LENGTH);
        }
        else
        {
            BufferConditionMenuSpacedStringN(
                &locationDst[5],
                GetBoxNamePtr(box),
                CONDITION_MENU_BOX_NAME_LENGTH);
        }
    }
    else
    {
        for (i = 0;
             i < CONDITION_MENU_NAME_BUFFER_COUNT;
             i++)
        {
            nameDst[i] = TEXT_SPACE_COMPAT;
        }
        nameDst[i] = TEXT_EOS_COMPAT;

        for (i = 0;
             i < CONDITION_MENU_BOX_NAME_LENGTH;
             i++)
        {
            locationDst[i] = TEXT_SPACE_COMPAT;
        }
        locationDst[i] = TEXT_EOS_COMPAT;
    }
}

void GetConditionMenuMonConditions(
    struct ConditionGraphCompat *graph,
    u8 *numSparkles,
    u16 boxId, u16 monId, u16 partyId,
    u16 id, u16 numMons, bool8 excludesCancel)
{
    u16 i;

    if (!excludesCancel)
        numMons--;

    if (partyId != numMons)
    {
        graph->conditions[id][0] =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_COOL_COMPAT, 0);
        graph->conditions[id][1] =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_TOUGH_COMPAT, 0);
        graph->conditions[id][2] =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_SMART_COMPAT, 0);
        graph->conditions[id][3] =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_CUTE_COMPAT, 0);
        graph->conditions[id][4] =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_BEAUTY_COMPAT, 0);

        numSparkles[id] =
            GET_NUM_CONDITION_SPARKLES_COMPAT(
                GetBoxOrPartyMonData(
                    boxId, monId,
                    MON_DATA_SHEEN_COMPAT, 0));

        ConditionGraph_CalcPositions(
            graph->conditions[id],
            graph->savedPositions[id]);
    }
    else
    {
        for (i = 0; i < CONDITION_COUNT; i++)
        {
            graph->conditions[id][i] = 0;
            graph->savedPositions[id][i].x =
                CONDITION_GRAPH_CENTER_X;
            graph->savedPositions[id][i].y =
                CONDITION_GRAPH_CENTER_Y;
        }
    }
}

void GetConditionMenuMonGfx(
    void *tilesDst, void *palDst,
    u16 boxId, u16 monId, u16 partyId,
    u16 numMons, bool8 excludesCancel)
{
    if (!excludesCancel)
        numMons--;

    if (partyId != numMons)
    {
        u16 species =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_SPECIES_OR_EGG_COMPAT, 0);
        u32 trainerId =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_OT_ID_COMPAT, 0);
        u32 personality =
            GetBoxOrPartyMonData(
                boxId, monId,
                MON_DATA_PERSONALITY_COMPAT, 0);

        LoadSpecialPokePic(
            &gMonFrontPicTable[species],
            tilesDst, species, personality, 1);
        LZ77UnCompWram(
            GetMonSpritePalFromSpeciesAndPersonality(
                species, trainerId, personality),
            palDst);
    }
}

#define MAX_CONDITION_SPARKLES_COMPAT 10
#define TAG_CONDITION_SPARKLE_COMPAT 0x68

#ifndef MAX_SPRITES
#define MAX_SPRITES 64
#endif

#define sSparkleId           data[0]
#define sDelayTimer          data[1]
#define sNumExtraSparkles    data[2]
#define sCurSparkleId        data[3]
#define sMonSpriteId         data[4]
#define sNextSparkleSpriteId data[5]

struct SpriteSheetArray4Compat
{
    struct SpriteSheet entries[4];
};

struct SpritePaletteArray3Compat
{
    struct SpritePalette entries[3];
};

typedef char SpriteSheetCompatSize[
    sizeof(struct SpriteSheet) == 8 ? 1 : -1];
typedef char SpritePaletteCompatSize[
    sizeof(struct SpritePalette) == 8 ? 1 : -1];
typedef char SpriteTemplateCompatSize[
    sizeof(struct SpriteTemplate) == 0x18 ? 1 : -1];
typedef char SpriteSheetArray4CompatSize[
    sizeof(struct SpriteSheetArray4Compat) == 0x20 ? 1 : -1];
typedef char SpritePaletteArray3CompatSize[
    sizeof(struct SpritePaletteArray3Compat) == 0x18 ? 1 : -1];

extern const struct SpriteSheet sConditionMonPicSheet;
extern const struct SpriteTemplate sConditionMonPicTemplate;
extern const struct SpritePalette sConditionMonPicPalette;
extern const struct SpriteSheetArray4Compat sConditionSelectionIconSheets;
extern const struct SpritePaletteArray3Compat sConditionSelectionIconPalettes;
extern const struct SpriteTemplate sConditionSelectionIconTemplate;
extern const struct SpriteSheet sConditionSparkleSheet;
extern const struct SpritePalette sConditionSparklePalette;
extern const struct SpriteTemplate sSpriteTemplate_ConditionSparkle;
extern const s16 sConditionSparkleCoords[MAX_CONDITION_SPARKLES_COMPAT][2];

extern struct Sprite gSprites[];
extern u8 CreateSprite(
    const struct SpriteTemplate *template,
    s16 x, s16 y, u8 subpriority);
extern void DestroySprite(struct Sprite *sprite);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void SeekSpriteAnim(struct Sprite *sprite, u8 animCmdIndex);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *);

static void SpriteCB_ConditionSparkle_DoNextAfterDelay(
    struct Sprite *sprite);
static void SpriteCB_ConditionSparkle_WaitForAllAnim(
    struct Sprite *sprite);
static void SetConditionSparklePosition(
    struct Sprite *sprite);
static void InitConditionSparkles(
    u8 count, bool8 allowFirstShowAll,
    struct Sprite **sprites);
static void SetNextConditionSparkle(
    struct Sprite *sprite);
void SpriteCB_ConditionSparkle(
    struct Sprite *sprite);
static void ShowAllConditionSparkles(
    struct Sprite *sprite);

bool8 MoveConditionMonOnscreen(s16 *x)
{
    *x += 24;
    if (*x > 0)
        *x = 0;

    return (*x != 0);
}

bool8 MoveConditionMonOffscreen(s16 *x)
{
    *x -= 24;
    if (*x < -80)
        *x = -80;

    return (*x != -80);
}

bool8 ConditionMenu_UpdateMonEnter(
    struct ConditionGraphCompat *graph,
    s16 *x)
{
    bool8 graphUpdating =
        ConditionGraph_TryUpdate(graph);
    bool8 monUpdating =
        MoveConditionMonOnscreen(x);

    return (graphUpdating || monUpdating);
}

bool8 ConditionMenu_UpdateMonExit(
    struct ConditionGraphCompat *graph,
    s16 *x)
{
    bool8 graphUpdating =
        ConditionGraph_TryUpdate(graph);
    bool8 monUpdating =
        MoveConditionMonOffscreen(x);

    return (graphUpdating || monUpdating);
}

void LoadConditionMonPicTemplate(
    struct SpriteSheet *sheet,
    struct SpriteTemplate *template,
    struct SpritePalette *pal)
{
    struct SpriteSheet dataSheet =
        sConditionMonPicSheet;
    struct SpriteTemplate dataTemplate =
        sConditionMonPicTemplate;
    struct SpritePalette dataPal =
        sConditionMonPicPalette;

    *sheet = dataSheet;
    *template = dataTemplate;
    *pal = dataPal;
}

void LoadConditionSelectionIcons(
    struct SpriteSheet *sheets,
    struct SpriteTemplate *template,
    struct SpritePalette *pals)
{
    u8 i;
    struct SpriteSheetArray4Compat dataSheets =
        sConditionSelectionIconSheets;
    struct SpritePaletteArray3Compat dataPals =
        sConditionSelectionIconPalettes;
    struct SpriteTemplate dataTemplate =
        sConditionSelectionIconTemplate;

    for (i = 0; i < 4; i++)
        *(sheets++) = dataSheets.entries[i];

    *template = dataTemplate;

    for (i = 0; i < 3; i++)
        *(pals++) = dataPals.entries[i];
}

void LoadConditionSparkle(
    struct SpriteSheet *sheet,
    struct SpritePalette *pal)
{
    struct SpriteSheet dataSheet =
        sConditionSparkleSheet;
    struct SpritePalette dataPal =
        sConditionSparklePalette;

    *sheet = dataSheet;
    *pal = dataPal;
}

static void SpriteCB_ConditionSparkle_DoNextAfterDelay(
    struct Sprite *sprite)
{
    if (++sprite->sDelayTimer > 60)
    {
        sprite->sDelayTimer = 0;
        SetNextConditionSparkle(sprite);
    }
}

static void SpriteCB_ConditionSparkle_WaitForAllAnim(
    struct Sprite *sprite)
{
    if (sprite->animEnded)
    {
        sprite->sDelayTimer = 0;
        sprite->callback =
            SpriteCB_ConditionSparkle_DoNextAfterDelay;
    }
}

static void SetConditionSparklePosition(
    struct Sprite *sprite)
{
    struct Sprite *mon =
        &gSprites[sprite->sMonSpriteId];

    if (mon != 0)
    {
        sprite->x =
            mon->x + mon->x2
            + sConditionSparkleCoords[
                sprite->sSparkleId][0];
        sprite->y =
            mon->y + mon->y2
            + sConditionSparkleCoords[
                sprite->sSparkleId][1];
    }
    else
    {
        sprite->x =
            sConditionSparkleCoords[
                sprite->sSparkleId][0] + 40;
        sprite->y =
            sConditionSparkleCoords[
                sprite->sSparkleId][1] + 104;
    }
}

static void InitConditionSparkles(
    u8 count, bool8 allowFirstShowAll,
    struct Sprite **sprites)
{
    u16 i;

    for (i = 0;
         i < MAX_CONDITION_SPARKLES_COMPAT;
         i++)
    {
        if (sprites[i] != 0)
        {
            sprites[i]->sSparkleId = i;
            sprites[i]->sDelayTimer =
                (i * 16) + 1;
            sprites[i]->sNumExtraSparkles =
                count;
            sprites[i]->sCurSparkleId = i;

            if (!allowFirstShowAll
                || count
                    != MAX_CONDITION_SPARKLES_COMPAT - 1)
            {
                sprites[i]->callback =
                    SpriteCB_ConditionSparkle;
            }
            else
            {
                SetConditionSparklePosition(
                    sprites[i]);
                ShowAllConditionSparkles(
                    sprites[i]);
                sprites[i]->callback =
                    SpriteCB_ConditionSparkle_WaitForAllAnim;
                sprites[i]->invisible = 0;
            }
        }
    }
}

static void SetNextConditionSparkle(
    struct Sprite *sprite)
{
    u16 i;
    u8 id = sprite->sNextSparkleSpriteId;

    for (i = 0;
         i < sprite->sNumExtraSparkles + 1;
         i++)
    {
        gSprites[id].sDelayTimer =
            (gSprites[id].sSparkleId * 16) + 1;
        gSprites[id].callback =
            SpriteCB_ConditionSparkle;
        id =
            gSprites[id].sNextSparkleSpriteId;
    }
}

void ResetConditionSparkleSprites(
    struct Sprite **sprites)
{
    u8 i;

    for (i = 0;
         i < MAX_CONDITION_SPARKLES_COMPAT;
         i++)
    {
        sprites[i] = 0;
    }
}

void CreateConditionSparkleSprites(
    struct Sprite **sprites,
    u8 monSpriteId,
    u8 _count)
{
    u16 i;
    u16 spriteId;
    u16 firstSpriteId = 0;
    u8 count = _count;

    for (i = 0; i < count + 1; i++)
    {
        spriteId =
            CreateSprite(
                &sSpriteTemplate_ConditionSparkle,
                0, 0, 0);

        if (spriteId != MAX_SPRITES)
        {
            sprites[i] =
                &gSprites[spriteId];
            sprites[i]->invisible = 1;
            sprites[i]->sMonSpriteId =
                monSpriteId;

            if (i != 0)
            {
                sprites[i - 1]
                    ->sNextSparkleSpriteId =
                    spriteId;
            }
            else
            {
                firstSpriteId = spriteId;
            }
        }
        else
        {
            break;
        }
    }

    sprites[count]->sNextSparkleSpriteId =
        firstSpriteId;
    InitConditionSparkles(
        count, 1, sprites);
}

void DestroyConditionSparkleSprites(
    struct Sprite **sprites)
{
    u16 i;

    for (i = 0;
         i < MAX_CONDITION_SPARKLES_COMPAT;
         i++)
    {
        if (sprites[i] != 0)
        {
            DestroySprite(sprites[i]);
            sprites[i] = 0;
        }
        else
        {
            break;
        }
    }
}

void FreeConditionSparkles(
    struct Sprite **sprites)
{
    DestroyConditionSparkleSprites(sprites);
    FreeSpriteTilesByTag(
        TAG_CONDITION_SPARKLE_COMPAT);
    FreeSpritePaletteByTag(
        TAG_CONDITION_SPARKLE_COMPAT);
}

void SpriteCB_ConditionSparkle(
    struct Sprite *sprite)
{
    if (sprite->sDelayTimer != 0)
    {
        if (--sprite->sDelayTimer != 0)
            return;

        SeekSpriteAnim(sprite, 0);
        sprite->invisible = 0;
    }

    SetConditionSparklePosition(sprite);

    if (sprite->animEnded)
    {
        sprite->invisible = 1;

        if (sprite->sCurSparkleId
            == sprite->sNumExtraSparkles)
        {
            if (sprite->sCurSparkleId
                == MAX_CONDITION_SPARKLES_COMPAT - 1)
            {
                ShowAllConditionSparkles(
                    sprite);
                sprite->callback =
                    SpriteCB_ConditionSparkle_WaitForAllAnim;
            }
            else
            {
                sprite->callback =
                    SpriteCB_ConditionSparkle_DoNextAfterDelay;
            }
        }
        else
        {
            sprite->callback =
                gPriorityABattleAnimSpriteCallbackDummy;
        }
    }
}

static void ShowAllConditionSparkles(
    struct Sprite *sprite)
{
    u8 i;
    u8 id = sprite->sNextSparkleSpriteId;

    for (i = 0;
         i < sprite->sNumExtraSparkles + 1;
         i++)
    {
        SeekSpriteAnim(&gSprites[id], 0);
        gSprites[id].invisible = 0;
        id =
            gSprites[id].sNextSparkleSpriteId;
    }
}


extern void AddTextPrinterParameterized3(
    u8 windowId, u8 fontId, u8 x, u8 y,
    const u8 *colors, s8 speed, const u8 *str);
extern const u8 *const sLvlUpStatStrings[];
extern const u8 gText_Dash[];
extern const u8 gText_Plus[];

#define MON_DATA_MAX_HP 0x3A
#define MON_DATA_ATK 0x3B
#define MON_DATA_DEF 0x3C
#define MON_DATA_SPEED 0x3D
#define MON_DATA_SPATK 0x3E
#define MON_DATA_SPDEF 0x3F

#define LEVEL_UP_NUM_STATS_COMPAT 6
#define LEVEL_UP_ABS_COMPAT(value) ((value) < 0 ? -(value) : (value))

void DrawLevelUpWindowPg1(
    u16 windowId,
    u16 *statsBefore,
    u16 *statsAfter,
    u8 bgClr,
    u8 fgClr,
    u8 shadowClr)
{
    u16 i, x;
    s16 statsDiff[LEVEL_UP_NUM_STATS_COMPAT];
    u8 text[12];
    u8 color[3];

    FillWindowPixelBuffer(
        windowId,
        (bgClr << 4) | bgClr);

    statsDiff[0] =
        statsAfter[0] - statsBefore[0]; // HP
    statsDiff[1] =
        statsAfter[1] - statsBefore[1]; // Attack
    statsDiff[2] =
        statsAfter[2] - statsBefore[2]; // Defense
    statsDiff[3] =
        statsAfter[4] - statsBefore[4]; // Sp. Attack
    statsDiff[4] =
        statsAfter[5] - statsBefore[5]; // Sp. Defense
    statsDiff[5] =
        statsAfter[3] - statsBefore[3]; // Speed

    color[0] = bgClr;
    color[1] = fgClr;
    color[2] = shadowClr;

    for (i = 0; i < LEVEL_UP_NUM_STATS_COMPAT; i++)
    {
        AddTextPrinterParameterized3(
            windowId,
            FONT_NORMAL,
            0,
            15 * i,
            color,
            TEXT_SKIP_DRAW,
            sLvlUpStatStrings[i]);

        StringCopy(
            text,
            (statsDiff[i] >= 0)
                ? gText_Plus
                : gText_Dash);

        AddTextPrinterParameterized3(
            windowId,
            FONT_NORMAL,
            54,
            15 * i,
            color,
            TEXT_SKIP_DRAW,
            text);

        if (LEVEL_UP_ABS_COMPAT(statsDiff[i]) <= 9)
            x = 16;
        else
            x = 8;

        ConvertIntToDecimalStringN(
            text,
            LEVEL_UP_ABS_COMPAT(statsDiff[i]),
            0,
            2);

        AddTextPrinterParameterized3(
            windowId,
            FONT_NORMAL,
            54 + x,
            15 * i,
            color,
            TEXT_SKIP_DRAW,
            text);
    }
}

void DrawLevelUpWindowPg2(
    u16 windowId,
    u16 *currStats,
    u8 bgClr,
    u8 fgClr,
    u8 shadowClr)
{
    u16 i, numDigits, x;
    s16 stats[LEVEL_UP_NUM_STATS_COMPAT];
    u8 text[12];
    u8 color[3];

    FillWindowPixelBuffer(
        windowId,
        (bgClr << 4) | bgClr);

    stats[0] = currStats[0]; // HP
    stats[1] = currStats[1]; // Attack
    stats[2] = currStats[2]; // Defense
    stats[3] = currStats[4]; // Sp. Attack
    stats[4] = currStats[5]; // Sp. Defense
    stats[5] = currStats[3]; // Speed

    color[0] = bgClr;
    color[1] = fgClr;
    color[2] = shadowClr;

    for (i = 0; i < LEVEL_UP_NUM_STATS_COMPAT; i++)
    {
        if (stats[i] > 99)
            numDigits = 3;
        else if (stats[i] > 9)
            numDigits = 2;
        else
            numDigits = 1;

        ConvertIntToDecimalStringN(
            text,
            stats[i],
            0,
            numDigits);

        x = 8 * (3 - numDigits);

        AddTextPrinterParameterized3(
            windowId,
            FONT_NORMAL,
            0,
            15 * i,
            color,
            TEXT_SKIP_DRAW,
            sLvlUpStatStrings[i]);

        AddTextPrinterParameterized3(
            windowId,
            FONT_NORMAL,
            54 + x,
            15 * i,
            color,
            TEXT_SKIP_DRAW,
            text);
    }
}

void GetMonLevelUpWindowStats(
    struct PokemonCompat *mon,
    u16 *currStats)
{
    currStats[0] =
        GetMonData(mon, MON_DATA_MAX_HP);
    currStats[1] =
        GetMonData(mon, MON_DATA_ATK);
    currStats[2] =
        GetMonData(mon, MON_DATA_DEF);
    currStats[3] =
        GetMonData(mon, MON_DATA_SPEED);
    currStats[4] =
        GetMonData(mon, MON_DATA_SPATK);
    currStats[5] =
        GetMonData(mon, MON_DATA_SPDEF);
}

#undef LEVEL_UP_ABS_COMPAT
#undef LEVEL_UP_NUM_STATS_COMPAT
#undef MON_DATA_SPDEF
#undef MON_DATA_SPATK
#undef MON_DATA_SPEED
#undef MON_DATA_DEF
#undef MON_DATA_ATK
#undef MON_DATA_MAX_HP
