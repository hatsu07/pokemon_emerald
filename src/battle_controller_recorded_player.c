/* Batch5760: matching C functions from original ASM owner battle_controller_recorded_player. */
#if defined(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEGETRAWMONDATA) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETRAINERSLIDE) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPAUSE) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPRINTSELECTIONSTRING) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEYESNOBOX) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOOSEITEM) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECMD23) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEEXPUPDATE) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESTATUSXOR)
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

#elif defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPRINTSELECTIONSTRING)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandlePrintSelectionString(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEYESNOBOX)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleYesNoBox(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOOSEITEM)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleChooseItem(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECMD23)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleCmd23(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEEXPUPDATE)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleExpUpdate(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESTATUSXOR)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleStatusXor(void) { RecordedPlayerBufferExecCompleted(); }

#endif
#endif
