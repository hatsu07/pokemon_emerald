#ifndef GUARD_SAVE_FAILED_SCREEN_H
#define GUARD_SAVE_FAILED_SCREEN_H

#include "gba.h"
#include "global.h"

#define TEXT_COLOR_TRANSPARENT 0
#define TEXT_DYNAMIC_COLOR_6 15
#define TEXT_COLOR_LIGHT_GRAY 3
#define FONT_NORMAL 1

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_BG0CNT 0x08
#define REG_OFFSET_BG1CNT 0x0A
#define REG_OFFSET_BG2CNT 0x0C
#define REG_OFFSET_BG3CNT 0x0E
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BG1VOFS 0x16
#define REG_OFFSET_BG2HOFS 0x18
#define REG_OFFSET_BG2VOFS 0x1A
#define REG_OFFSET_BG3HOFS 0x1C
#define REG_OFFSET_BG3VOFS 0x1E

#define PIXEL_FILL(n) ((n) | ((n) << 4))
#define COPYWIN_MAP 1
#define COPYWIN_GFX 2

#define PALETTES_ALL 0xFFFFFFFF
#define RGB_BLACK 0
#define INTR_FLAG_VBLANK 1
#define DISPCNT_OBJ_ON 0x1000
#define DISPCNT_OBJ_1D_MAP 0x0040

#define A_BUTTON 1
#define JOY_NEW(buttons) (gMain.newKeys & (buttons))

#define SECTOR_SIZE 0x1000

struct OamData {
  u16 y : 8;
  u16 affineMode : 2;
  u16 objMode : 2;
  u16 mosaic : 1;
  u16 bpp : 1;
  u16 shape : 2;

  u16 x : 9;
  u16 matrixNum : 5;
  u16 size : 2;

  u16 tileNum : 10;
  u16 priority : 2;
  u16 paletteNum : 4;

  u16 affineParam;
};

struct Main {
  u8 filler000[0x24];
  u32 vblankCounter2;
  u8 filler028[0x2E - 0x28];
  u16 newKeys;
  u8 filler030[0x38 - 0x30];
  struct OamData oamBuffer[128];
  u8 state;
};

typedef char Check_OamDataSize[(sizeof(struct OamData) == 8) ? 1 : -1];
typedef char Check_MainVBlankCounter2
    [((u32) & ((struct Main *)0)->vblankCounter2 == 0x24) ? 1 : -1];
typedef char
    Check_MainNewKeys[((u32) & ((struct Main *)0)->newKeys == 0x2E) ? 1 : -1];
typedef char Check_MainOamBuffer[((u32) & ((struct Main *)0)->oamBuffer == 0x38)
                                     ? 1
                                     : -1];
typedef char
    Check_MainState[((u32) & ((struct Main *)0)->state == 0x438) ? 1 : -1];

struct BgTemplate;
struct WindowTemplate;

struct AgbFlashWorkCompat {
  void (*programFlashByte)(u16 sector, u16 offset, u8 data);
};

#define ProgramFlashByte(sector_, offset_, data_)                              \
  sAgbFlashWork10.programFlashByte((sector_), (offset_), (data_))

extern struct Main gMain;

/*
 * Japanese linker symbol for the runtime OAM buffer beginning at gMain + 0x38.
 * This declaration is intentionally byte-addressed; only its address is used.
 */
extern u8 sMainRuntimeWork5[];

extern struct AgbFlashWorkCompat sAgbFlashWork10;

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
extern const u16 gStandardMenuPalette[];

extern const u8 gBirchBagGrass_Gfx[];
extern const u8 gBirchBagGrass_Pal[];
extern const u8 gBirchBagTilemap[];
extern const u8 gBirchGrassTilemap[];

extern u32 sSaveAndFrontendWork6;
extern MainCallback sSaveAndFrontendWork10;
extern u8 gSaveDataBuffer[];

extern void AddTextPrinterParameterized4(u8 windowId, u8 fontId, u8 x, u8 y,
                                         s8 letterSpacing, s8 lineSpacing,
                                         const u8 *color, s8 speed,
                                         const u8 *str);
extern void SetMainCallback2(MainCallback callback);
extern void SetVBlankCallback(MainCallback callback);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void LZ77UnCompVram(const void *src, void *dest);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const struct BgTemplate *templates,
                                 u8 numTemplates);
extern void SetBgTilemapBuffer(u8 bg, void *tilemap);
extern void LoadBgTiles(u8 bg, const void *src, u16 size, u16 destOffset);
extern bool8 InitWindows(const struct WindowTemplate *templates);
extern u8 AddWindowWithoutTileMap(const struct WindowTemplate *template);
extern void SetWindowAttribute(u8 windowId, u8 attributeId, u32 value);
extern void DeactivateAllTextPrinters(void);
extern void ResetSpriteData(void);
extern void ResetTasks(void);
extern void ResetPaletteFade(void);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void DrawStdFrameWithCustomTileAndPalette(u8 windowId, bool8 copyToVram,
                                                 u16 tileNum, u8 paletteNum);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY,
                                   u8 targetY, u16 blendColor);
extern void EnableInterrupts(u16 flags);
extern void ShowBg(u8 bg);
extern bool8 UpdatePaletteFade(void);
extern void HandleSavingData(u8 saveType);
extern void DoSoftReset(void);
extern void ReadFlash(u16 sector, u32 offset, u8 *dest, u32 size);

#endif
