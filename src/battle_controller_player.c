/* Batch5760: matching C functions from original ASM owner battle_controller_player. */
#if defined(B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEDATATRANSFER) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD32) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECANTSWITCH) || defined(B5820_BATTLE_CONTROLLER_PLAYER_NULLSUB_21) || defined(B5820_BATTLE_CONTROLLER_PLAYER_PLAYERCMDEND) || defined(B5822_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD42) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLETWORETURNVALUES) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECHOSENMONRETURNVALUE) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEONERETURNVALUE) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEONERETURNVALUE_DUPLICATE) || defined(B5835_BATTLE_CONTROLLER_PLAYER_CB2_SETUPRESHOWBATTLESCREENAFTERMENU)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2)
extern void SetMainCallback2(void (*callback)(void));
extern void ReshowBattleScreenAfterMenu(void);
void SetCB2ToReshowScreenAfterMenu2(void) { SetMainCallback2(ReshowBattleScreenAfterMenu); }
#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEDATATRANSFER)
extern void PlayerBufferExecCompleted(void);
void PlayerHandleDataTransfer(void) { PlayerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD32)
extern void PlayerBufferExecCompleted(void);
void PlayerHandleCmd32(void) { PlayerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECANTSWITCH)
extern void PlayerBufferExecCompleted(void);
void PlayerHandleCantSwitch(void) { PlayerBufferExecCompleted(); }

#elif defined(B5820_BATTLE_CONTROLLER_PLAYER_NULLSUB_21)

void nullsub_21(void) { }

#elif defined(B5820_BATTLE_CONTROLLER_PLAYER_PLAYERCMDEND)

void PlayerCmdEnd(void) { }

#elif defined(B5822_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD42)
extern unsigned short IsTextPrinterActive(unsigned char printerId);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleCmd42(void) { if (IsTextPrinterActive(0) == 0) PlayerBufferExecCompleted(); }

#elif defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLETWORETURNVALUES)
extern void BtlController_EmitTwoReturnValues(unsigned char bufferId, unsigned char arg1, unsigned char arg2);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleTwoReturnValues(void) { BtlController_EmitTwoReturnValues(1, 0, 0); PlayerBufferExecCompleted(); }

#elif defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECHOSENMONRETURNVALUE)
extern void BtlController_EmitChosenMonReturnValue(unsigned char bufferId, unsigned char arg1, unsigned char arg2);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleChosenMonReturnValue(void) { BtlController_EmitChosenMonReturnValue(1, 0, 0); PlayerBufferExecCompleted(); }

#elif defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEONERETURNVALUE)
extern void BtlController_EmitOneReturnValue(unsigned char bufferId, unsigned char arg);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleOneReturnValue(void) { BtlController_EmitOneReturnValue(1, 0); PlayerBufferExecCompleted(); }

#elif defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEONERETURNVALUE_DUPLICATE)
extern void BtlController_EmitOneReturnValue_Duplicate(unsigned char bufferId, unsigned char arg);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleOneReturnValue_Duplicate(void) { BtlController_EmitOneReturnValue_Duplicate(1, 0); PlayerBufferExecCompleted(); }

#elif defined(B5835_BATTLE_CONTROLLER_PLAYER_CB2_SETUPRESHOWBATTLESCREENAFTERMENU)
extern void ReshowBattleScreenAfterMenu(void);
extern void SetMainCallback2(void (*callback)(void));
void CB2_SetUpReshowBattleScreenAfterMenu(void) { SetMainCallback2(ReshowBattleScreenAfterMenu); }

#endif
#endif
