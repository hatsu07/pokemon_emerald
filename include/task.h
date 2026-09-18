#ifndef GUARD_TASK_H
#define GUARD_TASK_H

#include "global.h"

#define TASK_NONE 0xFF

struct Task
{
    void (*func)(u8);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

extern struct Task gTasks[16];

u8 CreateTask(void (*func)(u8), u8 priority);
void DestroyTask(u8 taskId);

#endif
