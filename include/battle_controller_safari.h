#ifndef GUARD_BATTLE_CONTROLLER_SAFARI_H
#define GUARD_BATTLE_CONTROLLER_SAFARI_H

void SafariHandleStatusAnimation(void);
void SafariHandleStatusXor(void);
void SafariHandleDataTransfer(void);
void SafariHandleDMA3Transfer(void);
void SafariHandlePlayBGM(void);
void SafariHandleCmd32(void);
void SafariHandleTwoReturnValues(void);
void SafariHandleChosenMonReturnValue(void);
void SafariHandleOneReturnValue(void);
void SafariHandleOneReturnValue_Duplicate(void);
void SafariHandleClearUnusedControllerStateValue(void);
void SafariHandleSetUnusedControllerStateValue(void);
void SafariHandleClearUnusedControllerStateFlag(void);
void SafariHandleToggleUnusedControllerStateFlag(void);
void SafariHandleHitAnimation(void);
void SafariHandleCmd42(void);
void SafariHandlePlaySE(void);
void SafariHandlePlayFanfareOrBGM(void);
void SafariHandleFaintingCry(void);
void SafariHandleIntroSlide(void);
void SafariHandleIntroTrainerBallThrow(void);
void SafariHandleDrawPartyStatusSummary(void);
void SafariHandleHidePartyStatusSummary(void);
void SafariHandleEndBounceEffect(void);
void SafariHandleSpriteInvisibility(void);
void SafariHandleBattleAnimation(void);
void SafariHandleLinkStandbyMsg(void);
void SafariHandleResetActionMoveSelection(void);
void SafariHandleEndLinkBattle(void);
void SafariCmdEnd(void);

#endif // GUARD_BATTLE_CONTROLLER_SAFARI_H
