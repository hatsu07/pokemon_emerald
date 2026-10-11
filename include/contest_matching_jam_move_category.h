#ifndef GUARD_CONTEST_MATCHING_JAM_MOVE_CATEGORY_H
#define GUARD_CONTEST_MATCHING_JAM_MOVE_CATEGORY_H
/* ROM-exact JP contest slice: declarations retain matching AGBCC layout. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe {u8 pad0[2]; s16 jam; u8 pad4[2]; u16 move; u8 pad8[20];};
struct ContestRuntimeProbe {u8 turnOrder[4]; u16 jamForPrev; u8 pad6[2]; u8 targetList[4]; u8 padC[5]; u8 currentContestant;};
struct ContestResourcesProbe {void *unused; struct ContestStatusProbe *status;struct ContestRuntimeProbe *runtime;void *unusedC;void *unused10;};
extern struct ContestResourcesProbe *gContestResources;
extern void SetContestantEffectStringID(u8,u8);
extern void SetContestantEffectStringID2(u8,u8);
struct ContestMoveEntryProbe {u8 effect;u8 category;u8 pad[6];};
extern struct ContestMoveEntryProbe gContestMoves[];
extern u8 WasAtLeastOneOpponentJammed(void);
#endif
