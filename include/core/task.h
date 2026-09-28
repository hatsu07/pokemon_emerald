#ifndef GUARD_TASK_H
#define GUARD_TASK_H

#include "core/global.h"

#define TASK_NONE 0xFF

typedef void (*TaskFunc)(u8);

struct Task {
  TaskFunc func;
  u8 isActive;
  u8 prev;
  u8 next;
  u8 priority;
  s16 data[16];
};

extern struct Task gTasks[16];

u8 CreateTask(TaskFunc func, u8 priority);
void DestroyTask(u8 taskId);
bool8 FuncIsActiveTask(TaskFunc func);

#endif
