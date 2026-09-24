#include "core/task.h"

extern bool8 Task_ProcessSoundCheckMenuInput(u8 taskId);
extern void Task_HandleDrawingSoundCheckMenuText(u8 taskId);
extern u8 gPaletteFade[];
extern void DestroyWindow(u8 windowId);
extern void SetMainCallback2(MainCallback callback);
extern void CB2_InitTitleScreen(void);
extern void SetGpuReg(u8 regOffset, u16 value);

void Task_ProcessSoundCheckMenuInputAndRedraw(u8 taskId) {
  if (Task_ProcessSoundCheckMenuInput(taskId))
    gTasks[taskId].func = Task_HandleDrawingSoundCheckMenuText;
}

void Task_ExitToTitleScreen(u8 taskId) {
  u8 windowId;

  if (!(gPaletteFade[7] & 0x80)) {
    for (windowId = 0; windowId <= 2; windowId++)
      DestroyWindow(windowId);
    DestroyTask(taskId);
    SetMainCallback2(CB2_InitTitleScreen);
  }
}

void HighlightSelectedWindow(u8 windowId) {
  switch (windowId) {
  case 0:
    SetGpuReg(0x42, 0xEF);
    SetGpuReg(0x46, 0x3868);
    break;
  case 1:
    SetGpuReg(0x42, 0xEF);
    SetGpuReg(0x46, 0x70A0);
    break;
  }
}
