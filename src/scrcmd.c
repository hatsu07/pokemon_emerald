/* Batch5760: matching C functions from original ASM owner scrcmd. */
#if defined(B5764_SCRCMD_SETMOVINGNPCID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_SCRCMD_SETMOVINGNPCID)
extern u8 sMovingNpcId[];
void SetMovingNpcId(u16 value) { *( u16 *)((u8 *)sMovingNpcId + 0) = (u16)value; }
#endif
#endif
