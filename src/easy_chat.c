/* Batch5760: matching C functions from original ASM owner easy_chat. */
#if defined(B5760_EASY_CHAT_GETEASYCHATSCREENTYPE) || defined(B5762_EASY_CHAT_GETEASYCHATWORDBUFFER) || defined(B5798_EASY_CHAT_GETEASYCHATBACKUPSTATE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_EASY_CHAT_GETEASYCHATSCREENTYPE)
extern u8 *sEasyChatScreen;
u8 GetEasyChatScreenType(void) { return *sEasyChatScreen; }
#elif defined(B5762_EASY_CHAT_GETEASYCHATWORDBUFFER)
extern u8 *sEasyChatScreen;
u8 * GetEasyChatWordBuffer(void) { return (u8 *)((u8 *)sEasyChatScreen + 60); }
#elif defined(B5798_EASY_CHAT_GETEASYCHATBACKUPSTATE)
extern u8 * sEasyChatScreen;
u8 GetEasyChatBackupState(void) { return *( u8 *)((u8 *)sEasyChatScreen + 8); }
#endif
#endif
