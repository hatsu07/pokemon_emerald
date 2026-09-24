#include "core/global.h"

extern u32 sDriverTestMenuItems[];
extern u8 sDriverTestSoundId;
extern u8 sDriverTestStereo;
extern u8 sDriverTestPanning;
extern void PrintSignedNumber(s32 value, u8 x, u8 y, u8 n);

void PrintDriverTestMenuText(void) {
  register u32 *items asm("r4") = sDriverTestMenuItems;

  PrintSignedNumber(items[0] + 1, 80, 0, 5);
  PrintSignedNumber(items[1], 80, 16, 5);
  PrintSignedNumber(items[2], 80, 32, 5);
  PrintSignedNumber(items[3], 80, 48, 5);
  PrintSignedNumber(items[4], 80, 64, 5);
  PrintSignedNumber(items[5], 80, 80, 5);
  PrintSignedNumber(items[6], 80, 96, 5);
  PrintSignedNumber(items[7], 80, 112, 5);
  PrintSignedNumber(items[8], 80, 128, 5);
  PrintSignedNumber(sDriverTestSoundId, 200, 80, 1);
  PrintSignedNumber(sDriverTestStereo, 200, 96, 1);
  PrintSignedNumber(sDriverTestPanning, 200, 112, 1);
}
