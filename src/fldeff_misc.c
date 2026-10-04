#include "core/global.h"
#include "core/task.h"

void Task_ComputerScreenOpenEffect(u8 taskId);
void CreateComputerScreenEffectTask(TaskFunc taskFunc, u16 increment, u16 unused, u8 priority);

void ComputerScreenOpenEffect(u16 increment, u16 unused, u8 priority)
{
    CreateComputerScreenEffectTask(Task_ComputerScreenOpenEffect, increment, unused, priority);
}
