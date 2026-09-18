typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;
typedef void (*MainCallback)(void);

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BG1VOFS 0x16
#define REG_OFFSET_BG2HOFS 0x18
#define REG_OFFSET_BG2VOFS 0x1A
#define REG_OFFSET_BG3HOFS 0x1C
#define REG_OFFSET_BG3VOFS 0x1E

#define DISPCNT_OBJ_1D_MAP 0x0040
#define DISPCNT_OBJ_ON 0x1000
#define PALETTES_ALL 0xFFFFFFFF

struct BgTemplate
{
    u8 data[4];
};

struct WindowTemplate
{
    u8 data[8];
};

struct RegionMap
{
    u8 filler00[2];
    u8 mapSecType;
    u8 filler03;
    u8 mapSecName[0x880];
};

struct PaletteFade
{
    u8 filler00[7];
    u8 fillerBits : 7;
    u8 active : 1;
};

extern struct PaletteFade gPaletteFade;

extern void SetVBlankCallback(MainCallback callback);
extern void SetMainCallback2(MainCallback callback);
extern void *Alloc(u32 size);
extern void Free(void *ptr);

extern void SetGpuReg(u8 regOffset, u16 value);
extern void SetGpuRegBits(u8 regOffset, u16 mask);

extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(
    u8 bgMode,
    const struct BgTemplate *templates,
    u8 numTemplates);
extern bool8 InitWindows(const struct WindowTemplate *templates);
extern void DeactivateAllTextPrinters(void);
extern void LoadUserWindowBorderGfx(
    u8 windowId,
    u16 tileStart,
    u8 paletteNum);

extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);

extern void InitRegionMap(struct RegionMap *regionMap, bool8 zoomed);
extern void CreateRegionMapPlayerIcon(u8 a0, u8 a1);
extern void CreateRegionMapCursor(u8 a0, u8 a1);
extern void FreeRegionMapIconResources(void);

extern void DrawStdFrameWithCustomTileAndPalette(
    u8 windowId,
    bool8 copyToVram,
    u16 tileNum,
    u8 paletteNum);
extern void AddTextPrinterParameterized(
    u8 windowId,
    u8 fontId,
    const u8 *str,
    u8 x,
    u8 y,
    u8 speed,
    void *callback);
extern void ScheduleBgCopyTilemapToVram(u8 bg);
extern void BeginNormalPaletteFade(
    u32 selectedPalettes,
    s8 delay,
    u8 startY,
    u8 targetY,
    u16 blendColor);
extern void ShowBg(u8 bg);
extern void FreeAllWindowBuffers(void);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void CopyWindowToVram(u8 windowId, u8 mode);

struct FieldRegionMapHandlerCompat
{
    MainCallback callback;
    u32 unused;
    struct RegionMap regionMap;
    u16 state;
};


typedef char Check_RegionMapSize[
    (sizeof(struct RegionMap) == 0x884) ? 1 : -1];
typedef char Check_HandlerSize[
    (sizeof(struct FieldRegionMapHandlerCompat) == 0x890) ? 1 : -1];
typedef char Check_HandlerState[
    ((u32)&((struct FieldRegionMapHandlerCompat *)0)->state == 0x88C) ? 1 : -1];
typedef char Check_RegionMapType[
    ((u32)&((struct RegionMap *)0)->mapSecType == 2) ? 1 : -1];
typedef char Check_RegionMapName[
    ((u32)&((struct RegionMap *)0)->mapSecName == 4) ? 1 : -1];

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
