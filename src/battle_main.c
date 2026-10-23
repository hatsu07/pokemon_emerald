#if defined(B6550_BATTLE_MAIN_SPRITECB_WILDMONSHOWHEALTHBOX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRuntimeWork7[];extern void SpriteCb_WildMonAnimate(void);extern void StartHealthboxSlideIn(u8),SetHealthboxSpriteVisible(u8),StartSpriteAnimIfDifferent(void*,u8);
extern void BeginNormalPaletteFade(u32,s8,u8,u8,u16);
void SpriteCb_WildMonShowHealthbox(u8 *s){if(s[0x3f]&0x10){StartHealthboxSlideIn((u8)*(u16*)(s+0x2e));SetHealthboxSpriteVisible(sRuntimeWork7[*(s16*)(s+0x2e)]);*(BFn*)(s+0x1c)=SpriteCb_WildMonAnimate;StartSpriteAnimIfDifferent(s,0);BeginNormalPaletteFade(0x20000,0,10,0,0x2108);}}

#else
#if defined(B6531_BATTLE_MAIN_HANDLEACTION_ACTIONFINISHED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gBattlerByTurnOrder[],gCurrentTurnActionNumber,*gBattleStruct,gCurrentActionFuncId,gActionsByTurnOrder[],gMoveResultFlags,gBattleScripting[],gBattlerAttacker,gBattleCommunication[];
extern u32 gHitMarker;extern u16 gCurrentMove,gLastLandedMoves[],gLastHitByType[],gDynamicBasePower;extern s32 gBattleMoveDamage;extern u8 *gBattleResources;
extern void SpecialStatusesClear(void);
void HandleAction_ActionFinished(void){gBattleStruct[gBattlerByTurnOrder[gCurrentTurnActionNumber]+0x5c]=6;gCurrentTurnActionNumber++;gCurrentActionFuncId=gActionsByTurnOrder[gCurrentTurnActionNumber];SpecialStatusesClear();gHitMarker&=0xf1e892af;gCurrentMove=0;gBattleMoveDamage=0;gMoveResultFlags=0;gBattleScripting[0x18]=0;gBattleScripting[0x19]=0;gLastLandedMoves[gBattlerAttacker]=0;gLastHitByType[gBattlerAttacker]=0;gBattleStruct[0x13]=0;gDynamicBasePower=0;gBattleScripting[0x14]=0;gBattleCommunication[3]=0;gBattleCommunication[4]=0;gBattleScripting[0x16]=0;(*(u8**)(gBattleResources+8))[0x20]=0;}

#else
#if defined(B6525_BATTLE_MAIN_BATTLEINTROSWITCHINPLAYERMONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 gBattleControllerExecFlags;extern u8 gActiveBattler,gBattlersCount,gBattlerPartyIndexes[],*gBattleStruct;extern void (*sRuntimeWork2)(void);extern void TryDoEventsBeforeFirstTurn(void);
extern u8 GetBattlerSide(u8);extern void BtlController_EmitSwitchInAnim(u8,u8,u8),MarkBattlerForControllerExec(u8);
void BattleIntroSwitchInPlayerMons(void){if(gBattleControllerExecFlags)return;gActiveBattler=0;while(gActiveBattler<gBattlersCount){if(!GetBattlerSide(gActiveBattler)){BtlController_EmitSwitchInAnim(0,gBattlerPartyIndexes[2*gActiveBattler],0);MarkBattlerForControllerExec(gActiveBattler);}gActiveBattler++;}gBattleStruct[0x4c]=0;gBattleStruct[0xd9]=0;gBattleStruct[0x1a2]=0;sRuntimeWork2=TryDoEventsBeforeFirstTurn;}

#else
#if defined(B6520_BATTLE_MAIN_BATTLEINTROPREPAREBACKGROUNDSLIDE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 gBattleControllerExecFlags;extern u8 gActiveBattler,gBattleEnvironment,gBattleCommunication[];extern void (*sRuntimeWork2)(void),BattleIntroDrawTrainersOrMonsSprites(void);extern u8 GetBattlerAtPosition(u8);extern void BtlController_EmitIntroSlide(u8,u8),MarkBattlerForControllerExec(u8);
void BattleIntroPrepareBackgroundSlide(void){if(gBattleControllerExecFlags==0){gActiveBattler=GetBattlerAtPosition(0);BtlController_EmitIntroSlide(0,gBattleEnvironment);MarkBattlerForControllerExec(gActiveBattler);sRuntimeWork2=BattleIntroDrawTrainersOrMonsSprites;gBattleCommunication[0]=0;gBattleCommunication[1]=0;}}

#else
#if defined(B6482_BATTLE_MAIN_RUNTURNACTIONSFUNCTIONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gBattleOutcome,gCurrentActionFuncId,gCurrentTurnActionNumber,gBattlersCount;extern u8 *gBattleStruct;extern u32 gHitMarker;extern BFn sTurnActionsFuncsTable[],sEndTurnFuncsTable[];extern BFn sRuntimeWork2;
void RunTurnActionsFunctions(void){if(gBattleOutcome)gCurrentActionFuncId=12;gBattleStruct[0x4b]=gCurrentTurnActionNumber;sTurnActionsFuncsTable[gCurrentActionFuncId]();if(gCurrentTurnActionNumber>=gBattlersCount){gHitMarker&=0xffefffff;sRuntimeWork2=sEndTurnFuncsTable[gBattleOutcome&0x7f];}else if(gBattleStruct[0x4b]!=gCurrentTurnActionNumber){gHitMarker&=~0x200;gHitMarker&=~0x80000;}}

#else
#if defined(B6465_BATTLE_MAIN_BATTLEMAINCB1)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern BFn sRuntimeWork2;extern BFn sRuntimeWork6[];extern u8 gActiveBattler;extern u8 gBattlersCount;
void BattleMainCB1(void){BFn cb=sRuntimeWork2;cb();gActiveBattler=0;if(gBattlersCount!=0){BFn *table=sRuntimeWork6;u8 *cur=&gActiveBattler;do{table[*cur]();(*cur)++;}while(*cur<gBattlersCount);}}
#else
#if defined(B6458_BATTLE_MAIN_BATTLEINTROPRINTTRAINERWANTSTOBATTLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 gBattleControllerExecFlags;extern u8 gActiveBattler;extern BFn sRuntimeWork2;extern u8 GetBattlerAtPosition(u8);extern void PrepareStringBattle(u8,u8);extern void BattleIntroPrintOpponentSendsOut(void);
void BattleIntroPrintTrainerWantsToBattle(void){if(gBattleControllerExecFlags==0){gActiveBattler=GetBattlerAtPosition(1);PrepareStringBattle(0,gActiveBattler);sRuntimeWork2=BattleIntroPrintOpponentSendsOut;}}
#elif defined(B6458_BATTLE_MAIN_HANDLEACTION_SAFARIZONERUN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gBattlerAttacker;extern u8 gBattlerByTurnOrder[];extern u8 gCurrentTurnActionNumber;extern u8 gBattlersCount;extern u8 gBattleOutcome;extern void PlaySE(u16);
void HandleAction_SafariZoneRun(void){gBattlerAttacker=gBattlerByTurnOrder[gCurrentTurnActionNumber];PlaySE(0x11);gCurrentTurnActionNumber=gBattlersCount;gBattleOutcome=4;}
#else
#if defined(B6451_BATTLE_MAIN_SPRITECB_WILDMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SpriteCb_MoveWildMonToRight(void);extern void StartSpriteAnimIfDifferent(void *,u8);extern void BeginNormalPaletteFade(u32,u32,u32,u32,u32);
void SpriteCb_WildMon(u8 *s){*(BFn *)(s+28)=SpriteCb_MoveWildMonToRight;StartSpriteAnimIfDifferent(s,0);BeginNormalPaletteFade(0x20000,0,10,10,0x2108);}
#elif defined(B6451_BATTLE_MAIN_BATTLEINTROPRINTWILDMONATTACKED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 gBattleControllerExecFlags;extern BFn sRuntimeWork2;extern void BattleIntroPrintPlayerSendsOut(void);extern void PrepareStringBattle(u8,u8);
void BattleIntroPrintWildMonAttacked(void){if(gBattleControllerExecFlags==0){sRuntimeWork2=BattleIntroPrintPlayerSendsOut;PrepareStringBattle(0,0);}}
#elif defined(B6451_BATTLE_MAIN_RUNBATTLESCRIPTCOMMANDS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 gBattleControllerExecFlags;extern u8 *gBattlescriptCurrInstr;extern BFn gBattleScriptingCommandsTable[];
void RunBattleScriptCommands(void){if(gBattleControllerExecFlags==0){BFn fn=gBattleScriptingCommandsTable[*gBattlescriptCurrInstr];fn();}}
#else
#if defined(B6446_BATTLE_MAIN_OAC_POKE_ALLY_)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 gIntroSlideFlags;extern void SpriteCallbackDummy_3(void);void oac_poke_ally_(u8 *s){if((gIntroSlideFlags&1)==0){u32 n=*(u16 *)(s+0x24)-2;*(u16 *)(s+0x24)=n;{s32 v=(s32)(n<<16)>>16;if(v==0){*(BFn *)(s+0x1c)=SpriteCallbackDummy_3;*(u16 *)(s+0x30)=v;}}}}
#else
#if defined(B6437_BATTLE_MAIN_SPRITECB_PLAYERMONFROMBALL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void BattleAnimateBackSprite(void *,u16);
void SpriteCB_PlayerMonFromBall(u8 *s) {
    if ((s[0x3f] & 0x20) != 0) BattleAnimateBackSprite(s,*(u16 *)(s+0x32));
}
#else
#if defined(B6435_BATTLE_MAIN_WAITFOREVOSCENETOFINISH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern BFn gMain[];
extern void BattleMainCB2(void);
extern void TryEvolvePokemon(void);
extern BFn sRuntimeWork2;
void WaitForEvoSceneToFinish(void) {
    if (gMain[1] == BattleMainCB2) sRuntimeWork2=TryEvolvePokemon;
}
#elif defined(B6435_BATTLE_MAIN_HANDLEACTION_TRYFINISH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 HandleFaintedMonActions(void);
extern u8 *gBattleStruct;
extern u8 gCurrentActionFuncId;
void HandleAction_TryFinish(void) {
    u8 finished=HandleFaintedMonActions();
    if (finished == 0) {gBattleStruct[0x4d]=finished;gCurrentActionFuncId=12;}
}
#else
#if defined(B6426_BATTLE_MAIN_SPRITECB_VSLETTERINIT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void StartSpriteAffineAnim(void *, u8);
extern void SpriteCB_VsLetter(void *);
extern void PlaySE(u16);
void SpriteCB_VsLetterInit(void *sprite){
    StartSpriteAffineAnim(sprite,1);
    *(void (**)(void *))((u8 *)sprite+0x1c)=SpriteCB_VsLetter;
    PlaySE(0x68);
}
#elif defined(B6426_BATTLE_MAIN_SPRITECB_TRAINERTHROWOBJECT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void StartSpriteAnim(void *, u8);
extern void SpriteCB_TrainerThrowObject_Main(void *);
void SpriteCB_TrainerThrowObject(void *sprite){
    StartSpriteAnim(sprite,1);
    *(void (**)(void *))((u8 *)sprite+0x1c)=SpriteCB_TrainerThrowObject_Main;
}
#else
#if defined(B6421_BATTLE_MAIN_HBLANKCB_BATTLE)
typedef unsigned char B6421_u8;
typedef unsigned short B6421_u16;
typedef unsigned int B6421_u32;

extern void SetGpuReg(B6421_u8, B6421_u16);
#define B6421_VCOUNT (*(volatile B6421_u16 *)0x04000006u)
void HBlankCB_Battle(void)
{
    B6421_u16 v = (B6421_u16)(B6421_VCOUNT - 111);
    if (v <= 48)
        SetGpuReg(8, 0x9800);
}
#else
#if defined(B6417_BATTLE_MAIN_SPRITECB_MOVEWILDMONTORIGHT) || defined(B6417_BATTLE_MAIN_SPRITECB_WILDMONANIMATE) || defined(B6417_BATTLE_MAIN_SPRITECB_TRAINERTHROWOBJECT_MAIN)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_BATTLE_MAIN_SPRITECB_MOVEWILDMONTORIGHT
extern B6417_u16 gIntroSlideFlags;extern void SpriteCb_WildMonShowHealthbox(void *);
void SpriteCb_MoveWildMonToRight(void *sprite){B6417_u8 *p=(B6417_u8 *)sprite;B6417_u16 *x=(B6417_u16 *)(p+36);if((gIntroSlideFlags&1)==0){*x+=2;if(*x==0)*(void (**)(void *))(p+28)=SpriteCb_WildMonShowHealthbox;}}
#endif
#ifdef B6417_BATTLE_MAIN_SPRITECB_WILDMONANIMATE
extern B6417_u8 gPaletteFade[];extern void BattleAnimateFrontSprite(void *,B6417_u16,B6417_u8,B6417_u8);
void SpriteCb_WildMonAnimate(void *sprite){B6417_u8 *p=(B6417_u8 *)sprite;if((gPaletteFade[7]&0x80)==0)BattleAnimateFrontSprite(sprite,*(B6417_u16 *)(p+0x32),0,1);}
#endif
#ifdef B6417_BATTLE_MAIN_SPRITECB_TRAINERTHROWOBJECT_MAIN
extern void AnimSetCenterToCornerVecX(void *);extern void SpriteCallbackDummy_3(void *);
void SpriteCB_TrainerThrowObject_Main(void *sprite){B6417_u8 *p=(B6417_u8 *)sprite;AnimSetCenterToCornerVecX(sprite);if(p[0x3f]&0x10)*(void (**)(void *))(p+0x1c)=SpriteCallbackDummy_3;}
#endif
#else
#if defined(B6411_BATTLE_MAIN_BEGINBATTLEINTRO)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_BATTLE_MAIN_BEGINBATTLEINTRO
extern void BattleStartClearSetData(void);extern B6411_u8 gBattleCommunication[];extern void (*sRuntimeWork2)(void);extern void BattleIntroGetMonsData(void);
void BeginBattleIntro(void){BattleStartClearSetData();gBattleCommunication[1]=0;sRuntimeWork2=BattleIntroGetMonsData;}
#endif
#else
#if defined(B6400_BATTLE_MAIN_ANIMSETCENTERTOCORNERVECX)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_BATTLE_MAIN_ANIMSETCENTERTOCORNERVECX
extern B6400_u8 sCenterToCornerVecXs[];
void AnimSetCenterToCornerVecX(void *sprite){B6400_u8 *p=(B6400_u8 *)sprite;B6400_u32 flags=p[0x2c]&63;if(flags==0){B6400_u8 v=sCenterToCornerVecXs[p[0x2b]];p[0x28]=v;}}
#endif
#else
#if defined(B6397_BATTLE_MAIN_SPRITECB_FAINTSLIDEANIM) || defined(B6397_BATTLE_MAIN_BATTLEINTROSKIPRECORDMONSTODEX)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_BATTLE_MAIN_SPRITECB_FAINTSLIDEANIM
extern B6397_u16 gIntroSlideFlags;
void SpriteCB_FaintSlideAnim(B6397_u8 *p){if(!(gIntroSlideFlags&1)){*(B6397_u16 *)(p+0x24)+=*(B6397_u16 *)(p+0x30);*(B6397_u16 *)(p+0x26)+=*(B6397_u16 *)(p+0x32);}}
#endif
#ifdef B6397_BATTLE_MAIN_BATTLEINTROSKIPRECORDMONSTODEX
extern B6397_u32 gBattleControllerExecFlags;extern void (*sRuntimeWork2)(void);extern void BattleIntroPrintPlayerSendsOut(void);
void BattleIntroSkipRecordMonsToDex(void){if(gBattleControllerExecFlags==0)sRuntimeWork2=BattleIntroPrintPlayerSendsOut;}
#endif
#else
#if defined(B6392_BATTLE_MAIN_HANDLEENDTURN_MONFLED) || defined(B6392_BATTLE_MAIN_HANDLEACTION_WATCHESCAREFULLY) || defined(B6392_BATTLE_MAIN_HANDLEACTION_SAFARIZONEBALLTHROW) || defined(B6392_BATTLE_MAIN_HANDLEACTION_WALLYBALLTHROW) || defined(B6392_BATTLE_MAIN_HANDLEACTION_NOTHINGISFAINTED)
typedef unsigned char B6392_u8;
typedef signed char B6392_s8;
typedef unsigned short B6392_u16;
typedef signed short B6392_s16;
typedef unsigned int B6392_u32;
typedef signed int B6392_s32;

#ifdef B6392_BATTLE_MAIN_HANDLEENDTURN_MONFLED
extern B6392_u8 gCurrentActionFuncId;extern B6392_u8 gBattleTextBuff1[];extern B6392_u8 gBattlerAttacker;extern B6392_u16 gBattlerPartyIndexes[];extern B6392_u8 *gBattlescriptCurrInstr;extern B6392_u8 BattleScript_WildMonFled[];extern void (*sRuntimeWork2)(void);extern void HandleEndTurn_FinishBattle(void);
void HandleEndTurn_MonFled(void){gCurrentActionFuncId=0;gBattleTextBuff1[0]=0xfd;gBattleTextBuff1[1]=7;gBattleTextBuff1[2]=gBattlerAttacker;gBattleTextBuff1[3]=gBattlerPartyIndexes[gBattlerAttacker];gBattleTextBuff1[4]=0xff;gBattlescriptCurrInstr=BattleScript_WildMonFled;sRuntimeWork2=HandleEndTurn_FinishBattle;}
#endif
#ifdef B6392_BATTLE_MAIN_HANDLEACTION_WATCHESCAREFULLY
extern B6392_u8 gBattlerAttacker;extern B6392_u8 gBattlerByTurnOrder[];extern B6392_u8 gCurrentTurnActionNumber;extern B6392_u16 gBattle_BG0_X;extern B6392_u16 gBattle_BG0_Y;extern B6392_u8 gCurrentActionFuncId;extern B6392_u8 *gBattlescriptCurrInstr;extern B6392_u8 *gBattlescriptsForSafariActions[];
void HandleAction_WatchesCarefully(void){gBattlerAttacker=gBattlerByTurnOrder[gCurrentTurnActionNumber];gBattle_BG0_X=0;gBattle_BG0_Y=0;gBattlescriptCurrInstr=gBattlescriptsForSafariActions[0];gCurrentActionFuncId=10;}
#endif
#ifdef B6392_BATTLE_MAIN_HANDLEACTION_SAFARIZONEBALLTHROW
extern B6392_u8 gBattlerAttacker;extern B6392_u8 gBattlerByTurnOrder[];extern B6392_u8 gCurrentTurnActionNumber;extern B6392_u16 gBattle_BG0_X;extern B6392_u16 gBattle_BG0_Y;extern B6392_u8 gCurrentActionFuncId;extern B6392_u8 *gBattlescriptCurrInstr;extern B6392_u8 gNumSafariBalls;extern B6392_u16 gLastUsedItem;extern B6392_u8 *gBattlescriptsForBallThrow[];
void HandleAction_SafariZoneBallThrow(void){gBattlerAttacker=gBattlerByTurnOrder[gCurrentTurnActionNumber];gBattle_BG0_X=0;gBattle_BG0_Y=0;gNumSafariBalls--;gLastUsedItem=5;gBattlescriptCurrInstr=gBattlescriptsForBallThrow[5];gCurrentActionFuncId=10;}
#endif
#ifdef B6392_BATTLE_MAIN_HANDLEACTION_WALLYBALLTHROW
extern B6392_u8 gBattlerAttacker;extern B6392_u8 gBattlerByTurnOrder[];extern B6392_u8 gCurrentTurnActionNumber;extern B6392_u16 gBattle_BG0_X;extern B6392_u16 gBattle_BG0_Y;extern B6392_u8 gCurrentActionFuncId;extern B6392_u8 *gBattlescriptCurrInstr;extern B6392_u8 gBattleTextBuff1[];extern B6392_u16 gBattlerPartyIndexes[];extern B6392_u8 *gBattlescriptsForSafariActions[];extern B6392_u8 gActionsByTurnOrder[];
void HandleAction_WallyBallThrow(void){gBattlerAttacker=gBattlerByTurnOrder[gCurrentTurnActionNumber];gBattle_BG0_X=0;gBattle_BG0_Y=0;gBattleTextBuff1[0]=0xfd;gBattleTextBuff1[1]=7;gBattleTextBuff1[2]=gBattlerAttacker;gBattleTextBuff1[3]=gBattlerPartyIndexes[gBattlerAttacker];gBattleTextBuff1[4]=0xff;gBattlescriptCurrInstr=gBattlescriptsForSafariActions[3];gCurrentActionFuncId=10;gActionsByTurnOrder[1]=12;}
#endif
#ifdef B6392_BATTLE_MAIN_HANDLEACTION_NOTHINGISFAINTED
extern B6392_u8 gCurrentTurnActionNumber;extern B6392_u8 gCurrentActionFuncId;extern B6392_u8 gActionsByTurnOrder[];extern B6392_u32 gHitMarker;
void HandleAction_NothingIsFainted(void){gCurrentTurnActionNumber++;gCurrentActionFuncId=gActionsByTurnOrder[gCurrentTurnActionNumber];gHitMarker&=0xf1e892af;}
#endif
#else
#if defined(B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT) || defined(B6371_BATTLE_MAIN_SPRITECB_INITFLICKER)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_BATTLE_MAIN_SPRITECB_UNUSEDBATTLEINIT
extern void SpriteCB_UnusedBattleInit_Main(void *);
void SpriteCB_UnusedBattleInit(void *sprite){B6371_u8 *p=(B6371_u8 *)sprite;*(B6371_u16 *)(p+0x2e)=0;*(void (**)(void *))(p+0x1c)=SpriteCB_UnusedBattleInit_Main;}
#endif
#ifdef B6371_BATTLE_MAIN_SPRITECB_INITFLICKER
extern void SpriteCB_Flicker(void *);
void SpriteCB_InitFlicker(void *sprite){B6371_u8 *p=(B6371_u8 *)sprite;*(B6371_u16 *)(p+0x34)=6;*(B6371_u16 *)(p+0x36)=1;*(void (**)(void *))(p+0x1c)=SpriteCB_Flicker;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_main. */
#if defined(B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK) || defined(B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5789_BATTLE_MAIN_SETIDLESPRITECALLBACK)
extern void SpriteCallbackDummy_3(void);
void SetIdleSpriteCallback(void *sprite) { *(void (**)(void))((u8 *)sprite+28) = (void (*)(void))SpriteCallbackDummy_3; }
#elif defined(B5800_BATTLE_MAIN_SPRITECB_BATTLESPRITESTARTSLIDELEFT)
extern void oac_poke_ally_(void);
void SpriteCB_BattleSpriteStartSlideLeft(void *sprite) { *(void (**)(void))((u8 *)sprite + 28) = oac_poke_ally_; }

#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6392 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* B6421 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6446 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6482 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6563: ROM-exact pure-C functions linked-proven by batch6562; original canonical owner. */

#if defined(B6563_BATTLE_MAIN_ALLATACTIONCONFIRMED)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gBattlersCount,gBattleCommunication[];u8 AllAtActionConfirmed(void){s32 confirmed=0; s32 i=0;for(;i<gBattlersCount;i++)if(gBattleCommunication[i]==5)confirmed++;if(confirmed+1==gBattlersCount)return 1;return 0;}
#endif /* B6563_BATTLE_MAIN_ALLATACTIONCONFIRMED */

/* batch6635: ROM-exact pure-C function linked-proven by batch6634; original canonical owner. */

#if defined(B6635_BATTLE_MAIN_TRYEVOLVEPOKEMON)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRuntimeWork5[],gPlayerParty[];extern u32 gBitTable[];extern void (*sRuntimeWork2)(void);extern void ReturnFromBattleToOverworld(void),WaitForEvoSceneToFinish(void);extern u16 GetEvolutionTargetSpecies(void*,u8);extern void FreeAllWindowBuffers(void);extern void EvolutionScene(void*,u16,u8,u8);void TryEvolvePokemon(void){int i;u8 *mon;u16 evo;while(sRuntimeWork5[0]){for(i=0;i<6;i++){if(sRuntimeWork5[0]&gBitTable[i]){sRuntimeWork5[0]&=(u8)~gBitTable[i];mon=gPlayerParty+i*100;evo=GetEvolutionTargetSpecies(mon,0);if(evo){FreeAllWindowBuffers();sRuntimeWork2=WaitForEvoSceneToFinish;EvolutionScene(mon,evo,1,(u8)i);return;}}}}sRuntimeWork2=ReturnFromBattleToOverworld;}
#endif /* B6635_BATTLE_MAIN_TRYEVOLVEPOKEMON */

/* batch6638: ROM-exact pure-C function linked-proven by batch6637; original canonical owner. */

#if defined(B6638_BATTLE_MAIN_BATTLEINTRORECORDMONSTODEX)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 gBattleControllerExecFlags,gBattleTypeFlags;extern u8 gActiveBattler,gBattlersCount;extern void (*sRuntimeWork2)(void);extern void BattleIntroPrintPlayerSendsOut(void);extern u8 GetBattlerSide(u8);extern u16 HoennToNationalOrder(u16);extern void HandleSetPokedexFlag(u16,u8,u32);struct BattleMon6636{u16 species;u8 filler[70];u32 personality;u8 end[12];};extern struct BattleMon6636 gBattleMons[];void BattleIntroRecordMonsToDex(void){if(!gBattleControllerExecFlags){gActiveBattler=0;while(gActiveBattler<gBattlersCount){if(GetBattlerSide(gActiveBattler)==1 && !(gBattleTypeFlags&0x063F0902)){HandleSetPokedexFlag(HoennToNationalOrder(gBattleMons[gActiveBattler].species),2,gBattleMons[gActiveBattler].personality);}gActiveBattler++;}sRuntimeWork2=BattleIntroPrintPlayerSendsOut;}}
#endif /* B6638_BATTLE_MAIN_BATTLEINTRORECORDMONSTODEX */
