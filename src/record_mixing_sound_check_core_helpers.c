#include "core/global.h"

extern void ScanlineEffect_Stop(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void ResetAllPicSprites(void);
extern void ResetPaletteFade(void);
extern void FreeAllSpritePalettes(void);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void ChangeBgX(u8 bg, u32 value, u8 op);
extern void ChangeBgY(u8 bg, u32 value, u8 op);

void SoundCheck_ClearTasksAndGraphicalStructs(void) {
  ScanlineEffect_Stop();
  ResetTasks();
  ResetSpriteData();
  ResetAllPicSprites();
  ResetPaletteFade();
  FreeAllSpritePalettes();
}

void SetupDispcnt(void) {
  SetGpuReg(0, 0x7140);
}

void SoundCheck_ResetBgPositions(void) {
  ChangeBgX(0, 0, 0);
  ChangeBgY(0, 0, 0);
  ChangeBgX(1, 0, 0);
  ChangeBgY(1, 0, 0);
  ChangeBgX(2, 0, 0);
  ChangeBgY(2, 0, 0);
  ChangeBgX(3, 0, 0);
  ChangeBgY(3, 0, 0);
}
