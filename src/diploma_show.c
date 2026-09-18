typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;

typedef void (*MainCallback)(void);
typedef void (*TaskFunc)(u8);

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

extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void SetVBlankCallback(MainCallback cb);
extern void SetGpuReg(u16 reg, u16 value);
extern void ScanlineEffect_Stop(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void ResetPaletteFade(void);
extern void FreeAllSpritePalettes(void);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void *Alloc(u32 size);
extern void InitDiplomaBg(void);
extern void InitDiplomaWindow(void);
extern void reset_temp_tile_data_buffers(void);
extern void decompress_and_copy_tile_data_to_vram(u8 bg, const void *src,
                                                  u16 size, u16 offset,
                                                  u8 mode);
extern u8 free_temp_tile_data_buffers_if_possible(void);
extern void LZDecompressVram(const void *src, void *dest);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void DisplayDiplomaText(void);
extern void BlendPalettes(u32 mask, u8 coeff, u16 color);
extern void BeginNormalPaletteFade(u32 mask, s8 delay, u8 start, u8 target,
                                   u16 color);
extern void EnableInterrupts(u16 flags);
extern void SetMainCallback2(MainCallback cb);
extern u8 CreateTask(TaskFunc func, u8 priority);

extern void MainCB2(void);
extern void Task_DiplomaFadeIn(u8 taskId);
extern const u16 sDiplomaPalettes[];
extern u8 *sDiplomaTilemapPtr;
extern const u8 sDiplomaTiles[];
extern const u8 sDiplomaTilemap[];

void VBlankCB_Diploma(void) {
  LoadOam();
  ProcessSpriteCopyRequests();
  TransferPlttBuffer();
}

void CB2_ShowDiploma(void) {
  SetVBlankCallback(0);
  SetGpuReg(0x00, 0);
  SetGpuReg(0x0E, 0);
  SetGpuReg(0x0C, 0);
  SetGpuReg(0x0A, 0);
  SetGpuReg(0x08, 0);
  SetGpuReg(0x1C, 0);
  SetGpuReg(0x1E, 0);
  SetGpuReg(0x18, 0);
  SetGpuReg(0x1A, 0);
  SetGpuReg(0x14, 0);
  SetGpuReg(0x16, 0);
  SetGpuReg(0x10, 0);
  SetGpuReg(0x12, 0);

  DmaFill16(3, 0, (void *)0x06000000, 0x18000);
  DmaFill32(3, 0, (void *)0x07000000, 0x400);
  DmaFill16(3, 0, (void *)0x05000000, 0x400);

  ScanlineEffect_Stop();
  ResetTasks();
  ResetSpriteData();
  ResetPaletteFade();
  FreeAllSpritePalettes();
  LoadPalette(sDiplomaPalettes, 0, 0x40);
  {
    u8 **tilemapPtr = &sDiplomaTilemapPtr;
    *tilemapPtr = Alloc(0x1000);
  }
  InitDiplomaBg();
  InitDiplomaWindow();
  reset_temp_tile_data_buffers();
  decompress_and_copy_tile_data_to_vram(1, sDiplomaTiles, 0, 0, 0);
  while (free_temp_tile_data_buffers_if_possible())
    ;
  LZDecompressVram(sDiplomaTilemap, sDiplomaTilemapPtr);
  CopyBgTilemapBufferToVram(1);
  DisplayDiplomaText();
  BlendPalettes((u32)-1, 0x10, 0);
  BeginNormalPaletteFade((u32)-1, 0, 0x10, 0, 0);
  EnableInterrupts(1);
  SetVBlankCallback(VBlankCB_Diploma);
  SetMainCallback2(MainCB2);
  CreateTask(Task_DiplomaFadeIn, 0);
}
