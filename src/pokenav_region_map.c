#include "core/global.h"
#include "core/task.h"
#include "hardware/gba.h"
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

struct PokenavRegionMapSprite;

struct PokenavRegionMapGfx
{
    u32 (*isTaskActiveCB)(void);
    u32 loopTaskId;
    u16 infoWindowId;
    u8 filler0A[2];
    struct PokenavRegionMapSprite *cityZoomTextSprites[3];
    u8 tilemapBuffer[0x800];
    u8 cityZoomPics[22][0xC8];
};

struct PokenavRegionMap
{
    u16 mapSecId;
    u8 mapSecType;
    u8 posWithinMapSec;
    u8 mapSecName[20];
    u8 filler18[0x86C];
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

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMapHeader[];
#define gPokenavRegionMapHeader (*(struct PokenavRegionMapHeader *)(void *)&gMapHeader)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gSaveBlock2Ptr[];
#define gPokenavRegionMapSaveBlock2 (*(struct PokenavRegionMapSaveBlock2 * *)(void *)&gSaveBlock2Ptr)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define gPokenavRegionMapMain (*(struct PokenavRegionMapMain *)(void *)&gMain)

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

/* Pokenav Region Map gfx and info-window core. */
#define REGION_MAP_CITY_ZOOM_GFX_TAG 6
#define REGION_MAP_CITY_ZOOM_PAL_TAG 11

#define REGION_MAP_MAPSECTYPE_NONE 0
#define REGION_MAP_MAPSECTYPE_ROUTE 1
#define REGION_MAP_MAPSECTYPE_CITY_CANFLY 2
#define REGION_MAP_MAPSECTYPE_CITY_CANTFLY 3
#define REGION_MAP_MAPSECTYPE_BATTLE_FRONTIER 4

struct PokenavRegionMapCompressedSpriteSheet
{
    const void *data;
    u16 size;
    u16 tag;
};

struct PokenavRegionMapWindowTemplate
{
    u8 bg;
    u8 tilemapLeft;
    u8 tilemapTop;
    u8 width;
    u8 height;
    u8 paletteNum;
    u16 baseBlock;
};

extern const struct PokenavRegionMapCompressedSpriteSheet
    sCityZoomTextSpriteSheet[];
extern const u8 sCityZoomTilesSpritePalette[];
extern const struct PokenavRegionMapWindowTemplate
    sMapSecInfoWindowTemplate;
extern const u8 sMapSecInfoWindow_Pal[];
extern const u8 sRegionMapCityZoomTiles_Gfx[];
extern const u8 gRegionMapCityZoomTiles_Pal[];

extern u16 LoadCompressedSpriteSheet(
    const struct PokenavRegionMapCompressedSpriteSheet *sheet);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void DestroySprite(void *sprite);
extern void CreateCityZoomTextSprites(void);

extern void BgDmaFill(u8 bg, u8 value, u32 offset, u16 size);
extern void CpuSet(const void *src, void *dest, u32 control);
extern void SetBgTilemapBuffer(u8 bg, void *tilemap);
extern u16 AddWindow(
    const struct PokenavRegionMapWindowTemplate *template);
extern void LoadUserWindowBorderGfx_(
    u8 windowId, u16 tileStart, u8 palette);
extern void DrawTextBorderOuter(
    u8 windowId, u16 tileNum, u8 palNum);
extern void decompress_and_copy_tile_data_to_vram(
    u8 bg, const void *src, u32 size, u16 offset, u8 mode);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void CopyPaletteIntoBufferUnfaded(
    const void *src, u16 offset, u16 size);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern u8 free_temp_tile_data_buffers_if_possible(void);

extern void PutWindowRectTilemap(
    u8 windowId, u8 x, u8 y, u8 width, u8 height);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);
extern void DrawCityMap(
    struct PokenavRegionMapGfx *state,
    s32 mapSecId, s32 pos);
extern void FillBgTilemapBufferRect(
    u8 bg, u16 tileNum, u8 x, u8 y,
    u8 width, u8 height, u8 palette);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void PrintLandmarkNames(
    struct PokenavRegionMapGfx *state,
    u16 mapSecId, s32 pos);
extern void SetCityZoomTextInvisibility(u32 invisible);
extern u8 IsDma3ManagerBusyWithBgCopy(void);

void LoadCityZoomViewGfx(void)
{
    u32 i;

    for (i = 0; i < 1; i++)
        LoadCompressedSpriteSheet(&sCityZoomTextSpriteSheet[i]);

    Pokenav_AllocAndLoadPalettes(
        (const struct SpritePalette *)sCityZoomTilesSpritePalette);
    CreateCityZoomTextSprites();
}

void FreeCityZoomViewGfx(void)
{
    s32 i;
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    FreeSpriteTilesByTag(REGION_MAP_CITY_ZOOM_GFX_TAG);
    FreeSpritePaletteByTag(REGION_MAP_CITY_ZOOM_PAL_TAG);

    for (i = 0; i < 3; i++)
        DestroySprite(state->cityZoomTextSprites[i]);
}

void LoadPokenavRegionMapGfx(struct PokenavRegionMapGfx *state)
{
    BgDmaFill(1, 0, 0x40, 1);
    BgDmaFill(1, 0x11, 0x41, 1);

    CpuFill16(0x1040, state->tilemapBuffer, 0x800);
    SetBgTilemapBuffer(1, state->tilemapBuffer);

    state->infoWindowId =
        AddWindow(&sMapSecInfoWindowTemplate);

    LoadUserWindowBorderGfx_(state->infoWindowId, 0x42, 0x40);
    DrawTextBorderOuter(state->infoWindowId, 0x42, 4);
    decompress_and_copy_tile_data_to_vram(
        1, sRegionMapCityZoomTiles_Gfx, 0, 0, 0);
    FillWindowPixelBuffer(state->infoWindowId, 0x11);
    PutWindowTilemap(state->infoWindowId);
    CopyWindowToVram(state->infoWindowId, 3);
    CopyPaletteIntoBufferUnfaded(
        sMapSecInfoWindow_Pal, 0x10, 0x20);
    CopyPaletteIntoBufferUnfaded(
        gRegionMapCityZoomTiles_Pal, 0x30, 0x20);

    if (!IsRegionMapZoomed())
        ChangeBgY(1, -0x6000, 0);
    else
        ChangeBgY(1, 0, 0);

    ChangeBgX(1, 0, 0);
}

u32 TryFreeRegionMapTempTileDataBuffers(void)
{
    return free_temp_tile_data_buffers_if_possible();
}

void UpdateMapSecInfoWindow(struct PokenavRegionMapGfx *state)
{
    struct PokenavRegionMap *regionMap =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP);

    switch (regionMap->mapSecType)
    {
    case REGION_MAP_MAPSECTYPE_CITY_CANFLY:
        PutWindowRectTilemap(
            state->infoWindowId, 0, 0, 12, 2);
        AddTextPrinterParameterized(
            state->infoWindowId, 1, regionMap->mapSecName,
            0, 2, 0xFF, 0);
        DrawCityMap(
            state, regionMap->mapSecId,
            regionMap->posWithinMapSec);
        CopyWindowToVram(state->infoWindowId, 3);
        SetCityZoomTextInvisibility(FALSE);
        break;

    case REGION_MAP_MAPSECTYPE_CITY_CANTFLY:
        PutWindowRectTilemap(
            state->infoWindowId, 0, 0, 12, 2);
        AddTextPrinterParameterized(
            state->infoWindowId, 1, regionMap->mapSecName,
            0, 2, 0xFF, 0);
        FillBgTilemapBufferRect(
            1, 0x1041, 17, 6, 12, 11, 17);
        CopyWindowToVram(state->infoWindowId, 3);
        SetCityZoomTextInvisibility(TRUE);
        break;

    case REGION_MAP_MAPSECTYPE_ROUTE:
    case REGION_MAP_MAPSECTYPE_BATTLE_FRONTIER:
        FillWindowPixelBuffer(state->infoWindowId, 0x11);
        PutWindowTilemap(state->infoWindowId);
        AddTextPrinterParameterized(
            state->infoWindowId, 1, regionMap->mapSecName,
            0, 2, 0xFF, 0);
        PrintLandmarkNames(
            state, regionMap->mapSecId,
            regionMap->posWithinMapSec);
        CopyWindowToVram(state->infoWindowId, 3);
        SetCityZoomTextInvisibility(TRUE);
        break;

    case REGION_MAP_MAPSECTYPE_NONE:
        FillBgTilemapBufferRect(
            1, 0x1041, 17, 4, 12, 13, 17);
        CopyBgTilemapBufferToVram(1);
        SetCityZoomTextInvisibility(TRUE);
        break;
    }
}

u32 IsDma3ManagerBusyWithRegionMapBgCopy(
    struct PokenavRegionMapGfx *state)
{
    return IsDma3ManagerBusyWithBgCopy();
}

/* Pokenav Region Map city-zoom core. */
#define REGION_MAP_CITY_MAP_COUNT 22
#define REGION_MAP_CITY_ZOOM_PIC_SIZE 0xC8

#define REGION_MAP_BG_COORD_SET 0
#define REGION_MAP_BG_COORD_ADD 1
#define REGION_MAP_BG_COORD_SUB 2

struct PokenavCityMapEntry
{
    u16 mapSecId;
    u16 index;
    const void *tilemap;
};

struct PokenavRegionMapOamData
{
    u16 attr0;
    u16 attr1;
    u16 tileNum : 10;
    u16 priority : 2;
    u16 paletteNum : 4;
    u16 affineParam;
};

struct PokenavRegionMapSprite
{
    struct PokenavRegionMapOamData oam;
    u8 filler08[0x18];
    s16 x;
    s16 y;
    u8 filler24[0xA];
    s16 data[8];
    u8 filler3E_0 : 2;
    u8 invisible : 1;
    u8 filler3E_3 : 5;
    u8 filler3F[5];
};

typedef char PokenavCityMapEntry_SizeCheck[
    sizeof(struct PokenavCityMapEntry) == 8 ? 1 : -1];
typedef char PokenavRegionMapSprite_SizeCheck[
    sizeof(struct PokenavRegionMapSprite) == 0x44 ? 1 : -1];

extern const struct PokenavCityMapEntry sPokenavCityMaps[];
extern const u8 sCityZoomTextSpriteTemplate[];

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gSprites[];
#define gPokenavRegionMapSprites ((struct PokenavRegionMapSprite *)(void *)&gSprites)
extern u8 gStringVar1[];

extern u8 FuncIsActiveTask(void (*func)(u8));
extern void LZ77UnCompWram(const void *src, void *dest);

extern void FillBgTilemapBufferRect_Palette0(
    u8 bg, u16 tileNum, u8 x, u8 y, u8 width, u8 height);
extern void CopyToBgTilemapBufferRect(
    u8 bg, const void *src, u8 x, u8 y, u8 width, u8 height);
extern const u8 *GetLandmarkName(u8 mapSecId, u8 pos, u8 index);
extern u8 *StringCopyPadded(
    u8 *dest, const u8 *src, u8 padChar, u16 length);
extern u8 CreateSprite(
    const void *template, s16 x, s16 y, u8 subpriority);
extern s32 GetBgY(u8 bg);

void Task_ChangeBgYForZoom(u8 taskId);
u32 LoopedTask_DecompressCityMaps(s32 taskState);
void SpriteCB_CityZoomText(struct PokenavRegionMapSprite *sprite);
void UpdateCityZoomTextPosition(void);

void ChangeBgYForZoom(u32 zoomed)
{
    u8 taskId = CreateTask(Task_ChangeBgYForZoom, 3);
    gTasks[taskId].data[0] = zoomed;
}

u32 IsChangeBgYForZoomActive(void)
{
    return FuncIsActiveTask(Task_ChangeBgYForZoom);
}

void Task_ChangeBgYForZoom(u8 taskId)
{
    if (gTasks[taskId].data[0])
    {
        if (ChangeBgY(
                1, 0x480, REGION_MAP_BG_COORD_ADD) >= 0)
        {
            ChangeBgY(1, 0, REGION_MAP_BG_COORD_SET);
            DestroyTask(taskId);
        }

        UpdateCityZoomTextPosition();
    }
    else
    {
        if (ChangeBgY(
                1, 0x480, REGION_MAP_BG_COORD_SUB) <= -0x6000)
        {
            ChangeBgY(1, -0x6000, REGION_MAP_BG_COORD_SET);
            DestroyTask(taskId);
        }

        UpdateCityZoomTextPosition();
    }
}

void DecompressCityMaps(void)
{
    CreateLoopedTask(LoopedTask_DecompressCityMaps, 1);
}

u32 IsDecompressCityMapsActive(void)
{
    return FuncIsActiveLoopedTask(LoopedTask_DecompressCityMaps);
}

u32 LoopedTask_DecompressCityMaps(s32 taskState)
{
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    if (taskState < REGION_MAP_CITY_MAP_COUNT)
    {
        LZ77UnCompWram(
            sPokenavCityMaps[taskState].tilemap,
            state->cityZoomPics[taskState]);
        return REGION_MAP_LT_INC_AND_CONTINUE;
    }

    return REGION_MAP_LT_FINISH;
}

void DrawCityMap(
    struct PokenavRegionMapGfx *state,
    s32 mapSecId,
    s32 pos)
{
    s32 i;

    for (i = 0;
         i < REGION_MAP_CITY_MAP_COUNT
             && (sPokenavCityMaps[i].mapSecId != mapSecId
                 || sPokenavCityMaps[i].index != pos);
         i++)
    {
    }

    if (i == REGION_MAP_CITY_MAP_COUNT)
        return;

    FillBgTilemapBufferRect_Palette0(
        1, 0x1041, 17, 6, 12, 11);
    CopyToBgTilemapBufferRect(
        1, state->cityZoomPics[i], 18, 6, 10, 10);
}

void PrintLandmarkNames(
    struct PokenavRegionMapGfx *state,
    u16 mapSecId,
    s32 pos)
{
    s32 i = 0;
    const u8 *landmarkName;

    while (1)
    {
        landmarkName =
            GetLandmarkName(mapSecId, pos, i);
        if (landmarkName == 0)
            break;

        StringCopyPadded(
            gStringVar1, landmarkName, 0, 12);
        AddTextPrinterParameterized(
            state->infoWindowId,
            1,
            gStringVar1,
            0,
            i * 16 + 18,
            0xFF,
            0);
        i++;
    }
}

void CreateCityZoomTextSprites(void)
{
    s32 i;
    s32 y;
    u8 spriteId;
    struct PokenavRegionMapSprite *sprite;
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    if (!IsRegionMapZoomed())
        y = 228;
    else
        y = 132;

    for (i = 0; i < 3; i++)
    {
        spriteId = CreateSprite(
            sCityZoomTextSpriteTemplate,
            152 + i * 32,
            y,
            8);
        sprite = &gPokenavRegionMapSprites[spriteId];

        sprite->data[0] = 0;
        sprite->data[1] = i * 4;
        sprite->data[2] = sprite->oam.tileNum;
        sprite->data[3] = 150;
        sprite->data[4] = i * 4;
        sprite->oam.tileNum += i * 4;

        state->cityZoomTextSprites[i] = sprite;
    }
}

void SpriteCB_CityZoomText(struct PokenavRegionMapSprite *sprite)
{
    if (sprite->data[3])
    {
        sprite->data[3]--;
        return;
    }

    if (++sprite->data[0] > 11)
        sprite->data[0] = 0;

    if (++sprite->data[1] > 60)
        sprite->data[1] = 0;

    sprite->oam.tileNum =
        sprite->data[2] + sprite->data[1];

    if (sprite->data[5] < 4)
    {
        if (sprite->data[0] == 0)
        {
            sprite->data[5]++;
            sprite->data[3] = 120;
        }
    }
    else
    {
        if (sprite->data[1] == sprite->data[4])
        {
            sprite->data[5] = 0;
            sprite->data[0] = 0;
            sprite->data[3] = 120;
        }
    }
}

void UpdateCityZoomTextPosition(void)
{
    s32 i;
    s32 y;
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    y = 132 - (GetBgY(1) >> 8);

    for (i = 0; i < 3; i++)
        state->cityZoomTextSprites[i]->y = y;
}

void SetCityZoomTextInvisibility(u32 invisible)
{
    s32 i;
    struct PokenavRegionMapGfx *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_REGION_MAP_GFX);

    for (i = 0; i < 3; i++)
        state->cityZoomTextSprites[i]->invisible = invisible;
}
