#ifndef GUARD_CONTEST_MATCHING_WORSEN_CONDITION_OF_PREV_MONS_H
#define GUARD_CONTEST_MATCHING_WORSEN_CONDITION_OF_PREV_MONS_H
/* Candidate-only JP layouts. Offsets checked against batch5477 ASM; NOT production declarations. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe {
    u8 pad0[2]; s16 appeal; u8 pad4[2]; u16 move;
    u8 pad8[3]; u8 flagsB; u8 flagsC; s8 condition;
    u8 jamReceived; u8 jamReduction; u8 flags10; u8 flags11;
    u8 pad12[3]; u8 flags15; u8 pad16[3]; u8 nextTurnOrder; u8 pad1A[2];
};
struct ContestRuntimeProbe {
    u8 turnOrder[4]; s16 jamForPrev; s16 jam;
    u8 targetList[4]; u8 padC[5]; u8 currentContestant;
};
struct ContestResourcesProbe {
    void *contest; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime;
};
struct ContestMoveProbe {u8 effect; u8 category; u8 padding[6];};
struct ContestEffectProbe {u8 type; u8 appeal; u8 padding[2];};
extern struct ContestResourcesProbe *gContestResources;
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestEffectProbe gContestEffects[];
extern void SetContestantEffectStringID(u8, u8);
extern u8 CanUnnerveContestant(u8);
extern void MakeContestantNervous(u8);
extern void SetContestantEffectStringID2(u8, u8);
extern void JamContestant(u8, u8);
extern void SetStartledString(u8, u8);
extern u16 Random(void);
extern void *memset(void *, int, unsigned long);
typedef char CheckContestStatusIs28[(sizeof(struct ContestStatusProbe) == 28) ? 1 : -1];
#endif
