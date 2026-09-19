#ifndef GUARD_SCANLINE_EFFECT_H
#define GUARD_SCANLINE_EFFECT_H

#include "hardware/gba.h"
#include "core/global.h"
#include "core/task.h"

#define SCANLINE_EFFECT_DMACNT_16BIT 0xA2600001

#define SCANLINE_EFFECT_REG_BG0HOFS 0
#define SCANLINE_EFFECT_REG_BG0VOFS 2
#define SCANLINE_EFFECT_REG_BG1HOFS 4
#define SCANLINE_EFFECT_REG_BG1VOFS 6
#define SCANLINE_EFFECT_REG_BG2HOFS 8
#define SCANLINE_EFFECT_REG_BG2VOFS 10
#define SCANLINE_EFFECT_REG_BG3HOFS 12
#define SCANLINE_EFFECT_REG_BG3VOFS 14

struct ScanlineEffect {
  void *dmaSrcBuffers[2];
  void *dmaDest;
  u32 dmaControl;
  void (*setFirstScanlineReg)(void);
  u8 srcBuffer;
  u8 state;
  u8 unused16;
  u8 unused17;
  u8 waveTaskId;
  u8 pad19[3];
};

struct ScanlineEffectParams {
  void *dmaDest;
  u32 dmaControl;
  u8 initState;
  u8 unused9;
  u16 padA;
};

extern u16 gScanlineEffectRegBuffers[2][0x3C0];
extern struct ScanlineEffect gScanlineEffect;
extern bool8 sShouldStopWaveTask;

extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u16 gBattle_BG1_X;
extern u16 gBattle_BG1_Y;
extern u16 gBattle_BG2_X;
extern u16 gBattle_BG2_Y;
extern u16 gBattle_BG3_X;
extern u16 gBattle_BG3_Y;

extern const s16 gSineTable[256];

void ScanlineEffect_Stop(void);
void ScanlineEffect_Clear(void);
void ScanlineEffect_SetParams(struct ScanlineEffectParams params);
void ScanlineEffect_InitHBlankDmaTransfer(void);
u8 ScanlineEffect_InitWave(u8 startLine, u8 endLine, u8 frequency, u8 amplitude,
                           u8 delayInterval, u8 regOffset,
                           bool8 applyBattleBgOffsets);

#endif
