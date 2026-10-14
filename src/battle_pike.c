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
