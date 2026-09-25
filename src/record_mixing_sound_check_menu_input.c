#include "core/task.h"
#include "record_mixing/sound_check.h"

#define A_BUTTON      0x0001
#define B_BUTTON      0x0002
#define SELECT_BUTTON 0x0004
#define DPAD_RIGHT    0x0010
#define DPAD_LEFT     0x0020
#define DPAD_UP       0x0040
#define DPAD_DOWN     0x0080
#define R_BUTTON      0x0100
#define L_BUTTON      0x0200

#define SOUND_CHECK_SELECT_SE       5
#define SOUND_CHECK_SE_MAX          269
#define SOUND_CHECK_MUSIC_BASE      349
#define SOUND_CHECK_MUSIC_MAX_INDEX 209

struct SoundCheckMainInputCompat
{
    u8 raw00[0x2C];
    u16 heldKeys;
    u16 newKeys;
    u16 newAndRepeatedKeys;
};

extern struct SoundCheckMainInputCompat gMain;
extern u8 sSoundCheckPlayBgm;

extern void Task_DrawSubmenu(u8 taskId);
extern void Task_ExitToTitleScreen(u8 taskId);
extern void HighlightSelectedWindow(u8 windowType);
extern void m4aSongNumStop(u16 songNum);
extern void m4aSongNumStart(u16 songNum);
extern void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY,
                                   u8 targetY, u16 blendColor);
bool8 Task_ProcessSoundCheckMenuInput(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if (gMain.newKeys & R_BUTTON)
    {
        task->data[14] = 1;
        task->data[15] = 0;
        task->func = Task_DrawSubmenu;
        return FALSE;
    }
    else if (gMain.newKeys & L_BUTTON)
    {
        task->data[14] = 0;
        task->data[15] = 0;
        task->func = Task_DrawSubmenu;
        return FALSE;
    }
    else if (gMain.newKeys & A_BUTTON)
    {
        if (task->data[0] != 0)
        {
            if (task->data[4] != 0)
            {
                if (task->data[2] != 0)
                {
                    m4aSongNumStop(task->data[4]);
                    m4aSongNumStart(task->data[2]);
                    task->data[4] = task->data[2];
                }
                else
                {
                    m4aSongNumStop(task->data[4]);
                    task->data[4] = 0;
                }
            }
            else if (task->data[2] != 0)
            {
                m4aSongNumStart(task->data[2]);
                task->data[4] = task->data[2];
            }
        }
        else
        {
            if (task->data[3] != 0)
            {
                if (task->data[1] != 0)
                {
                    m4aSongNumStop(task->data[3] + SOUND_CHECK_MUSIC_BASE);
                    m4aSongNumStart(task->data[1] + SOUND_CHECK_MUSIC_BASE);
                    task->data[3] = task->data[1];
                }
                else
                {
                    m4aSongNumStop(task->data[3] + SOUND_CHECK_MUSIC_BASE);
                    task->data[3] = 0;
                }
            }
            else if (task->data[1] != 0)
            {
                m4aSongNumStart(task->data[1] + SOUND_CHECK_MUSIC_BASE);
                task->data[3] = task->data[1];
            }
        }
    }
    else if (gMain.newKeys & B_BUTTON)
    {
        m4aSongNumStart(SOUND_CHECK_SELECT_SE);
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 0, 16, 0);
        task->func = Task_ExitToTitleScreen;
    }
    else if (gMain.newAndRepeatedKeys & (DPAD_UP | DPAD_DOWN))
    {
        task->data[0] ^= 1;
        HighlightSelectedWindow(task->data[0]);
        return FALSE;
    }
    else if (gMain.newAndRepeatedKeys & DPAD_RIGHT)
    {
        if (task->data[0] != 0)
        {
            if (task->data[2] > 0)
                task->data[2]--;
            else
                task->data[2] = SOUND_CHECK_SE_MAX;
        }
        else
        {
            if (task->data[1] > 0)
                task->data[1]--;
            else
                task->data[1] = SOUND_CHECK_MUSIC_MAX_INDEX;
        }
        return TRUE;
    }
    else if (gMain.newAndRepeatedKeys & DPAD_LEFT)
    {
        if (task->data[0] != 0)
        {
            if (task->data[2] < SOUND_CHECK_SE_MAX)
                task->data[2]++;
            else
                task->data[2] = 0;
        }
        else
        {
            if (task->data[1] < SOUND_CHECK_MUSIC_MAX_INDEX)
                task->data[1]++;
            else
                task->data[1] = 0;
        }
        return TRUE;
    }
    else if (gMain.heldKeys & SELECT_BUTTON)
    {
        sSoundCheckPlayBgm = 1;
    }
    else
    {
        sSoundCheckPlayBgm = 0;
    }

    return FALSE;
}
