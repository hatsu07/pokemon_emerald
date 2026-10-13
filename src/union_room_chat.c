/* Batch5760: matching C functions from original ASM owner union_room_chat. */
#if defined(B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER) || defined(B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE) || defined(B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME) || defined(B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5762_UNION_ROOM_CHAT_GETMESSAGEENTRYBUFFER)
extern u8 *sWork;
u8 * GetMessageEntryBuffer(void) { return (u8 *)((u8 *)sWork + 26); }
#elif defined(B5762_UNION_ROOM_CHAT_GETLASTRECEIVEDMESSAGE)
extern u8 *sWork;
u8 * GetLastReceivedMessage(void) { return (u8 *)((u8 *)sWork + 57); }
#elif defined(B5762_UNION_ROOM_CHAT_GETRECEIVEDPLAYERNAME)
extern u8 *sWork;
u8 * GetReceivedPlayerName(void) { return (u8 *)((u8 *)sWork + 121); }
#elif defined(B5798_UNION_ROOM_CHAT_GETCURRENTKEYBOARDPAGE)
extern u8 * sWork;
u8 GetCurrentKeyboardPage(void) { return *( u8 *)((u8 *)sWork + 16); }
#endif
#endif
