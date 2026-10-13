/* Batch5760: matching C functions from original ASM owner battle_controller_opponent. */
#if defined(B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void OpponentBufferRunCommand(void);
void SetControllerToOpponent(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))OpponentBufferRunCommand; }
#endif
#endif
