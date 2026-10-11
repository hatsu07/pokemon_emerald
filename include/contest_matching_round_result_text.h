#ifndef GUARD_CONTEST_MATCHING_ROUND_RESULT_TEXT_H
#define GUARD_CONTEST_MATCHING_ROUND_RESULT_TEXT_H
/* ROM-exact JP contest slice: declarations retain matching AGBCC layout. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef void (*TaskCallback)(u8);
struct TaskProbe {TaskCallback func;u8 pad4[4];s16 data[16];};
struct ContestResourcesProbe {void *unused; u8 *status; void *runtime;};
extern struct TaskProbe gTasks[];
extern struct ContestResourcesProbe *gContestResources;
extern u8 gContestPlayerMonIndex;
extern u8 gContestMons[];
extern u8 gStringVar1[];
extern u8 gStringVar4[];
extern const u8 *sRoundResultTexts[];
extern void ContestClearGeneralTextWindow(void);
extern u8 *StringCopy(u8 *,const u8 *);
extern void StringExpandPlaceholders(u8 *,const u8 *);
extern void Contest_StartTextPrinter(const u8 *,u8);
extern int Contest_RunTextPrinters(void);
extern void ContestDebugDoPrint(void);
extern void Task_ReUpdateHeartSliders(u8);
#endif
