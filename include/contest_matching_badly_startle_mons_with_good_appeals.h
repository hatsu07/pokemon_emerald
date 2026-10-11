#ifndef GUARD_CONTEST_MATCHING_BADLY_STARTLE_MONS_WITH_GOOD_APPEALS_H
#define GUARD_CONTEST_MATCHING_BADLY_STARTLE_MONS_WITH_GOOD_APPEALS_H
/* JP Emerald matching-C declarations for this isolated contest effect slice. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct ContestStatusProbe { u8 pad0[2]; s16 appeal; u8 pad4[2]; u16 move; u8 pad8[5]; s8 condition; u8 pad14[2]; u8 flags; u8 pad17[4]; u8 attention; u8 pad22[6];};
struct ContestRuntimeProbe {u8 turnOrder[4]; u16 jam; u8 pad6[2]; u8 target; u8 targetBackup; u8 padA[7]; u8 currentContestant;};
struct ContestResourcesProbe {void *contest; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime;};
extern struct ContestResourcesProbe *gContestResources;
extern void SetContestantEffectStringID(u8, u8);
extern void SetContestantEffectStringID2(u8, u8);
extern u8 WasAtLeastOneOpponentJammed(void);
extern u8 CanUnnerveContestant(u8);
extern s16 RoundUp(s16);
#endif
