#include "global.h"
#include "bg.h"
#include "decompress.h"
#include "gba/flash_internal.h"
#include "gpu_regs.h"
#include "graphics.h"
#include "main.h"
#include "menu.h"
#include "palette.h"
#include "save.h"
#include "sprite.h"
#include "starter_choose.h"
#include "task.h"
#include "text.h"
#include "text_window.h"
#include "window.h"
#include "constants/rgb.h"

#define CLOCK_RUNNING 0
#define DEBUG_TIMER 1
#define TEXT_WIN_ID 0
#define CLOCK_WIN_ID 1
#define MSG_WIN_TOP 12
#define CLOCK_WIN_TOP (MSG_WIN_TOP - 4)

extern u16 sSaveFailedType;
extern u16 sSaveFailedClockInfo[2];
extern u8 sSaveFailedWindowIds[2];
extern u8 sSaveFailedScreenTilemapBuffer[];

extern const struct OamData gSaveFailedClockOamData;
extern const struct BgTemplate gSaveFailedBgTemplates[];
extern const struct WindowTemplate gSaveFailedWindowTemplates[];
extern const struct WindowTemplate gSaveFailedMainWindowTemplate[];
extern const struct WindowTemplate gSaveFailedClockWindowTemplate[];
extern const u8 gSaveFailedClockGraphics[];
extern const u16 gSaveFailedClockPalette[];
extern const u8 gSaveFailedClockFrameData[][3];

extern const u8 gText_SaveFailedCheckingBackup[];
extern const u8 gText_BackupMemoryDamaged[];
extern const u8 gText_CheckCompleted[];
extern const u8 gText_SaveCompleteGameCannotContinue[];
extern const u8 gText_SaveCompletePressA[];
extern const u8 gText_GamePlayCannotBeContinued[];

extern const u8 gTextWindowFrameTiles_0[];
extern const u16 gTextWindowFramePalette_0[];

extern u32 sSaveAndFrontendWork6;
extern MainCallback sSaveAndFrontendWork10;

void VBlankCB_SaveFailedScreen(void);
void CB2_SaveFailedScreen(void);
void CB2_WipeSave(void);
void CB2_GameplayCannotBeContinued(void);
void CB2_FadeAndReturnToTitleScreen(void);
void CB2_ReturnToTitleScreen(void);
void VBlankCB_UpdateClockGraphics(void);
bool8 VerifySectorWipe(u16 sector);
bool8 WipeSector(u16 sector);
bool8 WipeSectors(u32 sectorBits);

void SaveFailedScreenTextPrint(const u8 *text, u8 x, u8 y)
{
    u8 color[3];

    color[0] = TEXT_COLOR_TRANSPARENT;
    color[1] = TEXT_DYNAMIC_COLOR_6;
    color[2] = TEXT_COLOR_LIGHT_GRAY;
    AddTextPrinterParameterized4(sSaveFailedWindowIds[TEXT_WIN_ID],
                                 FONT_NORMAL,
                                 x * 8,
                                 y * 8 + 1,
                                 0,
                                 0,
                                 color,
                                 0,
                                 text);
}

void DoSaveFailedScreen(u8 saveType)
{
    SetMainCallback2(CB2_SaveFailedScreen);
    sSaveFailedType = saveType;
    sSaveFailedClockInfo[CLOCK_RUNNING] = FALSE;
    sSaveFailedClockInfo[DEBUG_TIMER] = 0;
    sSaveFailedWindowIds[TEXT_WIN_ID] = 0;
    sSaveFailedWindowIds[CLOCK_WIN_ID] = 0;
}

void VBlankCB_SaveFailedScreen(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void CB2_SaveFailedScreen(void)
{
    switch (gMain.state)
    {
    case 0:
    default:
        SetVBlankCallback(NULL);
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        SetGpuReg(REG_OFFSET_BG3CNT, 0);
        SetGpuReg(REG_OFFSET_BG2CNT, 0);
        SetGpuReg(REG_OFFSET_BG1CNT, 0);
        SetGpuReg(REG_OFFSET_BG0CNT, 0);
        SetGpuReg(REG_OFFSET_BG3HOFS, 0);
        SetGpuReg(REG_OFFSET_BG3VOFS, 0);
        SetGpuReg(REG_OFFSET_BG2HOFS, 0);
        SetGpuReg(REG_OFFSET_BG2VOFS, 0);
        SetGpuReg(REG_OFFSET_BG1HOFS, 0);
        SetGpuReg(REG_OFFSET_BG1VOFS, 0);
        SetGpuReg(REG_OFFSET_BG0HOFS, 0);
        SetGpuReg(REG_OFFSET_BG0VOFS, 0);

        DmaFill16(3, 0, (void *)VRAM, VRAM_SIZE);
        DmaFill32(3, 0, (void *)OAM, OAM_SIZE);
        DmaFill16(3, 0, (void *)PLTT, PLTT_SIZE);

        LZ77UnCompVram(gBirchBagGrass_Gfx, (void *)VRAM);
        LZ77UnCompVram(gBirchBagTilemap, (void *)BG_SCREEN_ADDR(14));
        LZ77UnCompVram(gBirchGrassTilemap, (void *)BG_SCREEN_ADDR(15));
        LZ77UnCompVram(gSaveFailedClockGraphics, (void *)(OBJ_VRAM0 + 0x20));

        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, gSaveFailedBgTemplates, 3);
        SetBgTilemapBuffer(0, sSaveFailedScreenTilemapBuffer);
        CpuFill32(0, sSaveFailedScreenTilemapBuffer, 0x800);
        LoadBgTiles(0, gTextWindowFrameTiles_0, 0x120, 0x214);

        InitWindows(gSaveFailedWindowTemplates);
        sSaveFailedWindowIds[TEXT_WIN_ID] = AddWindowWithoutTileMap(gSaveFailedMainWindowTemplate);
        SetWindowAttribute(sSaveFailedWindowIds[TEXT_WIN_ID], 7, (u32)(sSaveFailedScreenTilemapBuffer + 0x800));
        sSaveFailedWindowIds[CLOCK_WIN_ID] = AddWindowWithoutTileMap(gSaveFailedClockWindowTemplate);
        SetWindowAttribute(sSaveFailedWindowIds[CLOCK_WIN_ID], 7, (u32)(sSaveFailedScreenTilemapBuffer + 0x1D00));

        DeactivateAllTextPrinters();
        ResetSpriteData();
        ResetTasks();
        ResetPaletteFade();

        LoadPalette(gBirchBagGrass_Pal, 0, 0x40);
        LoadPalette(gSaveFailedClockPalette, 0x100, 0x20);
        LoadPalette(gTextWindowFramePalette_0, 0xE0, 0x20);
        LoadPalette(gStandardMenuPalette, 0xF0, 0x20);

        DrawStdFrameWithCustomTileAndPalette(sSaveFailedWindowIds[TEXT_WIN_ID], FALSE, 0x214, 0xE);
        DrawStdFrameWithCustomTileAndPalette(sSaveFailedWindowIds[CLOCK_WIN_ID], FALSE, 0x214, 0xE);
        FillWindowPixelBuffer(sSaveFailedWindowIds[CLOCK_WIN_ID], PIXEL_FILL(1));
        FillWindowPixelBuffer(sSaveFailedWindowIds[TEXT_WIN_ID], PIXEL_FILL(1));
        CopyWindowToVram(sSaveFailedWindowIds[CLOCK_WIN_ID], COPYWIN_GFX);
        CopyWindowToVram(sSaveFailedWindowIds[TEXT_WIN_ID], COPYWIN_MAP);

        SaveFailedScreenTextPrint(gText_SaveFailedCheckingBackup, 1, 0);
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
        EnableInterrupts(INTR_FLAG_VBLANK);
        SetVBlankCallback(VBlankCB_SaveFailedScreen);
        SetGpuReg(REG_OFFSET_DISPCNT, DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(2);
        ShowBg(3);
        gMain.state++;
        break;

    case 1:
        if (!UpdatePaletteFade())
        {
            SetMainCallback2(CB2_WipeSave);
            SetVBlankCallback(VBlankCB_UpdateClockGraphics);
        }
        break;
    }
}

void CB2_WipeSave(void)
{
    u8 wipeTries = 0;

    sSaveFailedClockInfo[CLOCK_RUNNING] = TRUE;

    while (sSaveAndFrontendWork6 != 0 && wipeTries < 3)
    {
        if (WipeSectors(sSaveAndFrontendWork6))
        {
            FillWindowPixelBuffer(sSaveFailedWindowIds[TEXT_WIN_ID], PIXEL_FILL(1));
            SaveFailedScreenTextPrint(gText_BackupMemoryDamaged, 1, 0);
            SetMainCallback2(CB2_GameplayCannotBeContinued);
            return;
        }

        FillWindowPixelBuffer(sSaveFailedWindowIds[TEXT_WIN_ID], PIXEL_FILL(1));
        SaveFailedScreenTextPrint(gText_CheckCompleted, 1, 0);
        HandleSavingData(sSaveFailedType);

        if (sSaveAndFrontendWork6 != 0)
        {
            FillWindowPixelBuffer(sSaveFailedWindowIds[TEXT_WIN_ID], PIXEL_FILL(1));
            SaveFailedScreenTextPrint(gText_SaveFailedCheckingBackup, 1, 0);
        }

        wipeTries++;
    }

    if (wipeTries == 3)
    {
        FillWindowPixelBuffer(sSaveFailedWindowIds[TEXT_WIN_ID], PIXEL_FILL(1));
        SaveFailedScreenTextPrint(gText_BackupMemoryDamaged, 1, 0);
    }
    else
    {
        FillWindowPixelBuffer(sSaveFailedWindowIds[TEXT_WIN_ID], PIXEL_FILL(1));

        if (sSaveAndFrontendWork10 == NULL)
            SaveFailedScreenTextPrint(gText_SaveCompleteGameCannotContinue, 1, 0);
        else
            SaveFailedScreenTextPrint(gText_SaveCompletePressA, 1, 0);
    }

    SetMainCallback2(CB2_FadeAndReturnToTitleScreen);
}

void CB2_GameplayCannotBeContinued(void)
{
    sSaveFailedClockInfo[CLOCK_RUNNING] = FALSE;

    if (JOY_NEW(A_BUTTON))
    {
        FillWindowPixelBuffer(sSaveFailedWindowIds[TEXT_WIN_ID], PIXEL_FILL(1));
        SaveFailedScreenTextPrint(gText_GamePlayCannotBeContinued, 1, 0);
        SetVBlankCallback(VBlankCB_SaveFailedScreen);
        SetMainCallback2(CB2_FadeAndReturnToTitleScreen);
    }
}

void CB2_FadeAndReturnToTitleScreen(void)
{
    sSaveFailedClockInfo[CLOCK_RUNNING] = FALSE;

    if (JOY_NEW(A_BUTTON))
    {
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        SetVBlankCallback(VBlankCB_SaveFailedScreen);
        SetMainCallback2(CB2_ReturnToTitleScreen);
    }
}

void CB2_ReturnToTitleScreen(void)
{
    if (!UpdatePaletteFade())
    {
        if (sSaveAndFrontendWork10 == NULL)
        {
            DoSoftReset();
        }
        else
        {
            SetMainCallback2(sSaveAndFrontendWork10);
            sSaveAndFrontendWork10 = NULL;
        }
    }
}

void VBlankCB_UpdateClockGraphics(void)
{
    u32 n = (gMain.vblankCounter2 >> 3) & 7;

    gMain.oamBuffer[0] = gSaveFailedClockOamData;
    gMain.oamBuffer[0].x = 112;
    gMain.oamBuffer[0].y = (CLOCK_WIN_TOP + 1) * 8;

    if (sSaveFailedClockInfo[CLOCK_RUNNING])
    {
        gMain.oamBuffer[0].tileNum = gSaveFailedClockFrameData[n][0];
        gMain.oamBuffer[0].matrixNum = (gSaveFailedClockFrameData[n][2] << 4)
                                     | (gSaveFailedClockFrameData[n][1] << 3);
    }
    else
    {
        gMain.oamBuffer[0].tileNum = 1;
    }

    CpuFastCopy(gMain.oamBuffer, (void *)OAM, 4);

    if (sSaveFailedClockInfo[DEBUG_TIMER])
        sSaveFailedClockInfo[DEBUG_TIMER]--;
}

bool8 VerifySectorWipe(u16 sector)
{
    u32 *ptr = (u32 *)&gSaveDataBuffer;
    u16 i;

    ReadFlash(sector, 0, (u8 *)ptr, SECTOR_SIZE);

    for (i = 0; i < SECTOR_SIZE / 4; i++, ptr++)
    {
        if (*ptr)
            return TRUE;
    }

    return FALSE;
}

bool8 WipeSector(u16 sector)
{
    u16 i;
    u16 j;
    bool8 failed = TRUE;

    for (i = 0; failed && i < 130; i++)
    {
        for (j = 0; j < SECTOR_SIZE; j++)
            ProgramFlashByte(sector, j, 0);

        failed = VerifySectorWipe(sector);
    }

    return failed;
}

bool8 WipeSectors(u32 sectorBits)
{
    u16 i;

    for (i = 0; i < 32; i++)
    {
        if ((sectorBits & (1 << i)) && !WipeSector(i))
            sectorBits &= ~(1 << i);
    }

    if (sectorBits == 0)
        return FALSE;
    else
        return TRUE;
}
