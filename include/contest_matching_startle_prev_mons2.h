#ifndef GUARD_CONTEST_MATCHING_STARTLE_PREV_MONS2_H
#define GUARD_CONTEST_MATCHING_STARTLE_PREV_MONS2_H
/* JP Emerald matching-C declarations for this isolated contest effect slice. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct ContestRuntimeProbe {u8 turnOrder[4];u16 jam;u8 pad6[2];u8 victim;u8 victimBackup;u8 pad10[7];u8 currentContestant;};
struct ContestResourcesProbe {void *unused;void *status;struct ContestRuntimeProbe *runtime;};
extern struct ContestResourcesProbe *gContestResources;
extern u16 Random(void);
extern u8 WasAtLeastOneOpponentJammed(void);
extern void SetContestantEffectStringID(u8,u8);
extern void SetContestantEffectStringID2(u8,u8);
#endif
