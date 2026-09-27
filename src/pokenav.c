#include "core/global.h"
#include "pokenav.h"

struct PokenavResources
{
    u32 (*currentMenuCb1)(void);
    u32 currentMenuIndex;
    u16 mode;
    u16 conditionSearchId;
    u32 hasAnyRibbons;
    void *substructPtrs[1];
};

extern struct PokenavResources *gPokenavResources;
extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern u32 IsActiveMenuLoopTaskActive(void);
extern void InitKeys(void);
extern void SetVBlankCallback(void (*callback)(void));
extern void VBlankCB_Pokenav(void);

typedef char PokenavModeOffset[
    ((u32)&((struct PokenavResources *)0)->mode == 0x08) ? 1 : -1];
typedef char PokenavConditionSearchOffset[
    ((u32)&((struct PokenavResources *)0)->conditionSearchId == 0x0A) ? 1 : -1];
typedef char PokenavHasAnyRibbonsOffset[
    ((u32)&((struct PokenavResources *)0)->hasAnyRibbons == 0x0C) ? 1 : -1];
typedef char PokenavSubstructPtrsOffset[
    ((u32)&((struct PokenavResources *)0)->substructPtrs == 0x10) ? 1 : -1];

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
