/* Batch5760: matching C functions from original ASM owner battle_controller_opponent. */
#if defined(B5795_BATTLE_CONTROLLER_OPPONENT_SETCONTROLLERTOOPPONENT) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEBALLTHROW) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPAUSE) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPRINTSELECTIONSTRING) || defined(B5807_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEYESNOBOX) || defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD23) || defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEEXPUPDATE) || defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESTATUSXOR) || defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEDATATRANSFER) || defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEDMA3TRANSFER) || defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPLAYBGM) || defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD32) || defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLETWORETURNVALUES) || defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECHOSENMONRETURNVALUE) || defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEONERETURNVALUE) || defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEONERETURNVALUE_DUPLICATE) || defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECANTSWITCH) || defined(B5810_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEENDBOUNCEEFFECT) || defined(B5810_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLELINKSTANDBYMSG) || defined(B5810_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLERESETACTIONMOVESELECTION) || defined(B5820_BATTLE_CONTROLLER_OPPONENT_OPPONENTDUMMY) || defined(B5820_BATTLE_CONTROLLER_OPPONENT_OPPONENTCMDEND) || defined(B5822_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECHOOSEACTION) || defined(B5822_BATTLE_CONTROLLER_OPPONENT_OPPONENTCOMPLETEONINACTIVETEXTPRINTER) || defined(B5826_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEFLAG) || defined(B5830_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEVALUE) || defined(B5833_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG) || defined(B5835_BATTLE_CONTROLLER_OPPONENT_OPPONENTSPRITECB_FREEOPPONENTSPRITE) || defined(B5842_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEINTROSLIDE) || defined(B5845_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESETUNUSEDCONTROLLERSTATEVALUE) || defined(B5849_BATTLE_CONTROLLER_OPPONENT_OPPONENTCOMPLETEONBATTLERSPRITECALLBACKDUMMY) || defined(B5849_BATTLE_CONTROLLER_OPPONENT_OPPONENTCOMPLETEONBANKSPRITECALLBACKDUMMY2) || defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD37) || defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD39) || defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTINTRO_DELAYANDEND) || defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTENDDRAWPARTYSTATUSSUMMARY) || defined(B5853_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEFAINTINGCRY) || defined(B5858_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEHIDEPARTYSTATUSSUMMARY) || defined(B5861_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPLAYFANFAREORBGM) || defined(B5863_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECHOOSEITEM) || defined(B5865_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD38)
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

#elif defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD23)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleCmd23(void) { OpponentBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEEXPUPDATE)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleExpUpdate(void) { OpponentBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESTATUSXOR)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleStatusXor(void) { OpponentBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEDATATRANSFER)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleDataTransfer(void) { OpponentBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEDMA3TRANSFER)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleDMA3Transfer(void) { OpponentBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPLAYBGM)
extern void OpponentBufferExecCompleted(void);
void OpponentHandlePlayBGM(void) { OpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD32)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleCmd32(void) { OpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLETWORETURNVALUES)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleTwoReturnValues(void) { OpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECHOSENMONRETURNVALUE)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleChosenMonReturnValue(void) { OpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEONERETURNVALUE)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleOneReturnValue(void) { OpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEONERETURNVALUE_DUPLICATE)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleOneReturnValue_Duplicate(void) { OpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECANTSWITCH)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleCantSwitch(void) { OpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEENDBOUNCEEFFECT)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleEndBounceEffect(void) { OpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLELINKSTANDBYMSG)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleLinkStandbyMsg(void) { OpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLERESETACTIONMOVESELECTION)
extern void OpponentBufferExecCompleted(void);
void OpponentHandleResetActionMoveSelection(void) { OpponentBufferExecCompleted(); }

#elif defined(B5820_BATTLE_CONTROLLER_OPPONENT_OPPONENTDUMMY)

void OpponentDummy(void) { }

#elif defined(B5820_BATTLE_CONTROLLER_OPPONENT_OPPONENTCMDEND)

void OpponentCmdEnd(void) { }

#elif defined(B5822_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECHOOSEACTION)
extern void AI_TrySwitchOrUseItem(void);
extern void OpponentBufferExecCompleted(void);
void OpponentHandleChooseAction(void) { AI_TrySwitchOrUseItem(); OpponentBufferExecCompleted(); }

#elif defined(B5822_BATTLE_CONTROLLER_OPPONENT_OPPONENTCOMPLETEONINACTIVETEXTPRINTER)
extern unsigned short IsTextPrinterActive(unsigned char printerId);
extern void OpponentBufferExecCompleted(void);
void OpponentCompleteOnInactiveTextPrinter(void) { if (IsTextPrinterActive(0) == 0) OpponentBufferExecCompleted(); }

#elif defined(B5826_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void OpponentBufferExecCompleted(void);
void OpponentHandleClearUnusedControllerStateFlag(void) { gUnusedControllerStruct[0] &= 0x7f; OpponentBufferExecCompleted(); }

#elif defined(B5830_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern void OpponentBufferExecCompleted(void);
void OpponentHandleClearUnusedControllerStateValue(void) { unsigned char value = gUnusedControllerStruct[0]; unsigned int mask = 0x80; __asm__ volatile ("" : "+r" (mask)); mask = -mask & value; gUnusedControllerStruct[0] = mask; OpponentBufferExecCompleted(); }

#elif defined(B5833_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void OpponentBufferExecCompleted(void);
void OpponentHandleToggleUnusedControllerStateFlag(void) { struct B5832FlagBits { unsigned int low:7; unsigned int flag:1; }; ((struct B5832FlagBits *)gUnusedControllerStruct)->flag ^= 1; OpponentBufferExecCompleted(); }

#elif defined(B5835_BATTLE_CONTROLLER_OPPONENT_OPPONENTSPRITECB_FREEOPPONENTSPRITE)
struct Sprite;
extern void FreeTrainerFrontPicPalette(unsigned short);
extern void FreeSpriteOamMatrix(struct Sprite *);
extern void DestroySprite(struct Sprite *);
void OpponentSpriteCB_FreeOpponentSprite(struct Sprite *sprite) { FreeTrainerFrontPicPalette(*(unsigned short *)((unsigned char *)sprite + 6)); FreeSpriteOamMatrix(sprite); DestroySprite(sprite); }

#elif defined(B5842_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEINTROSLIDE)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern unsigned short gIntroSlideFlags;
extern void HandleIntroSlide(unsigned char);
extern void OpponentBufferExecCompleted(void);
void OpponentHandleIntroSlide(void) { unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; HandleIntroSlide(*(base + index)); gIntroSlideFlags |= 1; OpponentBufferExecCompleted(); }

#elif defined(B5845_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLESETUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern unsigned char gBattleBufferA[];
extern unsigned char gActiveBattler;
extern void OpponentBufferExecCompleted(void);
void OpponentHandleSetUnusedControllerStateValue(void) { struct B5844ValueBits { unsigned int low:7; unsigned int flag:1; }; unsigned char *state = gUnusedControllerStruct; unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; ((struct B5844ValueBits *)state)->low = base[index] & 0x7f; OpponentBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_OPPONENT_OPPONENTCOMPLETEONBATTLERSPRITECALLBACKDUMMY)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void OpponentBufferExecCompleted(void);
void OpponentCompleteOnBattlerSpriteCallbackDummy(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) OpponentBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_OPPONENT_OPPONENTCOMPLETEONBANKSPRITECALLBACKDUMMY2)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void OpponentBufferExecCompleted(void);
void OpponentCompleteOnBankSpriteCallbackDummy2(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) OpponentBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD37)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void OpponentBufferExecCompleted(void);
void OpponentHandleCmd37(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x10) == 0) OpponentBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD39)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void OpponentBufferExecCompleted(void);
void OpponentHandleCmd39(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x20) == 0) OpponentBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTINTRO_DELAYANDEND)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void OpponentBufferExecCompleted(void);
void OpponentIntro_DelayAndEnd(void) { if (--gBattleSpritesDataPtr->rows[gActiveBattler].introDelay == 0xff) { gBattleSpritesDataPtr->rows[gActiveBattler].introDelay = 0; OpponentBufferExecCompleted(); } }

#elif defined(B5851_BATTLE_CONTROLLER_OPPONENT_OPPONENTENDDRAWPARTYSTATUSSUMMARY)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void OpponentBufferExecCompleted(void);
void OpponentEndDrawPartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer++ > 0x5c) { gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer = 0; OpponentBufferExecCompleted(); } }

#elif defined(B5853_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEFAINTINGCRY)
struct B5852Pokemon { unsigned char bytes[100]; };
extern unsigned short gBattlerPartyIndexes[];
extern unsigned char gActiveBattler;
extern unsigned int GetMonData(struct B5852Pokemon *mon, int field);
extern void PlayCry3(unsigned short species, signed char pan, unsigned char mode);
extern struct B5852Pokemon gEnemyParty[];
extern void OpponentBufferExecCompleted(void);
void OpponentHandleFaintingCry(void) { PlayCry3((unsigned short)GetMonData(&gEnemyParty[gBattlerPartyIndexes[gActiveBattler]], 11), 25, 5); OpponentBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEHIDEPARTYSTATUSSUMMARY)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Task { void (*func)(unsigned char); unsigned char reserved[36]; };
extern struct B5858Task gTasks[];
extern unsigned char gBattlerStatusSummaryTaskId[];
extern void Task_HidePartyStatusSummary(unsigned char);
extern void OpponentBufferExecCompleted(void);
void OpponentHandleHidePartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].flags & 1) { gTasks[gBattlerStatusSummaryTaskId[gActiveBattler]].func = Task_HidePartyStatusSummary; } OpponentBufferExecCompleted(); }

#elif defined(B5861_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLEPLAYFANFAREORBGM)
extern unsigned char gBattleBufferA[][512];
extern unsigned char gActiveBattler;
extern void BattleStopLowHpSound(void);
extern void PlayBGM(unsigned short);
extern void PlayFanfare(unsigned short);
extern void OpponentBufferExecCompleted(void);

void OpponentHandlePlayFanfareOrBGM(void) { if (gBattleBufferA[gActiveBattler][3]) { BattleStopLowHpSound(); PlayBGM((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } else { PlayFanfare((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } OpponentBufferExecCompleted(); }

#elif defined(B5863_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECHOOSEITEM)
extern unsigned char gActiveBattler;
extern unsigned char *gBattleStruct;
extern void BtlController_EmitOneReturnValue(unsigned char, unsigned char);
extern void OpponentBufferExecCompleted(void);
struct B5863Pair { unsigned char b[2]; };

void OpponentHandleChooseItem(void) { unsigned int half = gActiveBattler >> 1; unsigned char *p = gBattleStruct; BtlController_EmitOneReturnValue(1, p[(half << 1) + 0xc0]); OpponentBufferExecCompleted(); }

#elif defined(B5865_BATTLE_CONTROLLER_OPPONENT_OPPONENTHANDLECMD38)
extern unsigned char gActiveBattler;
struct B5865Sprite { unsigned char prefix[62]; unsigned char invisibility; unsigned char suffix[5]; };
extern struct B5865Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char sRuntimeWork7[];
extern void SetHealthboxSpriteInvisible(unsigned char);
extern void OpponentBufferExecCompleted(void);

void OpponentHandleCmd38(void) { if ((signed int)((unsigned int)gSprites[gBattlerSpriteIds[gActiveBattler]].invisibility << 31) == 0) { SetHealthboxSpriteInvisible(sRuntimeWork7[gActiveBattler]); OpponentBufferExecCompleted(); } }

#endif
#endif
