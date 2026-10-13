/* Batch5760: matching C functions from original ASM owner naming_screen. */
#if defined(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS) || defined(B5774_NAMING_SCREEN_SETCURSORPOS)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_NAMING_SCREEN_ISPAGESWAPANIMNOTINPROGRESS)
extern void Task_HandlePageSwapAnim(u8);
extern u8 FindTaskIdByFunc(void (*)(u8));
u8 IsPageSwapAnimNotInProgress(void) { if (FindTaskIdByFunc(Task_HandlePageSwapAnim) == 0xff) return 1; return 0; }

__asm__(".size IsPageSwapAnimNotInProgress, 32");

__asm__(".text\n\t.align 2, 0");

#elif defined(B5774_NAMING_SCREEN_SETCURSORPOS)
extern void ShowBg(u8);
void SetCursorPos(void) { ShowBg(0); ShowBg(1); ShowBg(2); ShowBg(3); }

__asm__(".size SetCursorPos, 32");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
