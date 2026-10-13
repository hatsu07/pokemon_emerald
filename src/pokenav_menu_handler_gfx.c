/* Batch5760: matching C functions from original ASM owner pokenav_menu_handler_gfx. */
#if defined(B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE)
extern void Task_UpdateBgDotsPalette(void);
extern u8 FuncIsActiveTask(void (*)(void));
u8 IsTaskActive_UpdateBgDotsPalette(void) { return FuncIsActiveTask(Task_UpdateBgDotsPalette); }
#endif
#endif
