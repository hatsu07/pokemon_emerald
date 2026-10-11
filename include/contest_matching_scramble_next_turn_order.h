#ifndef GUARD_CONTEST_MATCHING_SCRAMBLE_NEXT_TURN_ORDER_H
#define GUARD_CONTEST_MATCHING_SCRAMBLE_NEXT_TURN_ORDER_H
/* JP Emerald: 28-byte contest status and runtime fields verified against ASM. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestStatusProbe {
    u8 pad0[2]; s16 appeal; u8 pad4[2]; u16 move;
    u8 pad8[3]; u8 flagsB; u8 flagsC; s8 condition;
    u8 jamReceived; u8 jamReduction; u8 flags10; u8 flags11;
    u8 pad12[7]; u8 nextTurnOrder; u8 pad1A[2];
};
struct ContestRuntimeProbe {
    u8 turnOrder[4]; s16 jamForPrev; s16 jam;
    u8 targetList[4]; u8 padC[5]; u8 currentContestant;
};
struct ContestResourcesProbe {
    void *contest; struct ContestStatusProbe *status; struct ContestRuntimeProbe *runtime;
};
extern struct ContestResourcesProbe *gContestResources;
extern u16 Random(void);
extern void SetContestantEffectStringID(u8, u8);
typedef char CheckContestStatusIs28[(sizeof(struct ContestStatusProbe) == 28) ? 1 : -1];
#endif
