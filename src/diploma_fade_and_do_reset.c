#include "global.h"
#include "main.h"
#include "palette.h"
#include "text_window.h"
#include "constants/rgb.h"

void CB2_FadeAndDoReset(void)
{
    switch (gMain.state)
    {
    case 0:
    default:
        BeginNormalPaletteFade(PALETTES_BG, 0, 0, 0x10, RGB_WHITEALPHA);
        gMain.state = 1;
        break;
    case 1:
        UpdatePaletteFade();
        if (!gPaletteFade.active)
        {
            FreeAllWindowBuffers();
            DoSoftReset();
        }
        break;
    }
}
