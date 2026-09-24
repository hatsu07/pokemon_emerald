#include "hardware/gba.h"

extern void SetGpuReg(u8 regOffset, u16 value);

#define DmaFillLarge(dmaNum, value, dest, size, block, bit)                    \
  {                                                                            \
    void *_dest = dest;                                                        \
    u32 _size = size;                                                          \
    while (1) {                                                                \
      DmaFill##bit(dmaNum, value, _dest, (block));                             \
      _dest += (block);                                                        \
      _size -= (block);                                                        \
      if (_size <= (block)) {                                                  \
        DmaFill##bit(dmaNum, value, _dest, _size);                             \
        break;                                                                 \
      }                                                                        \
    }                                                                          \
  }
#define DmaClearLarge16(dmaNum, dest, size, block)                             \
  DmaFillLarge(dmaNum, 0, dest, size, block, 16)
#define DmaClear16(dmaNum, dest, size)                                         \
  {                                                                            \
    vu16 *_dest = (vu16 *)(dest);                                              \
    u32 _size = size;                                                          \
    DmaFill16(dmaNum, 0, _dest, _size);                                        \
  }
#define DmaClear32(dmaNum, dest, size)                                         \
  {                                                                            \
    vu32 *_dest = (vu32 *)(dest);                                              \
    u32 _size = size;                                                          \
    DmaFill32(dmaNum, 0, _dest, _size);                                        \
  }

void SoundCheck_InitGpuRegs(void) {
  DmaClearLarge16(3, VRAM, VRAM_SIZE, 0x1000);
  DmaClear32(3, OAM, OAM_SIZE);
  DmaClear16(3, PLTT, PLTT_SIZE);
  SetGpuReg(0, 0);
  SetGpuReg(8, 0);
  SetGpuReg(0x10, 0);
  SetGpuReg(0x12, 0);
  SetGpuReg(0xA, 0);
  SetGpuReg(0x14, 0);
  SetGpuReg(0x16, 0);
  SetGpuReg(0xC, 0);
  SetGpuReg(0x18, 0);
  SetGpuReg(0x1A, 0);
  SetGpuReg(0xE, 0);
  SetGpuReg(0x1C, 0);
  SetGpuReg(0x1E, 0);
  SetGpuReg(0x40, 0);
  SetGpuReg(0x44, 0);
  SetGpuReg(0x42, 0);
  SetGpuReg(0x46, 0);
  SetGpuReg(0x48, 0);
  SetGpuReg(0x4A, 0);
  SetGpuReg(0x50, 0);
  SetGpuReg(0x52, 0);
  SetGpuReg(0x54, 0);
}
