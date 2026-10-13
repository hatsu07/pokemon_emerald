/* Batch5760: matching C functions from original ASM owner battle_pyramid_bag. */
#if defined(B5793_BATTLE_PYRAMID_BAG_GETMENUACTIONWINDOWID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_BATTLE_PYRAMID_BAG_GETMENUACTIONWINDOWID)
extern u8 *gPyramidBagMenu;
u8 GetMenuActionWindowId(u8 index) { u8 *menu=(u8 *)gPyramidBagMenu; menu += 0x80f; return menu[(u8)index]; }
#endif
#endif
