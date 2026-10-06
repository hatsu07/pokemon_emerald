#ifndef GUARD_BATTLE_CONTROLLER_WALLY_H
#define GUARD_BATTLE_CONTROLLER_WALLY_H

void WallyHandleYesNoBox(void);
void WallyHandleChooseMove(void);
void WallyHandleChooseItem(void);
void WallyHandleChoosePokemon(void);
void WallyHandleCmd23(void);
void WallyHandleHealthBarUpdate(void);
void WallyHandleExpUpdate(void);
void WallyHandleStatusIconUpdate(void);
void WallyHandleStatusAnimation(void);
void WallyHandleStatusXor(void);
void WallyHandleDataTransfer(void);
void WallyHandleDMA3Transfer(void);
void WallyHandlePlayBGM(void);
void WallyHandleCmd32(void);
void WallyHandleTwoReturnValues(void);
void BattleControllerWally_WallyHandleChosenMonReturnValue(void);
void WallyHandleOneReturnValue(void);
void WallyHandleOneReturnValue_Duplicate(void);
void WallyHandleClearUnusedControllerStateValue(void);
void WallyHandleSetUnusedControllerStateValue(void);
void WallyHandleClearUnusedControllerStateFlag(void);
void WallyHandleToggleUnusedControllerStateFlag(void);
void WallyHandleHitAnimation(void);
void WallyHandleCmd42(void);
void WallyHandlePlaySE(void);
void WallyHandlePlayFanfareOrBGM(void);
void WallyHandleFaintingCry(void);
void WallyHandleIntroSlide(void);
void WallyHandleIntroTrainerBallThrow(void);
void WallyStartSendOutAnim(u8 battler);
void WallyTask_StartSendOutAnim(u8 taskId);
void WallyHandleDrawPartyStatusSummary(void);
void WallyHandleHidePartyStatusSummary(void);
void WallyHandleEndBounceEffect(void);
void WallyHandleSpriteInvisibility(void);
void WallyHandleBattleAnimation(void);
void WallyHandleLinkStandbyMsg(void);
void WallyHandleResetActionMoveSelection(void);
void WallyHandleCmd55(void);
void SpriteCB_Null7(void);

#endif // GUARD_BATTLE_CONTROLLER_WALLY_H
