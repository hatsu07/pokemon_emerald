#include "core/global.h"
#include "core/task.h"

void Task_ComputerScreenOpenEffect(u8 taskId);
void Task_ComputerScreenCloseEffect(u8 taskId);
void CreateComputerScreenEffectTask(TaskFunc taskFunc, u16 increment, u16 unused, u8 priority);

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_COMPUTER_SCREEN_OPEN_EFFECT)
void ComputerScreenOpenEffect(u16 increment, u16 unused, u8 priority)
{
    CreateComputerScreenEffectTask(Task_ComputerScreenOpenEffect, increment, unused, priority);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_IS_COMPUTER_SCREEN_OPEN_EFFECT_ACTIVE)
bool8 IsComputerScreenOpenEffectActive(void)
{
    return FuncIsActiveTask(Task_ComputerScreenOpenEffect);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_IS_COMPUTER_SCREEN_CLOSE_EFFECT_ACTIVE)
bool8 IsComputerScreenCloseEffectActive(void)
{
    return FuncIsActiveTask(Task_ComputerScreenCloseEffect);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_CREATE_COMPUTER_SCREEN_EFFECT_TASK)
void CreateComputerScreenEffectTask(TaskFunc taskFunc, u16 increment, u16 unused, u8 priority)
{
    u8 taskId = CreateTask(taskFunc, priority);
    struct Task *task = gTasks;

    task += taskId;

    task->data[0] = 0;
    task->data[1] = increment == 0 ? 16 : increment;
    task->data[2] = increment == 0 ? 20 : increment;
    task->func(taskId);
}
#endif

#if !defined(FLDEFF_MISC_FUNCTION_MODE) || defined(FLDEFF_MISC_COMPUTER_SCREEN_CLOSE_EFFECT)
void ComputerScreenCloseEffect(u16 increment, u16 unused, u8 priority)
{
    CreateComputerScreenEffectTask(Task_ComputerScreenCloseEffect, increment, unused, priority);
}
#endif
