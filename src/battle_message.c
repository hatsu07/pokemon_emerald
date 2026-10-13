/* Batch5760: matching C functions from original ASM owner battle_message. */
#if defined(B5793_BATTLE_MESSAGE_TRYGETSTATUSSTRING)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_BATTLE_MESSAGE_TRYGETSTATUSSTRING)
extern u8 gDisplayedStringBattle[];
extern u8 * BattleStringExpandPlaceholdersToDisplayedString(const u8 *,u8 *);
u8 * TryGetStatusString(const u8 *src) { return BattleStringExpandPlaceholdersToDisplayedString((const u8 *)src, (u8 *)gDisplayedStringBattle); }
#endif
#endif
