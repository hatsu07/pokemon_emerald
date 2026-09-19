#ifndef GUARD_GBA_H
#define GUARD_GBA_H

#include "core/global.h"

#define VRAM ((void *)0x06000000)
#define VRAM_SIZE 0x18000
#define PLTT ((void *)0x05000000)
#define PLTT_SIZE 0x400
#define OAM ((void *)0x07000000)
#define OAM_SIZE 0x400
#define OBJ_VRAM0 ((u8 *)0x06010000)
#define BG_SCREEN_ADDR(n) (0x06000000 + ((n) * 0x800))

#define REG_ADDR_DMA0 0x040000B0
#define REG_ADDR_BG0HOFS 0x04000010
#define REG_ADDR_DMA3 0x040000D4

#define DMA_DEST_INC 0x0000
#define DMA_SRC_FIXED 0x0100
#define DMA_16BIT 0x0000
#define DMA_32BIT 0x0400
#define DMA_START_NOW 0x0000
#define DMA_ENABLE 0x8000

#define DmaStop(dmaNum)                                                        \
  {                                                                            \
    vu16 *dmaRegs = (vu16 *)REG_ADDR_DMA##dmaNum;                              \
    dmaRegs[5] &= 0xC5FF;                                                      \
    dmaRegs[5] &= 0x7FFF;                                                      \
    dmaRegs[5];                                                                \
  }

#define DmaSet(dmaNum, src, dest, control)                                     \
  {                                                                            \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA##dmaNum;                              \
    dmaRegs[0] = (vu32)(src);                                                  \
    dmaRegs[1] = (vu32)(dest);                                                 \
    dmaRegs[2] = (vu32)(control);                                              \
    dmaRegs[2];                                                                \
  }

#define DmaFill16(dmaNum, value, dest, size)                                   \
  {                                                                            \
    vu16 tmp = (vu16)(value);                                                  \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_SRC_FIXED |           \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / 2));                                                  \
  }

#define DmaFill32(dmaNum, value, dest, size)                                   \
  {                                                                            \
    vu32 tmp = (vu32)(value);                                                  \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_32BIT | DMA_SRC_FIXED |           \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / 4));                                                  \
  }

#define CPU_SET_SRC_FIXED 0x01000000
#define CPU_SET_32BIT 0x04000000

extern void CpuSet(const void *src, void *dest, u32 control);
extern void CpuFastSet(const void *src, void *dest, u32 control);

#define CpuFill16(value, dest, size)                                           \
  {                                                                            \
    vu16 tmp = (vu16)(value);                                                  \
    CpuSet((void *)&tmp, dest, CPU_SET_SRC_FIXED | ((size) / 2 & 0x1FFFFF));   \
  }

#define CpuFill32(value, dest, size)                                           \
  {                                                                            \
    vu32 tmp = (vu32)(value);                                                  \
    CpuSet((void *)&tmp, dest,                                                 \
           CPU_SET_32BIT | CPU_SET_SRC_FIXED | ((size) / 4 & 0x1FFFFF));       \
  }

#define CpuFastCopy(src, dest, size) CpuFastSet((src), (dest), ((size) / 4))

#endif
