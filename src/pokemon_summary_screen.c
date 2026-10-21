#if defined(B6366_POKEMON_SUMMARY_SCREEN_SUMMARYSCREEN_SETANIMDELAYTASKID)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_POKEMON_SUMMARY_SCREEN_SUMMARYSCREEN_SETANIMDELAYTASKID
extern B6366_u8 sAnimDelayTaskId;
void SummaryScreen_SetAnimDelayTaskId(B6366_u8 taskId){sAnimDelayTaskId=taskId;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner pokemon_summary_screen. */
#if defined(B5787_POKEMON_SUMMARY_SCREEN_GETMOVESLOTTOREPLACE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5787_POKEMON_SUMMARY_SCREEN_GETMOVESLOTTOREPLACE)
extern u8 sMoveSlotToReplace[];
u8 GetMoveSlotToReplace(void) { return *( u8 *)((u8 *)sMoveSlotToReplace + 0); }
#endif
#endif

#endif /* B6366 ROM-exact matching-C slices */
