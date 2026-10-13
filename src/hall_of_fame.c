/* Batch5760: matching C functions from original ASM owner hall_of_fame. */
#if defined(B5791_HALL_OF_FAME_SETCALLBACK2AFTERHALLOFFAMEDISPLAY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_HALL_OF_FAME_SETCALLBACK2AFTERHALLOFFAMEDISPLAY)
extern void SetMainCallback2(void (*callback)(void));
extern void CB2_StartCreditsSequence(void);
void SetCallback2AfterHallOfFameDisplay(void) { SetMainCallback2(CB2_StartCreditsSequence); }
#endif
#endif
