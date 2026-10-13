/* Batch5760: matching C functions from original ASM owner battle_setup. */
#if defined(B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE)
extern u8 sTrainerBattleMode;
u8 GetTrainerBattleMode(void) { return sTrainerBattleMode; }
#endif
#endif
