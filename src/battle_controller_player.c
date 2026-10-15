/* Batch5760: matching C functions from original ASM owner battle_controller_player. */
#if defined(B5791_BATTLE_CONTROLLER_PLAYER_SETCB2TORESHOWSCREENAFTERMENU2) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEDATATRANSFER) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD32) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECANTSWITCH) || defined(B5820_BATTLE_CONTROLLER_PLAYER_NULLSUB_21) || defined(B5820_BATTLE_CONTROLLER_PLAYER_PLAYERCMDEND) || defined(B5822_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD42) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLETWORETURNVALUES) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECHOSENMONRETURNVALUE) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEONERETURNVALUE) || defined(B5824_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEONERETURNVALUE_DUPLICATE) || defined(B5835_BATTLE_CONTROLLER_PLAYER_CB2_SETUPRESHOWBATTLESCREENAFTERMENU) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONINACTIVETEXTPRINTER) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPALETTEFADE) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD23) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEENDBOUNCEEFFECT) || defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPRINTSELECTIONSTRING) || defined(B5840_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEINTROSLIDE) || defined(B5840_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPLAYBGM) || defined(B5845_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLESETUNUSEDCONTROLLERSTATEVALUE) || defined(B5847_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONFINISHEDSTATUSANIMATION) || defined(B5847_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONFINISHEDBATTLEANIMATION) || defined(B5849_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONBATTLERSPRITECALLBACKDUMMY) || defined(B5849_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONBANKSPRITECALLBACKDUMMY2) || defined(B5853_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEFAINTINGCRY) || defined(B5861_BATTLE_CONTROLLER_PLAYER_SETCONTROLLERTOPLAYER) || defined(B5861_BATTLE_CONTROLLER_PLAYER_COMPLETEONBANKSPRITEPOSX_0) || defined(B5863_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONSPECIALANIMDONE) || defined(B5863_BATTLE_CONTROLLER_PLAYER_PRINTLINKSTANDBYMSG) || defined(B5863_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPAUSE) || defined(B5867_BATTLE_CONTROLLER_PLAYER_UNUSEDENDBOUNCEEFFECT) || defined(B5867_BATTLE_CONTROLLER_PLAYER_TASK_PLAYERCONTROLLER_RESTOREBGMAFTERCRY) || defined(B5867_BATTLE_CONTROLLER_PLAYER_OPENBAGANDCHOOSEITEM) || defined(B5867_BATTLE_CONTROLLER_PLAYER_COMPLETEWHENCHOSEITEM) || defined(B5867_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECHOOSEACTIONAFTERDMA3)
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

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void PlayerBufferExecCompleted(void);
void PlayerHandleClearUnusedControllerStateFlag(void) { gUnusedControllerStruct[0] &= 0x7f; PlayerBufferExecCompleted(); }

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern void PlayerBufferExecCompleted(void);
void PlayerHandleClearUnusedControllerStateValue(void) { unsigned char value = gUnusedControllerStruct[0]; unsigned int mask = 0x80; __asm__ volatile ("" : "+r" (mask)); mask = -mask & value; gUnusedControllerStruct[0] = mask; PlayerBufferExecCompleted(); }

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void PlayerBufferExecCompleted(void);
void PlayerHandleToggleUnusedControllerStateFlag(void) { struct B5837FlagBits { unsigned int low:7; unsigned int flag:1; }; ((struct B5837FlagBits *)gUnusedControllerStruct)->flag ^= 1; PlayerBufferExecCompleted(); }

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONINACTIVETEXTPRINTER)
extern unsigned short IsTextPrinterActive(unsigned char);
extern void PlayerBufferExecCompleted(void);
void PlayerCompleteOnInactiveTextPrinter(void) { if (!IsTextPrinterActive(0)) PlayerBufferExecCompleted(); }

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPALETTEFADE)
extern void BeginNormalPaletteFade(unsigned int, int, int, int, int);
extern void PlayerBufferExecCompleted(void);
void PlayerHandlePaletteFade(void) { BeginNormalPaletteFade(-1, 2, 0, 16, 0); PlayerBufferExecCompleted(); }

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECMD23)
extern void BattleStopLowHpSound(void);
extern void BeginNormalPaletteFade(unsigned int, int, int, int, int);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleCmd23(void) { BattleStopLowHpSound(); BeginNormalPaletteFade(-1, 2, 0, 16, 0); PlayerBufferExecCompleted(); }

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEENDBOUNCEEFFECT)
extern unsigned char gActiveBattler;
extern void EndBounceEffect(unsigned char, unsigned char);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleEndBounceEffect(void) { EndBounceEffect(gActiveBattler, 1); EndBounceEffect(gActiveBattler, 0); PlayerBufferExecCompleted(); }

#elif defined(B5838_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPRINTSELECTIONSTRING)
extern unsigned char gActiveBattler;
extern unsigned char GetBattlerSide(unsigned char);
extern void PlayerHandlePrintString(void);
extern void PlayerBufferExecCompleted(void);
void PlayerHandlePrintSelectionString(void) { if (GetBattlerSide(gActiveBattler) == 0) PlayerHandlePrintString(); else PlayerBufferExecCompleted(); }

#elif defined(B5840_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEINTROSLIDE)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern unsigned short gIntroSlideFlags;
extern void HandleIntroSlide(unsigned char);
extern void PlayerBufferExecCompleted(void);
void PlayerHandleIntroSlide(void) { unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; HandleIntroSlide(*(base + index)); gIntroSlideFlags |= 1; PlayerBufferExecCompleted(); }

#elif defined(B5840_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPLAYBGM)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern void PlayBGM(unsigned short);
extern void PlayerBufferExecCompleted(void);
void PlayerHandlePlayBGM(void) { unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; unsigned char *lo = base + 1; unsigned char first = lo[index]; unsigned char *hi = base + 2; unsigned char second = hi[index]; PlayBGM(first | (second << 8)); PlayerBufferExecCompleted(); }

#elif defined(B5845_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLESETUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern unsigned char gBattleBufferA[];
extern unsigned char gActiveBattler;
extern void PlayerBufferExecCompleted(void);
void PlayerHandleSetUnusedControllerStateValue(void) { struct B5844ValueBits { unsigned int low:7; unsigned int flag:1; }; unsigned char *state = gUnusedControllerStruct; unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; ((struct B5844ValueBits *)state)->low = base[index] & 0x7f; PlayerBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONFINISHEDSTATUSANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void PlayerBufferExecCompleted(void);
void PlayerCompleteOnFinishedStatusAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x10) == 0) PlayerBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONFINISHEDBATTLEANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void PlayerBufferExecCompleted(void);
void PlayerCompleteOnFinishedBattleAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x20) == 0) PlayerBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONBATTLERSPRITECALLBACKDUMMY)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void PlayerBufferExecCompleted(void);
void PlayerCompleteOnBattlerSpriteCallbackDummy(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) PlayerBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONBANKSPRITECALLBACKDUMMY2)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void PlayerBufferExecCompleted(void);
void PlayerCompleteOnBankSpriteCallbackDummy2(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) PlayerBufferExecCompleted(); }

#elif defined(B5853_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEFAINTINGCRY)
struct B5852Pokemon { unsigned char bytes[100]; };
extern unsigned short gBattlerPartyIndexes[];
extern unsigned char gActiveBattler;
extern unsigned int GetMonData(struct B5852Pokemon *mon, int field);
extern void PlayCry3(unsigned short species, signed char pan, unsigned char mode);
extern struct B5852Pokemon gPlayerParty[];
extern void PlayerBufferExecCompleted(void);
void PlayerHandleFaintingCry(void) { PlayCry3((unsigned short)GetMonData(&gPlayerParty[gBattlerPartyIndexes[gActiveBattler]], 11), -25, 5); PlayerBufferExecCompleted(); }

#elif defined(B5861_BATTLE_CONTROLLER_PLAYER_SETCONTROLLERTOPLAYER)
extern void (*sRuntimeWork6[])(void);
extern unsigned char gActiveBattler;
extern void PlayerBufferRunCommand(void);
extern unsigned char gDoingBattleAnim;
extern unsigned char gPlayerDpadHoldFrames;

void SetControllerToPlayer(void) { sRuntimeWork6[gActiveBattler] = PlayerBufferRunCommand; gDoingBattleAnim = 0; gPlayerDpadHoldFrames = 0; }

#elif defined(B5861_BATTLE_CONTROLLER_PLAYER_COMPLETEONBANKSPRITEPOSX_0)
extern unsigned char gBattleBufferA[][512];
extern unsigned char gActiveBattler;
struct B5861Sprite { unsigned char prefix[36]; signed short data0; unsigned char suffix[30]; };
extern struct B5861Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern void PlayerBufferExecCompleted(void);

void CompleteOnBankSpritePosX_0(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].data0 == 0) PlayerBufferExecCompleted(); }

#elif defined(B5863_BATTLE_CONTROLLER_PLAYER_PLAYERCOMPLETEONSPECIALANIMDONE)
extern unsigned char gActiveBattler;
extern unsigned char gDoingBattleAnim;
struct B5863AnimRow { unsigned char flags; unsigned char unused[11]; };
struct B5863AnimData { unsigned int unused; struct B5863AnimRow *rows; };
extern struct B5863AnimData *gBattleSpritesDataPtr;
extern void PlayerBufferExecCompleted(void);

void PlayerCompleteOnSpecialAnimDone(void) { if (!gDoingBattleAnim || !(gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x40)) PlayerBufferExecCompleted(); }

#elif defined(B5863_BATTLE_CONTROLLER_PLAYER_PRINTLINKSTANDBYMSG)
extern unsigned int gBattleTypeFlags;
extern unsigned short gBattle_BG0_X;
extern unsigned short gBattle_BG0_Y;
extern const unsigned char gText_LinkStandby[];
extern void BattleMessage_BattlePutTextOnWindow(const unsigned char *, unsigned char);

void PrintLinkStandbyMsg(void) { if (gBattleTypeFlags & 2) { gBattle_BG0_X = 0; gBattle_BG0_Y = 0; BattleMessage_BattlePutTextOnWindow(gText_LinkStandby, 0); } }

#elif defined(B5863_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLEPAUSE)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[][512];
extern void PlayerBufferExecCompleted(void);

void PlayerHandlePause(void) { unsigned char count = gBattleBufferA[gActiveBattler][1]; while(count != 0) { count--; } PlayerBufferExecCompleted(); }

#elif defined(B5867_BATTLE_CONTROLLER_PLAYER_UNUSEDENDBOUNCEEFFECT)
extern unsigned char gActiveBattler;
extern void EndBounceEffect(unsigned char,unsigned char);
extern void (*sRuntimeWork6[])(void);
extern void HandleInputChooseTarget(void);

void UnusedEndBounceEffect(void) { EndBounceEffect(gActiveBattler,1); EndBounceEffect(gActiveBattler,0); sRuntimeWork6[gActiveBattler] = HandleInputChooseTarget; }

#elif defined(B5867_BATTLE_CONTROLLER_PLAYER_TASK_PLAYERCONTROLLER_RESTOREBGMAFTERCRY)
extern unsigned char IsCryPlayingOrClearCrySongs(void);
extern unsigned char gMPlayInfo_BGM[];
extern void m4aMPlayVolumeControl(void *, unsigned short, unsigned short);
extern void DestroyTask(unsigned char);

void Task_PlayerController_RestoreBgmAfterCry(unsigned char taskId) { if (!IsCryPlayingOrClearCrySongs()) { m4aMPlayVolumeControl(gMPlayInfo_BGM,0xffff,0x100); DestroyTask(taskId); } }

#elif defined(B5867_BATTLE_CONTROLLER_PLAYER_OPENBAGANDCHOOSEITEM)
extern unsigned char gPaletteFade[];
extern unsigned char gActiveBattler;
extern void (*sRuntimeWork6[])(void);
extern void CompleteWhenChoseItem(void);
extern void nullsub_35(void);
extern void FreeAllWindowBuffers(void);
extern void CB2_BagMenuFromBattle(void);

void OpenBagAndChooseItem(void) { if (!(gPaletteFade[7] & 0x80)) { sRuntimeWork6[gActiveBattler]=CompleteWhenChoseItem; nullsub_35(); FreeAllWindowBuffers(); CB2_BagMenuFromBattle(); } }

#elif defined(B5867_BATTLE_CONTROLLER_PLAYER_COMPLETEWHENCHOSEITEM)
struct B5867Main { unsigned int unused; void (*callback2)(void); };
extern struct B5867Main gMain;
extern void BattleMainCB2(void);
extern unsigned char gPaletteFade[];
extern unsigned short gSpecialVar_ItemId;
extern void BtlController_EmitOneReturnValue(unsigned char,unsigned short);
extern void PlayerBufferExecCompleted(void);

void CompleteWhenChoseItem(void) { if (gMain.callback2 == BattleMainCB2 && !(gPaletteFade[7] & 0x80)) { BtlController_EmitOneReturnValue(1,gSpecialVar_ItemId); PlayerBufferExecCompleted(); } }

#elif defined(B5867_BATTLE_CONTROLLER_PLAYER_PLAYERHANDLECHOOSEACTIONAFTERDMA3)
extern unsigned char IsDma3ManagerBusyWithBgCopy(void);
extern unsigned short gBattle_BG0_X;
extern unsigned short gBattle_BG0_Y;
extern unsigned char gActiveBattler;
extern void (*sRuntimeWork6[])(void);
extern void PlayerHandleInputChooseAction(void);

void PlayerHandleChooseActionAfterDma3(void) { if (!IsDma3ManagerBusyWithBgCopy()) { gBattle_BG0_X=0; gBattle_BG0_Y=0xa0; sRuntimeWork6[gActiveBattler]=PlayerHandleInputChooseAction; } }

#endif
#endif
