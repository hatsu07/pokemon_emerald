/* Batch5760: matching C functions from original ASM owner pokenav_main_menu. */
#if defined(B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_)
extern u8 gPaletteFade[];
u8 IsDma3ManagerBusyWithBgCopy_(void) { return gPaletteFade[7]>>7; }
#endif
#endif
