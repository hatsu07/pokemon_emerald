#if defined(B6414_BATTLE_PIKE_ISSTATUSINFLICTIONSCREENFADETASKFINISHED)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_BATTLE_PIKE_ISSTATUSINFLICTIONSCREENFADETASKFINISHED
extern void DoStatusInflictionScreenFade(B6414_u8);extern B6414_u8 FindTaskIdByFunc(void (*)(B6414_u8));
B6414_u8 IsStatusInflictionScreenFadeTaskFinished(void){if(FindTaskIdByFunc(DoStatusInflictionScreenFade)==255)return 1;return 0;}
#endif
#else
#if defined(B6411_BATTLE_PIKE_SPECIESTOPIKEMONID)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_BATTLE_PIKE_SPECIESTOPIKEMONID
B6411_u8 SpeciesToPikeMonId(B6411_u16 species){B6411_u8 result;if(species==379)result=0;else if(species==329)result=1;else result=2;return result;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_pike. */
#if defined(B5760_BATTLE_PIKE_SETINWILDMONROOM) || defined(B5760_BATTLE_PIKE_GETINWILDMONROOM) || defined(B5762_BATTLE_PIKE_GETROOMTYPE) || defined(B5800_BATTLE_PIKE_CLEARINWILDMONROOM) || defined(B5800_BATTLE_PIKE_GETROOMINFLICTEDSTATUSMON) || defined(B5800_BATTLE_PIKE_SETROOMTYPE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_BATTLE_PIKE_SETINWILDMONROOM)
extern u8 sBattlePikeWork3;
void SetInWildMonRoom(void) { sBattlePikeWork3 = 1; }
#elif defined(B5760_BATTLE_PIKE_GETINWILDMONROOM)
extern u8 sBattlePikeWork3;
u8 GetInWildMonRoom(void) { return sBattlePikeWork3; }
#elif defined(B5762_BATTLE_PIKE_GETROOMTYPE)
extern u16 gSpecialVar_Result;
extern u8 sBattlePikeWork1;
void GetRoomType(void) { gSpecialVar_Result=sBattlePikeWork1; }
#elif defined(B5800_BATTLE_PIKE_CLEARINWILDMONROOM)
extern u8 sBattlePikeWork3;
void ClearInWildMonRoom(void) { sBattlePikeWork3 = 0; }

#elif defined(B5800_BATTLE_PIKE_GETROOMINFLICTEDSTATUSMON)
extern u16 gSpecialVar_Result;
extern u8 sBattlePikeWork2;
void GetRoomInflictedStatusMon(void) { gSpecialVar_Result = sBattlePikeWork2; }

#elif defined(B5800_BATTLE_PIKE_SETROOMTYPE)
extern u8 GetNextRoomType(void);
extern u8 sBattlePikeWork1;
void SetRoomType(void) { sBattlePikeWork1 = GetNextRoomType(); }

#endif
#endif

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */
