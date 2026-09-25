#include "core/task.h"
#include "record_mixing/sound_check_driver.h"

#define A_BUTTON      0x0001
#define B_BUTTON      0x0002
#define SELECT_BUTTON 0x0004
#define START_BUTTON  0x0008
#define DPAD_RIGHT    0x0010
#define DPAD_LEFT     0x0020
#define DPAD_UP       0x0040
#define DPAD_DOWN     0x0080
#define R_BUTTON      0x0100
#define L_BUTTON      0x0200

struct SoundCheckMainInputCompat
{
    u8 raw00[0x2E];
    u16 newKeys;
    u16 newAndRepeatedKeys;
};

struct ToneDataCompat
{
    u8 raw[12];
};

extern struct SoundCheckMainInputCompat gMain;

extern void *memcpy(void *dest, const void *src, unsigned long size);
extern void SetStandardWindowBorderStyle(u8 windowId, u8 style);
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void PrintDriverTestMenuText(void);
extern void InitMenuDefaultCursorHeight(u8 windowId, u8 fontId, u8 left, u8 top,
                                        u8 numChoices, u8 cursorPos);
extern void Task_InitSoundCheckMenu(u8 taskId);
extern s8 Menu_MoveCursorNoWrapAround(s8 cursorDelta);
extern void SetPokemonCryStereo(u8 stereo);
extern void AdjustSelectedDriverParam(s8 amount);
extern void SetPokemonCryVolume(u8 volume);
extern void SetPokemonCryPanpot(s8 panpot);
extern void SetPokemonCryPitch(s16 pitch);
extern void SetPokemonCryLength(u16 length);
extern void SetPokemonCryProgress(u32 progress);
extern void SetPokemonCryRelease(u8 release);
extern void SetPokemonCryChorus(s8 chorus);
extern void SetPokemonCryPriority(u8 priority);
extern void *SetPokemonCryTone(struct ToneDataCompat *tone);
extern u32 IsPokemonCryPlaying(void *mplayInfo);

extern const u8 sSoundCheckText_BButtonBack[];
extern const u8 sInfoText_ChoiceBack_Copy_Credits[];
extern const u8 sSoundCheckText_Voice[];
extern const u8 sSoundCheckText_Volume[];
extern const u8 sSoundCheckText_Panpot[];
extern const u8 sSoundCheckText_Pitch[];
extern const u8 sSoundCheckText_Length[];
extern const u8 sSoundCheckText_Release[];
extern const u8 sSoundCheckText_Progress[];
extern const u8 sSoundCheckText_Chorus[];
extern const u8 sSoundCheckText_Priority[];
extern const u8 sSoundCheckText_Playing[];
extern const u8 sSoundCheckText_Reverse[];
extern const u8 sSoundCheckText_Stereo[];

extern u8 sDriverTestSoundId;
extern u8 sDriverTestSoundIdHi;
extern void *sTaskWork9;
extern u8 sDriverTestStereo;
extern u8 sDriverTestPanning;
extern s32 sDriverTestMenuItems[9];

extern struct ToneDataCompat gCryTable[];
extern struct ToneDataCompat gCryTable_Reverse[];

void Task_ProcessDriverTestInput(u8 taskId);

void Task_DrawDriverTestMenu(u8 taskId)
{
    u8 bbackStr[10];
    u8 aplayStr[11];
    u8 voiceStr[10];
    u8 volumeStr[10];
    u8 panpotStr[10];
    u8 pitchStr[10];
    u8 lengthStr[10];
    u8 releaseStr[10];
    u8 progressStr[10];
    u8 chorusStr[10];
    u8 priorityStr[10];
    u8 playingStr[9];
    u8 reverseStr[9];
    u8 stereoStr[9];

    memcpy(bbackStr, sSoundCheckText_BButtonBack, sizeof(bbackStr));
    memcpy(aplayStr, sInfoText_ChoiceBack_Copy_Credits + 4, sizeof(aplayStr));
    memcpy(voiceStr, sSoundCheckText_Voice, sizeof(voiceStr));
    memcpy(volumeStr, sSoundCheckText_Volume, sizeof(volumeStr));
    memcpy(panpotStr, sSoundCheckText_Panpot, sizeof(panpotStr));
    memcpy(pitchStr, sSoundCheckText_Pitch, sizeof(pitchStr));
    memcpy(lengthStr, sSoundCheckText_Length, sizeof(lengthStr));
    memcpy(releaseStr, sSoundCheckText_Release, sizeof(releaseStr));
    memcpy(progressStr, sSoundCheckText_Progress, sizeof(progressStr));
    memcpy(chorusStr, sSoundCheckText_Chorus, sizeof(chorusStr));
    memcpy(priorityStr, sSoundCheckText_Priority, sizeof(priorityStr));
    memcpy(playingStr, sSoundCheckText_Playing, sizeof(playingStr));
    memcpy(reverseStr, sSoundCheckText_Reverse, sizeof(reverseStr));
    memcpy(stereoStr, sSoundCheckText_Stereo, sizeof(stereoStr));

    SetStandardWindowBorderStyle(0, 0);
    AddTextPrinterParameterized(0, 1, bbackStr, 136, 16, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, aplayStr, 136, 32, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, playingStr, 136, 80, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, reverseStr, 136, 96, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, stereoStr, 136, 112, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, voiceStr, 8, 0, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, volumeStr, 8, 16, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, panpotStr, 8, 32, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, pitchStr, 8, 48, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, lengthStr, 8, 64, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, releaseStr, 8, 80, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, progressStr, 8, 96, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, chorusStr, 8, 112, 0xFF, 0);
    AddTextPrinterParameterized(0, 1, priorityStr, 8, 128, 0xFF, 0);

    SetGpuReg(0x40, 0xF0);
    SetGpuReg(0x44, 0xA0);

    sDriverTestSoundId = 0;
    sDriverTestSoundIdHi = 0;
    sTaskWork9 = 0;
    sDriverTestStereo = 0;
    sDriverTestPanning = 1;

    sDriverTestMenuItems[0] = 0;
    sDriverTestMenuItems[1] = 120;
    sDriverTestMenuItems[2] = 0;
    sDriverTestMenuItems[3] = 15360;
    sDriverTestMenuItems[4] = 180;
    sDriverTestMenuItems[6] = 0;
    sDriverTestMenuItems[5] = 0;
    sDriverTestMenuItems[7] = 0;
    sDriverTestMenuItems[8] = 2;

    PrintDriverTestMenuText();
    InitMenuDefaultCursorHeight(0, 1, 0, 0, 9, 0);
    gTasks[taskId].func = Task_ProcessDriverTestInput;
}

void Task_ProcessDriverTestInput(u8 taskId)
{
    if (gMain.newKeys & B_BUTTON)
    {
        gTasks[taskId].data[15] = 0;
        gTasks[taskId].func = Task_InitSoundCheckMenu;
        return;
    }

    if (gMain.newAndRepeatedKeys & DPAD_UP)
    {
        Menu_MoveCursorNoWrapAround(-1);
        return;
    }

    if (gMain.newAndRepeatedKeys & DPAD_DOWN)
    {
        Menu_MoveCursorNoWrapAround(1);
        return;
    }

    if (gMain.newKeys & START_BUTTON)
    {
        sDriverTestStereo ^= 1;
        PrintDriverTestMenuText();
        return;
    }

    if (gMain.newKeys & SELECT_BUTTON)
    {
        sDriverTestPanning ^= 1;
        PrintDriverTestMenuText();
        SetPokemonCryStereo(sDriverTestPanning);
        return;
    }

    if (gMain.newAndRepeatedKeys & R_BUTTON)
    {
        AdjustSelectedDriverParam(10);
        PrintDriverTestMenuText();
        return;
    }

    if (gMain.newAndRepeatedKeys & L_BUTTON)
    {
        AdjustSelectedDriverParam(-10);
        PrintDriverTestMenuText();
        return;
    }

    if (gMain.newAndRepeatedKeys & DPAD_LEFT)
    {
        AdjustSelectedDriverParam(-1);
        PrintDriverTestMenuText();
        return;
    }

    if (gMain.newAndRepeatedKeys & DPAD_RIGHT)
    {
        AdjustSelectedDriverParam(1);
        PrintDriverTestMenuText();
        return;
    }

    if (gMain.newKeys & A_BUTTON)
    {
        u8 divide;
        u8 remaining;

        SetPokemonCryVolume(sDriverTestMenuItems[1]);
        SetPokemonCryPanpot(sDriverTestMenuItems[2]);
        SetPokemonCryPitch(sDriverTestMenuItems[3]);
        SetPokemonCryLength(sDriverTestMenuItems[4]);
        SetPokemonCryProgress(sDriverTestMenuItems[6]);
        SetPokemonCryRelease(sDriverTestMenuItems[5]);
        SetPokemonCryChorus(sDriverTestMenuItems[7]);
        SetPokemonCryPriority(sDriverTestMenuItems[8]);

        remaining = sDriverTestMenuItems[0] % 128;
        divide = sDriverTestMenuItems[0] / 128;

        switch (divide)
        {
        case 0:
            if (sDriverTestStereo)
                sTaskWork9 = SetPokemonCryTone(&gCryTable_Reverse[remaining]);
            else
                sTaskWork9 = SetPokemonCryTone(&gCryTable[remaining]);
            break;
        case 1:
            if (sDriverTestStereo)
                sTaskWork9 = SetPokemonCryTone(&gCryTable_Reverse[128 + remaining]);
            else
                sTaskWork9 = SetPokemonCryTone(&gCryTable[128 + remaining]);
            break;
        case 2:
            if (sDriverTestStereo)
                sTaskWork9 = SetPokemonCryTone(&gCryTable_Reverse[256 + remaining]);
            else
                sTaskWork9 = SetPokemonCryTone(&gCryTable[256 + remaining]);
            break;
        case 3:
            if (sDriverTestStereo)
                sTaskWork9 = SetPokemonCryTone(&gCryTable_Reverse[384 + remaining]);
            else
                sTaskWork9 = SetPokemonCryTone(&gCryTable[384 + remaining]);
            break;
        }
    }

    if (sTaskWork9 != 0)
    {
        sDriverTestSoundId = IsPokemonCryPlaying(sTaskWork9);
        if (sDriverTestSoundId != sDriverTestSoundIdHi)
            PrintDriverTestMenuText();
        sDriverTestSoundIdHi = sDriverTestSoundId;
    }
}
