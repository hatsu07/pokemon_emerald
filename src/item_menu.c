/* Batch5760: matching C functions from original ASM owner item_menu. */
#if defined(B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_ITEM_MENU_SETPOCKETLISTPOSITIONS)
extern void SetInitialScrollAndCursorPositions(u8);
void SetPocketListPositions(void) { { u8 i; for(i=0;i<=4;i++) SetInitialScrollAndCursorPositions(i); } }

__asm__(".size SetPocketListPositions, 28");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
