#include "core/task.h"

extern bool8 Task_ProcessSoundCheckMenuInput(u8 taskId);
extern void Task_HandleDrawingSoundCheckMenuText(u8 taskId);

void Task_ProcessSoundCheckMenuInputAndRedraw(u8 taskId) {
  if (Task_ProcessSoundCheckMenuInput(taskId))
    gTasks[taskId].func = Task_HandleDrawingSoundCheckMenuText;
}
