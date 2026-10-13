/* Batch5760: matching C functions from original ASM owner mauville_old_man. */
#if defined(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN)
extern u8 *gSaveBlock1Ptr;
u8 GetCurrentMauvilleOldMan(void) { return (u8)(*( u8 *)((u8 *)gSaveBlock1Ptr + 11816)); }
#endif
#endif
