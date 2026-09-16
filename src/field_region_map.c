#include "global.h"
#include "bg.h"
#include "gpu_regs.h"
#include "main.h"
#include "malloc.h"
#include "menu.h"
#include "palette.h"
#include "region_map.h"
#include "text.h"
#include "text_window.h"
#include "window.h"

struct FieldRegionMapHandlerCompat
{
    MainCallback callback;
    u32 unused;
    struct RegionMap regionMap;
    u16 state;
};

extern struct FieldRegionMapHandlerCompat *sFieldRegionMapHandler;
extern const struct BgTemplate sFieldRegionMapBgTemplates[];
extern const struct WindowTemplate sFieldRegionMapWindowTemplates[];
extern const u8 gText_Hoenn[];

extern void clear_scheduled_bg_copies_to_vram(void);
extern void do_scheduled_bg_tilemap_copies_to_vram(void);
extern u8 ProcessRegionMapInput(void);

void MCB2_InitRegionMapRegisters(void);
void VBCB_FieldUpdateRegionMap(void);
void MCB2_FieldUpdateRegionMap(void);
void FieldUpdateRegionMap(void);
void PrintRegionMapSecName(void);

void FieldInitRegionMap(MainCallback callback)
{
    SetVBlankCallback(NULL);
    sFieldRegionMapHandler = Alloc(sizeof(*sFieldRegionMapHandler));
    sFieldRegionMapHandler->state = 0;
    sFieldRegionMapHandler->callback = callback;
    SetMainCallback2(MCB2_InitRegionMapRegisters);
}

void MCB2_InitRegionMapRegisters(void)
{
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    SetGpuReg(REG_OFFSET_BG0VOFS, 0);
    SetGpuReg(REG_OFFSET_BG1HOFS, 0);
    SetGpuReg(REG_OFFSET_BG1VOFS, 0);
    SetGpuReg(REG_OFFSET_BG2HOFS, 0);
    SetGpuReg(REG_OFFSET_BG2VOFS, 0);
    SetGpuReg(REG_OFFSET_BG3HOFS, 0);
    SetGpuReg(REG_OFFSET_BG3VOFS, 0);
    ResetSpriteData();
    FreeAllSpritePalettes();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(1, sFieldRegionMapBgTemplates, 2);
    InitWindows(sFieldRegionMapWindowTemplates);
    DeactivateAllTextPrinters();
    LoadUserWindowBorderGfx(0, 0x23, 0xD0);
    clear_scheduled_bg_copies_to_vram();
    SetMainCallback2(MCB2_FieldUpdateRegionMap);
    SetVBlankCallback(VBCB_FieldUpdateRegionMap);
}

void VBCB_FieldUpdateRegionMap(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void MCB2_FieldUpdateRegionMap(void)
{
    FieldUpdateRegionMap();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
    do_scheduled_bg_tilemap_copies_to_vram();
}

void FieldUpdateRegionMap(void)
{
    switch (sFieldRegionMapHandler->state)
    {
    case 0:
        InitRegionMap(&sFieldRegionMapHandler->regionMap, FALSE);
        CreateRegionMapPlayerIcon(0, 0);
        CreateRegionMapCursor(1, 1);
        sFieldRegionMapHandler->state++;
        break;
    case 1:
        DrawStdFrameWithCustomTileAndPalette(1, FALSE, 0x23, 0xD);
        AddTextPrinterParameterized(1, 1, gText_Hoenn, 0, 2, 0, NULL);
        ScheduleBgCopyTilemapToVram(0);
        DrawStdFrameWithCustomTileAndPalette(0, FALSE, 0x23, 0xD);
        PrintRegionMapSecName();
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, 0);
        sFieldRegionMapHandler->state++;
        break;
    case 2:
        SetGpuRegBits(REG_OFFSET_DISPCNT, DISPCNT_OBJ_1D_MAP | DISPCNT_OBJ_ON);
        ShowBg(0);
        ShowBg(2);
        sFieldRegionMapHandler->state++;
        break;
    case 3:
        if (!gPaletteFade.active)
            sFieldRegionMapHandler->state++;
        break;
    case 4:
        switch (ProcessRegionMapInput())
        {
        case 3:
            PrintRegionMapSecName();
            break;
        case 4:
        case 5:
            sFieldRegionMapHandler->state++;
            break;
        }
        break;
    case 5:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, 0);
        sFieldRegionMapHandler->state++;
        break;
    case 6:
        if (!gPaletteFade.active)
        {
            FreeRegionMapIconResources();
            SetMainCallback2(sFieldRegionMapHandler->callback);
            if (sFieldRegionMapHandler != NULL)
            {
                Free(sFieldRegionMapHandler);
                sFieldRegionMapHandler = NULL;
            }
            FreeAllWindowBuffers();
        }
        break;
    }
}

void PrintRegionMapSecName(void)
{
    if (sFieldRegionMapHandler->regionMap.mapSecType != 0)
    {
        AddTextPrinterParameterized(0, 1, sFieldRegionMapHandler->regionMap.mapSecName, 0, 2, 0, NULL);
        ScheduleBgCopyTilemapToVram(0);
    }
    else
    {
        FillWindowPixelBuffer(0, 0x11);
        CopyWindowToVram(0, 3);
    }
}
