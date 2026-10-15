/* Batch5760: matching C functions from original ASM owner battle_controller_link_partner. */
#if defined(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEGETRAWMONDATA) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETRAINERSLIDE) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPALETTEFADE) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESUCCESSBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEBALLTHROWANIM) || defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPAUSE) || defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPRINTSELECTIONSTRING) || defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEACTION) || defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEYESNOBOX) || defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEMOVE) || defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEITEM) || defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEPOKEMON) || defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD23) || defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEEXPUPDATE) || defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSXOR) || defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDATATRANSFER) || defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDMA3TRANSFER) || defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYBGM) || defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD32) || defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETWORETURNVALUES) || defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOSENMONRETURNVALUE) || defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEONERETURNVALUE) || defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEONERETURNVALUE_DUPLICATE) || defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD42) || defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEENDBOUNCEEFFECT) || defined(B5811_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLERESETACTIONMOVESELECTION) || defined(B5820_BATTLE_CONTROLLER_LINK_PARTNER_SPRITECB_NULL2) || defined(B5820_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERCMDEND) || defined(B5822_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYSE) || defined(B5826_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG) || defined(B5830_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE) || defined(B5833_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG) || defined(B5835_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLELINKSTANDBYMSG) || defined(B5842_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEINTROSLIDE) || defined(B5845_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESETUNUSEDCONTROLLERSTATEVALUE) || defined(B5849_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERCOMPLETEONBATTLERSPRITECALLBACKDUMMY) || defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSANIMATION) || defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSICONUPDATE) || defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERINTRO_DELAYANDEND) || defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERENDDRAWPARTYSTATUSSUMMARY) || defined(B5853_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEFAINTINGCRY) || defined(B5858_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERSWITCHIN_WAITANDEND) || defined(B5858_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEHIDEPARTYSTATUSSUMMARY) || defined(B5861_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYFANFAREORBGM)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_BATTLE_CONTROLLER_LINK_PARTNER_SETCONTROLLERTOLINKPARTNER)
extern void (*sRuntimeWork6[])(void);
extern u8 gActiveBattler;
extern void LinkPartnerBufferRunCommand(void);
void SetControllerToLinkPartner(void) { sRuntimeWork6[gActiveBattler]=(void (*)(void))LinkPartnerBufferRunCommand; }
#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEGETRAWMONDATA)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleGetRawMonData(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETRAINERSLIDE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleTrainerSlide(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPALETTEFADE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandlePaletteFade(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESUCCESSBALLTHROWANIM)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleSuccessBallThrowAnim(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEBALLTHROWANIM)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleBallThrowAnim(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5807_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPAUSE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandlePause(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPRINTSELECTIONSTRING)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandlePrintSelectionString(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEACTION)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleChooseAction(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEYESNOBOX)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleYesNoBox(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEMOVE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleChooseMove(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEITEM)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleChooseItem(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5808_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOOSEPOKEMON)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleChoosePokemon(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD23)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleCmd23(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEEXPUPDATE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleExpUpdate(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSXOR)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleStatusXor(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDATATRANSFER)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleDataTransfer(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEDMA3TRANSFER)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleDMA3Transfer(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5809_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYBGM)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandlePlayBGM(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD32)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleCmd32(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETWORETURNVALUES)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleTwoReturnValues(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECHOSENMONRETURNVALUE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleChosenMonReturnValue(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEONERETURNVALUE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleOneReturnValue(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEONERETURNVALUE_DUPLICATE)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleOneReturnValue_Duplicate(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECMD42)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleCmd42(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5810_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEENDBOUNCEEFFECT)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleEndBounceEffect(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5811_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLERESETACTIONMOVESELECTION)
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleResetActionMoveSelection(void) { LinkPartnerBufferExecCompleted(); }

#elif defined(B5820_BATTLE_CONTROLLER_LINK_PARTNER_SPRITECB_NULL2)

void SpriteCB_Null2(void) { }

#elif defined(B5820_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERCMDEND)

void LinkPartnerCmdEnd(void) { }

#elif defined(B5822_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYSE)
extern unsigned short IsTextPrinterActive(unsigned char printerId);
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandlePlaySE(void) { if (IsTextPrinterActive(0) == 0) LinkPartnerBufferExecCompleted(); }

#elif defined(B5826_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleClearUnusedControllerStateFlag(void) { gUnusedControllerStruct[0] &= 0x7f; LinkPartnerBufferExecCompleted(); }

#elif defined(B5830_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLECLEARUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleClearUnusedControllerStateValue(void) { unsigned char value = gUnusedControllerStruct[0]; unsigned int mask = 0x80; __asm__ volatile ("" : "+r" (mask)); mask = -mask & value; gUnusedControllerStruct[0] = mask; LinkPartnerBufferExecCompleted(); }

#elif defined(B5833_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLETOGGLEUNUSEDCONTROLLERSTATEFLAG)
extern unsigned char gUnusedControllerStruct[];
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleToggleUnusedControllerStateFlag(void) { struct B5832FlagBits { unsigned int low:7; unsigned int flag:1; }; ((struct B5832FlagBits *)gUnusedControllerStruct)->flag ^= 1; LinkPartnerBufferExecCompleted(); }

#elif defined(B5835_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLELINKSTANDBYMSG)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern void RecordedBattle_RecordAllBattlerData(unsigned char *);
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleLinkStandbyMsg(void) { RecordedBattle_RecordAllBattlerData(gBattleBufferA + 2 + ((unsigned int)gActiveBattler << 9)); LinkPartnerBufferExecCompleted(); }

#elif defined(B5842_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEINTROSLIDE)
extern unsigned char gActiveBattler;
extern unsigned char gBattleBufferA[];
extern unsigned short gIntroSlideFlags;
extern void HandleIntroSlide(unsigned char);
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleIntroSlide(void) { unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; HandleIntroSlide(*(base + index)); gIntroSlideFlags |= 1; LinkPartnerBufferExecCompleted(); }

#elif defined(B5845_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESETUNUSEDCONTROLLERSTATEVALUE)
extern unsigned char gUnusedControllerStruct[];
extern unsigned char gBattleBufferA[];
extern unsigned char gActiveBattler;
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleSetUnusedControllerStateValue(void) { struct B5844ValueBits { unsigned int low:7; unsigned int flag:1; }; unsigned char *state = gUnusedControllerStruct; unsigned char *base = gBattleBufferA; unsigned int index = (unsigned int)gActiveBattler << 9; base += 1; ((struct B5844ValueBits *)state)->low = base[index] & 0x7f; LinkPartnerBufferExecCompleted(); }

#elif defined(B5849_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERCOMPLETEONBATTLERSPRITECALLBACKDUMMY)
struct B5848Sprite { unsigned char prefix[28]; void (*callback)(struct B5848Sprite *); unsigned char rest[36]; };
extern struct B5848Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern unsigned char gActiveBattler;
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5848Sprite *);
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerCompleteOnBattlerSpriteCallbackDummy(void) { if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) LinkPartnerBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSANIMATION)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleStatusAnimation(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x10) == 0) LinkPartnerBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLESTATUSICONUPDATE)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleStatusIconUpdate(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x20) == 0) LinkPartnerBufferExecCompleted(); }

#elif defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERINTRO_DELAYANDEND)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerIntro_DelayAndEnd(void) { if (--gBattleSpritesDataPtr->rows[gActiveBattler].introDelay == 0xff) { gBattleSpritesDataPtr->rows[gActiveBattler].introDelay = 0; LinkPartnerBufferExecCompleted(); } }

#elif defined(B5851_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERENDDRAWPARTYSTATUSSUMMARY)
struct B5850AnimRow { unsigned char flags; unsigned char unused1[4]; unsigned char summaryTimer; unsigned char unused2[3]; unsigned char introDelay; unsigned char unused3[2]; };
struct B5850AnimData { unsigned int unused; struct B5850AnimRow *rows; };
extern struct B5850AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerEndDrawPartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer++ > 0x5c) { gBattleSpritesDataPtr->rows[gActiveBattler].summaryTimer = 0; LinkPartnerBufferExecCompleted(); } }

#elif defined(B5853_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEFAINTINGCRY)
struct B5852Pokemon { unsigned char bytes[100]; };
extern unsigned short gBattlerPartyIndexes[];
extern unsigned char gActiveBattler;
extern unsigned int GetMonData(struct B5852Pokemon *mon, int field);
extern void PlayCry3(unsigned short species, signed char pan, unsigned char mode);
extern struct B5852Pokemon gPlayerParty[];
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleFaintingCry(void) { PlayCry3((unsigned short)GetMonData(&gPlayerParty[gBattlerPartyIndexes[gActiveBattler]], 11), -25, 5); LinkPartnerBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERSWITCHIN_WAITANDEND)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Sprite { unsigned char reserved0[28]; void (*callback)(struct B5858Sprite *); unsigned char reserved1[36]; };
extern struct B5858Sprite gSprites[];
extern unsigned char gBattlerSpriteIds[];
extern void gPriorityABattleAnimSpriteCallbackDummy(struct B5858Sprite *);
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerSwitchIn_WaitAndEnd(void) { if ((gBattleSpritesDataPtr->rows[gActiveBattler].flags & 0x40) == 0 && gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy) LinkPartnerBufferExecCompleted(); }

#elif defined(B5858_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEHIDEPARTYSTATUSSUMMARY)
struct B5858AnimRow { unsigned char flags; unsigned char reserved[11]; };
struct B5858AnimData { unsigned int reserved; struct B5858AnimRow *rows; };
extern struct B5858AnimData *gBattleSpritesDataPtr;
extern unsigned char gActiveBattler;
struct B5858Task { void (*func)(unsigned char); unsigned char reserved[36]; };
extern struct B5858Task gTasks[];
extern unsigned char gBattlerStatusSummaryTaskId[];
extern void Task_HidePartyStatusSummary(unsigned char);
extern void LinkPartnerBufferExecCompleted(void);
void LinkPartnerHandleHidePartyStatusSummary(void) { if (gBattleSpritesDataPtr->rows[gActiveBattler].flags & 1) { gTasks[gBattlerStatusSummaryTaskId[gActiveBattler]].func = Task_HidePartyStatusSummary; } LinkPartnerBufferExecCompleted(); }

#elif defined(B5861_BATTLE_CONTROLLER_LINK_PARTNER_LINKPARTNERHANDLEPLAYFANFAREORBGM)
extern unsigned char gBattleBufferA[][512];
extern unsigned char gActiveBattler;
extern void BattleStopLowHpSound(void);
extern void PlayBGM(unsigned short);
extern void PlayFanfare(unsigned short);
extern void LinkPartnerBufferExecCompleted(void);

void LinkPartnerHandlePlayFanfareOrBGM(void) { if (gBattleBufferA[gActiveBattler][3]) { BattleStopLowHpSound(); PlayBGM((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } else { PlayFanfare((unsigned short)(gBattleBufferA[gActiveBattler][1] | (gBattleBufferA[gActiveBattler][2] << 8))); } LinkPartnerBufferExecCompleted(); }

#endif
#endif
