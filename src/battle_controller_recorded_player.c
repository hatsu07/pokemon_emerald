/* Batch5760: matching C functions from original ASM owner battle_controller_recorded_player. */
#if defined(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEGETRAWMONDATA) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETRAINERSLIDE) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPAUSE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void RecordedPlayerBufferRunCommand(void);
void SetControllerToRecordedPlayer(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))RecordedPlayerBufferRunCommand; }
#elif defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEGETRAWMONDATA)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleGetRawMonData(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETRAINERSLIDE)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleTrainerSlide(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPALETTEFADE)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandlePaletteFade(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESUCCESSBALLTHROWANIM)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleSuccessBallThrowAnim(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEBALLTHROWANIM)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleBallThrowAnim(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPAUSE)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandlePause(void) { RecordedPlayerBufferExecCompleted(); }

#endif
#endif
