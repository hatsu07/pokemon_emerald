/* Batch5760: matching C functions from original ASM owner battle_controller_link_opponent. */
#if defined(B5793_BATTLE_CONTROLLER_LINK_OPPONENT_SETCONTROLLERTOLINKOPPONENT) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEGETRAWMONDATA) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPALETTEFADE) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESUCCESSBALLTHROWANIM) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEBALLTHROWANIM) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPAUSE) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPRINTSELECTIONSTRING) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEACTION) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEYESNOBOX) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEMOVE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_BATTLE_CONTROLLER_LINK_OPPONENT_SETCONTROLLERTOLINKOPPONENT)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void LinkOpponentBufferRunCommand(void);
void SetControllerToLinkOpponent(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))LinkOpponentBufferRunCommand; }
#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEGETRAWMONDATA)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleGetRawMonData(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPALETTEFADE)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandlePaletteFade(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESUCCESSBALLTHROWANIM)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleSuccessBallThrowAnim(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEBALLTHROWANIM)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleBallThrowAnim(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPAUSE)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandlePause(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPRINTSELECTIONSTRING)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandlePrintSelectionString(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEACTION)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleChooseAction(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEYESNOBOX)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleYesNoBox(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEMOVE)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleChooseMove(void) { LinkOpponentBufferExecCompleted(); }

#endif
#endif
