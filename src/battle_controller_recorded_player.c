/* Batch5760: matching C functions from original ASM owner battle_controller_recorded_player. */
#if defined(B5795_BATTLE_CONTROLLER_RECORDED_PLAYER_SETCONTROLLERTORECORDEDPLAYER) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEGETRAWMONDATA) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETRAINERSLIDE) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPAUSE) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPRINTSELECTIONSTRING) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEYESNOBOX) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOOSEITEM) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECMD23) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEEXPUPDATE) || defined(B5808_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESTATUSXOR) || defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEDATATRANSFER) || defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEDMA3TRANSFER) || defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPLAYBGM) || defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECMD32) || defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETWORETURNVALUES) || defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOSENMONRETURNVALUE) || defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEONERETURNVALUE) || defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEONERETURNVALUE_DUPLICATE) || defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECANTSWITCH) || defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEENDBOUNCEEFFECT) || defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLELINKSTANDBYMSG) || defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLERESETACTIONMOVESELECTION) || defined(B5820_BATTLE_CONTROLLER_RECORDED_PLAYER_NULLSUB_120) || defined(B5820_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCMDEND) || defined(B5822_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONINACTIVETEXTPRINTER) || defined(B5826_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG) || defined(B5830_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE) || defined(B5833_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG) || defined(B5842_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEINTROSLIDE) || defined(B5845_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESETUNUSEDCONTROLLERSTATEVALUE) || defined(B5847_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONFINISHEDSTATUSANIMATION) || defined(B5847_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONFINISHEDBATTLEANIMATION) || defined(B5849_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONBATTLERSPRITECALLBACKDUMMY) || defined(B5851_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERINTRO_DELAYANDEND) || defined(B5851_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERENDDRAWPARTYSTATUSSUMMARY) || defined(B5853_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEFAINTINGCRY) || defined(B5858_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERSWITCHIN_WAITANDEND) || defined(B5858_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEHIDEPARTYSTATUSSUMMARY) || defined(B5861_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPLAYFANFAREORBGM) || defined(B5863_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOOSEPOKEMON) || defined(B5867_BATTLE_CONTROLLER_RECORDED_PLAYER_CHOOSEACTIONINBATTLEPALACE) || defined(B5867_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOOSEACTION)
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

#elif defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEDATATRANSFER)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleDataTransfer(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEDMA3TRANSFER)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleDMA3Transfer(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPLAYBGM)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandlePlayBGM(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECMD32)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleCmd32(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETWORETURNVALUES)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleTwoReturnValues(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOSENMONRETURNVALUE)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleChosenMonReturnValue(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEONERETURNVALUE)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleOneReturnValue(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEONERETURNVALUE_DUPLICATE)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleOneReturnValue_Duplicate(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECANTSWITCH)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleCantSwitch(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEENDBOUNCEEFFECT)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleEndBounceEffect(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLELINKSTANDBYMSG)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleLinkStandbyMsg(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLERESETACTIONMOVESELECTION)
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleResetActionMoveSelection(void) { RecordedPlayerBufferExecCompleted(); }

#elif defined(B5820_BATTLE_CONTROLLER_RECORDED_PLAYER_NULLSUB_120)

void nullsub_120(void) { }

#elif defined(B5820_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCMDEND)

void RecordedPlayerCmdEnd(void) { }

#elif defined(B5822_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONINACTIVETEXTPRINTER)
extern unsigned short IsTextPrinterActive(unsigned char printerId);
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerCompleteOnInactiveTextPrinter(void) { if (IsTextPrinterActive(0) == 0) RecordedPlayerBufferExecCompleted(); }

#elif defined(B5826_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleClearUnusedControllerStateFlag(void) { gUnusedControllerStruct[0] &= 0x7f; RecordedPlayerBufferExecCompleted(); }

#elif defined(B5830_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleClearUnusedControllerStateValue(void) { unsigned char value = gUnusedControllerStruct[0]; unsigned int mask = 0x80; __asm__ volatile ("" : "+r" (mask)); mask = -mask & value; gUnusedControllerStruct[0] = mask; RecordedPlayerBufferExecCompleted(); }

#elif defined(B5833_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleToggleUnusedControllerStateFlag(void) { struct B5832FlagBits { unsigned int low:7; unsigned int flag:1; }; ((struct B5832FlagBits *)gUnusedControllerStruct)->flag ^= 1; RecordedPlayerBufferExecCompleted(); }

#elif defined(B5842_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEINTROSLIDE)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern unsigned short gIntroSlideFlags;
extern void HandleIntroSlide(unsigned char);
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleIntroSlide(void) { unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; HandleIntroSlide(*(base + index)); gIntroSlideFlags |= 1; RecordedPlayerBufferExecCompleted(); }

#elif defined(B5845_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLESETUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern unsigned char gBattleBufferA[];
extern unsigned char gActiveBattler;
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleSetUnusedControllerStateValue(void) { struct B5844ValueBits { unsigned int low:7; unsigned int flag:1; }; unsigned char *state = gUnusedControllerStruct; unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; ((struct B5844ValueBits *)state)->low = base[index] & 0x7f; RecordedPlayerBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONFINISHEDSTATUSANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerCompleteOnFinishedStatusAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x10) == 0) RecordedPlayerBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONFINISHEDBATTLEANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerCompleteOnFinishedBattleAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x20) == 0) RecordedPlayerBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERCOMPLETEONBATTLERSPRITECALLBACKDUMMY)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerCompleteOnBattlerSpriteCallbackDummy(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) RecordedPlayerBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERINTRO_DELAYANDEND)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerIntro_DelayAndEnd(void) { if (--gBattleSpritesDataPtr->rows[gActiveBattler].introDelay == 0xff) { gBattleSpritesDataPtr->rows[gActiveBattler].introDelay = 0; RecordedPlayerBufferExecCompleted(); } }

#elif defined(B5851_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERENDDRAWPARTYSTATUSSUMMARY)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerEndDrawPartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer++ > 0x5c) { gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer = 0; RecordedPlayerBufferExecCompleted(); } }

#elif defined(B5853_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEFAINTINGCRY)
struct B5852Pokemon { unsigned char bytes[100]; };
extern unsigned short gBattlerPartyIndexes[];
extern unsigned char gActiveBattler;
extern unsigned int GetMonData(struct B5852Pokemon *mon, int field);
extern void PlayCry3(unsigned short species, signed char pan, unsigned char mode);
extern struct B5852Pokemon gPlayerParty[];
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleFaintingCry(void) { PlayCry3((unsigned short)GetMonData(&gPlayerParty[gBattlerPartyIndexes[gActiveBattler]], 11), -25, 5); RecordedPlayerBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERSWITCHIN_WAITANDEND)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Sprite { unsigned char reserved0[28]; void (*callback)(struct B5858Sprite *); unsigned char reserved1[36]; };
extern struct B5858Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5858Sprite *);
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerSwitchIn_WaitAndEnd(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x40) == 0 && gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) RecordedPlayerBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEHIDEPARTYSTATUSSUMMARY)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Task { void (*func)(unsigned char); unsigned char reserved[36]; };
extern struct B5858Task gTasks[];
extern unsigned char gBattlerStatusSummaryTaskId[];
extern void Task_HidePartyStatusSummary(unsigned char);
extern void RecordedPlayerBufferExecCompleted(void);
void RecordedPlayerHandleHidePartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].flags & 1) { gTasks[gBattlerStatusSummaryTaskId[gActiveBattler]].func = Task_HidePartyStatusSummary; } RecordedPlayerBufferExecCompleted(); }

#elif defined(B5861_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLEPLAYFANFAREORBGM)
extern unsigned char gBattleBufferA[][512];
extern unsigned char gActiveBattler;
extern void BattleStopLowHpSound(void);
extern void PlayBGM(unsigned short);
extern void PlayFanfare(unsigned short);
extern void RecordedPlayerBufferExecCompleted(void);

void RecordedPlayerHandlePlayFanfareOrBGM(void) { if (gBattleBufferA[gActiveBattler][3]) { BattleStopLowHpSound(); PlayBGM((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } else { PlayFanfare((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } RecordedPlayerBufferExecCompleted(); }

#elif defined(B5863_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOOSEPOKEMON)
extern unsigned char gActiveBattler;
extern unsigned char *gBattleStruct;
extern unsigned char RecordedBattle_GetBattlerAction(unsigned char);
extern void BtlController_EmitChosenMonReturnValue(unsigned char, unsigned char, unsigned char);
extern void RecordedPlayerBufferExecCompleted(void);

void RecordedPlayerHandleChoosePokemon(void) { gBattleStruct[gActiveBattler+0x5c] = RecordedBattle_GetBattlerAction(gActiveBattler); BtlController_EmitChosenMonReturnValue(1, gBattleStruct[gActiveBattler+0x5c], 0); RecordedPlayerBufferExecCompleted(); }

#elif defined(B5867_BATTLE_CONTROLLER_RECORDED_PLAYER_CHOOSEACTIONINBATTLEPALACE)
extern unsigned char gBattleCommunication[];
extern unsigned char gBattlersCount;
extern unsigned char gActiveBattler;
extern unsigned char RecordedBattle_GetBattlerAction(unsigned char);
extern void BtlController_EmitTwoReturnValues(unsigned char,unsigned char,unsigned char);
extern void RecordedPlayerBufferExecCompleted(void);

void ChooseActionInBattlePalace(void) { if (gBattleCommunication[4] >= (gBattlersCount >> 1)) { unsigned char action=RecordedBattle_GetBattlerAction(gActiveBattler); BtlController_EmitTwoReturnValues(1,action,0); RecordedPlayerBufferExecCompleted(); } }

#elif defined(B5867_BATTLE_CONTROLLER_RECORDED_PLAYER_RECORDEDPLAYERHANDLECHOOSEACTION)
extern unsigned int gBattleTypeFlags;
extern void (*sRuntimeWork6[])(void);
extern unsigned char gActiveBattler;
extern void ChooseActionInBattlePalace(void);
extern unsigned char RecordedBattle_GetBattlerAction(unsigned char);
extern void BtlController_EmitTwoReturnValues(unsigned char,unsigned char,unsigned char);
extern void RecordedPlayerBufferExecCompleted(void);

void RecordedPlayerHandleChooseAction(void) { if (gBattleTypeFlags & 0x20000) { sRuntimeWork6[gActiveBattler]=ChooseActionInBattlePalace; } else { unsigned char a=RecordedBattle_GetBattlerAction(gActiveBattler); BtlController_EmitTwoReturnValues(1,a,0); RecordedPlayerBufferExecCompleted(); } }

#endif
#endif
