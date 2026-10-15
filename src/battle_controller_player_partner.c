/* Batch5760: matching C functions from original ASM owner battle_controller_player_partner. */
#if defined(B5795_BATTLE_CONTROLLER_PLAYER_PARTNER_SETCONTROLLERTOPLAYERPARTNER) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEGETRAWMONDATA) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETRAINERSLIDE) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPAUSE) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPRINTSELECTIONSTRING) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEYESNOBOX) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOOSEITEM) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD23) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESTATUSXOR) || defined(B5808_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEDATATRANSFER) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEDMA3TRANSFER) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPLAYBGM) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD32) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETWORETURNVALUES) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOSENMONRETURNVALUE) || defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEONERETURNVALUE) || defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEONERETURNVALUE_DUPLICATE) || defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD42) || defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEENDBOUNCEEFFECT) || defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLELINKSTANDBYMSG) || defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLERESETACTIONMOVESELECTION) || defined(B5820_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERCMDEND) || defined(B5820_BATTLE_CONTROLLER_PLAYER_PARTNER_NULLSUB_77) || defined(B5822_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOOSEACTION) || defined(B5822_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONINACTIVETEXTPRINTER) || defined(B5822_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONINACTIVETEXTPRINTER2) || defined(B5826_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG) || defined(B5830_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE) || defined(B5833_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG) || defined(B5842_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEINTROSLIDE) || defined(B5845_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESETUNUSEDCONTROLLERSTATEVALUE) || defined(B5847_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONFINISHEDSTATUSANIMATION) || defined(B5847_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONFINISHEDBATTLEANIMATION) || defined(B5849_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONBATTLERSPRITECALLBACKDUMMY) || defined(B5851_BATTLE_CONTROLLER_PLAYER_PARTNER_INTRO_DELAYANDEND) || defined(B5851_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERENDDRAWPARTYSTATUSSUMMARY) || defined(B5853_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEFAINTINGCRY) || defined(B5858_BATTLE_CONTROLLER_PLAYER_PARTNER_SWITCHIN_WAITANDEND) || defined(B5858_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEHIDEPARTYSTATUSSUMMARY) || defined(B5861_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPLAYFANFAREORBGM)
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

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEDMA3TRANSFER)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleDMA3Transfer(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPLAYBGM)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandlePlayBGM(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD32)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleCmd32(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETWORETURNVALUES)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleTwoReturnValues(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOSENMONRETURNVALUE)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleChosenMonReturnValue(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEONERETURNVALUE)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleOneReturnValue(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEONERETURNVALUE_DUPLICATE)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleOneReturnValue_Duplicate(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECMD42)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleCmd42(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEENDBOUNCEEFFECT)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleEndBounceEffect(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLELINKSTANDBYMSG)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleLinkStandbyMsg(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLERESETACTIONMOVESELECTION)
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleResetActionMoveSelection(void) { PlayerPartnerBufferExecCompleted(); }

#elif defined(B5820_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERCMDEND)

void PlayerPartnerCmdEnd(void) { }

#elif defined(B5820_BATTLE_CONTROLLER_PLAYER_PARTNER_NULLSUB_77)

void nullsub_77(void) { }

#elif defined(B5822_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECHOOSEACTION)
extern void AI_TrySwitchOrUseItem(void);
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleChooseAction(void) { AI_TrySwitchOrUseItem(); PlayerPartnerBufferExecCompleted(); }

#elif defined(B5822_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONINACTIVETEXTPRINTER)
extern unsigned short IsTextPrinterActive(unsigned char printerId);
extern void PlayerPartnerBufferExecCompleted(void);
void CompleteOnInactiveTextPrinter(void) { if (IsTextPrinterActive(0) == 0) PlayerPartnerBufferExecCompleted(); }

#elif defined(B5822_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONINACTIVETEXTPRINTER2)
extern unsigned short IsTextPrinterActive(unsigned char printerId);
extern void PlayerPartnerBufferExecCompleted(void);
void CompleteOnInactiveTextPrinter2(void) { if (IsTextPrinterActive(0) == 0) PlayerPartnerBufferExecCompleted(); }

#elif defined(B5826_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleClearUnusedControllerStateFlag(void) { gUnusedControllerStruct[0] &= 0x7f; PlayerPartnerBufferExecCompleted(); }

#elif defined(B5830_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleClearUnusedControllerStateValue(void) { unsigned char value = gUnusedControllerStruct[0]; unsigned int mask = 0x80; __asm__ volatile ("" : "+r" (mask)); mask = -mask & value; gUnusedControllerStruct[0] = mask; PlayerPartnerBufferExecCompleted(); }

#elif defined(B5833_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleToggleUnusedControllerStateFlag(void) { struct B5832FlagBits { unsigned int low:7; unsigned int flag:1; }; ((struct B5832FlagBits *)gUnusedControllerStruct)->flag ^= 1; PlayerPartnerBufferExecCompleted(); }

#elif defined(B5842_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEINTROSLIDE)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern unsigned short gIntroSlideFlags;
extern void HandleIntroSlide(unsigned char);
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleIntroSlide(void) { unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; HandleIntroSlide(*(base + index)); gIntroSlideFlags |= 1; PlayerPartnerBufferExecCompleted(); }

#elif defined(B5845_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLESETUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern unsigned char gBattleBufferA[];
extern unsigned char gActiveBattler;
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleSetUnusedControllerStateValue(void) { struct B5844ValueBits { unsigned int low:7; unsigned int flag:1; }; unsigned char *state = gUnusedControllerStruct; unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; ((struct B5844ValueBits *)state)->low = base[index] & 0x7f; PlayerPartnerBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONFINISHEDSTATUSANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void PlayerPartnerBufferExecCompleted(void);
void CompleteOnFinishedStatusAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x10) == 0) PlayerPartnerBufferExecCompleted(); }

#elif defined(B5847_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONFINISHEDBATTLEANIMATION)
struct B5846AnimationFlags { unsigned char flags; unsigned char unused[11]; };
struct B5846AnimationData { unsigned int unused; struct B5846AnimationFlags *rows; };
extern struct B5846AnimationData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void PlayerPartnerBufferExecCompleted(void);
void CompleteOnFinishedBattleAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x20) == 0) PlayerPartnerBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_PLAYER_PARTNER_COMPLETEONBATTLERSPRITECALLBACKDUMMY)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void PlayerPartnerBufferExecCompleted(void);
void CompleteOnBattlerSpriteCallbackDummy(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) PlayerPartnerBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_PLAYER_PARTNER_INTRO_DELAYANDEND)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void PlayerPartnerBufferExecCompleted(void);
void Intro_DelayAndEnd(void) { if (--gBattleSpritesDataPtr->rows[gActiveBattler].introDelay == 0xff) { gBattleSpritesDataPtr->rows[gActiveBattler].introDelay = 0; PlayerPartnerBufferExecCompleted(); } }

#elif defined(B5851_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERENDDRAWPARTYSTATUSSUMMARY)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerEndDrawPartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer++ > 0x5c) { gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer = 0; PlayerPartnerBufferExecCompleted(); } }

#elif defined(B5853_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEFAINTINGCRY)
struct B5852Pokemon { unsigned char bytes[100]; };
extern unsigned short gBattlerPartyIndexes[];
extern unsigned char gActiveBattler;
extern unsigned int GetMonData(struct B5852Pokemon *mon, int field);
extern void PlayCry3(unsigned short species, signed char pan, unsigned char mode);
extern struct B5852Pokemon gPlayerParty[];
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleFaintingCry(void) { PlayCry3((unsigned short)GetMonData(&gPlayerParty[gBattlerPartyIndexes[gActiveBattler]], 11), -25, 5); PlayerPartnerBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_PLAYER_PARTNER_SWITCHIN_WAITANDEND)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Sprite { unsigned char reserved0[28]; void (*callback)(struct B5858Sprite *); unsigned char reserved1[36]; };
extern struct B5858Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5858Sprite *);
extern void PlayerPartnerBufferExecCompleted(void);
void SwitchIn_WaitAndEnd(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x40) == 0 && gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) PlayerPartnerBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEHIDEPARTYSTATUSSUMMARY)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Task { void (*func)(unsigned char); unsigned char reserved[36]; };
extern struct B5858Task gTasks[];
extern unsigned char gBattlerStatusSummaryTaskId[];
extern void Task_HidePartyStatusSummary(unsigned char);
extern void PlayerPartnerBufferExecCompleted(void);
void PlayerPartnerHandleHidePartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].flags & 1) { gTasks[gBattlerStatusSummaryTaskId[gActiveBattler]].func = Task_HidePartyStatusSummary; } PlayerPartnerBufferExecCompleted(); }

#elif defined(B5861_BATTLE_CONTROLLER_PLAYER_PARTNER_PLAYERPARTNERHANDLEPLAYFANFAREORBGM)
extern unsigned char gBattleBufferA[][512];
extern unsigned char gActiveBattler;
extern void BattleStopLowHpSound(void);
extern void PlayBGM(unsigned short);
extern void PlayFanfare(unsigned short);
extern void PlayerPartnerBufferExecCompleted(void);

void PlayerPartnerHandlePlayFanfareOrBGM(void) { if (gBattleBufferA[gActiveBattler][3]) { BattleStopLowHpSound(); PlayBGM((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } else { PlayFanfare((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } PlayerPartnerBufferExecCompleted(); }

#endif
#endif
