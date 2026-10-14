/* Batch5760: matching C functions from original ASM owner battle_controller_opponent. */
#if defined(B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEBALLTHROW) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPAUSE) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPRINTSELECTIONSTRING) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEYESNOBOX)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void OpponentBufferRunCommand(void);
void SetControllerToOpponent(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))OpponentBufferRunCommand; }
#elif defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPALETTEFADE)
extern void OpponentBufferExecCompleted(void);
void OpponentHandlePaletteFade(void) { OpponentBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESUCCESSBALLTHROWANIM)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleSuccessBallThrowAnim(void) { OpponentBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEBALLTHROW)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleBallThrow(void) { OpponentBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPAUSE)
extern void OpponentBufferExecCompleted(void);
void OpponentHandlePause(void) { OpponentBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPRINTSELECTIONSTRING)
extern void OpponentBufferExecCompleted(void);
void OpponentHandlePrintSelectionString(void) { OpponentBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEYESNOBOX)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleYesNoBox(void) { OpponentBufferExecCompleted(); }

#endif
#endif
