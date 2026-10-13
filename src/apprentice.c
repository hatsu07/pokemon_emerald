/* Batch5760: matching C functions from original ASM owner apprentice. */
#if defined(B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_APPRENTICE_ISPLAYERSAPPRENTICEACTIVE)
extern u8 *gSaveBlock2Ptr;
u8 IsPlayersApprenticeActive(void) { return (gSaveBlock2Ptr[0xb1]&3)!=0; }
#endif
#endif
