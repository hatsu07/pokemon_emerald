#include "core/global.h"
#include "pokenav.h"

#define POKENAV_SUBSTRUCT_REGION_MAP_STATE 3
#define POKENAV_SUBSTRUCT_REGION_MAP_GFX 4
#define POKENAV_SUBSTRUCT_REGION_MAP 0x10

#define REGION_MAP_INPUT_MOVE_END 3
#define REGION_MAP_INPUT_A_BUTTON 4
#define REGION_MAP_INPUT_B_BUTTON 5

#define POKENAV_MAP_FUNC_NONE 0
#define POKENAV_MAP_FUNC_CURSOR_MOVED 1
#define POKENAV_MAP_FUNC_ZOOM_OUT 2
#define POKENAV_MAP_FUNC_ZOOM_IN 3
#define POKENAV_MAP_FUNC_EXIT 4

#define POKENAV_MAIN_MENU_CURSOR_ON_MAP 0x186A1
#define REGION_MAP_B_BUTTON 2

struct PokenavRegionMapMenu
{
    u8 filler00[0xC];
    u32 zoomDisabled;
    u32 (*callback)(struct PokenavRegionMapMenu *state);
};

struct PokenavRegionMapGfx
{
    u32 (*isTaskActiveCB)(void);
    u32 loopTaskId;
    u8 infoWindowId;
    u8 filler09[0x193F];
};

struct PokenavRegionMap
{
    u8 data[0x884];
};

struct PokenavRegionMapHeader
{
    u8 filler00[0x14];
    u8 regionMapSectionId;
};

struct PokenavRegionMapSaveBlock2
{
    u8 filler00[0x15];
    u8 filler15_0 : 3;
    u8 regionMapZoom : 1;
    u8 filler15_4 : 4;
};

struct PokenavRegionMapMain
{
    u8 filler00[0x2E];
    u16 newKeys;
};

typedef char PokenavRegionMapMenu_SizeCheck[
    sizeof(struct PokenavRegionMapMenu) == 0x14 ? 1 : -1];
typedef char PokenavRegionMapGfx_SizeCheck[
    sizeof(struct PokenavRegionMapGfx) == 0x1948 ? 1 : -1];
typedef char PokenavRegionMap_SizeCheck[
    sizeof(struct PokenavRegionMap) == 0x884 ? 1 : -1];

extern struct PokenavRegionMapHeader
    gPokenavRegionMapHeader asm("gMapHeader");
extern struct PokenavRegionMapSaveBlock2
    *gPokenavRegionMapSaveBlock2 asm("gSaveBlock2Ptr");
extern struct PokenavRegionMapMain
    gPokenavRegionMapMain asm("gMain");

extern u32 IsEventIslandMapSecId(u8 mapSecId);
extern u8 ProcessRegionMapInput(void);
extern u8 IsRegionMapZoomed(void);
extern void FreeRegionMapIconResources(void);
extern void FreeCityZoomViewGfx(void);
extern void RemoveWindow(u8 windowId);
extern void SetBgMode(u8 mode);
extern void TransferPlttBuffer(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void UpdateRegionMapVideoRegs(void);

extern u32 (*const sRegionMapLoopTaskFuncs[])(s32);

u32 HandleRegionMapInput(struct PokenavRegionMapMenu *state);
u32 HandleRegionMapInputZoomDisabled(struct PokenavRegionMapMenu *state);
u32 GetExitRegionMapMenuId(struct PokenavRegionMapMenu *state);
u32 GetRegionMapCurrentLoopedTaskActive(void);
u32 LoopedTask_OpenRegionMap(s32 state);
u8 ShouldOpenRegionMapZoomed(void);

u32 PokenavCallback_Init_RegionMap(void)
{
    struct PokenavRegionMapMenu *state =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_REGION_MAP_STATE,
            sizeof(struct PokenavRegionMapMenu));

    if (!state)
        return FALSE;

    if (!AllocSubstruct(
            POKENAV_SUBSTRUCT_REGION_MAP,
            sizeof(struct PokenavRegionMap)))
        return FALSE;

    state->zoomDisabled =
        IsEventIslandMapSecId(
            gPokenavRegionMapHeader.regionMapSectionId);

    if (!state->zoomDisabled)
        state->callback = HandleRegionMapInput;
    else
        state->callback = HandleRegionMapInputZoomDisabled;

    return TRUE;
}

void FreeRegionMapSubstruct1(void)
{
    gPokenavRegionMapSaveBlock2->regionMapZoom =
        IsRegionMapZoomed();

    FreePokenavSubstruct(POKENAV_SUBSTRUCT_REGION_MAP);
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_REGION_MAP_STATE);
}

u32 GetRegionMapCallback(void)
{
    struct PokenavRegionMapMenu *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_STATE);

    return state->callback(state);
}

u32 HandleRegionMapInput(struct PokenavRegionMapMenu *state)
{
    switch (ProcessRegionMapInput())
    {
    case REGION_MAP_INPUT_MOVE_END:
        return POKENAV_MAP_FUNC_CURSOR_MOVED;

    case REGION_MAP_INPUT_A_BUTTON:
        if (!IsRegionMapZoomed())
            return POKENAV_MAP_FUNC_ZOOM_IN;
        return POKENAV_MAP_FUNC_ZOOM_OUT;

    case REGION_MAP_INPUT_B_BUTTON:
        state->callback = GetExitRegionMapMenuId;
        return POKENAV_MAP_FUNC_EXIT;
    }

    return POKENAV_MAP_FUNC_NONE;
}

u32 HandleRegionMapInputZoomDisabled(
    struct PokenavRegionMapMenu *state)
{
    if (gPokenavRegionMapMain.newKeys & REGION_MAP_B_BUTTON)
    {
        state->callback = GetExitRegionMapMenuId;
        return POKENAV_MAP_FUNC_EXIT;
    }

    return POKENAV_MAP_FUNC_NONE;
}

u32 GetExitRegionMapMenuId(struct PokenavRegionMapMenu *state)
{
    return POKENAV_MAIN_MENU_CURSOR_ON_MAP;
}

u32 GetZoomDisabled(void)
{
    struct PokenavRegionMapMenu *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_STATE);

    return state->zoomDisabled;
}

u32 OpenPokenavRegionMap(void)
{
    struct PokenavRegionMapGfx *state =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_REGION_MAP_GFX,
            sizeof(struct PokenavRegionMapGfx));

    if (!state)
        return FALSE;

    state->loopTaskId = CreateLoopedTask(LoopedTask_OpenRegionMap, 1);
    state->isTaskActiveCB = GetRegionMapCurrentLoopedTaskActive;
    return TRUE;
}

void CreateRegionMapLoopedTask(s32 index)
{
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    state->loopTaskId =
        CreateLoopedTask(sRegionMapLoopTaskFuncs[index], 1);
    state->isTaskActiveCB = GetRegionMapCurrentLoopedTaskActive;
}

u32 IsRegionMapLoopedTaskActive(void)
{
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    return state->isTaskActiveCB();
}

void FreeRegionMapSubstruct2(void)
{
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    FreeRegionMapIconResources();
    FreeCityZoomViewGfx();
    RemoveWindow(state->infoWindowId);
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_REGION_MAP);
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_REGION_MAP_GFX);
    SetPokenavVBlankCallback();
    SetBgMode(0);
}

void VBlankCB_RegionMap(void)
{
    TransferPlttBuffer();
    LoadOam();
    ProcessSpriteCopyRequests();
    UpdateRegionMapVideoRegs();
}

u32 GetRegionMapCurrentLoopedTaskActive(void)
{
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    return IsLoopedTaskActive(state->loopTaskId);
}

u8 ShouldOpenRegionMapZoomed(void)
{
    if (GetZoomDisabled())
        return FALSE;

    return (((u8 *)gPokenavRegionMapSaveBlock2)[0x15] >> 3) & 1;
}
