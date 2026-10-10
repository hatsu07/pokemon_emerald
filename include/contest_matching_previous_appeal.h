#ifndef GUARD_CONTEST_MATCHING_PREVIOUS_APPEAL_H
#define GUARD_CONTEST_MATCHING_PREVIOUS_APPEAL_H
/* Fixed JP contest offsets; shared only by the two matching-C effect slices. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe { u8 pad0[2]; s16 jam; u8 pad4[24]; };
struct ContestRuntimeProbe { u8 turnOrder[4]; u8 pad4[13]; u8 currentContestant; };
struct ContestResourcesProbe { void *unknown0; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime; void *unknownC; void *audience; };
extern struct ContestResourcesProbe *gContestResources;
extern void SetContestantEffectStringID(u8, u8);
#endif
