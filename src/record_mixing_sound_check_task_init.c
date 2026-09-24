#include "core/task.h"

struct BgTemplate {
  u32 raw;
};

struct WindowTemplate {
  u32 raw;
};

extern const struct BgTemplate sSoundDriverTestBgTemplate[];
extern const struct WindowTemplate sSoundDriverTestWindowTemplates[];
extern void DestroyWindow(u8 windowId);
extern void FreeAllWindowBuffers(void);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const struct BgTemplate *templates,
                                 u8 numTemplates);
extern bool8 IsDma3ManagerBusyWithBgCopy(void);
extern bool8 InitWindows(const struct WindowTemplate *templates);
extern void ShowBg(u8 bg);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void Task_InitSoundCheckMenu_CreateWindows(u8 taskId);

void Task_InitSoundCheckMenu(u8 taskId) {
  struct Task *task = &gTasks[taskId];

  switch (task->data[15]) {
  case 0:
    DestroyWindow(0);
    FreeAllWindowBuffers();
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sSoundDriverTestBgTemplate, 1);
    task->data[15]++;
    break;
  case 1:
    if (IsDma3ManagerBusyWithBgCopy() == 1)
      return;
    InitWindows(sSoundDriverTestWindowTemplates);
    task->data[15]++;
    break;
  case 2:
    ShowBg(0);
    SetGpuReg(0, 0x7140);
    SetGpuReg(0x40, 0x11DF);
    SetGpuReg(0x44, 0x11F);
    task->func = Task_InitSoundCheckMenu_CreateWindows;
    break;
  }
}
