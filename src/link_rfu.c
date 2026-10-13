/* Batch5760: matching C functions from original ASM owner link_rfu. */
#if defined(B5760_LINK_RFU_GETHOSTRFUGAMEDATA)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_LINK_RFU_GETHOSTRFUGAMEDATA)
extern u8 gHostRfuGameData;
u8 *GetHostRfuGameData(void) { return &gHostRfuGameData; }
#endif
#endif
