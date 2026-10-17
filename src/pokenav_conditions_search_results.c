#include "core/global.h"
#include "pokenav.h"
#include "pokenav_list.h"

#define POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS 7
#define POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX 8
#define POKENAV_SUBSTRUCT_MON_LIST 18

#define CONDITION_SEARCH_FUNC_NONE 0
#define CONDITION_SEARCH_FUNC_MOVE_UP 1
#define CONDITION_SEARCH_FUNC_MOVE_DOWN 2
#define CONDITION_SEARCH_FUNC_PAGE_UP 3
#define CONDITION_SEARCH_FUNC_PAGE_DOWN 4
#define CONDITION_SEARCH_FUNC_EXIT 5
#define CONDITION_SEARCH_FUNC_SELECT_MON 6

#define LT_INC_AND_PAUSE 0
#define LT_INC_AND_CONTINUE 1
#define LT_PAUSE 2
#define LT_CONTINUE 3
#define LT_FINISH 4
#define LT_SET_STATE(n) ((n) + 5)

#define PARTY_SIZE 6
#define TOTAL_BOXES_COUNT 14
#define IN_BOX_COUNT 30

#define MON_DATA_NICKNAME 2
#define MON_DATA_SANITY_HAS_SPECIES 5
#define MON_DATA_SANITY_IS_EGG 6

#define MON_MALE 0
#define MON_FEMALE 0xFE

#define DPAD_UP 0x40
#define DPAD_DOWN 0x80
#define DPAD_LEFT 0x20
#define DPAD_RIGHT 0x10
#define B_BUTTON 0x02
#define A_BUTTON 0x01

#define SE_SELECT 5

#define POKENAV_CONDITION_SEARCH_MENU 0x000186A3
#define POKENAV_CONDITION_GRAPH_SEARCH 0x000186A9

#define POKENAV_GFX_CONDITION_MENU 1
#define POKENAV_MENUITEM_CONDITION_SEARCH_COOL 8
#define HELPBAR_CONDITION_MON_LIST 3

#define POKENAV_FADE_TO_BLACK 0
#define POKENAV_FADE_FROM_BLACK 1

#define BG_COORD_SET 0
#define COPYWIN_MAP 1
#define COPYWIN_GFX 2
#define FONT_NORMAL 1
#define TEXT_SKIP_DRAW 0xFF
#define STR_CONV_MODE_LEFT_ALIGN 0
#define STR_CONV_MODE_RIGHT_ALIGN 1
#define CHAR_SPACE 0

struct PokenavMonListItemCompat
{
    u8 boxId;
    u8 monId;
    u16 data;
};

struct PokenavMonListCompat
{
    u16 listCount;
    u16 currIndex;
    struct PokenavMonListItemCompat monData[426];
};

struct PokenavSearchResults
{
    u32 (*callback)(struct PokenavSearchResults *);
    u32 loopedTaskId;
    u8 filler008[4];
    s32 boxId;
    s32 monId;
    u32 conditionDataId;
    u32 returnFromGraph;
    u32 saveResultsList;
    struct PokenavMonListCompat *monList;
};

struct PokenavSearchResultsGfx
{
    u32 (*callback)(void);
    u32 loopedTaskId;
    u16 windowId;
    u16 filler00A;
    u32 fromGraph;
    u8 tilemapBuffer[0x800];
};

struct PokemonCompat
{
    u8 raw[0x64];
};

struct MainInputCompat
{
    u8 filler000[0x2E];
    u16 newKeys;
    u16 newAndRepeatedKeys;
};

typedef char SearchMonListItemSize[
    sizeof(struct PokenavMonListItemCompat) == 4 ? 1 : -1];
typedef char SearchMonListSize[
    sizeof(struct PokenavMonListCompat) == 0x6AC ? 1 : -1];
typedef char SearchResultsSize[
    sizeof(struct PokenavSearchResults) == 0x24 ? 1 : -1];
typedef char SearchResultsGfxSize[
    sizeof(struct PokenavSearchResultsGfx) == 0x810 ? 1 : -1];
typedef char PokemonCompatSize[
    sizeof(struct PokemonCompat) == 0x64 ? 1 : -1];

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define gConditionSearchMain (*(struct MainInputCompat *)(void *)&gMain)
/* 元のC型を維持してシンボル別名を削除。 */
extern struct PokemonCompat gPlayerParty [PARTY_SIZE];
#define gConditionSearchParty gPlayerParty
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gStringVar1[];
#define gSearchStringVar1 ((u8 *)(void *)&gStringVar1)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gStringVar2[];
#define gSearchStringVar2 ((u8 *)(void *)&gStringVar2)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gStringVar3[];
#define gSearchStringVar3 ((u8 *)(void *)&gStringVar3)

extern const u32 sSearchMonDataIds[];
extern u32 (*const sConditionSearchLoopedTaskFuncs[])(s32);
extern const u16 sConditionSearchResultFramePal[];
extern const u8 sConditionSearchResultTiles[];
extern const u8 sConditionSearchResultTilemap[];
extern const u16 sListBg_Pal[];
extern const u8 sConditionSearchResultBgTemplates[];
extern u32 (*const sSearchResultLoopTaskFuncs[])(s32);
extern const u8 sSearchResultListMenuWindowTemplate[];

extern const u8 gText_NumberIndex[];
extern const u8 gText_PokenavMonInfo_Male[];
extern const u8 gText_PokenavMonInfo_Female[];
extern const u8 gText_PokenavMonInfo_Genderless[];

extern u32 GetSelectedMatchCall(void);
extern u32 PokenavList_IsMoveWindowTaskActive(void);
extern u32 IsCreatePokenavListTaskActive(void);
extern void DestroyPokenavList(void);

extern u32 CreateLoopedTask(u32 (*func)(s32), u32 priority);
extern u32 IsLoopedTaskActive(u32 taskId);

extern u32 GetMonData();
extern u8 GetMonGender(void *mon);
extern u32 GetLevelFromMonExp(void *mon);
extern void *GetBoxedMonPtr(u8 boxId, u8 monId);
extern u8 GetBoxMonGender(void *boxMon);
extern u32 GetLevelFromBoxMonExp(void *boxMon);
extern u32 GetBoxMonData();
extern u32 GetBoxMonDataAt(u8 boxId, u8 monId, s32 field);
extern u32 CheckBoxMonSanityAt(s32 boxId, s32 monId);

extern void InitBgTemplates(const void *templates, u8 count);
extern void decompress_and_copy_tile_data_to_vram(
    u8 bg, const void *src, u32 tileOffset, u32 tileSize, u32 mode);
extern u8 free_temp_tile_data_buffers_if_possible(void);
extern void SetBgTilemapBuffer(u8 bg, void *buffer);
extern void CopyToBgTilemapBuffer(
    u8 bg, const void *src, u8 x, u8 y);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void CopyPaletteIntoBufferUnfaded(
    const void *src, u16 offset, u16 size);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern void ShowBg(u8 bg);
extern void HideBg(u8 bg);
extern void PrintHelpBarText(u8 id);
extern void PokenavFadeScreen(u8 mode);
extern void LoadLeftHeaderGfxForIndex(u8 id);
extern void ShowLeftHeaderGfx(u8 id, u8 arg1, u8 arg2);
extern u32 AreLeftHeaderSpritesMoving(void);
extern u32 IsDma3ManagerBusyWithBgCopy_(void);
extern u8 IsDma3ManagerBusyWithBgCopy(void);
extern u32 MainMenuLoopedTaskIsBusy(void);
extern void StartMenuHeaderScrollUp(void);
extern void SetLeftHeaderSpritesInvisibility(void);

extern void PlaySE(u16 songNum);
extern u32 AddWindow(const void *template);
extern void PutWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);

extern void DynamicPlaceholderTextUtil_Reset(void);
extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(
    u8 idx, const u8 *ptr);
extern u8 *DynamicPlaceholderTextUtil_ExpandPlaceholders(
    u8 *dest, const u8 *src);

extern u8 *ConvertIntToDecimalStringN(
    u8 *dst, s32 value, u8 mode, u8 n);
extern u8 *StringCopyPadded(
    u8 *dst, const u8 *src, u8 padChar, u16 length);
extern void StringGetEnd10(u8 *str);

u32 HandleConditionSearchInput_WaitSetup(
    struct PokenavSearchResults *menu);
u32 HandleConditionSearchInput(
    struct PokenavSearchResults *menu);
u32 ReturnToConditionSearchList(
    struct PokenavSearchResults *menu);
u32 OpenConditionGraphFromSearchList(
    struct PokenavSearchResults *menu);
u32 GetReturningFromGraph(void);
struct PokenavMonListItemCompat *GetSearchResultsMonDataList(void);
u16 GetSearchResultsMonListCount(void);
s32 GetSearchResultsSelectedMonRank(void);
u16 GetSearchResultsCurrentListIndex(void);
u32 GetConditionSearchLoopedTask(s32 state);
u32 BuildPartyMonSearchResults(s32 state);
u32 InitBoxMonSearchResults(s32 state);
u32 BuildBoxMonSearchResults(s32 state);
u32 ConvertConditionsToListRanks(s32 state);
void InsertMonListItem(
    struct PokenavSearchResults *menu,
    struct PokenavMonListItemCompat *item);
u32 GetSearchResultCurrentLoopedTaskActive(void);
u32 LoopedTask_OpenConditionSearchResults(s32 state);
u32 LoopedTask_MoveSearchListCursorUp(s32 state);
u32 LoopedTask_MoveSearchListCursorDown(s32 state);
u32 LoopedTask_MoveSearchListPageUp(s32 state);
u32 LoopedTask_MoveSearchListPageDown(s32 state);
u32 LoopedTask_ExitConditionSearchMenu(s32 state);
u32 LoopedTask_SelectSearchResult(s32 state);
void AddSearchResultListMenuWindow(
    struct PokenavSearchResultsGfx *gfx);
void PrintSearchResultListMenuItems(
    struct PokenavSearchResultsGfx *gfx);
void CreateSearchResultsList(void);
void BufferSearchMonListItem(
    struct PokenavMonListItemCompat *item, u8 *dest);

u32 PokenavCallback_Init_ConditionSearch(void)
{
    struct PokenavSearchResults *menu;

    menu = AllocSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS,
        sizeof(struct PokenavSearchResults));
    if (menu == 0)
        return 0;

    menu->monList = AllocSubstruct(
        POKENAV_SUBSTRUCT_MON_LIST,
        sizeof(struct PokenavMonListCompat));
    if (menu->monList == 0)
        return 0;

    menu->callback = HandleConditionSearchInput_WaitSetup;
    menu->loopedTaskId =
        CreateLoopedTask(GetConditionSearchLoopedTask, 1);
    menu->returnFromGraph = 0;
    menu->conditionDataId =
        sSearchMonDataIds[GetSelectedConditionSearch()];
    return 1;
}

u32 PokenavCallback_Init_ReturnToMonSearchList(void)
{
    struct PokenavSearchResults *menu;

    menu = AllocSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS,
        sizeof(struct PokenavSearchResults));
    if (menu == 0)
        return 0;

    menu->monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);
    menu->callback = HandleConditionSearchInput;
    menu->returnFromGraph = 1;
    menu->conditionDataId =
        sSearchMonDataIds[GetSelectedConditionSearch()];
    return 1;
}

u32 GetConditionSearchResultsCallback(void)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    return menu->callback(menu);
}

void FreeSearchResultSubstruct1(void)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);

    if (!menu->saveResultsList)
        FreePokenavSubstruct(POKENAV_SUBSTRUCT_MON_LIST);

    FreePokenavSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
}

u32 HandleConditionSearchInput_WaitSetup(
    struct PokenavSearchResults *menu)
{
    if (!IsLoopedTaskActive(menu->loopedTaskId))
        menu->callback = HandleConditionSearchInput;
    return 0;
}

u32 HandleConditionSearchInput(
    struct PokenavSearchResults *menu)
{
    if (gConditionSearchMain.newAndRepeatedKeys & DPAD_UP)
    {
        return CONDITION_SEARCH_FUNC_MOVE_UP;
    }
    else if (gConditionSearchMain.newAndRepeatedKeys & DPAD_DOWN)
    {
        return CONDITION_SEARCH_FUNC_MOVE_DOWN;
    }
    else if (gConditionSearchMain.newKeys & DPAD_LEFT)
    {
        return CONDITION_SEARCH_FUNC_PAGE_UP;
    }
    else if (gConditionSearchMain.newKeys & DPAD_RIGHT)
    {
        return CONDITION_SEARCH_FUNC_PAGE_DOWN;
    }
    else if (gConditionSearchMain.newKeys & B_BUTTON)
    {
        menu->saveResultsList = 0;
        menu->callback = ReturnToConditionSearchList;
        return CONDITION_SEARCH_FUNC_EXIT;
    }
    else if (gConditionSearchMain.newKeys & A_BUTTON)
    {
        menu->monList->currIndex = GetSelectedMatchCall();
        menu->saveResultsList = 1;
        menu->callback = OpenConditionGraphFromSearchList;
        return CONDITION_SEARCH_FUNC_SELECT_MON;
    }
    else
    {
        return CONDITION_SEARCH_FUNC_NONE;
    }
}

u32 ReturnToConditionSearchList(
    struct PokenavSearchResults *menu)
{
    (void)menu;
    return POKENAV_CONDITION_SEARCH_MENU;
}

u32 OpenConditionGraphFromSearchList(
    struct PokenavSearchResults *menu)
{
    (void)menu;
    return POKENAV_CONDITION_GRAPH_SEARCH;
}

u32 GetReturningFromGraph(void)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    return menu->returnFromGraph;
}

struct PokenavMonListItemCompat *GetSearchResultsMonDataList(void)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    return menu->monList->monData;
}

u16 GetSearchResultsMonListCount(void)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    return menu->monList->listCount;
}

s32 GetSearchResultsSelectedMonRank(void)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    s32 i = GetSelectedMatchCall();

    return menu->monList->monData[i].data;
}

u16 GetSearchResultsCurrentListIndex(void)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    return menu->monList->currIndex;
}

u32 GetConditionSearchLoopedTask(s32 state)
{
    return sConditionSearchLoopedTaskFuncs[state](state);
}

u32 BuildPartyMonSearchResults(s32 state)
{
    s32 i;
    struct PokenavMonListItemCompat item;
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);

    (void)state;
    menu->monList->listCount = 0;
    menu->monList->currIndex = 0;
    item.boxId = TOTAL_BOXES_COUNT;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct PokemonCompat *mon =
            &gConditionSearchParty[i];

        if (!GetMonData(
                mon, MON_DATA_SANITY_HAS_SPECIES))
            return LT_INC_AND_CONTINUE;

        if (!GetMonData(
                mon, MON_DATA_SANITY_IS_EGG))
        {
            item.monId = i;
            item.data =
                GetMonData(
                    mon, menu->conditionDataId);
            InsertMonListItem(menu, &item);
        }
    }

    return LT_INC_AND_CONTINUE;
}

u32 InitBoxMonSearchResults(s32 state)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);

    (void)state;
    menu->monId = 0;
    menu->boxId = 0;
    return LT_INC_AND_CONTINUE;
}

u32 BuildBoxMonSearchResults(s32 state)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    s32 boxId = menu->boxId;
    s32 monId = menu->monId;
    s32 boxCount = 0;
    struct PokenavMonListItemCompat item;

    (void)state;

    while (boxId < TOTAL_BOXES_COUNT)
    {
        while (monId < IN_BOX_COUNT)
        {
            if (CheckBoxMonSanityAt(boxId, monId))
            {
                item.boxId = boxId;
                item.monId = monId;
                item.data =
                    GetBoxMonDataAt(
                        boxId,
                        monId,
                        menu->conditionDataId);
                InsertMonListItem(menu, &item);
            }

            boxCount++;
            monId++;

            if (boxCount > TOTAL_BOXES_COUNT)
            {
                menu->boxId = boxId;
                menu->monId = monId;
                return LT_CONTINUE;
            }
        }

        monId = 0;
        boxId++;
    }

    return LT_INC_AND_CONTINUE;
}

u32 ConvertConditionsToListRanks(s32 state)
{
    struct PokenavSearchResults *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS);
    s32 listCount = menu->monList->listCount;
    s32 prevCondition = menu->monList->monData[0].data;
    s32 i;

    (void)state;
    menu->monList->monData[0].data = 1;

    for (i = 1; i < listCount; i++)
    {
        if (menu->monList->monData[i].data
            == prevCondition)
        {
            menu->monList->monData[i].data =
                menu->monList->monData[i - 1].data;
        }
        else
        {
            prevCondition =
                menu->monList->monData[i].data;
            menu->monList->monData[i].data = i + 1;
        }
    }

    menu->returnFromGraph = 1;
    return LT_FINISH;
}

void InsertMonListItem(
    struct PokenavSearchResults *menu,
    struct PokenavMonListItemCompat *item)
{
    u32 left = 0;
    u32 right = menu->monList->listCount;
    u32 insertionIdx =
        left + (right - left) / 2;

    while (right != insertionIdx)
    {
        if (item->data
            > menu->monList->monData[insertionIdx].data)
            right = insertionIdx;
        else
            left = insertionIdx + 1;

        insertionIdx =
            left + (right - left) / 2;
    }

    for (right = menu->monList->listCount;
         right > insertionIdx;
         right--)
    {
        menu->monList->monData[right] =
            menu->monList->monData[right - 1];
    }

    menu->monList->monData[insertionIdx] = *item;
    menu->monList->listCount++;
}

u32 OpenConditionSearchResults(void)
{
    struct PokenavSearchResultsGfx *gfx;

    gfx = AllocSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX,
        sizeof(struct PokenavSearchResultsGfx));
    if (gfx == 0)
        return 0;

    gfx->loopedTaskId =
        CreateLoopedTask(
            LoopedTask_OpenConditionSearchResults, 1);
    gfx->callback =
        GetSearchResultCurrentLoopedTaskActive;
    gfx->fromGraph = 0;
    return 1;
}

u32 OpenConditionSearchListFromGraph(void)
{
    struct PokenavSearchResultsGfx *gfx;

    gfx = AllocSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX,
        sizeof(struct PokenavSearchResultsGfx));
    if (gfx == 0)
        return 0;

    gfx->loopedTaskId =
        CreateLoopedTask(
            LoopedTask_OpenConditionSearchResults, 1);
    gfx->callback =
        GetSearchResultCurrentLoopedTaskActive;
    gfx->fromGraph = 1;
    return 1;
}

void CreateSearchResultsLoopedTask(s32 idx)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);

    gfx->loopedTaskId =
        CreateLoopedTask(
            sSearchResultLoopTaskFuncs[idx], 1);
    gfx->callback =
        GetSearchResultCurrentLoopedTaskActive;
}

u32 IsSearchResultLoopedTaskActive(void)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);
    return gfx->callback();
}

u32 GetSearchResultCurrentLoopedTaskActive(void)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);
    return IsLoopedTaskActive(gfx->loopedTaskId);
}

void FreeSearchResultSubstruct2(void)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);

    DestroyPokenavList();
    RemoveWindow(gfx->windowId);
    FreePokenavSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);
}

u32 LoopedTask_OpenConditionSearchResults(s32 state)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);

    switch (state)
    {
    case 0:
        InitBgTemplates(
            sConditionSearchResultBgTemplates, 2);
        decompress_and_copy_tile_data_to_vram(
            1, sConditionSearchResultTiles,
            0, 0, 0);
        SetBgTilemapBuffer(
            1, gfx->tilemapBuffer);
        CopyToBgTilemapBuffer(
            1, sConditionSearchResultTilemap,
            0, 0);
        CopyBgTilemapBufferToVram(1);
        CopyPaletteIntoBufferUnfaded(
            sConditionSearchResultFramePal,
            0x10, 0x20);
        CopyBgTilemapBufferToVram(1);
        return LT_INC_AND_PAUSE;

    case 1:
        if (free_temp_tile_data_buffers_if_possible())
            return LT_PAUSE;
        if (!GetReturningFromGraph())
            return LT_PAUSE;
        return LT_INC_AND_PAUSE;

    case 2:
        if (free_temp_tile_data_buffers_if_possible())
            return LT_PAUSE;
        CopyPaletteIntoBufferUnfaded(
            sListBg_Pal, 0x20, 0x20);
        CreateSearchResultsList();
        return LT_INC_AND_PAUSE;

    case 3:
        if (IsCreatePokenavListTaskActive())
            return LT_PAUSE;
        AddSearchResultListMenuWindow(gfx);
        PrintHelpBarText(
            HELPBAR_CONDITION_MON_LIST);
        return LT_INC_AND_PAUSE;

    case 4:
        if (free_temp_tile_data_buffers_if_possible())
            return LT_PAUSE;
        ChangeBgX(1, 0, BG_COORD_SET);
        ChangeBgY(1, 0, BG_COORD_SET);
        ShowBg(1);
        ShowBg(2);
        HideBg(3);
        if (!gfx->fromGraph)
        {
            u8 searchGfxId =
                GetSelectedConditionSearch()
                + POKENAV_MENUITEM_CONDITION_SEARCH_COOL;

            LoadLeftHeaderGfxForIndex(searchGfxId);
            ShowLeftHeaderGfx(searchGfxId, 1, 0);
            ShowLeftHeaderGfx(
                POKENAV_GFX_CONDITION_MENU, 1, 0);
        }
        PokenavFadeScreen(POKENAV_FADE_FROM_BLACK);
        return LT_INC_AND_PAUSE;

    case 5:
        if (IsDma3ManagerBusyWithBgCopy_())
            return LT_PAUSE;
        if (AreLeftHeaderSpritesMoving())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_MoveSearchListCursorUp(s32 state)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        switch (MatchCall_MoveCursorUp())
        {
        case 0:
            return LT_FINISH;
        case 1:
            return LT_SET_STATE(2);
        case 2:
            break;
        }
        return LT_INC_AND_PAUSE;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return LT_PAUSE;
    case 2:
        PrintSearchResultListMenuItems(gfx);
        return LT_INC_AND_PAUSE;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_MoveSearchListCursorDown(s32 state)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        switch (MatchCall_MoveCursorDown())
        {
        case 0:
            return LT_FINISH;
        case 1:
            return LT_SET_STATE(2);
        case 2:
            break;
        }
        return LT_INC_AND_PAUSE;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return LT_PAUSE;
    case 2:
        PrintSearchResultListMenuItems(gfx);
        return LT_INC_AND_PAUSE;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_MoveSearchListPageUp(s32 state)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        switch (MatchCall_PageUp())
        {
        case 0:
            return LT_FINISH;
        case 1:
            return LT_SET_STATE(2);
        case 2:
            break;
        }
        return LT_INC_AND_PAUSE;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return LT_PAUSE;
    case 2:
        PrintSearchResultListMenuItems(gfx);
        return LT_INC_AND_PAUSE;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_MoveSearchListPageDown(s32 state)
{
    struct PokenavSearchResultsGfx *gfx =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_SEARCH_RESULTS_GFX);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        switch (MatchCall_PageDown())
        {
        case 0:
            return LT_FINISH;
        case 1:
            return LT_SET_STATE(2);
        case 2:
            break;
        }
        return LT_INC_AND_PAUSE;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return LT_PAUSE;
    case 2:
        PrintSearchResultListMenuItems(gfx);
        return LT_INC_AND_PAUSE;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_ExitConditionSearchMenu(s32 state)
{
    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        PokenavFadeScreen(POKENAV_FADE_TO_BLACK);
        StartMenuHeaderScrollUp();
        return LT_INC_AND_PAUSE;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy_())
            return LT_PAUSE;
        if (MainMenuLoopedTaskIsBusy())
            return LT_PAUSE;
        SetLeftHeaderSpritesInvisibility();
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_SelectSearchResult(s32 state)
{
    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        PokenavFadeScreen(POKENAV_FADE_TO_BLACK);
        return LT_INC_AND_PAUSE;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy_())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

void AddSearchResultListMenuWindow(
    struct PokenavSearchResultsGfx *gfx)
{
    gfx->windowId =
        AddWindow(sSearchResultListMenuWindowTemplate);
    PutWindowTilemap(gfx->windowId);
    CopyWindowToVram(
        gfx->windowId, COPYWIN_MAP);
    PrintSearchResultListMenuItems(gfx);
}

void PrintSearchResultListMenuItems(
    struct PokenavSearchResultsGfx *gfx)
{
    s32 rank = GetSearchResultsSelectedMonRank();

    DynamicPlaceholderTextUtil_Reset();
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(
        0, gSearchStringVar1);
    ConvertIntToDecimalStringN(
        gSearchStringVar1,
        rank,
        STR_CONV_MODE_RIGHT_ALIGN,
        3);
    DynamicPlaceholderTextUtil_ExpandPlaceholders(
        gSearchStringVar2,
        gText_NumberIndex);
    AddTextPrinterParameterized(
        gfx->windowId,
        FONT_NORMAL,
        gSearchStringVar2,
        0,
        2,
        TEXT_SKIP_DRAW,
        0);
    CopyWindowToVram(
        gfx->windowId, COPYWIN_GFX);
}

void CreateSearchResultsList(void)
{
    struct PokenavListTemplate template;

    template.list =
        (struct PokenavListItem *)
            GetSearchResultsMonDataList();
    template.count =
        GetSearchResultsMonListCount();
    template.itemSize =
        sizeof(struct PokenavMonListItemCompat);
    template.startIndex =
        GetSearchResultsCurrentListIndex();
    template.item_X = 14;
    template.windowWidth = 15;
    template.listTop = 1;
    template.maxShowed = 8;
    template.fillValue = 2;
    template.bufferItemFunc =
        (PokenavListBufferItemFunc)
            BufferSearchMonListItem;
    template.iconDrawFunc = 0;

    CreatePokenavList(
        (const void *)
            (sConditionSearchResultBgTemplates + 4),
        &template,
        0);
}

void BufferSearchMonListItem(
    struct PokenavMonListItemCompat *item,
    u8 *dest)
{
    s32 gender;
    u8 level;
    const u8 *genderText;

    DynamicPlaceholderTextUtil_Reset();

    if (item->boxId == TOTAL_BOXES_COUNT)
    {
        struct PokemonCompat *mon =
            &gConditionSearchParty[item->monId];

        gender = GetMonGender(mon);
        level = GetLevelFromMonExp(mon);
        GetMonData(
            mon,
            MON_DATA_NICKNAME,
            gSearchStringVar3);
    }
    else
    {
        void *boxMon =
            GetBoxedMonPtr(
                item->boxId, item->monId);

        gender = GetBoxMonGender(boxMon);
        level = GetLevelFromBoxMonExp(boxMon);
        GetBoxMonData(
            boxMon,
            MON_DATA_NICKNAME,
            gSearchStringVar3);
    }

    StringGetEnd10(gSearchStringVar3);
    StringCopyPadded(
        gSearchStringVar1,
        gSearchStringVar3,
        CHAR_SPACE,
        5);
    ConvertIntToDecimalStringN(
        gSearchStringVar3,
        level,
        STR_CONV_MODE_LEFT_ALIGN,
        3);
    StringCopyPadded(
        gSearchStringVar2,
        gSearchStringVar3,
        CHAR_SPACE,
        3);

    DynamicPlaceholderTextUtil_SetPlaceholderPtr(
        0, gSearchStringVar1);
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(
        1, gSearchStringVar2);

    if (gender == MON_FEMALE)
        goto gender_female;
    if (gender > MON_FEMALE)
        goto genderless;
    if (gender != MON_MALE)
        goto genderless;

    genderText =
        gText_PokenavMonInfo_Male;
    goto gender_expand;

gender_female:
    genderText =
        gText_PokenavMonInfo_Female;
    goto gender_expand;

genderless:
    genderText =
        gText_PokenavMonInfo_Genderless;

gender_expand:
    DynamicPlaceholderTextUtil_ExpandPlaceholders(
        dest, genderText);
}
