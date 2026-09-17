typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned int bool32;
typedef unsigned char bool8;

#define FALSE 0
#define TRUE 1

#define A_BUTTON 0x0001
#define B_BUTTON 0x0002
#define DPAD_UP 0x0040
#define DPAD_DOWN 0x0080
#define JOY_NEW(keys) (gMain.newKeys & (keys))

#define FLAG_ADDED_MATCH_CALL_TO_POKENAV 0x0130
#define FLAG_SYS_RIBBON_GET 0x089B

#define POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER 1

#define POKENAV_MODE_NORMAL 0
#define POKENAV_MODE_FORCE_CALL_READY 1
#define POKENAV_MODE_FORCE_CALL_EXIT 2

#define POKENAV_MENU_TYPE_DEFAULT 0
#define POKENAV_MENU_TYPE_UNLOCK_MC 1
#define POKENAV_MENU_TYPE_UNLOCK_MC_RIBBONS 2
#define POKENAV_MENU_TYPE_CONDITION 3
#define POKENAV_MENU_TYPE_CONDITION_SEARCH 4

#define MAX_POKENAV_MENUITEMS 6
#define POKENAV_MENUITEM_MAP 0
#define POKENAV_MENUITEM_CONDITION 1
#define POKENAV_MENUITEM_MATCH_CALL 2
#define POKENAV_MENUITEM_RIBBONS 3
#define POKENAV_MENUITEM_SWITCH_OFF 4
#define POKENAV_MENUITEM_CONDITION_PARTY 5
#define POKENAV_MENUITEM_CONDITION_SEARCH 6
#define POKENAV_MENUITEM_CONDITION_CANCEL 7
#define POKENAV_MENUITEM_CONDITION_SEARCH_COOL 8
#define POKENAV_MENUITEM_CONDITION_SEARCH_BEAUTY 9
#define POKENAV_MENUITEM_CONDITION_SEARCH_CUTE 10
#define POKENAV_MENUITEM_CONDITION_SEARCH_SMART 11
#define POKENAV_MENUITEM_CONDITION_SEARCH_TOUGH 12
#define POKENAV_MENUITEM_CONDITION_SEARCH_CANCEL 13

#define POKENAV_MENU_FUNC_NONE 0
#define POKENAV_MENU_FUNC_MOVE_CURSOR 1
#define POKENAV_MENU_FUNC_OPEN_CONDITION 2
#define POKENAV_MENU_FUNC_RETURN_TO_MAIN 3
#define POKENAV_MENU_FUNC_OPEN_CONDITION_SEARCH 4
#define POKENAV_MENU_FUNC_RETURN_TO_CONDITION 5
#define POKENAV_MENU_FUNC_NO_RIBBON_WINNERS 6
#define POKENAV_MENU_FUNC_RESHOW_DESCRIPTION 7
#define POKENAV_MENU_FUNC_OPEN_FEATURE 8
#define POKENAV_MENU_FUNC_EXIT (-1)

#define HELPBAR_NONE 0
#define HELPBAR_MAP_ZOOMED_OUT 1
#define HELPBAR_MAP_ZOOMED_IN 2
#define HELPBAR_CONDITION_MON_LIST 3
#define HELPBAR_MC_TRAINER_LIST 6
#define HELPBAR_RIBBONS_MON_LIST 9

#define POKENAV_REGION_MAP 0x000186A6
#define POKENAV_CONDITION_GRAPH_PARTY 0x000186A7
#define POKENAV_CONDITION_SEARCH_RESULTS 0x000186A8
#define POKENAV_MATCH_CALL 0x000186AB
#define POKENAV_RIBBONS_MON_LIST 0x000186AC

#define SE_SELECT 5
#define SE_FAILURE 0x20

struct Main_JP_Prefix
{
    u8 filler[0x2E];
    u16 newKeys;
};

struct SaveBlock2_JP_Prefix
{
    u8 filler[0x15];
    u8 regionMapZoomByte;
};

extern struct Main_JP_Prefix gMain;
extern struct SaveBlock2_JP_Prefix *gSaveBlock2Ptr;

extern void *AllocSubstruct(u32 id, u32 size);
extern bool8 FlagGet(u16 flag);
extern void FreePokenavSubstruct(u32 id);
extern u32 GetPokenavMode(void);
extern u32 GetSelectedConditionSearch(void);
extern void *GetSubstructPtr(u32 id);
extern void PlaySE(u16 songNum);
extern bool32 PokenavHasAnyRibbonMon(void);
extern void SetPokenavMode(u32 mode);
extern void SetSelectedConditionSearch(u32 condition);

struct Pokenav_Menu
{
    u16 menuType;
    s16 cursorPos;
    u16 currMenuItem;
    u16 helpBarIndex;
    u32 menuId;
    u32 (*callback)(struct Pokenav_Menu *);
};

extern const u8 sLastCursorPositions[];
extern const u8 sMenuItems[][MAX_POKENAV_MENUITEMS];

bool32 UpdateMenuCursorPos(struct Pokenav_Menu *);
void ReturnToConditionMenu(struct Pokenav_Menu *);
void ReturnToMainMenu(struct Pokenav_Menu *);
u32 GetMenuId(struct Pokenav_Menu *);
void SetMenuIdAndCB(struct Pokenav_Menu *, u32);
u32 CB2_ReturnToConditionMenu(struct Pokenav_Menu *);
u32 CB2_ReturnToMainMenu(struct Pokenav_Menu *);
u32 HandleConditionSearchMenuInput(struct Pokenav_Menu *);
u32 HandleConditionMenuInput(struct Pokenav_Menu *);
u32 HandleCantOpenRibbonsInput(struct Pokenav_Menu *);
u32 HandleMainMenuInputEndTutorial(struct Pokenav_Menu *);
u32 HandleMainMenuInputTutorial(struct Pokenav_Menu *);
u32 Pokenav_HandleMainMenuInput(struct Pokenav_Menu *);
u32 (*GetMainMenuInputHandler(void))(struct Pokenav_Menu *);
void SetMenuInputHandler(struct Pokenav_Menu *);
u8 GetPokenavMainMenuType(void);

u8 GetPokenavMainMenuType(void)
{
    u8 menuType = (FlagGet(FLAG_ADDED_MATCH_CALL_TO_POKENAV) != FALSE);

    if (FlagGet(FLAG_SYS_RIBBON_GET))
        menuType = POKENAV_MENU_TYPE_UNLOCK_MC_RIBBONS;

    return menuType;
}

bool32 PokenavCallback_Init_MainMenuCursorOnMap(void)
{
    struct Pokenav_Menu *menu = AllocSubstruct(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER, sizeof(struct Pokenav_Menu));
    if (!menu)
        return FALSE;

    menu->menuType = GetPokenavMainMenuType();
    menu->cursorPos = POKENAV_MENUITEM_MAP;
    menu->currMenuItem = POKENAV_MENUITEM_MAP;
    menu->helpBarIndex = HELPBAR_NONE;
    SetMenuInputHandler(menu);
    return TRUE;
}

bool32 PokenavCallback_Init_MainMenuCursorOnMatchCall(void)
{
    struct Pokenav_Menu *menu = AllocSubstruct(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER, sizeof(struct Pokenav_Menu));
    if (!menu)
        return FALSE;

    menu->menuType = GetPokenavMainMenuType();
    menu->cursorPos = POKENAV_MENUITEM_MATCH_CALL;
    menu->currMenuItem = POKENAV_MENUITEM_MATCH_CALL;
    menu->helpBarIndex = HELPBAR_NONE;
    SetMenuInputHandler(menu);
    return TRUE;
}

bool32 PokenavCallback_Init_MainMenuCursorOnRibbons(void)
{
    struct Pokenav_Menu *menu = AllocSubstruct(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER, sizeof(struct Pokenav_Menu));
    if (!menu)
        return FALSE;

    menu->menuType = GetPokenavMainMenuType();
    menu->cursorPos = POKENAV_MENUITEM_RIBBONS;
    menu->currMenuItem = POKENAV_MENUITEM_RIBBONS;
    SetMenuInputHandler(menu);
    return TRUE;
}

bool32 PokenavCallback_Init_ConditionMenu(void)
{
    struct Pokenav_Menu *menu = AllocSubstruct(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER, sizeof(struct Pokenav_Menu));
    if (!menu)
        return FALSE;

    menu->menuType = POKENAV_MENU_TYPE_CONDITION;
    menu->cursorPos = 0;
    menu->currMenuItem = POKENAV_MENUITEM_CONDITION_PARTY;
    menu->helpBarIndex = HELPBAR_NONE;
    SetMenuInputHandler(menu);
    return TRUE;
}

bool32 PokenavCallback_Init_ConditionSearchMenu(void)
{
    struct Pokenav_Menu *menu = AllocSubstruct(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER, sizeof(struct Pokenav_Menu));
    if (!menu)
        return FALSE;

    menu->menuType = POKENAV_MENU_TYPE_CONDITION_SEARCH;
    menu->cursorPos = GetSelectedConditionSearch();
    menu->currMenuItem = menu->cursorPos + POKENAV_MENUITEM_CONDITION_SEARCH_COOL;
    menu->helpBarIndex = HELPBAR_NONE;
    SetMenuInputHandler(menu);
    return TRUE;
}

void SetMenuInputHandler(struct Pokenav_Menu *menu)
{
    switch (menu->menuType)
    {
    case POKENAV_MENU_TYPE_DEFAULT:
        SetPokenavMode(POKENAV_MODE_NORMAL);
    case POKENAV_MENU_TYPE_UNLOCK_MC:
    case POKENAV_MENU_TYPE_UNLOCK_MC_RIBBONS:
        menu->callback = GetMainMenuInputHandler();
        break;
    case POKENAV_MENU_TYPE_CONDITION:
        menu->callback = HandleConditionMenuInput;
        break;
    case POKENAV_MENU_TYPE_CONDITION_SEARCH:
        menu->callback = HandleConditionSearchMenuInput;
        break;
    }
}

u32 (*GetMainMenuInputHandler(void))(struct Pokenav_Menu *)
{
    switch (GetPokenavMode())
    {
    default:
    case POKENAV_MODE_NORMAL:
        return Pokenav_HandleMainMenuInput;
    case POKENAV_MODE_FORCE_CALL_READY:
        return HandleMainMenuInputTutorial;
    case POKENAV_MODE_FORCE_CALL_EXIT:
        return HandleMainMenuInputEndTutorial;
    }
}

u32 GetMenuHandlerCallback(void)
{
    struct Pokenav_Menu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER);
    return menu->callback(menu);
}

void FreeMenuHandlerSubstruct1(void)
{
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER);
}

u32 Pokenav_HandleMainMenuInput(struct Pokenav_Menu *menu)
{
    if (UpdateMenuCursorPos(menu))
        return POKENAV_MENU_FUNC_MOVE_CURSOR;

    if (JOY_NEW(A_BUTTON))
    {
        switch (sMenuItems[menu->menuType][menu->cursorPos])
        {
        case POKENAV_MENUITEM_MAP:
            menu->helpBarIndex = (gSaveBlock2Ptr->regionMapZoomByte & 8) ? HELPBAR_MAP_ZOOMED_IN : HELPBAR_MAP_ZOOMED_OUT;
            SetMenuIdAndCB(menu, POKENAV_REGION_MAP);
            return POKENAV_MENU_FUNC_OPEN_FEATURE;
        case POKENAV_MENUITEM_CONDITION:
            menu->menuType = POKENAV_MENU_TYPE_CONDITION;
            menu->cursorPos = 0;
            menu->currMenuItem = sMenuItems[POKENAV_MENU_TYPE_CONDITION][0];
            menu->callback = HandleConditionMenuInput;
            return POKENAV_MENU_FUNC_OPEN_CONDITION;
        case POKENAV_MENUITEM_MATCH_CALL:
            menu->helpBarIndex = HELPBAR_MC_TRAINER_LIST;
            SetMenuIdAndCB(menu, POKENAV_MATCH_CALL);
            return POKENAV_MENU_FUNC_OPEN_FEATURE;
        case POKENAV_MENUITEM_RIBBONS:
            if (PokenavHasAnyRibbonMon())
            {
                menu->helpBarIndex = HELPBAR_RIBBONS_MON_LIST;
                SetMenuIdAndCB(menu, POKENAV_RIBBONS_MON_LIST);
                return POKENAV_MENU_FUNC_OPEN_FEATURE;
            }
            else
            {
                menu->callback = HandleCantOpenRibbonsInput;
                return POKENAV_MENU_FUNC_NO_RIBBON_WINNERS;
            }
        case POKENAV_MENUITEM_SWITCH_OFF:
            return POKENAV_MENU_FUNC_EXIT;
        }
    }

    if (JOY_NEW(B_BUTTON))
        return POKENAV_MENU_FUNC_EXIT;

    return POKENAV_MENU_FUNC_NONE;
}

u32 HandleMainMenuInputTutorial(struct Pokenav_Menu *menu)
{
    if (UpdateMenuCursorPos(menu))
        return POKENAV_MENU_FUNC_MOVE_CURSOR;

    if (JOY_NEW(A_BUTTON))
    {
        if (sMenuItems[menu->menuType][menu->cursorPos] == POKENAV_MENUITEM_MATCH_CALL)
        {
            menu->helpBarIndex = HELPBAR_MC_TRAINER_LIST;
            SetMenuIdAndCB(menu, POKENAV_MATCH_CALL);
            return POKENAV_MENU_FUNC_OPEN_FEATURE;
        }
        else
        {
            PlaySE(SE_FAILURE);
            return POKENAV_MENU_FUNC_NONE;
        }
    }

    if (JOY_NEW(B_BUTTON))
    {
        PlaySE(SE_FAILURE);
        return POKENAV_MENU_FUNC_NONE;
    }

    return POKENAV_MENU_FUNC_NONE;
}

u32 HandleMainMenuInputEndTutorial(struct Pokenav_Menu *menu)
{
    if (UpdateMenuCursorPos(menu))
        return POKENAV_MENU_FUNC_MOVE_CURSOR;

    if (JOY_NEW(A_BUTTON))
    {
        u32 menuItem = sMenuItems[menu->menuType][menu->cursorPos];
        if (menuItem != POKENAV_MENUITEM_MATCH_CALL && menuItem != POKENAV_MENUITEM_SWITCH_OFF)
        {
            PlaySE(SE_FAILURE);
            return POKENAV_MENU_FUNC_NONE;
        }
        else if (menuItem == POKENAV_MENUITEM_MATCH_CALL)
        {
            menu->helpBarIndex = HELPBAR_MC_TRAINER_LIST;
            SetMenuIdAndCB(menu, POKENAV_MATCH_CALL);
            return POKENAV_MENU_FUNC_OPEN_FEATURE;
        }
        else
        {
            return -1;
        }
    }
    else if (JOY_NEW(B_BUTTON))
    {
        return -1;
    }
    return POKENAV_MENU_FUNC_NONE;
}

u32 HandleCantOpenRibbonsInput(struct Pokenav_Menu *menu)
{
    if (UpdateMenuCursorPos(menu))
    {
        menu->callback = GetMainMenuInputHandler();
        return POKENAV_MENU_FUNC_MOVE_CURSOR;
    }

    if (JOY_NEW(A_BUTTON | B_BUTTON))
    {
        menu->callback = GetMainMenuInputHandler();
        return POKENAV_MENU_FUNC_RESHOW_DESCRIPTION;
    }

    return POKENAV_MENU_FUNC_NONE;
}

u32 HandleConditionMenuInput(struct Pokenav_Menu *menu)
{
    if (UpdateMenuCursorPos(menu))
        return POKENAV_MENU_FUNC_MOVE_CURSOR;

    if (JOY_NEW(A_BUTTON))
    {
        switch (sMenuItems[menu->menuType][menu->cursorPos])
        {
        case POKENAV_MENUITEM_CONDITION_SEARCH:
            menu->menuType = POKENAV_MENU_TYPE_CONDITION_SEARCH;
            menu->cursorPos = 0;
            menu->currMenuItem = sMenuItems[POKENAV_MENU_TYPE_CONDITION_SEARCH][0];
            menu->callback = HandleConditionSearchMenuInput;
            return POKENAV_MENU_FUNC_OPEN_CONDITION_SEARCH;
        case POKENAV_MENUITEM_CONDITION_PARTY:
            menu->helpBarIndex = 0;
            SetMenuIdAndCB(menu, POKENAV_CONDITION_GRAPH_PARTY);
            return POKENAV_MENU_FUNC_OPEN_FEATURE;
        case POKENAV_MENUITEM_CONDITION_CANCEL:
            PlaySE(SE_SELECT);
            ReturnToMainMenu(menu);
            return POKENAV_MENU_FUNC_RETURN_TO_MAIN;
        }
    }
    if (JOY_NEW(B_BUTTON))
    {
        if (menu->cursorPos != sLastCursorPositions[menu->menuType])
        {
            menu->cursorPos = sLastCursorPositions[menu->menuType];
            menu->callback = CB2_ReturnToMainMenu;
            return POKENAV_MENU_FUNC_MOVE_CURSOR;
        }
        else
        {
            PlaySE(SE_SELECT);
            ReturnToMainMenu(menu);
            return POKENAV_MENU_FUNC_RETURN_TO_MAIN;
        }
    }

    return POKENAV_MENU_FUNC_NONE;
}

u32 HandleConditionSearchMenuInput(struct Pokenav_Menu *menu)
{
    if (UpdateMenuCursorPos(menu))
        return POKENAV_MENU_FUNC_MOVE_CURSOR;

    if (JOY_NEW(A_BUTTON))
    {
        u8 menuItem = sMenuItems[menu->menuType][menu->cursorPos];
        if (menuItem != POKENAV_MENUITEM_CONDITION_SEARCH_CANCEL)
        {
            SetSelectedConditionSearch(menuItem - POKENAV_MENUITEM_CONDITION_SEARCH_COOL);
            SetMenuIdAndCB(menu, POKENAV_CONDITION_SEARCH_RESULTS);
            menu->helpBarIndex = HELPBAR_CONDITION_MON_LIST;
            return POKENAV_MENU_FUNC_OPEN_FEATURE;
        }
        else
        {
            PlaySE(SE_SELECT);
            ReturnToConditionMenu(menu);
            return POKENAV_MENU_FUNC_RETURN_TO_CONDITION;
        }
    }
    if (JOY_NEW(B_BUTTON))
    {
        if (menu->cursorPos != sLastCursorPositions[menu->menuType])
        {
            menu->cursorPos = sLastCursorPositions[menu->menuType];
            menu->callback = CB2_ReturnToConditionMenu;
            return POKENAV_MENU_FUNC_MOVE_CURSOR;
        }
        else
        {
            PlaySE(SE_SELECT);
            ReturnToConditionMenu(menu);
            return POKENAV_MENU_FUNC_RETURN_TO_CONDITION;
        }
    }
    return POKENAV_MENU_FUNC_NONE;
}

u32 CB2_ReturnToMainMenu(struct Pokenav_Menu *menu)
{
    ReturnToMainMenu(menu);
    return POKENAV_MENU_FUNC_RETURN_TO_MAIN;
}

u32 CB2_ReturnToConditionMenu(struct Pokenav_Menu *menu)
{
    ReturnToConditionMenu(menu);
    return POKENAV_MENU_FUNC_RETURN_TO_CONDITION;
}

void SetMenuIdAndCB(struct Pokenav_Menu *menu, u32 menuId)
{
    menu->menuId = menuId;
    menu->callback = GetMenuId;
}

u32 GetMenuId(struct Pokenav_Menu *menu)
{
    return menu->menuId;
}

void ReturnToMainMenu(struct Pokenav_Menu *menu)
{
    menu->menuType = GetPokenavMainMenuType();
    menu->cursorPos = 1;
    menu->currMenuItem = sMenuItems[menu->menuType][menu->cursorPos];
    menu->callback = Pokenav_HandleMainMenuInput;
}

void ReturnToConditionMenu(struct Pokenav_Menu *menu)
{
    menu->menuType = POKENAV_MENU_TYPE_CONDITION;
    menu->cursorPos = 1;
    menu->currMenuItem = sMenuItems[POKENAV_MENU_TYPE_CONDITION][1];
    menu->callback = HandleConditionMenuInput;
}

bool32 UpdateMenuCursorPos(struct Pokenav_Menu *menu)
{
    if (JOY_NEW(DPAD_UP))
    {
        if (--menu->cursorPos < 0)
            menu->cursorPos = sLastCursorPositions[menu->menuType];

        menu->currMenuItem = sMenuItems[menu->menuType][menu->cursorPos];
        return TRUE;
    }
    else if (JOY_NEW(DPAD_DOWN))
    {
        menu->cursorPos++;
        if (menu->cursorPos > sLastCursorPositions[menu->menuType])
            menu->cursorPos = 0;

        menu->currMenuItem = sMenuItems[menu->menuType][menu->cursorPos];
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int GetPokenavMenuType(void)
{
    struct Pokenav_Menu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER);
    return menu->menuType;
}

int GetPokenavCursorPos(void)
{
    struct Pokenav_Menu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER);
    return menu->cursorPos;
}

int GetCurrentMenuItemId(void)
{
    struct Pokenav_Menu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER);
    return menu->currMenuItem;
}

u16 GetHelpBarTextId(void)
{
    struct Pokenav_Menu *menu = GetSubstructPtr(POKENAV_SUBSTRUCT_MAIN_MENU_HANDLER);
    return menu->helpBarIndex;
}
