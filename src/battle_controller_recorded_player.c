/* Batch5760: matching C functions from original ASM owner battle_controller_recorded_player. */
#if defined(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void RecordedPlayerBufferRunCommand(void);
void SetControllerToRecordedPlayer(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))RecordedPlayerBufferRunCommand; }
#endif
#endif
