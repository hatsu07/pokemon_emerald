/* Batch5760: matching C functions from original ASM owner link_rfu. */
#if defined(B5760_LINK_RFU_GETHOSTRFUGAMEDATA) || defined(B5762_LINK_RFU_SETHOSTRFUUSERNAME) || defined(B5762_LINK_RFU_ISUNIONROOMLISTENTASKACTIVE) || defined(B5798_LINK_RFU_GETRFUSENDQUEUELENGTH) || defined(B5901_LINK_RFU_RFUVSYNC)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_LINK_RFU_GETHOSTRFUGAMEDATA)
extern u8 gHostRfuGameData;
u8 *GetHostRfuGameData(void) { return &gHostRfuGameData; }
#elif defined(B5762_LINK_RFU_SETHOSTRFUUSERNAME)
extern u8 gHostRfuUsername[];
extern u8 *gSaveBlock2Ptr;
extern u8 *StringCopy(u8 *, const u8 *);
void SetHostRfuUsername(void) { StringCopy((u8 *)gHostRfuUsername,(const u8 *)gSaveBlock2Ptr); }
#elif defined(B5762_LINK_RFU_ISUNIONROOMLISTENTASKACTIVE)
extern u8 FuncIsActiveTask(void (*)(u8));
extern void Task_UnionRoomListen(u8);
u8 IsUnionRoomListenTaskActive(void) { return FuncIsActiveTask(Task_UnionRoomListen); }
#elif defined(B5798_LINK_RFU_GETRFUSENDQUEUELENGTH)
extern u8 sRfuLinkWork8[];
u8 GetRfuSendQueueLength(void) { return sRfuLinkWork8[2258]; }

#elif defined(B5901_LINK_RFU_RFUVSYNC)
/* Original 12-byte Thumb delegate: no parameter conversions. */
extern void rfu_syncVBlank_(void);
void RfuVSync(void) { rfu_syncVBlank_(); }
__asm__(".size RfuVSync, 12");
__asm__(".text\n\t.align 2, 0");
#endif
#endif
