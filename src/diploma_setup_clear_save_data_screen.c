typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef void (*MainCallback)(void);

#define TRUE 1
#define FALSE 0

#define REG_ADDR_DMA3 0x040000D4
#define DMA_DEST_INC 0x0000
#define DMA_SRC_FIXED 0x0100
#define DMA_16BIT 0x0000
#define DMA_32BIT 0x0400
#define DMA_START_NOW 0x0000
#define DMA_ENABLE 0x8000

#define DmaSetUnchecked(dmaNum, src, dest, control)                            \
  {                                                                            \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA3;                                     \
    dmaRegs[0] = (vu32)(src);                                                  \
    dmaRegs[1] = (vu32)(dest);                                                 \
    dmaRegs[2] = (vu32)(control);                                              \
    dmaRegs[2];                                                                \
  }
#define DmaSet(dmaNum, src, dest, control)                                     \
  DmaSetUnchecked(dmaNum, src, dest, control)
#define DMA_FILL(dmaNum, value, dest, size, bit)                               \
  {                                                                            \
    vu##bit tmp = (vu##bit)(value);                                            \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_##bit##BIT | DMA_SRC_FIXED |      \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / (bit / 8)));                                          \
  }
#define DmaFill16(dmaNum, value, dest, size)                                   \
  DMA_FILL(dmaNum, value, dest, size, 16)
#define DmaFill32(dmaNum, value, dest, size)                                   \
  DMA_FILL(dmaNum, value, dest, size, 32)

/* Proven exact in the already-materialized title-screen owner. */
struct MainCompat {
  u8 filler00[0x2C];
  u16 heldKeys;
  u16 newKeys;
  u8 filler30[0x408];
  u8 state;
};

extern struct MainCompat gMain;
extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];
extern const u8 gClearSaveDataScreenBgTemplates[];

extern void SetVBlankCallback(MainCallback cb);
extern void SetGpuReg(u16 reg, u16 value);
extern void ResetPaletteFade(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 firstBg, const void *templates,
                                 u8 numTemplates);
extern void ShowBg(u8 bg);
extern void InitClearSaveDataScreenWindows(void);
extern void BeginNormalPaletteFade(u32 mask, s8 delay, u8 start, u8 target,
                                   u16 color);
extern void EnableInterrupts(u16 flags);
extern void UpdatePaletteFade(void);
extern void SetMainCallback2(MainCallback cb);
extern void FreeAllWindowBuffers(void);
extern void DoSoftReset(void);

extern void VBlankCB(void);
extern void MainCB(void);
struct PaletteFadeControlCompat {
  u32 multipurpose1;
  u8 delayCounter : 6;
  u16 y : 5;
  u16 targetY : 5;
  u16 blendColor : 15;
  u16 active : 1;
  u16 multipurpose2 : 6;
  u16 yDec : 1;
  u16 bufferTransferDisabled : 1;
  u16 mode : 2;
  u16 shouldResetBlendRegisters : 1;
  u16 hardwareFadeFinishing : 1;
  u16 softwareFadeFinishingCounter : 5;
  u16 softwareFadeFinishing : 1;
  u16 objPaletteToggle : 1;
  u8 deltaY : 4;
  u32 unused;
};
extern struct PaletteFadeControlCompat gPaletteFade;
#define PALETTE_FADE_ACTIVE (gPaletteFade.active)
u8 SetupClearSaveDataScreen(void) {
  u16 i;

  switch (gMain.state) {
  case 0:
  default:
    SetVBlankCallback(0);
    SetGpuReg(0x00, 0);
    SetGpuReg(0x10, 0);
    SetGpuReg(0x12, 0);
    SetGpuReg(0x1C, 0);
    SetGpuReg(0x1E, 0);
    SetGpuReg(0x40, 0);
    SetGpuReg(0x44, 0);
    SetGpuReg(0x48, 0);
    SetGpuReg(0x4A, 0);
    SetGpuReg(0x50, 0);
    SetGpuReg(0x52, 0);
    SetGpuReg(0x54, 0);
    DmaFill16(3, 0, (void *)0x06000000, 0x18000);
    DmaFill32(3, 0, (void *)0x07000000, 0x400);
    DmaFill16(3, 0, (void *)0x05000002, 0x3FE);
    ResetPaletteFade();
    gPlttBufferUnfaded[0] = 0x7FFF;
    gPlttBufferFaded[0] = 0x7FFF;
    gPlttBufferUnfaded[1] = 0x3945;
    gPlttBufferFaded[1] = 0x3945;
    for (i = 0; i < 0x10; i++)
      ((u16 *)0x06000020)[i] = 0x1111;
    for (i = 0; i < 0x400; i++)
      ((u16 *)0x0600F000)[i] = 1;
    ResetTasks();
    ResetSpriteData();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gClearSaveDataScreenBgTemplates, 2);
    SetGpuReg(0x00, 0x1040);
    ShowBg(0);
    ShowBg(3);
    SetGpuReg(0x50, 0);
    InitClearSaveDataScreenWindows();
    BeginNormalPaletteFade(0xFFFF, 0, 0x10, 0, 0xFFFF);
    EnableInterrupts(1);
    SetVBlankCallback(VBlankCB);
    gMain.state = 1;
    break;
  case 1:
    UpdatePaletteFade();
    if (!PALETTE_FADE_ACTIVE) {
      SetMainCallback2(MainCB);
      return TRUE;
    }
  }

  return FALSE;
}
