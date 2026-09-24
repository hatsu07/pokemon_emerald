#include "core/task.h"

extern bool8 Task_ProcessSoundCheckMenuInput(u8 taskId);
extern void Task_HandleDrawingSoundCheckMenuText(u8 taskId);
extern u8 gPaletteFade[];
extern void DestroyWindow(u8 windowId);
extern void SetMainCallback2(MainCallback callback);
extern void CB2_InitTitleScreen(void);
extern void SetGpuReg(u8 regOffset, u16 value);
extern u8 gStringVar1[];
extern u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern void PutWindowTilemapAndCopyWindowToVram(u8 windowId);
extern void SetStandardWindowBorderStyle(u8 windowId, u8 style);
struct BgTemplate {
  u32 raw;
};

struct WindowTemplate {
  u32 raw;
};
extern const struct BgTemplate sSoundDriverTestBgTemplate[];
extern const struct WindowTemplate sSoundDriverTestLargeWindowTemplates[];
extern void FreeAllWindowBuffers(void);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const struct BgTemplate *templates,
                                 u8 numTemplates);
extern bool8 IsDma3ManagerBusyWithBgCopy(void);
extern bool8 InitWindows(const struct WindowTemplate *templates);
extern void ShowBg(u8 bg);
extern void Task_DrawPanTestMenu(u8 taskId);
extern void Task_DrawDriverTestMenu(u8 taskId);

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

void PrintSoundNumber(u16 soundNum, u8 windowId) {
  ConvertIntToDecimalStringN(gStringVar1, soundNum, 1, 3);
  gStringVar1[3] = 0xB0;
  gStringVar1[4] = 0xFF;
  AddTextPrinterParameterized(windowId, 1, gStringVar1, 0, 14, -1, NULL);
  PutWindowTilemapAndCopyWindowToVram(windowId);
}

void PrintPaddedString(const u8 *str, u8 windowId) {
  u8 paddedStr[16];
  u8 i;

  for (i = 0; i < 16; i++)
    paddedStr[i] = 0;
  paddedStr[15] = 0xFF;
  for (i = 0; str[i] != 0xFF && i < 15; i++)
    paddedStr[i] = str[i];
  AddTextPrinterParameterized(windowId, 1, paddedStr, 40, 14, -1, NULL);
  PutWindowTilemapAndCopyWindowToVram(windowId);
}

void Task_DrawSubmenu(u8 taskId) {
  struct Task *task = &gTasks[taskId];
  u8 windowId;

  switch (task->data[15]) {
  case 0:
    for (windowId = 0; windowId <= 2; windowId++)
      DestroyWindow(windowId);
    FreeAllWindowBuffers();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sSoundDriverTestBgTemplate, 1);
    task->data[15]++;
    break;
  case 1:
    if (IsDma3ManagerBusyWithBgCopy() == 1)
      return;
    InitWindows(sSoundDriverTestLargeWindowTemplates);
    SetStandardWindowBorderStyle(0, 1);
    task->data[15]++;
    break;
  case 2:
    ShowBg(0);
    SetGpuReg(0, 0x3140);
    if (task->data[14] == 0)
      task->func = Task_DrawPanTestMenu;
    else
      task->func = Task_DrawDriverTestMenu;
    break;
  }
}
