#include "core/task.h"

extern void *memcpy(void *dest, const void *src, unsigned long size);
extern const u8 sPanTestText_SE[];
extern const u8 sPanTestText_PAN[];
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern void SetGpuReg(u8 regOffset, u16 value);
extern u32 sDriverTestMenuItems[];
extern void PrintPanTestMenuText(void);
extern void Task_ProcessPanTestInput(u8 taskId);

void Task_DrawPanTestMenu(u8 taskId) {
  u8 seText[3];
  u8 panText[4];

  memcpy(seText, sPanTestText_SE, sizeof(seText));
  memcpy(panText, sPanTestText_PAN, sizeof(panText));
  AddTextPrinterParameterized(0, 1, seText, 10, 14, -1, NULL);
  AddTextPrinterParameterized(0, 1, panText, 10, 28, -1, NULL);
  SetGpuReg(0x40, 0xF0);
  SetGpuReg(0x44, 0xA0);
  sDriverTestMenuItems[0] = 1;
  sDriverTestMenuItems[2] = 0;
  sDriverTestMenuItems[7] = 0;
  sDriverTestMenuItems[6] = 0;
  sDriverTestMenuItems[5] = 0;
  PrintPanTestMenuText();
  gTasks[taskId].func = Task_ProcessPanTestInput;
}
