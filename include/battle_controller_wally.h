#ifndef GUARD_BATTLE_CONTROLLER_WALLY_H
#define GUARD_BATTLE_CONTROLLER_WALLY_H

#include "core/global.h"

u32 CopyWallyMonData(u8 monId, u8 *dst);
void BattleControllerWally_WallyHandleGetRawMonData(void);
void WallyHandleSetMonData(void);
void SetWallyMonData(u8 monId);
void WallyHandleSetRawMonData(void);
void WallyHandleLoadMonSprite(void);
void WallyHandleSwitchInAnim(void);
void WallyHandleReturnMonToBall(void);
void WallyHandleDrawTrainerPic(void);
void WallyHandleTrainerSlide(void);
void WallyHandleTrainerSlideBack(void);
void WallyHandleFaintAnimation(void);
void WallyHandlePaletteFade(void);
void WallyHandleSuccessBallThrowAnim(void);
void WallyHandleBallThrowAnim(void);
void WallyHandlePause(void);
void WallyHandleMoveAnimation(void);
void WallyDoMoveAnimation(void);
void WallyHandlePrintString(void);
void WallyHandlePrintSelectionString(void);
void HandleChooseActionAfterDma3(void);
void WallyHandleChooseAction(void);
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
