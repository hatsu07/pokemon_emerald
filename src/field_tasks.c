#include "core/global.h"
#include "core/task.h"

extern const TaskFunc sPerStepCallbacks[];

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK)
void Task_RunPerStepCallback(u8 taskId)
{
    int callbackId = gTasks[taskId].data[0];

    sPerStepCallbacks[callbackId](taskId);
}
#endif
