#include "core/task.h"
#include "record_mixing/sound_check.h"

#define A_BUTTON   0x0001
#define B_BUTTON   0x0002
#define DPAD_RIGHT 0x0010
#define DPAD_LEFT  0x0020
#define R_BUTTON   0x0100
#define L_BUTTON   0x0200

struct SoundCheckMainInputCompat
{
    u8 raw00[0x2E];
    u16 newKeys;
    u16 newAndRepeatedKeys;
};

extern struct SoundCheckMainInputCompat gMain;
extern s32 sDriverTestMenuItems[9];
extern const s8 sPanTestPanningValues[5];

extern void SE12PanpotControl(s8 panpot);
extern void PlaySE12WithPanning(u16 songNum, s8 panpot);
extern void Task_InitSoundCheckMenu(u8 taskId);
extern void PrintPanTestMenuText(void);

void Task_ProcessPanTestInput(u8 taskId)
{
    if (sDriverTestMenuItems[6])
    {
        if (sDriverTestMenuItems[5])
        {
            sDriverTestMenuItems[5]--;
        }
        else
        {
            s8 panpot = sPanTestPanningValues[sDriverTestMenuItems[2]];
            if (panpot != -128)
            {
                if (panpot == 127)
                {
                    sDriverTestMenuItems[7] += 2;
                    if (sDriverTestMenuItems[7] < 63)
                        SE12PanpotControl(sDriverTestMenuItems[7]);
                }
            }
            else
            {
                sDriverTestMenuItems[7] -= 2;
                if (sDriverTestMenuItems[7] > -64)
                    SE12PanpotControl(sDriverTestMenuItems[7]);
            }
        }
    }

    if (gMain.newKeys & B_BUTTON)
    {
        gTasks[taskId].data[15] = 0;
        gTasks[taskId].func = Task_InitSoundCheckMenu;
        return;
    }

    if (gMain.newKeys & A_BUTTON)
    {
        s8 panpot = sPanTestPanningValues[sDriverTestMenuItems[2]];
        if (panpot != -128)
        {
            if (panpot == 127)
            {
                PlaySE12WithPanning(sDriverTestMenuItems[0], -64);
                sDriverTestMenuItems[7] = -64;
                sDriverTestMenuItems[6] = 1;
                sDriverTestMenuItems[5] = 30;
                goto printAndReturn;
            }
        }
        else
        {
            PlaySE12WithPanning(sDriverTestMenuItems[0], 63);
            sDriverTestMenuItems[7] = 63;
            sDriverTestMenuItems[6] = 1;
            sDriverTestMenuItems[5] = 30;
            goto printAndReturn;
        }

        PlaySE12WithPanning(sDriverTestMenuItems[0], panpot);
        sDriverTestMenuItems[6] = 0;
        goto printAndReturn;
    }

    if (gMain.newKeys & L_BUTTON)
    {
        sDriverTestMenuItems[2]++;
        if (sDriverTestMenuItems[2] > 4)
            sDriverTestMenuItems[2] = 0;
        PrintPanTestMenuText();
    }

    if (gMain.newKeys & R_BUTTON)
    {
        sDriverTestMenuItems[2]--;
        if (sDriverTestMenuItems[2] < 0)
            sDriverTestMenuItems[2] = 4;
        PrintPanTestMenuText();
    }

    if (gMain.newAndRepeatedKeys & DPAD_RIGHT)
    {
        sDriverTestMenuItems[0]++;
        if (sDriverTestMenuItems[0] > 269)
            sDriverTestMenuItems[0] = 0;
printAndReturn:
        PrintPanTestMenuText();
        return;
    }
    else if (gMain.newAndRepeatedKeys & DPAD_LEFT)
    {
        sDriverTestMenuItems[0]--;
        if (sDriverTestMenuItems[0] < 0)
            sDriverTestMenuItems[0] = 269;
        PrintPanTestMenuText();
    }
}
