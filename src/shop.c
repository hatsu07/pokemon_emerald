#if defined(B6406_SHOP_CB2_EXITSELLMENU)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_SHOP_CB2_EXITSELLMENU
extern void (*gFieldCallback)(void);extern void MapPostLoadHook_ReturnToShopMenu(void);extern void CB2_ReturnToField(void);extern void SetMainCallback2(void (*)(void));
void CB2_ExitSellMenu(void){gFieldCallback=MapPostLoadHook_ReturnToShopMenu;SetMainCallback2(CB2_ReturnToField);}
#endif
#else
/* Batch5760: matching C functions from original ASM owner shop. */
#if defined(B5787_SHOP_SETSHOPMENUCALLBACK)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5787_SHOP_SETSHOPMENUCALLBACK)
extern u8 sMartInfo[];
void SetShopMenuCallback(u32 value) { *( u32 *)((u8 *)sMartInfo + 0) = (u32)value; }
#endif
#endif

#endif /* B6406 ROM-exact matching-C slices */
