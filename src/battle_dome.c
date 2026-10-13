/* Batch5760: matching C functions from original ASM owner battle_dome. */
#if defined(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID)
extern void ReducePlayerPartyToSelectedMons(void);
void GetDomeBrainTrainerPicId(void) { ReducePlayerPartyToSelectedMons(); }

__asm__(".size GetDomeBrainTrainerPicId, 12");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
