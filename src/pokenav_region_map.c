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

/* Pokenav Region Map looped-task core. */
#define REGION_MAP_LT_INC_AND_PAUSE 0
#define REGION_MAP_LT_INC_AND_CONTINUE 1
#define REGION_MAP_LT_PAUSE 2
#define REGION_MAP_LT_FINISH 4

#define REGION_MAP_GFX_ZOOMED_OUT 4
#define REGION_MAP_GFX_ZOOMED_IN 5
#define REGION_MAP_HELPBAR_ZOOMED_OUT 1
#define REGION_MAP_HELPBAR_ZOOMED_IN 2

extern const u32 sRegionMapBgTemplates[];

extern void HideBg(u8 bg);
extern void ShowBg(u8 bg);
extern void InitBgTemplates(const void *templates, u32 count);
extern void InitRegionMapData(
    struct PokenavRegionMap *regionMap,
    const void *template,
    u8 zoomed);
extern void LoadCityZoomViewGfx(void);
extern bool8 LoadRegionMapGfx(void);
extern void CreateRegionMapPlayerIcon(u16 tileTag, u16 paletteTag);
extern void CreateRegionMapCursor(u16 tileTag, u16 paletteTag);
extern void TrySetPlayerIconBlink(void);
extern void BlendRegionMap(u16 color, u32 coeff);
extern void DecompressCityMaps(void);
extern u32 IsDecompressCityMapsActive(void);
extern void LoadPokenavRegionMapGfx(struct PokenavRegionMapGfx *state);
extern u32 TryFreeRegionMapTempTileDataBuffers(void);
extern void UpdateMapSecInfoWindow(struct PokenavRegionMapGfx *state);
extern void FadeToBlackExceptPrimary(void);
extern u32 IsDma3ManagerBusyWithRegionMapBgCopy(
    struct PokenavRegionMapGfx *state);
extern void LoadLeftHeaderGfxForIndex(u32 index);
extern void ShowLeftHeaderGfx(u32 index, bool8 arg1, bool8 arg2);
extern void PokenavFadeScreen(u32 fadeType);
extern u32 IsDma3ManagerBusyWithBgCopy_(void);
extern u32 AreLeftHeaderSpritesMoving(void);
extern void PlaySE(u16 songNum);
extern void ChangeBgYForZoom(u32 zoomed);
extern void SetRegionMapDataForZoom(void);
extern bool8 UpdateRegionMapZoom(void);
extern u32 IsChangeBgYForZoomActive(void);
extern void PrintHelpBarText(u32 index);
extern u32 WaitForHelpBar(void);
extern void UpdateRegionMapRightHeaderTiles(u32 index);
extern void SetLeftHeaderSpritesInvisibility(void);
extern void StartMenuHeaderScrollUp(void);
extern u32 MainMenuLoopedTaskIsBusy(void);

u32 LoopedTask_UpdateInfoAfterCursorMove(s32 taskState);
u32 LoopedTask_RegionMapZoomOut(s32 taskState);
u32 LoopedTask_RegionMapZoomIn(s32 taskState);
u32 LoopedTask_ExitRegionMap(s32 taskState);

u32 LoopedTask_OpenRegionMap(s32 taskState)
{
    s32 menuGfxId;
    struct PokenavRegionMap *regionMap;
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    switch (taskState)
    {
    case 0:
        SetVBlankCallback_(0);
        HideBg(1);
        HideBg(2);
        HideBg(3);
        SetBgMode(1);
        InitBgTemplates(sRegionMapBgTemplates, 2);
        regionMap =
            GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP);
        InitRegionMapData(
            regionMap,
            &sRegionMapBgTemplates[1],
            ShouldOpenRegionMapZoomed());
        LoadCityZoomViewGfx();
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 1:
        if (LoadRegionMapGfx())
            return REGION_MAP_LT_PAUSE;

        if (!GetZoomDisabled())
        {
            CreateRegionMapPlayerIcon(4, 9);
            CreateRegionMapCursor(5, 10);
            TrySetPlayerIconBlink();
        }
        else
        {
            BlendRegionMap(0, 6);
        }
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 2:
        DecompressCityMaps();
        return REGION_MAP_LT_INC_AND_CONTINUE;

    case 3:
        if (IsDecompressCityMapsActive())
            return REGION_MAP_LT_PAUSE;

        LoadPokenavRegionMapGfx(state);
        return REGION_MAP_LT_INC_AND_CONTINUE;

    case 4:
        if (TryFreeRegionMapTempTileDataBuffers())
            return REGION_MAP_LT_PAUSE;

        UpdateMapSecInfoWindow(state);
        FadeToBlackExceptPrimary();
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 5:
        if (IsDma3ManagerBusyWithRegionMapBgCopy(state))
            return REGION_MAP_LT_PAUSE;

        ShowBg(1);
        ShowBg(2);
        SetVBlankCallback_(VBlankCB_RegionMap);
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 6:
        if (!ShouldOpenRegionMapZoomed())
            menuGfxId = REGION_MAP_GFX_ZOOMED_OUT;
        else
            menuGfxId = REGION_MAP_GFX_ZOOMED_IN;

        LoadLeftHeaderGfxForIndex(menuGfxId);
        ShowLeftHeaderGfx(menuGfxId, TRUE, TRUE);
        PokenavFadeScreen(1);
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 7:
        if (IsDma3ManagerBusyWithBgCopy_()
            || AreLeftHeaderSpritesMoving())
            return REGION_MAP_LT_PAUSE;

        return REGION_MAP_LT_INC_AND_CONTINUE;
    }

    return REGION_MAP_LT_FINISH;
}

u32 LoopedTask_UpdateInfoAfterCursorMove(s32 taskState)
{
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    switch (taskState)
    {
    case 0:
        UpdateMapSecInfoWindow(state);
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 1:
        if (IsDma3ManagerBusyWithRegionMapBgCopy(state))
            return REGION_MAP_LT_PAUSE;
        break;
    }

    return REGION_MAP_LT_FINISH;
}

u32 LoopedTask_RegionMapZoomOut(s32 taskState)
{
    switch (taskState)
    {
    case 0:
        PlaySE(5);
        ChangeBgYForZoom(FALSE);
        SetRegionMapDataForZoom();
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 1:
        if (UpdateRegionMapZoom()
            || IsChangeBgYForZoomActive())
            return REGION_MAP_LT_PAUSE;

        PrintHelpBarText(REGION_MAP_HELPBAR_ZOOMED_OUT);
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 2:
        if (WaitForHelpBar())
            return REGION_MAP_LT_PAUSE;

        UpdateRegionMapRightHeaderTiles(
            REGION_MAP_GFX_ZOOMED_OUT);
        break;
    }

    return REGION_MAP_LT_FINISH;
}

u32 LoopedTask_RegionMapZoomIn(s32 taskState)
{
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    switch (taskState)
    {
    case 0:
        PlaySE(5);
        UpdateMapSecInfoWindow(state);
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 1:
        if (IsDma3ManagerBusyWithRegionMapBgCopy(state))
            return REGION_MAP_LT_PAUSE;

        ChangeBgYForZoom(TRUE);
        SetRegionMapDataForZoom();
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 2:
        if (UpdateRegionMapZoom()
            || IsChangeBgYForZoomActive())
            return REGION_MAP_LT_PAUSE;

        PrintHelpBarText(REGION_MAP_HELPBAR_ZOOMED_IN);
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 3:
        if (WaitForHelpBar())
            return REGION_MAP_LT_PAUSE;

        UpdateRegionMapRightHeaderTiles(
            REGION_MAP_GFX_ZOOMED_IN);
        break;
    }

    return REGION_MAP_LT_FINISH;
}

u32 LoopedTask_ExitRegionMap(s32 taskState)
{
    switch (taskState)
    {
    case 0:
        PlaySE(5);
        PokenavFadeScreen(0);
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy_())
            return REGION_MAP_LT_PAUSE;

        SetLeftHeaderSpritesInvisibility();
        StartMenuHeaderScrollUp();
        return REGION_MAP_LT_INC_AND_PAUSE;

    case 2:
        if (MainMenuLoopedTaskIsBusy())
            return REGION_MAP_LT_PAUSE;

        HideBg(1);
        HideBg(2);
        HideBg(3);
        return REGION_MAP_LT_INC_AND_PAUSE;
    }

    return REGION_MAP_LT_FINISH;
}
