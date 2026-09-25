#ifndef GUARD_RECORD_MIXING_SOUND_CHECK_H
#define GUARD_RECORD_MIXING_SOUND_CHECK_H

#include "core/task.h"

void PrintSignedNumber(s32 value, u16 x, u16 y, u8 digits);
void Task_ProcessPanTestInput(u8 taskId);

bool8 Task_ProcessSoundCheckMenuInput(u8 taskId);
void PrintPanTestMenuText(void);

#endif // GUARD_RECORD_MIXING_SOUND_CHECK_H
