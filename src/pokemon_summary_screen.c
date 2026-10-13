/* Batch5760: matching C functions from original ASM owner pokemon_summary_screen. */
#if defined(B5787_POKEMON_SUMMARY_SCREEN_GETMOVESLOTTOREPLACE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5787_POKEMON_SUMMARY_SCREEN_GETMOVESLOTTOREPLACE)
extern u8 sMoveSlotToReplace[];
u8 GetMoveSlotToReplace(void) { return *( u8 *)((u8 *)sMoveSlotToReplace + 0); }
#endif
#endif
