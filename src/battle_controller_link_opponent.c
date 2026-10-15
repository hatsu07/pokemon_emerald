/* Batch5760: matching C functions from original ASM owner battle_controller_link_opponent. */
#if defined(B5793_BATTLE_CONTROLLER_LINK_OPPONENT_SETCONTROLLERTOLINKOPPONENT) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEGETRAWMONDATA) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPALETTEFADE) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESUCCESSBALLTHROWANIM) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEBALLTHROWANIM) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPAUSE) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPRINTSELECTIONSTRING) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEACTION) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEYESNOBOX) || defined(B5804_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEMOVE) || defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEITEM) || defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEPOKEMON) || defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECMD23) || defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEEXPUPDATE) || defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESTATUSXOR) || defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEDATATRANSFER) || defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEDMA3TRANSFER) || defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPLAYBGM) || defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECMD32) || defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLETWORETURNVALUES) || defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOSENMONRETURNVALUE) || defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEONERETURNVALUE) || defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEONERETURNVALUE_DUPLICATE) || defined(B5811_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECANTSWITCH) || defined(B5811_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEENDBOUNCEEFFECT) || defined(B5811_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLERESETACTIONMOVESELECTION) || defined(B5820_BATTLE_CONTROLLER_LINK_OPPONENT_NULLSUB_28) || defined(B5820_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCMDEND) || defined(B5822_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONINACTIVETEXTPRINTER) || defined(B5826_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEFLAG) || defined(B5830_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEVALUE) || defined(B5833_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG) || defined(B5835_BATTLE_CONTROLLER_LINK_OPPONENT_SPRITECB_FREEOPPONENTSPRITE) || defined(B5835_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLELINKSTANDBYMSG) || defined(B5842_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEINTROSLIDE) || defined(B5845_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESETUNUSEDCONTROLLERSTATEVALUE) || defined(B5847_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONFINISHEDSTATUSANIMATION) || defined(B5847_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONFINISHEDBATTLEANIMATION) || defined(B5849_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONBATTLERSPRITECALLBACKDUMMY) || defined(B5849_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONBANKSPRITECALLBACKDUMMY2) || defined(B5851_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTINTRO_DELAYANDEND) || defined(B5851_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTENDDRAWPARTYSTATUSSUMMARY) || defined(B5853_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEFAINTINGCRY) || defined(B5858_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEHIDEPARTYSTATUSSUMMARY) || defined(B5861_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPLAYFANFAREORBGM) || defined(B5865_BATTLE_CONTROLLER_LINK_OPPONENT_HIDEHEALTHBOXAFTERMONFAINT)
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

#elif defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEITEM)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleChooseItem(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOOSEPOKEMON)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleChoosePokemon(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECMD23)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleCmd23(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEEXPUPDATE)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleExpUpdate(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESTATUSXOR)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleStatusXor(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEDATATRANSFER)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleDataTransfer(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEDMA3TRANSFER)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleDMA3Transfer(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPLAYBGM)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandlePlayBGM(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECMD32)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleCmd32(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLETWORETURNVALUES)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleTwoReturnValues(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECHOSENMONRETURNVALUE)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleChosenMonReturnValue(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEONERETURNVALUE)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleOneReturnValue(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEONERETURNVALUE_DUPLICATE)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleOneReturnValue_Duplicate(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5811_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECANTSWITCH)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleCantSwitch(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5811_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEENDBOUNCEEFFECT)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleEndBounceEffect(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5811_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLERESETACTIONMOVESELECTION)
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleResetActionMoveSelection(void) { LinkOpponentBufferExecCompleted(); }

#elif defined(B5820_BATTLE_CONTROLLER_LINK_OPPONENT_NULLSUB_28)

void nullsub_28(void) { }

#elif defined(B5820_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCMDEND)

void LinkOpponentCmdEnd(void) { }

#elif defined(B5822_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONINACTIVETEXTPRINTER)
extern unsigned short IsTextPrinterActive(unsigned char printerId);
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentCompleteOnInactiveTextPrinter(void) { if (IsTextPrinterActive(0) == 0) LinkOpponentBufferExecCompleted(); }

#elif defined(B5826_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleClearUnusedControllerStateFlag(void) { gUnusedControllerStruct[0] &= 0x7f; LinkOpponentBufferExecCompleted(); }

#elif defined(B5830_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLECLEARUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleClearUnusedControllerStateValue(void) { unsigned char value = gUnusedControllerStruct[0]; unsigned int mask = 0x80; __asm__ volatile ("" : "+r" (mask)); mask = -mask & value; gUnusedControllerStruct[0] = mask; LinkOpponentBufferExecCompleted(); }

#elif defined(B5833_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleToggleUnusedControllerStateFlag(void) { struct B5832FlagBits { unsigned int low:7; unsigned int flag:1; }; ((struct B5832FlagBits *)gUnusedControllerStruct)->flag ^= 1; LinkOpponentBufferExecCompleted(); }

#elif defined(B5835_BATTLE_CONTROLLER_LINK_OPPONENT_SPRITECB_FREEOPPONENTSPRITE)
struct Sprite;
extern void FreeTrainerFrontPicPalette(unsigned short);
extern void FreeSpriteOamMatrix(struct Sprite *);
extern void DestroySprite(struct Sprite *);
void SpriteCB_FreeOpponentSprite(struct Sprite *sprite) { FreeTrainerFrontPicPalette(*(unsigned short *)((unsigned char *)sprite + 6)); FreeSpriteOamMatrix(sprite); DestroySprite(sprite); }

#elif defined(B5835_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLELINKSTANDBYMSG)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern void RecordedBattle_RecordAllBattlerData(unsigned char *);
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleLinkStandbyMsg(void) { RecordedBattle_RecordAllBattlerData(gBattleBufferA + 2 + ((unsigned int)gActiveBattler << 9)); LinkOpponentBufferExecCompleted(); }

#elif defined(B5842_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEINTROSLIDE)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern unsigned short gIntroSlideFlags;
extern void HandleIntroSlide(unsigned char);
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleIntroSlide(void) { unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; HandleIntroSlide(*(base + index)); gIntroSlideFlags |= 1; LinkOpponentBufferExecCompleted(); }

#elif defined(B5845_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLESETUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern unsigned char gBattleBufferA[];
extern unsigned char gActiveBattler;
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleSetUnusedControllerStateValue(void) { struct B5844ValueBits { unsigned int low:7; unsigned int flag:1; }; unsigned char *state = gUnusedControllerStruct; unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; ((struct B5844ValueBits *)state)->low = base[index] & 0x7f; LinkOpponentBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONFINISHEDSTATUSANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentCompleteOnFinishedStatusAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x10) == 0) LinkOpponentBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONFINISHEDBATTLEANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentCompleteOnFinishedBattleAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x20) == 0) LinkOpponentBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONBATTLERSPRITECALLBACKDUMMY)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentCompleteOnBattlerSpriteCallbackDummy(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) LinkOpponentBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTCOMPLETEONBANKSPRITECALLBACKDUMMY2)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentCompleteOnBankSpriteCallbackDummy2(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) LinkOpponentBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTINTRO_DELAYANDEND)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentIntro_DelayAndEnd(void) { if (--gBattleSpritesDataPtr->rows[gActiveBattler].introDelay == 0xff) { gBattleSpritesDataPtr->rows[gActiveBattler].introDelay = 0; LinkOpponentBufferExecCompleted(); } }

#elif defined(B5851_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTENDDRAWPARTYSTATUSSUMMARY)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentEndDrawPartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer++ > 0x5c) { gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer = 0; LinkOpponentBufferExecCompleted(); } }

#elif defined(B5853_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEFAINTINGCRY)
struct B5852Pokemon { unsigned char bytes[100]; };
extern unsigned short gBattlerPartyIndexes[];
extern unsigned char gActiveBattler;
extern unsigned int GetMonData(struct B5852Pokemon *mon, int field);
extern void PlayCry3(unsigned short species, signed char pan, unsigned char mode);
extern struct B5852Pokemon gEnemyParty[];
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleFaintingCry(void) { PlayCry3((unsigned short)GetMonData(&gEnemyParty[gBattlerPartyIndexes[gActiveBattler]], 11), 25, 5); LinkOpponentBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEHIDEPARTYSTATUSSUMMARY)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Task { void (*func)(unsigned char); unsigned char reserved[36]; };
extern struct B5858Task gTasks[];
extern unsigned char gBattlerStatusSummaryTaskId[];
extern void Task_HidePartyStatusSummary(unsigned char);
extern void LinkOpponentBufferExecCompleted(void);
void LinkOpponentHandleHidePartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].flags & 1) { gTasks[gBattlerStatusSummaryTaskId[gActiveBattler]].func = Task_HidePartyStatusSummary; } LinkOpponentBufferExecCompleted(); }

#elif defined(B5861_BATTLE_CONTROLLER_LINK_OPPONENT_LINKOPPONENTHANDLEPLAYFANFAREORBGM)
extern unsigned char gBattleBufferA[][512];
extern unsigned char gActiveBattler;
extern void BattleStopLowHpSound(void);
extern void PlayBGM(unsigned short);
extern void PlayFanfare(unsigned short);
extern void LinkOpponentBufferExecCompleted(void);

void LinkOpponentHandlePlayFanfareOrBGM(void) { if (gBattleBufferA[gActiveBattler][3]) { BattleStopLowHpSound(); PlayBGM((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } else { PlayFanfare((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } LinkOpponentBufferExecCompleted(); }

#elif defined(B5865_BATTLE_CONTROLLER_LINK_OPPONENT_HIDEHEALTHBOXAFTERMONFAINT)
extern unsigned char gActiveBattler;
struct B5865Sprite { unsigned char prefix[62]; unsigned char invisibility; unsigned char suffix[5]; };
extern struct B5865Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char sRuntimeWork7[];
extern void SetHealthboxSpriteInvisible(unsigned char);
extern void LinkOpponentBufferExecCompleted(void);

void HideHealthboxAfterMonFaint(void) { if ((signed int)((unsigned int)gSprites[gBattlerSpriteIds[gActiveBattler]].invisibility << 31) == 0) { SetHealthboxSpriteInvisible(sRuntimeWork7[gActiveBattler]); LinkOpponentBufferExecCompleted(); } }

#endif
#endif
