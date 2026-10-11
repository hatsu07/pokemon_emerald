#ifndef GUARD_CONTEST_MATCHING_BETTER_IF_DIFF_TYPE_H
#define GUARD_CONTEST_MATCHING_BETTER_IF_DIFF_TYPE_H
/* JP Emerald matching-C declarations for this isolated contest effect slice. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct ContestStatusProbe { u8 pad0[2]; s16 appeal; u8 pad4[2]; u16 move; u8 pad8[5]; s8 condition; u8 pad14[2]; u8 flags; u8 pad17[11];};
struct ContestRuntimeProbe {u8 turnOrder[4]; u8 pad4[13]; u8 currentContestant;};
struct ContestResourcesProbe {void *contest; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime;};
struct ContestMoveProbe {u8 effect; u8 category; u8 pad2[6];};
struct ContestEffectProbe {u8 pad0; u8 appeal; u8 pad2[2];};
extern struct ContestResourcesProbe *gContestResources;
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestEffectProbe gContestEffects[];
extern void SetContestantEffectStringID(u8, u8);
extern void SetContestantEffectStringID2(u8, u8);
extern u8 CanUnnerveContestant(u8);
#endif
