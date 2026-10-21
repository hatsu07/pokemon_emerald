#if defined(B6371_EASY_CHAT_GETMAINCURSORROW) || defined(B6371_EASY_CHAT_GETINALPHABETMODE) || defined(B6371_EASY_CHAT_GETKEYBOARDSCROLLOFFSET) || defined(B6371_EASY_CHAT_GETWORDSELECTSCROLLOFFSET) || defined(B6371_EASY_CHAT_GETWORDSELECTLASTROW)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_EASY_CHAT_GETMAINCURSORROW
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetMainCursorRow(void){return sEasyChatScreen[6];}
#endif
#ifdef B6371_EASY_CHAT_GETINALPHABETMODE
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetInAlphabetMode(void){return sEasyChatScreen[9];}
#endif
#ifdef B6371_EASY_CHAT_GETKEYBOARDSCROLLOFFSET
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetKeyboardScrollOffset(void){return sEasyChatScreen[12];}
#endif
#ifdef B6371_EASY_CHAT_GETWORDSELECTSCROLLOFFSET
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetWordSelectScrollOffset(void){return sEasyChatScreen[14];}
#endif
#ifdef B6371_EASY_CHAT_GETWORDSELECTLASTROW
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetWordSelectLastRow(void){return sEasyChatScreen[15];}
#endif
#else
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

#endif /* B6371 ROM-exact matching-C slices */
