/* Batch5760: matching C functions from original ASM owner battle_controller_player_partner. */
#if defined(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEGETRAWMONDATA) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETRAINERSLIDE) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPAUSE) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPRINTSELECTIONSTRING) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEYESNOBOX) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOOSEITEM) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD23) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESTATUSXOR) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEDATATRANSFER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void PlayerPartnerBufferRunCommand(void);
void SetControllerToPlayerPartner(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))PlayerPartnerBufferRunCommand; }
#elif defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEGETRAWMONDATA)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleGetRawMonData(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETRAINERSLIDE)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleTrainerSlide(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPALETTEFADE)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandlePaletteFade(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESUCCESSBALLTHROWANIM)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleSuccessBallThrowAnim(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEBALLTHROWANIM)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleBallThrowAnim(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPAUSE)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandlePause(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPRINTSELECTIONSTRING)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandlePrintSelectionString(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEYESNOBOX)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleYesNoBox(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOOSEITEM)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleChooseItem(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD23)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleCmd23(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESTATUSXOR)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleStatusXor(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEDATATRANSFER)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleDataTransfer(void) { PlayerPartnerBufferExecCompleted(); }

#endif
#endif
