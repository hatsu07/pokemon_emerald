#if defined(B6400_BATTLE_SETUP_FIRSTBATTLETRAINERIDTOREMATCHTABLEID) || defined(B6400_BATTLE_SETUP_DOESSOMEONEWANTREMATCHIN) || defined(B6400_BATTLE_SETUP_ISREMATCHTRAINERIN)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_BATTLE_SETUP_FIRSTBATTLETRAINERIDTOREMATCHTABLEID
int FirstBattleTrainerIdToRematchTableId(B6400_u8 *table,B6400_u16 trainerId){int i;for(i=0;i<78;i++){if(*(B6400_u16 *)(table+16*i)==trainerId)return i;}return -1;}
#endif
#ifdef B6400_BATTLE_SETUP_DOESSOMEONEWANTREMATCHIN
extern B6400_u8 gRematchTable[];extern int DoesSomeoneWantRematchIn_(const void *,B6400_u16,B6400_u16);
int DoesSomeoneWantRematchIn(B6400_u16 a,B6400_u16 b){return DoesSomeoneWantRematchIn_(gRematchTable,a,b);}
#endif
#ifdef B6400_BATTLE_SETUP_ISREMATCHTRAINERIN
extern B6400_u8 gRematchTable[];extern int IsRematchTrainerIn_(const void *,B6400_u16,B6400_u16);
int IsRematchTrainerIn(B6400_u16 a,B6400_u16 b){return IsRematchTrainerIn_(gRematchTable,a,b);}
#endif
#else
#if defined(B6371_BATTLE_SETUP_TRAINERBATTLELOADARG32)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_BATTLE_SETUP_TRAINERBATTLELOADARG32

B6371_u32 TrainerBattleLoadArg32(const void *data){B6371_u8 *p=(B6371_u8 *)data;return (B6371_u32)p[0]|((B6371_u32)p[1]<<8)|((B6371_u32)p[2]<<16)|((B6371_u32)p[3]<<24);}
#endif
#else
#if defined(B6363_BATTLE_SETUP_TRAINERBATTLELOADARG16)
typedef unsigned char B6363_u8;
typedef signed char B6363_s8;
typedef unsigned short B6363_u16;
typedef signed short B6363_s16;
typedef unsigned int B6363_u32;
typedef signed int B6363_s32;

#ifdef B6363_BATTLE_SETUP_TRAINERBATTLELOADARG16

B6363_u16 TrainerBattleLoadArg16(const B6363_u8 *data){return (B6363_u16)(data[0]|(data[1]<<8));}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_setup. */
#if defined(B5760_BATTLE_SETUP_GETTRAINERBATTLEMODE) || defined(B5762_BATTLE_SETUP_GETTRAINERBFLAG) || defined(B5762_BATTLE_SETUP_GETTRAINERAFLAG) || defined(B5762_BATTLE_SETUP_HASTRAINERBEENFOUGHT) || defined(B5762_BATTLE_SETUP_SETTRAINERFLAG) || defined(B5762_BATTLE_SETUP_GETTRAINERWONSPEECH) || defined(B5762_BATTLE_SETUP_GETTRAINERCANTBATTLESPEECH) || defined(B5774_BATTLE_SETUP_SETBATTLEDTRAINERFLAG) || defined(B5800_BATTLE_SETUP_RESETTRAINEROPPONENTIDS) || defined(B5800_BATTLE_SETUP_CLEARTRAINERFLAG) || defined(B5804_BATTLE_SETUP_GETREMATCHTRAINERID) || defined(B5804_BATTLE_SETUP_GETLASTBEATENREMATCHTRAINERID) || defined(B5881_BATTLE_SETUP_BATTLESETUP_STARTBATTLEPIKEWILDBATTLE)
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



#elif defined(B5800_BATTLE_SETUP_RESETTRAINEROPPONENTIDS)
extern u16 gTrainerBattleOpponent_A;
extern u16 gTrainerBattleOpponent_B;
void ResetTrainerOpponentIds(void) { gTrainerBattleOpponent_A = 0; gTrainerBattleOpponent_B = 0; }

#elif defined(B5800_BATTLE_SETUP_CLEARTRAINERFLAG)
extern void FlagSet(u16);
/* The original JP routine invokes FlagSet despite the historical name. */
void ClearTrainerFlag(u16 id) { FlagSet((u16)(id + 0x500)); }

#elif defined(B5804_BATTLE_SETUP_GETREMATCHTRAINERID)
extern const u8 gRematchTable[];
extern u16 GetRematchTrainerIdFromTable(const void *, u16);
u16 GetRematchTrainerId(u16 id) { return GetRematchTrainerIdFromTable(gRematchTable, id); }

#elif defined(B5804_BATTLE_SETUP_GETLASTBEATENREMATCHTRAINERID)
extern const u8 gRematchTable[];
extern u16 GetLastBeatenRematchTrainerIdFromTable(const void *, u16);
u16 GetLastBeatenRematchTrainerId(u16 id) { return GetLastBeatenRematchTrainerIdFromTable(gRematchTable, id); }

#elif defined(B5881_BATTLE_SETUP_BATTLESETUP_STARTBATTLEPIKEWILDBATTLE)
extern void DoBattlePikeWildBattle(void);

void BattleSetup_StartBattlePikeWildBattle(void) { DoBattlePikeWildBattle(); }

#endif
#endif

#endif /* B6363 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

/* JP: NULLの場合のみ空文字列を返し、そうでなければ渡された文字列を返す。 */
#if defined(B6880_BATTLE_SETUP_RETURN_EMPTY_STRING_IF_NULL)
typedef unsigned char B6880_ReturnEmpty_u8;
extern B6880_ReturnEmpty_u8 gBattleSetupText_EmptyString[];
B6880_ReturnEmpty_u8 *ReturnEmptyStringIfNull(B6880_ReturnEmpty_u8 *p)
{
    if (p == 0)
        return gBattleSetupText_EmptyString;
    return p;
}
#endif /* B6880_BATTLE_SETUP_RETURN_EMPTY_STRING_IF_NULL */
