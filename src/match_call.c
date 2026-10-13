/* Batch5760: matching C functions from original ASM owner match_call. */
#if defined(B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE)
extern void ExecuteMatchCall(void);
extern u8 FuncIsActiveTask(void (*)(void));
u8 IsMatchCallTaskActive(void) { return FuncIsActiveTask(ExecuteMatchCall); }
#endif
#endif
