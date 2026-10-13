/* Batch5760: matching C functions from original ASM owner battle_pike. */
#if defined(B5760_BATTLE_PIKE_SETINWILDMONROOM) || defined(B5760_BATTLE_PIKE_GETINWILDMONROOM)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_BATTLE_PIKE_SETINWILDMONROOM)
extern u8 sBattlePikeWork3;
void SetInWildMonRoom(void) { sBattlePikeWork3 = 1; }
#elif defined(B5760_BATTLE_PIKE_GETINWILDMONROOM)
extern u8 sBattlePikeWork3;
u8 GetInWildMonRoom(void) { return sBattlePikeWork3; }
#endif
#endif
