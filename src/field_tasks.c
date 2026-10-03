#include "core/global.h"
#include "core/task.h"

extern const TaskFunc sPerStepCallbacks[];
struct FieldTasksMain
{
    u8 padding[0x20];
    u32 vblankCounter1;
};

extern struct FieldTasksMain gMain;
void DoTimeBasedEvents(void);

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK)
void Task_RunPerStepCallback(u8 taskId)
{
    int callbackId = gTasks[taskId].data[0];

    sPerStepCallbacks[callbackId](taskId);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_RUN_TIME_BASED_EVENTS)
void RunTimeBasedEvents(s16 *data)
{
    switch (data[0])
    {
    case 0:
        if (gMain.vblankCounter1 & 0x1000)
        {
            DoTimeBasedEvents();
            data[0]++;
        }
        break;
    case 1:
        if (!(gMain.vblankCounter1 & 0x1000))
            data[0]--;
        break;
    }
}
#endif
