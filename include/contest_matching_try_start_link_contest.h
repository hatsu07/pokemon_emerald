#ifndef CONTEST_MATCHING_TRY_START_LINK_CONTEST_H
#define CONTEST_MATCHING_TRY_START_LINK_CONTEST_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestLinkStartResources { u8 *contest; u8 *status; u8 *runtime; u8 *buffer68; u32 *word; u8 *buffer16; void *reserved18; u8 *buffer64; };
struct ContestLinkStartTask { void (*func)(u8); u32 pad4; s16 data[16]; };
extern struct ContestLinkStartResources *gContestResources;
extern struct ContestLinkStartTask gTasks[];
extern u8 gContestantTurnOrder[];
extern u8 gLinkContestFlags;
extern u8 gPaletteFade[];
extern void *memset(void *, int, unsigned long);
extern void SortContestants(u8);
extern void ApplyNextTurnOrder(void);
extern void ContestPrintLinkStandby(void);
extern u8 IsLinkTaskFinished(void);
extern void SetLinkStandbyCallback(void);
extern u8 CreateTask(void (*)(u8),u8);
extern void Task_CommunicateMonIdxs(u8);
extern void TaskDummy1(u8);
extern void Task_WaitToRaiseCurtainAtStart(u8);
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
typedef char contest_link_start_resources_layout_assert[(sizeof(struct ContestLinkStartResources)==32)?1:-1];
typedef char contest_link_start_task_layout_assert[(sizeof(struct ContestLinkStartTask)==40)?1:-1];
#endif
#endif
