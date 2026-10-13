/* Batch5760: matching C functions from original ASM owner berry_tag_screen. */
#if defined(B5791_BERRY_TAG_SCREEN_CHECKLANGUAGEMATCH)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_BERRY_TAG_SCREEN_CHECKLANGUAGEMATCH)
extern u16 gLinkPlayers[];
u8 CheckLanguageMatch(void) { return gLinkPlayers[13] == gLinkPlayers[27]; }
#endif
#endif
