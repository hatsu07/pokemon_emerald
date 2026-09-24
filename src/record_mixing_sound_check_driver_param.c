#include "core/global.h"

extern void *memcpy(void *dest, const void *src, unsigned long size);
extern const s32 sSoundCheckParamRanges[];
extern u32 sDriverTestMenuItems[];
extern u8 Menu_GetCursorPos(void);

void AdjustSelectedDriverParam(s8 amount) {
  s32 paramRanges[16];
  u8 cursorResult;
  register u8 cursorPos asm("r2");
  register u32 cursorPosForMin asm("r5");
  register s32 *param asm("r3");
  register s32 value asm("r1");
  register s32 *rangeStart asm("r6");
  register s32 *maxParam asm("r4");

  memcpy(paramRanges, sSoundCheckParamRanges, sizeof(paramRanges));
  cursorResult = Menu_GetCursorPos();
  cursorPos = cursorResult;
  cursorPosForMin = cursorPos;
  {
    register u32 itemAddress asm("r1") = (u32)sDriverTestMenuItems;
    register u32 paramOffset asm("r0");
    register u32 paramAddress asm("r3");

    paramOffset = cursorPos << 2;
    paramAddress = paramOffset + itemAddress;
    param = (s32 *)paramAddress;
  }
  amount = (s8)amount;
  value = *param + amount;
  *param = value;
  {
    register u32 maxOffset asm("r0");

    maxOffset = cursorPos << 1;
    maxOffset++;
    maxOffset <<= 2;
    rangeStart = paramRanges;
    asm("" : : "r"(rangeStart));
    maxParam = (s32 *)((u8 *)rangeStart + maxOffset);
    if (value > *maxParam) {
      register u32 minOffset asm("r0");

      minOffset = cursorPos << 3;
      asm("" : : "r"(minOffset));
      *param = *(s32 *)((u8 *)paramRanges + minOffset);
    }
  }
  {
    register u32 minOffset asm("r0");

    minOffset = cursorPosForMin << 3;
    asm("" : : "r"(minOffset));
    if (*param < *(s32 *)((u8 *)paramRanges + minOffset))
      *param = *maxParam;
  }
}
