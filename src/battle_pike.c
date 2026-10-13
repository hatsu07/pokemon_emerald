/* Batch5760: matching C functions from original ASM owner battle_pike. */
#if defined(B5760_BATTLE_PIKE_SETINWILDMONROOM) || defined(B5760_BATTLE_PIKE_GETINWILDMONROOM) || defined(B5762_BATTLE_PIKE_GETROOMTYPE)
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
#endif
#endif
