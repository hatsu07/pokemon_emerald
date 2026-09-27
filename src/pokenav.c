#include "core/global.h"
#include "pokenav.h"

struct PokenavResources
{
    u32 (*currentMenuCb1)(void);
    u32 currentMenuIndex;
    u16 mode;
    u16 conditionSearchId;
    u32 hasAnyRibbons;
    void *substructPtrs[POKENAV_SUBSTRUCT_COUNT];
};

struct PokemonCompat
{
    u8 raw[0x64];
};

struct PokenavTaskCompat
{
    void (*func)(u8 taskId);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

typedef u32 (*LoopedTaskCompat)(s32 state);

struct PokenavCallbacksCompat
{
    u32 (*init)(void);
    u32 (*callback)(void);
    u32 (*open)(void);
    void (*createLoopTask)(s32);
    u32 (*isLoopTaskActive)(void);
    void (*free1)(void);
    void (*free2)(void);
};

extern struct PokenavResources *gPokenavResources;
extern u8 gNextLoopedTaskId;
extern u32 IsUpdateLinkStateCBActive(void);
extern u32 Overworld_IsRecvQueueAtMax(void);
extern void SetWordTaskArg(u8 taskId, u8 dataElem, u32 value);
extern u32 GetWordTaskArg(u8 taskId, u8 dataElem);
extern void DestroyTask(u8 taskId);
extern u8 gPaletteFade[];
extern struct PokenavTaskCompat gTasks[];
extern struct PokemonCompat gPlayerParty[];
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
extern u32 CheckBoxMonSanityAt(u32 boxId, u32 boxPosition);
extern u32 GetBoxMonDataAt(u8 boxId, u8 boxPosition, s32 request);
extern u32 AnyMonHasRibbon(void);
extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern u32 IsActiveMenuLoopTaskActive(void);
extern void InitKeys(void);
extern void SetVBlankCallback(void (*callback)(void));
extern void VBlankCB_Pokenav(void);
extern const struct PokenavCallbacksCompat PokenavMenuCallbacks[];
extern void SetActiveMenuLoopTasks(
    void (*createLoopTask)(s32),
    u32 (*isLoopTaskActive)(void));
extern void InitPokenavMainMenu(void);
extern u32 PokenavMainMenuLoopedTaskIsActive(void);
extern u32 SetActivePokenavMenu(u32 menuId);
extern u32 GetCurrentMenuCB(void);
extern void ShutdownPokenav(void);
extern void RunMainMenuLoopedTask(u32 menuId);
extern u32 IsActiveMenuLoopTaskActive_(void);
extern u32 WaitForPokenavShutdownFade(void);
extern void FreeMenuHandlerSubstruct1(void);
extern void FreePokenavResources(void);
extern void SetMainCallback2(void (*callback)(void));
extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
extern void CB2_ReturnToFieldWithOpenMenu(void);
extern void CB2_InitPokenavForTutorial(void);
extern void InitPokenavResources(struct PokenavResources *resources);
extern void ResetTasks(void);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void FadeScreen(u8 mode, s8 delay);
extern void Task_Pokenav(u8 taskId);
extern void CB2_Pokenav(void);
extern void VBlankCB_Pokenav(void);
extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);
extern void TransferPlttBuffer(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);

typedef char PokenavTaskCompatSize[
    (sizeof(struct PokenavTaskCompat) == 0x28) ? 1 : -1];
typedef char PokenavTaskCompatIsActiveOffset[
    ((u32)&((struct PokenavTaskCompat *)0)->isActive == 0x04) ? 1 : -1];
typedef char PokenavTaskCompatDataOffset[
    ((u32)&((struct PokenavTaskCompat *)0)->data == 0x08) ? 1 : -1];

typedef char PokenavResourcesSize[
    (sizeof(struct PokenavResources) == 0x5C) ? 1 : -1];

typedef char PokenavModeOffset[
    ((u32)&((struct PokenavResources *)0)->mode == 0x08) ? 1 : -1];
typedef char PokenavConditionSearchOffset[
    ((u32)&((struct PokenavResources *)0)->conditionSearchId == 0x0A) ? 1 : -1];
typedef char PokenavHasAnyRibbonsOffset[
    ((u32)&((struct PokenavResources *)0)->hasAnyRibbons == 0x0C) ? 1 : -1];
typedef char PokenavSubstructPtrsOffset[
    ((u32)&((struct PokenavResources *)0)->substructPtrs == 0x10) ? 1 : -1];

void Task_RunLoopedTask(u8 taskId);
void Task_RunLoopedTask_LinkMode(u8 taskId);

#if defined(POKENAV_CREATE_LOOPED_TASK)
u32 CreateLoopedTask(LoopedTaskCompat loopedTask, u32 priority)
{
    u16 taskId;

    if (!IsUpdateLinkStateCBActive())
        taskId = CreateTask(Task_RunLoopedTask, priority);
    else
        taskId = CreateTask(Task_RunLoopedTask_LinkMode, priority);

    SetWordTaskArg(taskId, 1, (u32)loopedTask);

    gTasks[taskId].data[3] = gNextLoopedTaskId;
    return taskId | (gNextLoopedTaskId++ << 16);
}
#endif

#if defined(POKENAV_IS_LOOPED_TASK_ACTIVE)
u32 IsLoopedTaskActive(u32 taskId)
{
    u32 primaryId = taskId & 0xFFFF;
    u32 secondaryId = taskId >> 16;

    if (gTasks[primaryId].isActive
        && (gTasks[primaryId].func == Task_RunLoopedTask
            || gTasks[primaryId].func == Task_RunLoopedTask_LinkMode)
        && gTasks[primaryId].data[3] == secondaryId)
        return 1;
    else
        return 0;
}
#endif

#if defined(POKENAV_FUNC_IS_ACTIVE_LOOPED_TASK)
u32 FuncIsActiveLoopedTask(LoopedTaskCompat func)
{
    s32 i;

    for (i = 0; i < 16; i++)
    {
        if (gTasks[i].isActive
            && (gTasks[i].func == Task_RunLoopedTask
                || gTasks[i].func == Task_RunLoopedTask_LinkMode)
            && (LoopedTaskCompat)GetWordTaskArg(i, 1) == func)
            return 1;
    }
    return 0;
}
#endif

#if defined(POKENAV_TASK_RUN_LOOPED_TASK)
void Task_RunLoopedTask(u8 taskId)
{
    LoopedTaskCompat loopedTask = (LoopedTaskCompat)GetWordTaskArg(taskId, 1);
    s16 *state = &gTasks[taskId].data[0];
    u32 exitLoop = 0;

    while (!exitLoop)
    {
        u32 action = loopedTask(*state);
        switch (action)
        {
        case 1:
            (*state)++;
            break;
        case 0:
            (*state)++;
            return;
        case 4:
            DestroyTask(taskId);
            return;
        default:
            *state = action - 5;
            break;
        case 3:
            break;
        case 2:
            return;
        }
    }
}
#endif

#if defined(POKENAV_TASK_RUN_LOOPED_TASK_LINK)
void Task_RunLoopedTask_LinkMode(u8 taskId)
{
    LoopedTaskCompat task;
    s16 *state;
    u32 action;

    if (Overworld_IsRecvQueueAtMax())
        return;

    task = (LoopedTaskCompat)GetWordTaskArg(taskId, 1);
    state = &gTasks[taskId].data[0];
    action = task(*state);
    switch (action)
    {
    case 0:
    case 1:
        (*state)++;
        break;
    case 4:
        DestroyTask(taskId);
        break;
    default:
        *state = action - 5;
        break;
    case 2:
    case 3:
        break;
    }
}
#endif

#if defined(POKENAV_INIT_STANDARD)
void CB2_InitPokeNav(void)
{
    gPokenavResources = Alloc(sizeof(*gPokenavResources));
    if (gPokenavResources == 0)
    {
        SetMainCallback2(CB2_ReturnToFieldWithOpenMenu);
    }
    else
    {
        InitPokenavResources(gPokenavResources);
        ResetTasks();
        SetVBlankCallback(0);
        CreateTask(Task_Pokenav, 0);
        SetMainCallback2(CB2_Pokenav);
        SetVBlankCallback(VBlankCB_Pokenav);
    }
}
#endif

#if defined(POKENAV_OPEN_TUTORIAL)
void OpenPokenavForTutorial(void)
{
    SetMainCallback2(CB2_InitPokenavForTutorial);
    FadeScreen(1, 0);
}
#endif

#if defined(POKENAV_INIT_TUTORIAL)
void CB2_InitPokenavForTutorial(void)
{
    UpdatePaletteFade();
    if ((gPaletteFade[7] & 0x80))
        return;

    gPokenavResources = Alloc(sizeof(*gPokenavResources));
    if (gPokenavResources == 0)
    {
        SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
    }
    else
    {
        InitPokenavResources(gPokenavResources);
        gPokenavResources->mode = 1;
        ResetTasks();
        ResetSpriteData();
        FreeAllSpritePalettes();
        SetVBlankCallback(0);
        CreateTask(Task_Pokenav, 0);
        SetMainCallback2(CB2_Pokenav);
        SetVBlankCallback(VBlankCB_Pokenav);
    }
}
#endif

#if defined(POKENAV_ANY_MON_HAS_RIBBON)
u32 AnyMonHasRibbon(void)
{
    s32 i;
    s32 j;

    for (i = 0; i < 6; i++)
    {
        if (GetMonData(&gPlayerParty[i], 5)
            && !GetMonData(&gPlayerParty[i], 6)
            && GetMonData(&gPlayerParty[i], 0x52) != 0)
        {
            return 1;
        }
    }

    for (j = 0; j < 14; j++)
    {
        for (i = 0; i < 30; i++)
        {
            if (CheckBoxMonSanityAt(j, i)
                && GetBoxMonDataAt(j, i, 0x52) != 0)
            {
                return 1;
            }
        }
    }

    return 0;
}
#endif

#if defined(POKENAV_INIT_RESOURCES)
void InitPokenavResources(struct PokenavResources *resources)
{
    s32 i;

    for (i = 0; i < POKENAV_SUBSTRUCT_COUNT; i++)
        resources->substructPtrs[i] = 0;

    resources->mode = 0;
    resources->currentMenuIndex = 0;
    resources->hasAnyRibbons = AnyMonHasRibbon();
    resources->currentMenuCb1 = 0;
}
#endif

#if defined(POKENAV_FREE_RESOURCES)
void FreePokenavResources(void)
{
    s32 i;

    for (i = 0; i < POKENAV_SUBSTRUCT_COUNT; i++)
        FreePokenavSubstruct(i);

    Free(gPokenavResources);
    gPokenavResources = 0;
    InitKeys();
}
#endif

#if defined(POKENAV_CB2)
void CB2_Pokenav(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}
#endif

#if defined(POKENAV_VBLANK)
void VBlankCB_Pokenav(void)
{
    TransferPlttBuffer();
    LoadOam();
    ProcessSpriteCopyRequests();
}
#endif

#if defined(POKENAV_TASK)
void Task_Pokenav(u8 taskId)
{
    u32 menuId;
    s16 *data = gTasks[taskId].data;

    switch (data[0])
    {
    case 0:
        InitPokenavMainMenu();
        data[0] = 1;
        break;
    case 1:
        if (PokenavMainMenuLoopedTaskIsActive())
            break;
        SetActivePokenavMenu(100000);
        data[0] = 4;
        break;
    case 2:
        if (IsActiveMenuLoopTaskActive())
            break;
        data[0] = 3;
    case 3:
        menuId = GetCurrentMenuCB();
        if (menuId == (u32)-1)
        {
            ShutdownPokenav();
            data[0] = 5;
        }
        else if (menuId >= 100000)
        {
            PokenavMenuCallbacks[gPokenavResources->currentMenuIndex].free2();
            PokenavMenuCallbacks[gPokenavResources->currentMenuIndex].free1();
            if (SetActivePokenavMenu(menuId))
            {
                data[0] = 4;
            }
            else
            {
                ShutdownPokenav();
                data[0] = 5;
            }
        }
        else if (menuId != 0)
        {
            RunMainMenuLoopedTask(menuId);
            if (IsActiveMenuLoopTaskActive())
                data[0] = 2;
        }
        break;
    case 4:
        if (!IsActiveMenuLoopTaskActive_())
            data[0] = 3;
        break;
    case 5:
        if (!WaitForPokenavShutdownFade())
        {
            u32 calledFromScript = (gPokenavResources->mode != 0);

            FreeMenuHandlerSubstruct1();
            FreePokenavResources();
            if (calledFromScript)
                SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
            else
                SetMainCallback2(CB2_ReturnToFieldWithOpenMenu);
        }
        break;
    }
}
#endif

#if defined(POKENAV_SET_ACTIVE_MENU)
u32 SetActivePokenavMenu(u32 menuId)
{
    u32 index = menuId - 100000;

    InitKeys_();
    if (!PokenavMenuCallbacks[index].init())
        return 0;
    if (!PokenavMenuCallbacks[index].open())
        return 0;

    SetActiveMenuLoopTasks(
        PokenavMenuCallbacks[index].createLoopTask,
        PokenavMenuCallbacks[index].isLoopTaskActive);
    gPokenavResources->currentMenuCb1 = PokenavMenuCallbacks[index].callback;
    gPokenavResources->currentMenuIndex = index;
    return 1;
}
#endif

#if defined(POKENAV_IS_ACTIVE_MENU_LOOP_TASK_ACTIVE)
u32 IsActiveMenuLoopTaskActive_(void)
{
    return IsActiveMenuLoopTaskActive();
}
#endif

#if defined(POKENAV_GET_CURRENT_MENU_CB)
u32 GetCurrentMenuCB(void)
{
    return gPokenavResources->currentMenuCb1();
}
#endif

#if defined(POKENAV_INIT_KEYS_WRAPPER)
void InitKeys_(void)
{
    InitKeys();
}
#endif

#if defined(POKENAV_SET_VBLANK_CALLBACK_WRAPPER)
void SetVBlankCallback_(void (*callback)(void))
{
    SetVBlankCallback(callback);
}
#endif

#if defined(POKENAV_SET_VBLANK_CALLBACK)
void SetPokenavVBlankCallback(void)
{
    SetVBlankCallback(VBlankCB_Pokenav);
}
#endif

#if defined(POKENAV_ALLOC_SUBSTRUCT)
void *AllocSubstruct(u32 index, u32 size)
{
    gPokenavResources->substructPtrs[index] = Alloc(size);
    return gPokenavResources->substructPtrs[index];
}
#endif

#if defined(POKENAV_GET_SUBSTRUCT_PTR)
void *GetSubstructPtr(u32 index)
{
    return gPokenavResources->substructPtrs[index];
}
#endif

#if defined(POKENAV_FREE_SUBSTRUCT)
void FreePokenavSubstruct(u32 index)
{
    if (gPokenavResources->substructPtrs[index] != 0)
    {
        Free(gPokenavResources->substructPtrs[index]);
        gPokenavResources->substructPtrs[index] = 0;
    }
}
#endif

#if defined(POKENAV_GET_MODE)
u32 GetPokenavMode(void)
{
    return gPokenavResources->mode;
}
#endif

#if defined(POKENAV_SET_MODE)
void SetPokenavMode(u16 mode)
{
    gPokenavResources->mode = mode;
}
#endif

#if defined(POKENAV_SET_SELECTED_CONDITION_SEARCH)
void SetSelectedConditionSearch(u32 cursorPos)
{
    u32 searchId = cursorPos;

    if (searchId > 4)
        searchId = 0;
    gPokenavResources->conditionSearchId = searchId;
}
#endif

#if defined(POKENAV_GET_SELECTED_CONDITION_SEARCH)
u32 GetSelectedConditionSearch(void)
{
    return gPokenavResources->conditionSearchId;
}
#endif

#if defined(POKENAV_HAS_ANY_RIBBON_MON)
u32 PokenavHasAnyRibbonMon(void)
{
    return gPokenavResources->hasAnyRibbons;
}
#endif
