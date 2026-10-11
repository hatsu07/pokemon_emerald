#ifndef GUARD_CONTEST_MATCHING_TRY_START_NEXT_ROUND_H
#define GUARD_CONTEST_MATCHING_TRY_START_NEXT_ROUND_H
/* JP ROM-exact contest GPU priority bitfield layout for isolated AGBCC module. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*TaskFunc)(u8);
struct TaskProbe { TaskFunc func;u8 pad4[4];s16 data[16];};
struct ContestStateProbe { u8 pad0; u8 round;u8 rest[30];};
struct ContestResourcesProbe {struct ContestStateProbe *contest; void *status;void *runtime;};
extern struct TaskProbe gTasks[];
extern struct ContestResourcesProbe *gContestResources;
extern u16 GetGpuReg(u8);
extern void SetGpuReg(u8,u16);
extern void StartMoveApplauseMeterOnscreen(void);
extern void Task_EndAppeals(u8);
extern void Task_StartNewRoundOfAppeals(u8);
struct PriorityBits {unsigned char priority:2; unsigned char other:6;};
#endif
