/* Batch5760: matching C functions from original ASM owner battle_setup. */
#if defined(B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE) || defined(B5762_BATTLE_SETUP_GETTRAINERBFLAG) || defined(B5762_BATTLE_SETUP_GETTRAINERAFLAG) || defined(B5762_BATTLE_SETUP_HASTRAINERBEENFOUGHT) || defined(B5762_BATTLE_SETUP_SETTRAINERFLAG) || defined(B5762_BATTLE_SETUP_GETTRAINERWONSPEECH) || defined(B5762_BATTLE_SETUP_GETTRAINERCANTBATTLESPEECH) || defined(B5774_BATTLE_SETUP_SETBATTLEDTRAINERFLAG) || defined(B5800_BATTLE_SETUP_RESETTRAINEROPPONENTIDS) || defined(B5800_BATTLE_SETUP_CLEARTRAINERFLAG)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE)
extern u8 sTrainerBattleMode;
u8 GetTrainerBattleMode(void) { return sTrainerBattleMode; }
#elif defined(B5762_BATTLE_SETUP_GETTRAINERBFLAG)
extern u16 gTrainerBattleOpponent_A;
u16 GetTrainerBFlag(void) { return (u16)(gTrainerBattleOpponent_A+0x500); }
#elif defined(B5762_BATTLE_SETUP_GETTRAINERAFLAG)
extern u16 gTrainerBattleOpponent_B;
u16 GetTrainerAFlag(void) { return (u16)(gTrainerBattleOpponent_B+0x500); }
#elif defined(B5762_BATTLE_SETUP_HASTRAINERBEENFOUGHT)
extern u8 FlagGet(u16);
u8 HasTrainerBeenFought(u16 x) { return FlagGet((u16)(x+0x500)); }
#elif defined(B5762_BATTLE_SETUP_SETTRAINERFLAG)
extern void FlagClear(u16);
void SetTrainerFlag(u16 x) { FlagClear((u16)(x+0x500)); }
#elif defined(B5762_BATTLE_SETUP_GETTRAINERWONSPEECH)
extern u8 * sTrainerVictorySpeech;
extern u8 * ReturnEmptyStringIfNull(u8 *);
u8 * GetTrainerWonSpeech(void) { return ReturnEmptyStringIfNull(sTrainerVictorySpeech); }
#elif defined(B5762_BATTLE_SETUP_GETTRAINERCANTBATTLESPEECH)
extern u8 * sTrainerCannotBattleSpeech;
extern u8 * ReturnEmptyStringIfNull(u8 *);
u8 * GetTrainerCantBattleSpeech(void) { return ReturnEmptyStringIfNull(sTrainerCannotBattleSpeech); }
#elif defined(B5774_BATTLE_SETUP_SETBATTLEDTRAINERFLAG)
extern u16 GetTrainerBFlag(void);
extern void FlagSet(u16);
void SetBattledTrainerFlag(void) { FlagSet(GetTrainerBFlag()); }

__asm__(".size SetBattledTrainerFlag, 20");

__asm__(".text\n\t.align 2, 0");

#elif defined(B5800_BATTLE_SETUP_RESETTRAINEROPPONENTIDS)
extern u16 gTrainerBattleOpponent_A;
extern u16 gTrainerBattleOpponent_B;
void ResetTrainerOpponentIds(void) { gTrainerBattleOpponent_A = 0; gTrainerBattleOpponent_B = 0; }

#elif defined(B5800_BATTLE_SETUP_CLEARTRAINERFLAG)
extern void FlagSet(u16);
/* The original JP routine invokes FlagSet despite the historical name. */
void ClearTrainerFlag(u16 id) { FlagSet((u16)(id + 0x500)); }

#endif
#endif
