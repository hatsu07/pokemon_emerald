#if defined(B6366_EASY_CHAT_GETTITLETEXT) || defined(B6366_EASY_CHAT_GETNUMROWS) || defined(B6366_EASY_CHAT_GETNUMCOLUMNS) || defined(B6366_EASY_CHAT_GETMAINCURSORCOLUMN)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_EASY_CHAT_GETTITLETEXT
extern B6366_u8 *sEasyChatScreen;
B6366_u32 GetTitleText(void){return *(B6366_u32 *)(sEasyChatScreen+52);}
#endif
#ifdef B6366_EASY_CHAT_GETNUMROWS
extern B6366_u8 *sEasyChatScreen;
B6366_u8 GetNumRows(void){return sEasyChatScreen[3];}
#endif
#ifdef B6366_EASY_CHAT_GETNUMCOLUMNS
extern B6366_u8 *sEasyChatScreen;
B6366_u8 GetNumColumns(void){return sEasyChatScreen[2];}
#endif
#ifdef B6366_EASY_CHAT_GETMAINCURSORCOLUMN
extern B6366_u8 *sEasyChatScreen;
B6366_u8 GetMainCursorColumn(void){return sEasyChatScreen[5];}
#endif
#else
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

#endif /* B6366 ROM-exact matching-C slices */
