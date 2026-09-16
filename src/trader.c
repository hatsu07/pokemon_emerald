typedef signed char s8;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define NUM_TRADER_ITEMS 4
#define NUM_DECORATIONS 120
#define DECORCAT_COUNT 8
#define GAME_LANGUAGE 1
#define MAUVILLE_MAN_TRADER 2
#define MENU_B_PRESSED (-1)
#define MENU_NOTHING_CHOSEN (-2)
#define TRADER_OFFSET 0x2E28
#define TASK_WORK_STRIDE 40
#define TASK_WINDOW_ID_OFFSET 6
#define DECORATION_STRIDE 28
#define DECORATION_CATEGORY_OFFSET 14

struct MauvilleOldManTraderCompat
{
    u8 id;
    u8 decorations[NUM_TRADER_ITEMS];
    u8 playerNames[NUM_TRADER_ITEMS][11];
    u8 alreadyTraded;
    u8 language[NUM_TRADER_ITEMS];
};

struct TraderGiveMenuCompat
{
    u32 items[8];
    u8 count;
};

struct BattleResourcesTraderCompat
{
    u8 filler[0x1C];
    struct TraderGiveMenuCompat *menu;
};

struct WindowTemplateCompat
{
    u8 raw[8];
};

struct DecorationCompat
{
    u8 prefix[DECORATION_CATEGORY_OFFSET];
    u8 category;
    u8 suffix[DECORATION_STRIDE - DECORATION_CATEGORY_OFFSET - 1];
};

extern u8 *gSaveBlock1Ptr;
extern u8 *gSaveBlock2Ptr;
extern struct BattleResourcesTraderCompat *gBattleResources;
extern u32 gAIScriptPtr;
extern u8 sTaskWork1[];
extern const struct WindowTemplateCompat sTraderDecorationMenuWindowTemplate;
extern const u8 *const sDefaultTraderNames[NUM_TRADER_ITEMS];
extern const u8 sDefaultTraderDecorations[NUM_TRADER_ITEMS];
extern const u8 gDecorationNameFields[];
extern const struct DecorationCompat gDecorations[];
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern u16 gSpecialVar_0x8006;
extern u16 gSpecialVar_Result;
extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar3[];
extern const u8 gText_FiveMarks[];
extern const u8 gText_Exit[];
extern u8 *gCurDecorationItems;
extern u8 gCurDecorationIndex;

extern u8 *StringCopy(u8 *dest, const u8 *src);
extern u16 AddWindow(const struct WindowTemplateCompat *template);
extern void DrawStdFrameWithCustomTileAndPalette(u8 windowId, u8 copyToVram, u16 tileStart, u8 palette);
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);
extern void InitMenuNormal(u8 windowId, u8 fontId, u8 left, u8 top, u8 width, u8 itemCount, u8 initialCursorPos);
extern void ScheduleBgCopyTilemapToVram(u8 bg);
extern void ClearStdWindowAndFrameToTransparent(u8 windowId, u8 copyToVram);
extern void ClearWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);
extern void DestroyTask(u8 taskId);
extern void EnableBothScriptContexts(void);
extern s8 Menu_ProcessInput(void);
extern void PlaySE(u16 songNum);
extern u8 GetNumOwnedDecorationsInCategory(u8 category);
extern s8 GetFirstEmptyDecorSlot(u8 category);
extern void CopyDecorationCategoryName(u8 *dest, u8 category);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void ShowDecorationCategoriesWindow(u8 taskId);
extern u8 IsSelectedDecorInThePC(void);
extern void DecorationRemove(u8 decorationId);
extern void DecorationAdd(u8 decorationId);

#define TRADER ((struct MauvilleOldManTraderCompat *)(gSaveBlock1Ptr + TRADER_OFFSET))
#define TASK_WINDOW_ID(taskId) (*(u16 *)(sTaskWork1 + ((u32)(taskId) * TASK_WORK_STRIDE) + TASK_WINDOW_ID_OFFSET))
#define DECOR_NAME(decorationId) (gDecorationNameFields + ((u32)(decorationId) * DECORATION_STRIDE))
#define DECOR_CATEGORY(decorationId) (gDecorations[(decorationId)].category)


u8 ScrSpecial_TraderMenuGiveDecoration(void)
{
    if (gBattleResources->menu->count != 0)
    {
        gBattleResources->menu->count--;
        gAIScriptPtr = gBattleResources->menu->items[gBattleResources->menu->count];
        return TRUE;
    }

    return FALSE;
}

void TraderSetup(void)
{
    u8 i;
    struct MauvilleOldManTraderCompat *trader = TRADER;
    trader->id = MAUVILLE_MAN_TRADER;
    trader->alreadyTraded = FALSE;

    for (i = 0; i < NUM_TRADER_ITEMS; i++)
    {
        StringCopy(trader->playerNames[i], sDefaultTraderNames[i]);
        trader->decorations[i] = sDefaultTraderDecorations[i];
        trader->language[i] = GAME_LANGUAGE;
    }
}

void Trader_ResetFlag(void)
{
    TRADER->alreadyTraded = FALSE;
}


void DrawTraderDecorationMenu(u8 taskId)
{
    u8 i;
    s16 *data = (s16 *)(sTaskWork1 + ((u32)taskId * TASK_WORK_STRIDE));
    struct MauvilleOldManTraderCompat *trader = TRADER;

    data[3] = AddWindow(&sTraderDecorationMenuWindowTemplate);
    DrawStdFrameWithCustomTileAndPalette(data[3], FALSE, 0x214, 14);

    for (i = 0; i < NUM_TRADER_ITEMS; i++)
    {
        if (trader->decorations[i] > NUM_DECORATIONS)
        {
            AddTextPrinterParameterized(
                data[3],
                1,
                gText_FiveMarks,
                8,
                16 * i + 2,
                0xFF,
                0);
        }
        else
        {
            AddTextPrinterParameterized(
                data[3],
                1,
                DECOR_NAME(trader->decorations[i]),
                8,
                16 * i + 2,
                0xFF,
                0);
        }
    }

    AddTextPrinterParameterized(
        data[3],
        1,
        gText_Exit,
        8,
        16 * i + 2,
        0xFF,
        0);

    InitMenuNormal(data[3], 1, 0, 2, 16, 5, 0);
    ScheduleBgCopyTilemapToVram(0);
}


void ScrSpecial_IsDecorationFull(u8 taskId, u8 decorationId)
{
    u16 *data = (u16 *)(sTaskWork1 + ((u32)taskId * TASK_WORK_STRIDE));

    if (decorationId > NUM_DECORATIONS)
        gSpecialVar_0x8004 = 0xFFFF;
    else
        gSpecialVar_0x8004 = decorationId;

    ClearStdWindowAndFrameToTransparent(data[3], FALSE);
    ClearWindowTilemap(data[3]);
    RemoveWindow(data[3]);
    ScheduleBgCopyTilemapToVram(0);
    DestroyTask(taskId);
    EnableBothScriptContexts();
}

void Task_HandleGetDecorationMenuInput(u8 taskId)
{
    struct MauvilleOldManTraderCompat *trader = TRADER;
    s8 input = Menu_ProcessInput();

    switch (input)
    {
    case MENU_NOTHING_CHOSEN:
        break;
    case MENU_B_PRESSED:
    case NUM_TRADER_ITEMS:
        PlaySE(5);
        ScrSpecial_IsDecorationFull(taskId, 0);
        break;
    default:
        PlaySE(5);
        gSpecialVar_0x8005 = input;
        StringCopy(gStringVar1, trader->playerNames[input]);
        ScrSpecial_IsDecorationFull(taskId, trader->decorations[input]);
        break;
    }
}


void ScrSpecial_GetTraderTradedFlag(void)
{
    struct MauvilleOldManTraderCompat *trader = TRADER;
    gSpecialVar_Result = trader->alreadyTraded;
}

void ScrSpecial_DoesPlayerHaveNoDecorations(void)
{
    u8 i;
    for (i = 0; i < DECORCAT_COUNT; i++)
    {
        if (GetNumOwnedDecorationsInCategory(i))
        {
            gSpecialVar_Result = FALSE;
            return;
        }
    }
    gSpecialVar_Result = TRUE;
}


void IsDecorationCategoryFull(void)
{
    gSpecialVar_Result = FALSE;

    if (DECOR_CATEGORY(gSpecialVar_0x8004) != DECOR_CATEGORY(gSpecialVar_0x8006)
     && GetFirstEmptyDecorSlot(DECOR_CATEGORY(gSpecialVar_0x8004)) == -1)
    {
        CopyDecorationCategoryName(
            gStringVar2,
            DECOR_CATEGORY(gSpecialVar_0x8004));
        gSpecialVar_Result = TRUE;
    }
}

void CreateAvailableDecorationsMenu(void)
{
    CreateTask(ShowDecorationCategoriesWindow, 0);
}

void DecorationItemsMenuAction_Trade(u8 taskId)
{
    if (IsSelectedDecorInThePC() == TRUE)
    {
        gSpecialVar_0x8006 = gCurDecorationItems[gCurDecorationIndex];
        StringCopy(gStringVar3, DECOR_NAME(gSpecialVar_0x8004));
        StringCopy(gStringVar2, DECOR_NAME(gSpecialVar_0x8006));
    }
    else
    {
        gSpecialVar_0x8006 = 0xFFFF;
    }

    DestroyTask(taskId);
    EnableBothScriptContexts();
}

void ExitTraderMenu(u8 taskId)
{
    gSpecialVar_0x8006 = 0;
    DestroyTask(taskId);
    EnableBothScriptContexts();
}

void ScrSpecial_TraderDoDecorationTrade(void)
{
    struct MauvilleOldManTraderCompat *trader = TRADER;

    DecorationRemove((u8)gSpecialVar_0x8006);
    DecorationAdd((u8)gSpecialVar_0x8004);
    StringCopy(trader->playerNames[gSpecialVar_0x8005], gSaveBlock2Ptr);
    trader->decorations[gSpecialVar_0x8005] = (u8)gSpecialVar_0x8006;
    trader->language[gSpecialVar_0x8005] = GAME_LANGUAGE;
    trader->alreadyTraded = TRUE;
}

void ScrSpecial_TraderMenuGetDecoration(void)
{
    u8 taskId = CreateTask(Task_HandleGetDecorationMenuInput, 0);
    DrawTraderDecorationMenu(taskId);
}
