#include "core/global.h"
#include "pokenav.h"
#include "pokenav_list.h"
#include "pokenav_ribbons_list.h"

#define POKENAV_SUBSTRUCT_RIBBONS_MON_LIST 9
#define POKENAV_SUBSTRUCT_RIBBONS_MON_MENU 10
#define POKENAV_SUBSTRUCT_MON_LIST 18

#define RIBBONS_MON_LIST_FUNC_NONE 0
#define RIBBONS_MON_LIST_FUNC_MOVE_UP 1
#define RIBBONS_MON_LIST_FUNC_MOVE_DOWN 2
#define RIBBONS_MON_LIST_FUNC_PAGE_UP 3
#define RIBBONS_MON_LIST_FUNC_PAGE_DOWN 4
#define RIBBONS_MON_LIST_FUNC_EXIT 5
#define RIBBONS_MON_LIST_FUNC_OPEN_RIBBONS_SUMMARY 6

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
#define MON_DATA_SANITY_IS_BAD_EGG 4
#define MON_DATA_SANITY_HAS_SPECIES 5
#define MON_DATA_SANITY_IS_EGG 6
#define MON_DATA_RIBBON_COUNT 0x52
#define MON_DATA_RIBBONS 0x53

#define MON_MALE 0
#define MON_FEMALE 0xFE

#define DPAD_UP 0x40
#define DPAD_DOWN 0x80
#define DPAD_LEFT 0x20
#define DPAD_RIGHT 0x10
#define B_BUTTON 0x02
#define A_BUTTON 0x01

#define SE_SELECT 5

#define POKENAV_MAIN_MENU_CURSOR_ON_RIBBONS 0x000186A5
#define POKENAV_RIBBONS_SUMMARY_SCREEN 0x000186AD
#define POKENAV_GFX_RIBBONS_MENU 2
#define HELPBAR_RIBBONS_MON_LIST 9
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

struct PokenavRibbonsMonList
{
    u32 (*callback)(struct PokenavRibbonsMonList *);
    u32 loopedTaskId;
    u8 filler008[4];
    s32 boxId;
    s32 monId;
    u32 changeBgs;
    u32 saveMonList;
    struct PokenavMonListCompat *monList;
};

struct PokenavRibbonsMonMenu
{
    u32 (*callback)(void);
    u32 loopedTaskId;
    u16 windowId;
    u16 filler00A;
    u32 fromSummary;
    u8 tilemapBuffer[0x800];
};

struct PokemonCompat { u8 raw[0x64]; };
struct MainInputCompat
{
    u8 filler000[0x2E];
    u16 newKeys;
    u16 newAndRepeatedKeys;
};

typedef char RibbonMonListItemSize[sizeof(struct PokenavMonListItemCompat) == 4 ? 1 : -1];
typedef char RibbonMonListSize[sizeof(struct PokenavMonListCompat) == 0x6AC ? 1 : -1];
typedef char RibbonsMonListStateSize[sizeof(struct PokenavRibbonsMonList) == 0x20 ? 1 : -1];
typedef char RibbonsMonMenuSize[sizeof(struct PokenavRibbonsMonMenu) == 0x810 ? 1 : -1];
typedef char RibbonPokemonCompatSize[sizeof(struct PokemonCompat) == 0x64 ? 1 : -1];

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define gRibbonsMain (*(struct MainInputCompat *)(void *)&gMain)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gPlayerParty[];
#define gRibbonsParty ((struct PokemonCompat *)(void *)&gPlayerParty)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gStringVar1[];
#define gRibbonStringVar1 ((u8 *)(void *)&gStringVar1)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gStringVar2[];
#define gRibbonStringVar2 ((u8 *)(void *)&gStringVar2)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gStringVar3[];
#define gRibbonStringVar3 ((u8 *)(void *)&gStringVar3)

extern u32 (*const sMonRibbonListLoopTaskFuncs[])(s32);
extern const u16 sMonRibbonListFramePal[];
extern const u8 sMonRibbonListFrameTiles[];
extern const u8 sMonRibbonListFrameTilemap[];
extern const u16 sMonRibbonListUi_Pal[];
extern const u8 sMonRibbonListBgTemplates[];
extern u32 (*const sRibbonsMonMenuLoopTaskFuncs[])(s32);
extern const u8 sRibbonsMonListWindowTemplate[];
extern const u8 sText_RibbonsMonListCountTemplate[];
extern const u8 sText_MaleSymbol[];
extern const u8 sText_FemaleSymbol[];
extern const u8 sText_NoGenderSymbol[];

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
extern void decompress_and_copy_tile_data_to_vram(u8 bg, const void *src, u32 tileOffset, u32 tileSize, u32 mode);
extern u8 free_temp_tile_data_buffers_if_possible(void);
extern void SetBgTilemapBuffer(u8 bg, void *buffer);
extern void CopyToBgTilemapBuffer(u8 bg, const void *src, u8 x, u8 y);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void CopyPaletteIntoBufferUnfaded(const void *src, u16 offset, u16 size);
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
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);

extern void DynamicPlaceholderTextUtil_Reset(void);
extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(u8 idx, const u8 *ptr);
extern u8 *DynamicPlaceholderTextUtil_ExpandPlaceholders(u8 *dest, const u8 *src);
extern u8 *ConvertIntToDecimalStringN(u8 *dst, s32 value, u8 mode, u8 n);
extern u8 *StringCopyPadded(u8 *dst, const u8 *src, u8 padChar, u16 length);
extern void StringGetEnd10(u8 *str);

u32 HandleRibbonsMonListInput_WaitListInit(struct PokenavRibbonsMonList *list);
u32 HandleRibbonsMonListInput(struct PokenavRibbonsMonList *list);
u32 RibbonsMonMenu_ReturnToMainMenu(struct PokenavRibbonsMonList *list);
u32 RibbonsMonMenu_ToSummaryScreen(struct PokenavRibbonsMonList *list);
u32 UpdateMonListBgs(void);
struct PokenavMonListItemCompat *GetMonRibbonMonListData(void);
s32 GetRibbonsMonListCount(void);
s32 GetMonRibbonSelectedMonData(void);
u16 GetRibbonListMenuCurrIndex(void);
u32 GetMonRibbonListLoopTaskFunc(s32 state);
u32 BuildPartyMonRibbonList(s32 state);
u32 InitBoxMonRibbonList(s32 state);
u32 BuildBoxMonRibbonList(s32 state);
void InsertRibbonMonListItem(struct PokenavRibbonsMonList *list, struct PokenavMonListItemCompat *item);
u32 GetRibbonsMonCurrentLoopedTaskActive(void);
u32 LoopedTask_OpenRibbonsMonList(s32 state);
u32 LoopedTask_RibbonsListMoveCursorUp(s32 state);
u32 LoopedTask_RibbonsListMoveCursorDown(s32 state);
u32 LoopedTask_RibbonsListMovePageUp(s32 state);
u32 LoopedTask_RibbonsListMovePageDown(s32 state);
u32 LoopedTask_RibbonsListReturnToMainMenu(s32 state);
u32 LoopedTask_RibbonsListOpenSummary(s32 state);
void AddRibbonsMonListWindow(struct PokenavRibbonsMonMenu *menu);
void UpdateIndexNumberDisplay(struct PokenavRibbonsMonMenu *menu);
void CreateRibbonMonsList(void);
void BufferRibbonMonInfoText(struct PokenavListItem *listItem, u8 *dest);

u32 PokenavCallback_Init_MonRibbonList(void)
{
    struct PokenavRibbonsMonList *list = AllocSubstruct(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST, sizeof(struct PokenavRibbonsMonList));
    if (list == 0) return 0;
    list->monList = AllocSubstruct(POKENAV_SUBSTRUCT_MON_LIST, sizeof(struct PokenavMonListCompat));
    if (list->monList == 0) return 0;
    list->callback = HandleRibbonsMonListInput_WaitListInit;
    list->loopedTaskId = CreateLoopedTask(GetMonRibbonListLoopTaskFunc, 1);
    list->changeBgs = 0;
    return 1;
}

u32 PokenavCallback_Init_RibbonsMonListFromSummary(void)
{
    struct PokenavRibbonsMonList *list = AllocSubstruct(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST, sizeof(struct PokenavRibbonsMonList));
    if (list == 0) return 0;
    list->monList = GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);
    list->callback = HandleRibbonsMonListInput;
    list->changeBgs = 1;
    return 1;
}

u32 GetRibbonsMonListCallback(void)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    return list->callback(list);
}

void FreeRibbonsMonList(void)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    if (!list->saveMonList) FreePokenavSubstruct(POKENAV_SUBSTRUCT_MON_LIST);
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
}

u32 HandleRibbonsMonListInput_WaitListInit(struct PokenavRibbonsMonList *list)
{
    if (!IsLoopedTaskActive(list->loopedTaskId)) list->callback = HandleRibbonsMonListInput;
    return 0;
}

u32 HandleRibbonsMonListInput(struct PokenavRibbonsMonList *list)
{
    if (gRibbonsMain.newAndRepeatedKeys & DPAD_UP) return RIBBONS_MON_LIST_FUNC_MOVE_UP;
    else if (gRibbonsMain.newAndRepeatedKeys & DPAD_DOWN) return RIBBONS_MON_LIST_FUNC_MOVE_DOWN;
    else if (gRibbonsMain.newKeys & DPAD_LEFT) return RIBBONS_MON_LIST_FUNC_PAGE_UP;
    else if (gRibbonsMain.newKeys & DPAD_RIGHT) return RIBBONS_MON_LIST_FUNC_PAGE_DOWN;
    else if (gRibbonsMain.newKeys & B_BUTTON)
    {
        list->saveMonList = 0;
        list->callback = RibbonsMonMenu_ReturnToMainMenu;
        return RIBBONS_MON_LIST_FUNC_EXIT;
    }
    else if (gRibbonsMain.newKeys & A_BUTTON)
    {
        list->monList->currIndex = GetSelectedMatchCall();
        list->saveMonList = 1;
        list->callback = RibbonsMonMenu_ToSummaryScreen;
        return RIBBONS_MON_LIST_FUNC_OPEN_RIBBONS_SUMMARY;
    }
    return RIBBONS_MON_LIST_FUNC_NONE;
}

u32 RibbonsMonMenu_ReturnToMainMenu(struct PokenavRibbonsMonList *list) { (void)list; return POKENAV_MAIN_MENU_CURSOR_ON_RIBBONS; }
u32 RibbonsMonMenu_ToSummaryScreen(struct PokenavRibbonsMonList *list) { (void)list; return POKENAV_RIBBONS_SUMMARY_SCREEN; }

u32 UpdateMonListBgs(void)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    return list->changeBgs;
}

struct PokenavMonListItemCompat *GetMonRibbonMonListData(void)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    return list->monList->monData;
}

s32 GetRibbonsMonListCount(void)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    return list->monList->listCount;
}

s32 GetMonRibbonSelectedMonData(void)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    s32 i = GetSelectedMatchCall();
    return list->monList->monData[i].data;
}

u16 GetRibbonListMenuCurrIndex(void)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    return list->monList->currIndex;
}

u32 GetMonRibbonListLoopTaskFunc(s32 state) { return sMonRibbonListLoopTaskFuncs[state](state); }

u32 BuildPartyMonRibbonList(s32 state)
{
    s32 i;
    struct PokenavMonListItemCompat item;
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    (void)state;
    list->monList->listCount = 0;
    list->monList->currIndex = 0;
    item.boxId = TOTAL_BOXES_COUNT;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct PokemonCompat *mon = &gRibbonsParty[i];
        if (!GetMonData(mon, MON_DATA_SANITY_HAS_SPECIES)) return LT_INC_AND_CONTINUE;
        if (!GetMonData(mon, MON_DATA_SANITY_IS_EGG) && !GetMonData(mon, MON_DATA_SANITY_IS_BAD_EGG))
        {
            u32 ribbonCount = GetMonData(mon, MON_DATA_RIBBON_COUNT);
            if (ribbonCount != 0)
            {
                item.monId = i;
                item.data = ribbonCount;
                InsertRibbonMonListItem(list, &item);
            }
        }
    }
    return LT_INC_AND_CONTINUE;
}

u32 InitBoxMonRibbonList(s32 state)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    (void)state;
    list->monId = 0;
    list->boxId = 0;
    return LT_INC_AND_CONTINUE;
}

u32 BuildBoxMonRibbonList(s32 state)
{
    struct PokenavRibbonsMonList *list = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_LIST);
    s32 boxId = list->boxId;
    s32 monId = list->monId;
    s32 boxCount = 0;
    struct PokenavMonListItemCompat item;
    (void)state;
    while (boxId < TOTAL_BOXES_COUNT)
    {
        while (monId < IN_BOX_COUNT)
        {
            if (CheckBoxMonSanityAt(boxId, monId))
            {
                u32 ribbonCount = GetBoxMonDataAt(boxId, monId, MON_DATA_RIBBON_COUNT);
                if (ribbonCount != 0)
                {
                    item.boxId = boxId;
                    item.monId = monId;
                    item.data = ribbonCount;
                    InsertRibbonMonListItem(list, &item);
                }
            }
            boxCount++;
            monId++;
            if (boxCount > TOTAL_BOXES_COUNT)
            {
                list->boxId = boxId;
                list->monId = monId;
                return LT_CONTINUE;
            }
        }
        monId = 0;
        boxId++;
    }
    list->changeBgs = 1;
    return LT_FINISH;
}

void InsertRibbonMonListItem(struct PokenavRibbonsMonList *list, struct PokenavMonListItemCompat *item)
{
    u32 left = 0;
    u32 right = list->monList->listCount;
    u32 insertionIdx = left + (right - left) / 2;
    while (right != insertionIdx)
    {
        if (item->data > list->monList->monData[insertionIdx].data) right = insertionIdx;
        else left = insertionIdx + 1;
        insertionIdx = left + (right - left) / 2;
    }
    for (right = list->monList->listCount; right > insertionIdx; right--)
        list->monList->monData[right] = list->monList->monData[right - 1];
    list->monList->monData[insertionIdx] = *item;
    list->monList->listCount++;
}

u32 PlayerHasRibbonsMon(void)
{
    s32 i, j;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct PokemonCompat *mon = &gRibbonsParty[i];
        if (!GetMonData(mon, MON_DATA_SANITY_HAS_SPECIES)) continue;
        if (GetMonData(mon, MON_DATA_SANITY_IS_EGG)) continue;
        if (GetMonData(mon, MON_DATA_RIBBONS)) return 1;
    }
    for (i = 0; i < TOTAL_BOXES_COUNT; i++)
        for (j = 0; j < IN_BOX_COUNT; j++)
        {
            if (!CheckBoxMonSanityAt(i, j)) continue;
            if (GetBoxMonDataAt(i, j, MON_DATA_RIBBONS)) return 1;
        }
    return 0;
}

u32 OpenRibbonsMonList(void)
{
    struct PokenavRibbonsMonMenu *menu = AllocSubstruct(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU, sizeof(struct PokenavRibbonsMonMenu));
    if (menu == 0) return 0;
    menu->loopedTaskId = CreateLoopedTask(LoopedTask_OpenRibbonsMonList, 1);
    menu->callback = GetRibbonsMonCurrentLoopedTaskActive;
    menu->fromSummary = 0;
    return 1;
}

u32 OpenRibbonsMonListFromRibbonsSummary(void)
{
    struct PokenavRibbonsMonMenu *menu = AllocSubstruct(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU, sizeof(struct PokenavRibbonsMonMenu));
    if (menu == 0) return 0;
    menu->loopedTaskId = CreateLoopedTask(LoopedTask_OpenRibbonsMonList, 1);
    menu->callback = GetRibbonsMonCurrentLoopedTaskActive;
    menu->fromSummary = 1;
    return 1;
}

void CreateRibbonsMonListLoopedTask(s32 idx)
{
    struct PokenavRibbonsMonMenu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU);
    menu->loopedTaskId = CreateLoopedTask(sRibbonsMonMenuLoopTaskFuncs[idx], 1);
    menu->callback = GetRibbonsMonCurrentLoopedTaskActive;
}

u32 IsRibbonsMonListLoopedTaskActive(void)
{
    struct PokenavRibbonsMonMenu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU);
    return menu->callback();
}

u32 GetRibbonsMonCurrentLoopedTaskActive(void)
{
    struct PokenavRibbonsMonMenu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU);
    return IsLoopedTaskActive(menu->loopedTaskId);
}

void FreeRibbonsMonMenu(void)
{
    struct PokenavRibbonsMonMenu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU);
    DestroyPokenavList();
    RemoveWindow(menu->windowId);
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU);
}

u32 LoopedTask_OpenRibbonsMonList(s32 state)
{
    struct PokenavRibbonsMonMenu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU);
    switch (state)
    {
    case 0:
        InitBgTemplates(sMonRibbonListBgTemplates, 2);
        decompress_and_copy_tile_data_to_vram(1, sMonRibbonListFrameTiles, 0, 0, 0);
        SetBgTilemapBuffer(1, menu->tilemapBuffer);
        CopyToBgTilemapBuffer(1, sMonRibbonListFrameTilemap, 0, 0);
        CopyPaletteIntoBufferUnfaded(sMonRibbonListFramePal, 0x10, 0x20);
        CopyBgTilemapBufferToVram(1);
        return LT_INC_AND_PAUSE;
    case 1:
        if (free_temp_tile_data_buffers_if_possible()) return LT_PAUSE;
        if (!UpdateMonListBgs()) return LT_PAUSE;
        ChangeBgX(1, 0, BG_COORD_SET);
        ChangeBgY(1, 0, BG_COORD_SET);
        ShowBg(1);
        return LT_INC_AND_PAUSE;
    case 2:
        if (free_temp_tile_data_buffers_if_possible()) return LT_PAUSE;
        CopyPaletteIntoBufferUnfaded(sMonRibbonListUi_Pal, 0x20, 0x20);
        CreateRibbonMonsList();
        return LT_INC_AND_PAUSE;
    case 3:
        if (IsCreatePokenavListTaskActive()) return LT_PAUSE;
        AddRibbonsMonListWindow(menu);
        return LT_INC_AND_PAUSE;
    case 4:
        if (free_temp_tile_data_buffers_if_possible()) return LT_PAUSE;
        ShowBg(2);
        HideBg(3);
        PrintHelpBarText(HELPBAR_RIBBONS_MON_LIST);
        PokenavFadeScreen(POKENAV_FADE_FROM_BLACK);
        if (!menu->fromSummary)
        {
            LoadLeftHeaderGfxForIndex(POKENAV_GFX_RIBBONS_MENU);
            ShowLeftHeaderGfx(POKENAV_GFX_RIBBONS_MENU, 1, 0);
        }
        return LT_INC_AND_PAUSE;
    case 5:
        if (IsDma3ManagerBusyWithBgCopy_()) return LT_PAUSE;
        if (AreLeftHeaderSpritesMoving()) return LT_PAUSE;
        break;
    }
    return LT_FINISH;
}

#define DEFINE_RIBBON_MOVE_FUNC(name, movefn) \
u32 name(s32 state) \
{ \
    struct PokenavRibbonsMonMenu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_MON_MENU); \
    switch (state) \
    { \
    case 0: \
        PlaySE(SE_SELECT); \
        switch (movefn()) \
        { \
        case 0: return LT_FINISH; \
        case 1: return LT_SET_STATE(2); \
        case 2: break; \
        } \
        return LT_INC_AND_PAUSE; \
    case 1: \
        if (PokenavList_IsMoveWindowTaskActive()) return LT_PAUSE; \
    case 2: \
        UpdateIndexNumberDisplay(menu); \
        return LT_INC_AND_PAUSE; \
    case 3: \
        if (IsDma3ManagerBusyWithBgCopy()) return LT_PAUSE; \
        break; \
    } \
    return LT_FINISH; \
}

DEFINE_RIBBON_MOVE_FUNC(LoopedTask_RibbonsListMoveCursorUp, MatchCall_MoveCursorUp)
DEFINE_RIBBON_MOVE_FUNC(LoopedTask_RibbonsListMoveCursorDown, MatchCall_MoveCursorDown)
DEFINE_RIBBON_MOVE_FUNC(LoopedTask_RibbonsListMovePageUp, MatchCall_PageUp)
DEFINE_RIBBON_MOVE_FUNC(LoopedTask_RibbonsListMovePageDown, MatchCall_PageDown)

u32 LoopedTask_RibbonsListReturnToMainMenu(s32 state)
{
    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        PokenavFadeScreen(POKENAV_FADE_TO_BLACK);
        StartMenuHeaderScrollUp();
        return LT_INC_AND_PAUSE;
    case 1:
        if (IsDma3ManagerBusyWithBgCopy_()) return LT_PAUSE;
        if (MainMenuLoopedTaskIsBusy()) return LT_PAUSE;
        SetLeftHeaderSpritesInvisibility();
        break;
    }
    return LT_FINISH;
}

u32 LoopedTask_RibbonsListOpenSummary(s32 state)
{
    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        PokenavFadeScreen(POKENAV_FADE_TO_BLACK);
        return LT_INC_AND_PAUSE;
    case 1:
        if (IsDma3ManagerBusyWithBgCopy_()) return LT_PAUSE;
        break;
    }
    return LT_FINISH;
}

void AddRibbonsMonListWindow(struct PokenavRibbonsMonMenu *menu)
{
    s32 count;
    menu->windowId = AddWindow(sRibbonsMonListWindowTemplate);
    PutWindowTilemap(menu->windowId);
    count = GetRibbonsMonListCount();
    ConvertIntToDecimalStringN(gRibbonStringVar1, count, STR_CONV_MODE_RIGHT_ALIGN, 3);
    DynamicPlaceholderTextUtil_Reset();
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(0, gRibbonStringVar1);
    DynamicPlaceholderTextUtil_ExpandPlaceholders(gRibbonStringVar2, sText_RibbonsMonListCountTemplate);
    AddTextPrinterParameterized(menu->windowId, FONT_NORMAL, gRibbonStringVar2, 0, 2, TEXT_SKIP_DRAW, 0);
    CopyWindowToVram(menu->windowId, COPYWIN_MAP);
    UpdateIndexNumberDisplay(menu);
}

void UpdateIndexNumberDisplay(struct PokenavRibbonsMonMenu *menu)
{
    s32 index = GetSelectedMatchCall();
    ConvertIntToDecimalStringN(gRibbonStringVar1, index + 1, STR_CONV_MODE_RIGHT_ALIGN, 3);
    AddTextPrinterParameterized(menu->windowId, FONT_NORMAL, gRibbonStringVar1, 0, 2, TEXT_SKIP_DRAW, 0);
    CopyWindowToVram(menu->windowId, COPYWIN_GFX);
}

void CreateRibbonMonsList(void)
{
    struct PokenavListTemplate template;
    template.list = (struct PokenavListItem *)GetMonRibbonMonListData();
    template.count = GetRibbonsMonListCount();
    template.itemSize = sizeof(struct PokenavMonListItemCompat);
    template.startIndex = GetRibbonListMenuCurrIndex();
    template.item_X = 14;
    template.windowWidth = 16;
    template.listTop = 1;
    template.maxShowed = 8;
    template.fillValue = 2;
    template.bufferItemFunc = (PokenavListBufferItemFunc)BufferRibbonMonInfoText;
    template.iconDrawFunc = 0;
    CreatePokenavList((const void *)(sMonRibbonListBgTemplates + 4), &template, 0);
}

void BufferRibbonMonInfoText(struct PokenavListItem *listItem, u8 *dest)
{
    s32 gender;
    u8 level;
    const u8 *genderText;
    struct PokenavMonListItemCompat *item =
        (struct PokenavMonListItemCompat *)listItem;
    DynamicPlaceholderTextUtil_Reset();
    if (item->boxId == TOTAL_BOXES_COUNT)
    {
        struct PokemonCompat *mon = &gRibbonsParty[item->monId];
        gender = GetMonGender(mon);
        level = GetLevelFromMonExp(mon);
        GetMonData(mon, MON_DATA_NICKNAME, gRibbonStringVar3);
    }
    else
    {
        void *boxMon = GetBoxedMonPtr(item->boxId, item->monId);
        gender = GetBoxMonGender(boxMon);
        level = GetLevelFromBoxMonExp(boxMon);
        GetBoxMonData(boxMon, MON_DATA_NICKNAME, gRibbonStringVar3);
    }
    StringGetEnd10(gRibbonStringVar3);
    StringCopyPadded(gRibbonStringVar1, gRibbonStringVar3, CHAR_SPACE, 5);
    ConvertIntToDecimalStringN(gRibbonStringVar3, level, STR_CONV_MODE_LEFT_ALIGN, 3);
    StringCopyPadded(gRibbonStringVar2, gRibbonStringVar3, CHAR_SPACE, 3);
    ConvertIntToDecimalStringN(gRibbonStringVar3, item->data, STR_CONV_MODE_RIGHT_ALIGN, 2);
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(0, gRibbonStringVar1);
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(1, gRibbonStringVar2);
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(2, gRibbonStringVar3);
    if (gender == MON_FEMALE) goto gender_female;
    if (gender > MON_FEMALE) goto genderless;
    if (gender != MON_MALE) goto genderless;
    genderText = sText_MaleSymbol;
    goto gender_expand;
gender_female:
    genderText = sText_FemaleSymbol;
    goto gender_expand;
genderless:
    genderText = sText_NoGenderSymbol;
gender_expand:
    DynamicPlaceholderTextUtil_ExpandPlaceholders(dest, genderText);
}
