#include "core/task.h"

extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void m4aSoundMain(void);
extern u8 sSoundCheckPlayBgm;

struct SoundCheckMain {
  u8 pad00[0x438];
  u8 state;
};

struct BgTemplate {
  u32 raw;
};

struct WindowTemplate {
  u32 raw;
};

extern struct SoundCheckMain gMain;
extern const struct BgTemplate sSoundDriverTestBgTemplate[];
extern const struct WindowTemplate sSoundDriverTestWindowTemplates[];
extern void SetVBlankCallback(MainCallback callback);
extern void SetMainCallback2(MainCallback callback);
extern void SoundCheck_InitGpuRegs(void);
extern void SoundCheck_ClearTasksAndGraphicalStructs(void);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const struct BgTemplate *templates,
                                 u8 numTemplates);
extern void SoundCheck_ResetBgPositions(void);
extern bool8 IsDma3ManagerBusyWithBgCopy(void);
extern void ShowBg(u8 bg);
extern bool8 InitWindows(const struct WindowTemplate *templates);
extern void DeactivateAllTextPrinters(void);
extern void LoadMessageBoxAndBorderGfx(void);
extern void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY,
                                   u16 color);
extern void SetupDispcnt(void);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void EnableInterrupts(u16 flags);
extern void Task_InitSoundCheckMenu_CreateWindows(u8 taskId);
extern void m4aSoundInit(void);
extern void *memcpy(void *dest, const void *src, unsigned long size);
extern const u8 sSoundCheckText_SoundCheck[];
extern const u8 sSoundCheckText_BGM[];
extern const u8 sSoundCheckText_SE[];
extern const u8 sSoundCheckText_UpDown[];
extern const u8 sSoundCheckText_DriverTest[];
extern u8 gPaletteFade[];
extern void SetStandardWindowBorderStyle(u8 windowId, u8 style);
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern void PutWindowTilemapAndCopyWindowToVram(u8 windowId);
extern void HighlightSelectedWindow(u8 windowId);
extern void Task_HandleDrawingSoundCheckMenuText(u8 taskId);
extern void FillWindowPixelRect(u8 windowId, u8 fillValue, u16 x, u16 y,
                                u16 width, u16 height);
extern const u8 *gBGMNames[];
extern void PrintSoundNumber(u16 soundNum, u8 windowId);
extern void PrintPaddedString(const u8 *str, u8 windowId);
extern void Task_ProcessSoundCheckMenuInputAndRedraw(u8 taskId);

void CB2_SoundCheckMenu(void) {
  RunTasks();
  AnimateSprites();
  BuildOamBuffer();
  UpdatePaletteFade();
}

void VBlankCB_SoundCheckMenu(void) {
  LoadOam();
  ProcessSpriteCopyRequests();
  TransferPlttBuffer();
  if (sSoundCheckPlayBgm) {
    m4aSoundMain();
    m4aSoundMain();
    m4aSoundMain();
  }
}

void CB2_StartSoundCheckMenu(void) {
  u8 taskId;

  switch (gMain.state) {
  case 0:
    SetVBlankCallback(NULL);
    SoundCheck_InitGpuRegs();
    gMain.state++;
    break;
  case 1:
    SoundCheck_ClearTasksAndGraphicalStructs();
    gMain.state++;
    break;
  case 2:
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sSoundDriverTestBgTemplate, 1);
    SoundCheck_ResetBgPositions();
    gMain.state++;
    break;
  case 3:
    gMain.state++;
    break;
  case 4:
    if (IsDma3ManagerBusyWithBgCopy() == 1)
      return;
    ShowBg(0);
    gMain.state++;
    break;
  case 5:
    InitWindows(sSoundDriverTestWindowTemplates);
    DeactivateAllTextPrinters();
    LoadMessageBoxAndBorderGfx();
    gMain.state++;
    break;
  case 6:
    BeginNormalPaletteFade(-1, 0, 16, 0, 0);
    gMain.state++;
    break;
  case 7:
    SetupDispcnt();
    SetGpuReg(0x48, 0x1111);
    SetGpuReg(0x4A, 0x31);
    SetGpuReg(0x50, 0xE1);
    SetGpuReg(0x52, 0);
    SetGpuReg(0x54, 7);
    EnableInterrupts(1);
    SetVBlankCallback(VBlankCB_SoundCheckMenu);
    SetMainCallback2(CB2_SoundCheckMenu);
    taskId = CreateTask(Task_InitSoundCheckMenu_CreateWindows, 0);
    gTasks[taskId].data[0] = 0;
    gTasks[taskId].data[1] = 0;
    gTasks[taskId].data[2] = 0;
    gTasks[taskId].data[3] = 0;
    gTasks[taskId].data[4] = 0;
    sSoundCheckPlayBgm = 0;
    m4aSoundInit();
    gMain.state = 0;
    break;
  }
}

void Task_InitSoundCheckMenu_CreateWindows(u8 taskId) {
  u8 soundCheckText[0x16];
  u8 bgmText[4];
  u8 seText[4];
  u8 upDownText[0xC];
  u8 driverTestText[0xE];

  memcpy(soundCheckText, sSoundCheckText_SoundCheck, sizeof(soundCheckText));
  memcpy(bgmText, sSoundCheckText_BGM, sizeof(bgmText));
  memcpy(seText, sSoundCheckText_SE, sizeof(seText));
  memcpy(upDownText, sSoundCheckText_UpDown, sizeof(upDownText));
  memcpy(driverTestText, sSoundCheckText_DriverTest, sizeof(driverTestText));
  if (!(gPaletteFade[7] & 0x80)) {
    SetStandardWindowBorderStyle(0, 0);
    AddTextPrinterParameterized(0, 1, soundCheckText, 0, 0, -1, NULL);
    AddTextPrinterParameterized(0, 1, driverTestText, 100, 14, -1, NULL);
    PutWindowTilemapAndCopyWindowToVram(0);
    SetStandardWindowBorderStyle(1, 0);
    AddTextPrinterParameterized(1, 1, bgmText, 0, 0, -1, NULL);
    AddTextPrinterParameterized(1, 1, upDownText, 100, 0, -1, NULL);
    PutWindowTilemapAndCopyWindowToVram(1);
    SetStandardWindowBorderStyle(2, 0);
    AddTextPrinterParameterized(2, 1, seText, 0, 0, -1, NULL);
    AddTextPrinterParameterized(2, 1, upDownText, 100, 0, -1, NULL);
    PutWindowTilemapAndCopyWindowToVram(2);
    SetGpuReg(0x40, 0xEF);
    SetGpuReg(0x44, 0x30);
    HighlightSelectedWindow(0);
    gTasks[taskId].func = Task_HandleDrawingSoundCheckMenuText;
  }
}

void Task_HandleDrawingSoundCheckMenuText(u8 taskId) {
  struct Task *task = &gTasks[taskId];
  register u16 fillWidth asm("r6") = 0xE0;

  FillWindowPixelRect(1, 0x11, 0, 14, fillWidth, 12);
  PrintSoundNumber((u16)task->data[1] + 0x15D, 1);
  {
    register const u8 **bgmNames asm("r1") = gBGMNames + 0x10E;
    PrintPaddedString(bgmNames[task->data[1]], 1);
  }
  FillWindowPixelRect(2, 0x11, 0, 14, fillWidth, 12);
  PrintSoundNumber(task->data[2], 2);
  {
    register const u8 **bgmNames asm("r1") = gBGMNames;
    PrintPaddedString(bgmNames[task->data[2]], 2);
  }
  task->func = Task_ProcessSoundCheckMenuInputAndRedraw;
}
