#include "core/task.h"
#include "record_mixing/sound_check.h"

extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern void PutWindowTilemapAndCopyWindowToVram(u8 windowId);

struct SoundCheckPowersOfTenCompat
{
    int values[6];
};

extern const struct SoundCheckPowersOfTenCompat sSoundCheckPowersOfTen;

void PrintSignedNumber(int n, u16 x, u16 y, u8 digits)
{
    const struct SoundCheckPowersOfTenCompat powersOfTen = sSoundCheckPowersOfTen;
    u8 str[8];
    s8 i;
    s8 negative;
    s8 someVar2;

    for (i = 0; i <= digits; i++)
        str[i] = 0x00;
    str[digits + 1] = 0xFF;

    negative = 0;
    if (n < 0)
    {
        n = -n;
        negative = 1;
    }

    if (digits == 1)
        someVar2 = 1;
    else
        someVar2 = 0;

    for (i = digits - 1; i >= 0; i--)
    {
        s8 d = n / powersOfTen.values[i];

        if (d != 0 || someVar2 || i == 0)
        {
            if (negative && !someVar2)
                str[digits - i - 1] = 0xAE;
            str[digits - i] = 0xA1 + d;
            someVar2 = 1;
        }
        n %= powersOfTen.values[i];
    }

    AddTextPrinterParameterized(0, 1, str, x, y, 0xFF, 0);
    PutWindowTilemapAndCopyWindowToVram(0);
}
