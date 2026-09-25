#include "core/task.h"
#include "record_mixing/sound_check.h"

extern s32 sDriverTestMenuItems[9];
extern const s8 sPanTestPanningValues[5];
extern const u8 sPanTestText_LR[5];
extern const u8 sPanTestText_RL[5];

extern void *memcpy(void *dest, const void *src, unsigned long size);
extern void FillWindowPixelRect(u8 windowId, u8 fillValue, u16 x, u16 y,
                                u16 width, u16 height);
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern void PutWindowTilemapAndCopyWindowToVram(u8 windowId);

void PrintPanTestMenuText(void)
{
    u8 lrStr[5];
    u8 rlStr[5];

    memcpy(lrStr, sPanTestText_LR, sizeof(lrStr));
    memcpy(rlStr, sPanTestText_RL, sizeof(rlStr));

    FillWindowPixelRect(0, 0x11, 100, 28, 40, 14);
    PrintSignedNumber(sDriverTestMenuItems[0], 100, 14, 3);

    switch (sPanTestPanningValues[sDriverTestMenuItems[2]])
    {
    case 127:
        AddTextPrinterParameterized(0, 1, lrStr, 100, 28, 0xFF, 0);
        PutWindowTilemapAndCopyWindowToVram(0);
        break;
    case -128:
        AddTextPrinterParameterized(0, 1, rlStr, 100, 28, 0xFF, 0);
        PutWindowTilemapAndCopyWindowToVram(0);
        break;
    default:
        PrintSignedNumber(sPanTestPanningValues[sDriverTestMenuItems[2]],
                          100, 28, 3);
        break;
    }
}
