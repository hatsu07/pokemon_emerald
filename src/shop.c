/* Batch5760: matching C functions from original ASM owner shop. */
#if defined(B5787_SHOP_SETSHOPMENUCALLBACK)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5787_SHOP_SETSHOPMENUCALLBACK)
extern u8 sMartInfo[];
void SetShopMenuCallback(u32 value) { *( u32 *)((u8 *)sMartInfo + 0) = (u32)value; }
#endif
#endif
