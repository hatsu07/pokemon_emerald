#if defined(B6550_SECRET_BASE_ENTERNEWLYCREATEDSECRETBASE_WAITFADEIN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerAvatar[],gObjectEvents[];extern void EventObjectTurn(void*,u8),EnableBothScriptContexts(void),DestroyTask(u8);extern u8 IsWeatherNotFadingIn(void);
void EnterNewlyCreatedSecretBase_WaitFadeIn(u8 task){u8 obj=gPlayerAvatar[5];EventObjectTurn(gObjectEvents+obj*36,2);if(IsWeatherNotFadingIn()==1){EnableBothScriptContexts();DestroyTask(task);}}

#elif defined(B6550_SECRET_BASE_FINALIZEREGISTRYMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTaskWork1[],sSaveAndFrontendWork24[];extern void SetStandardWindowBorderStyle(u8,u8),AddRegistryMenuScrollArrows(u8),ScheduleBgCopyTilemapToVram(u8);extern u8 ListMenuInit(void*,u16,u16);
void FinalizeRegistryMenu(u8 task){u8 *t=sTaskWork1+task*40;SetStandardWindowBorderStyle(t[12],0);*(u16*)(t+10)=ListMenuInit(sSaveAndFrontendWork24,*(u16*)(t+4),*(u16*)(t+2));AddRegistryMenuScrollArrows(task);ScheduleBgCopyTilemapToVram(0);}

#elif defined(B6550_SECRET_BASE_GOTOSECRETBASEPCMAINMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 VarGet(u16);extern u8 SecretBase_EventScript_OpenPCMainMenu[],SecretBase_EventScript_OpenRecordMixingPCMenu[];extern void ScriptContext1_SetupScript(const u8*),DestroyTask(u8);
void GoToSecretBasePCMainMenu(u8 task){if(VarGet(0x4054)==0)ScriptContext1_SetupScript(SecretBase_EventScript_OpenPCMainMenu);else ScriptContext1_SetupScript(SecretBase_EventScript_OpenRecordMixingPCMenu);DestroyTask(task);}

#else
#if defined(B6531_SECRET_BASE_GETCURSECRETBASEREGISTRATIONVALIDITY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_Result;extern u16 VarGet(u16);extern u8 IsSecretBaseRegistered(u8),GetNumRegisteredSecretBases(void);
void GetCurSecretBaseRegistrationValidity(void){if(IsSecretBaseRegistered((u8)VarGet(0x4054))==1)gSpecialVar_Result=1;else if(GetNumRegisteredSecretBases()>9)gSpecialVar_Result=2;else gSpecialVar_Result=0;}

#else
#if defined(B6525_SECRET_BASE_MOVEOUTOFSECRETBASEFROMOUTSIDE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr;extern void ClosePlayerSecretBaseEntrance(void),IncrementGameStat(u8),ClearSecretBase(u8*);
void MoveOutOfSecretBaseFromOutside(void){u16 keep;ClosePlayerSecretBaseEntrance();IncrementGameStat(20);keep=*(u16*)(gSaveBlock1Ptr+0x1aaa);ClearSecretBase(gSaveBlock1Ptr+0x1a9c);*(u16*)(gSaveBlock1Ptr+0x1aaa)=keep;}

#elif defined(B6525_SECRET_BASE_TRYSAVEREGISTEREDDUPLICATES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void TrySaveRegisteredDuplicate(void*,void*);
void TrySaveRegisteredDuplicates(u8 *args){u16 i;for(i=0;i<=19;i++){u32 off=(u32)i*160;TrySaveRegisteredDuplicate(*(u8**)args+off,*(void**)(args+4));TrySaveRegisteredDuplicate(*(u8**)(args+8)+off,*(void**)(args+12));TrySaveRegisteredDuplicate(*(u8**)(args+16)+off,*(void**)(args+20));}}

#elif defined(B6525_SECRET_BASE_CHECKINTERACTEDWITHFRIENDSDOLLDECOR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 VarGet(u16);extern void VarSet(u16,u16);
void CheckInteractedWithFriendsDollDecor(void){if(VarGet(0x4054))VarSet(0x40ef,(u16)(VarGet(0x40ef)|0x800));}

#elif defined(B6525_SECRET_BASE_CHECKINTERACTEDWITHFRIENDSCUSHIONDECOR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 VarGet(u16);extern void VarSet(u16,u16);
void CheckInteractedWithFriendsCushionDecor(void){if(VarGet(0x4054))VarSet(0x40ee,(u16)(VarGet(0x40ee)|0x400));}

#else
#if defined(B6520_SECRET_BASE_ENTERSECRETBASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern void Task_EnterSecretBase(u8),FadeScreen(u8,u8),SetDynamicWarp(u8,s8,s8,s8);extern u8 CreateTask(void (*)(u8),u8);
void EnterSecretBase(void){CreateTask(Task_EnterSecretBase,0);FadeScreen(1,0);SetDynamicWarp(0,(s8)gSaveBlock1Ptr[4],(s8)gSaveBlock1Ptr[5],-1);}

#elif defined(B6520_SECRET_BASE_WARPINTOSECRETBASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u8 SecretBase_EventScript_LeaveSecretBase[];extern void SetCurSecretBaseIdFromPosition(void),TrySetCurSecretBaseIndex(void),ScriptContext1_SetupScript(const u8*);
void WarpIntoSecretBase(void){SetCurSecretBaseIdFromPosition();TrySetCurSecretBaseIndex();ScriptContext1_SetupScript(SecretBase_EventScript_LeaveSecretBase);}

#else
#if defined(B6485_SECRET_BASE_SECRETBASESBELONGTOSAMEPLAYER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 SecretBasesHaveSameTrainerId(const void*,const void*),SecretBasesHaveSameTrainerName(const void*,const void*);
u8 SecretBasesBelongToSamePlayer(const u8 *a,const u8 *b){if((a[1]&16)!=(b[1]&16))return 0;if(!SecretBasesHaveSameTrainerId(a,b))return 0;if(!SecretBasesHaveSameTrainerName(a,b))return 0;return 1;}

#else
#if defined(B6482_SECRET_BASE_ADDREGISTRYMENUSCROLLARROWS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTaskWork1[];extern u8 AddScrollIndicatorArrowPairParameterized(u8,u8,u8,u8,s32,u32,u32,void*);
void AddRegistryMenuScrollArrows(u8 taskId){u8 *p=sTaskWork1+(u32)taskId*40;s32 max=(s32)*(s16*)p-(s32)*(s16*)(p+6);u8 id=AddScrollIndicatorArrowPairParameterized(2,188,12,148,max,0x13f8,0x13f8,p+4);*(u16*)(p+16)=id;}

#else
#if defined(B6475_SECRET_BASE_ISCURSECRETBASEOWNEDBYANOTHERPLAYER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr,sCurSecretBaseId;extern u16 gSpecialVar_Result;
void IsCurSecretBaseOwnedByAnotherPlayer(void){if(gSaveBlock1Ptr[0x1a9c]!=sCurSecretBaseId)gSpecialVar_Result=1;else gSpecialVar_Result=0;}

#else
#if defined(B6465_SECRET_BASE_CLEARSECRETBASES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern void ClearSecretBase(void *);
void ClearSecretBases(void){u16 i=0;u8 **ref=&gSaveBlock1Ptr;do{u32 off=((u32)i*5)<<5;ClearSecretBase(*ref+0x1a9c+off);i=(u16)(i+1);}while(i<=19);}
#elif defined(B6465_SECRET_BASE_SECRETBASEMAPPOPUPENABLED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gMapHeader[];extern u16 VarGet(u16);
u32 SecretBaseMapPopupEnabled(void){if(gMapHeader[0x17]==9 && VarGet(0x4097)==0)return 0;return 1;}
#elif defined(B6465_SECRET_BASE_CLEARANDLEAVESECRETBASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern void ClearSecretBase(void*);extern void WarpOutOfSecretBase(void);
void ClearAndLeaveSecretBase(void){u8 **s=&gSaveBlock1Ptr;u8 *p=*s;u16 old=*(u16 *)(p+0x1aaa);ClearSecretBase(p+0x1a9c);*(u16 *)(*s+0x1aaa)=old;WarpOutOfSecretBase();}
#else
#if defined(B6460_SECRET_BASE_SECRETBASESHAVESAMETRAINERID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
u32 SecretBasesHaveSameTrainerId(u8 *a,u8 *b){u8 count=0;u8 *p=a+9;u8 *q=b+9;do{if(p[count]==q[count]){count=(u8)(count+1);}else return 0;}while(count<=3);return 1;}
#else
#if defined(B6458_SECRET_BASE_REGISTRYMENU_ONCURSORMOVE_JP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void PlaySE(u16);
void RegistryMenu_OnCursorMove_JP(u8 index,u8 flag){if(flag!=1)PlaySE(5);}
#else
#if defined(B6451_SECRET_BASE_TRYSETCURSECRETBASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SetCurSecretBaseId(void);extern void TrySetCurSecretBaseIndex(void);extern u16 gSpecialVar_Result;
u8 TrySetCurSecretBase(void){SetCurSecretBaseId();TrySetCurSecretBaseIndex();if(gSpecialVar_Result==1)return 0;return 1;}
#elif defined(B6451_SECRET_BASE_MOVEOUTOFSECRETBASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void IncrementGameStat(u8);extern void ClearAndLeaveSecretBase(void);
void MoveOutOfSecretBase(void){IncrementGameStat(20);ClearAndLeaveSecretBase();}
#elif defined(B6451_SECRET_BASE_TRYSAVEREGISTEREDDUPLICATE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void TrySaveFriendsSecretBase(void *,void *);extern void ClearSecretBase(void *);
void TrySaveRegisteredDuplicate(u8 *p,u8 *q){if((p[1]&15)==1){TrySaveFriendsSecretBase(p,q);ClearSecretBase(p);}}
#else
#if defined(B6446_SECRET_BASE_CLEARJAPANESESECRETBASES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void ClearSecretBase(void *);void ClearJapaneseSecretBases(u8 *p){u32 n;u8 *ptr;n=0;ptr=p;do{if(ptr[13]!=1)ClearSecretBase(ptr);ptr+=0xa0;n++;}while(n<=19);}
#else
#if defined(B6442_SECRET_BASE_SHOWSECRETBASEDECORATIONMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void DoSecretBaseDecorationMenu(u8);extern u8 CreateTask(BFn,u8);
void ShowSecretBaseDecorationMenu(void){CreateTask((BFn)DoSecretBaseDecorationMenu,0);}
#elif defined(B6442_SECRET_BASE_SHOWSECRETBASEREGISTRYMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_ShowSecretBaseRegistryMenu(u8);extern u8 CreateTask(BFn,u8);
void ShowSecretBaseRegistryMenu(void){CreateTask((BFn)Task_ShowSecretBaseRegistryMenu,0);}
#else
#if defined(B6439_SECRET_BASE_REGISTRYMENU_ONCURSORMOVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 VarGet(u16);
extern u32 GetSecretBaseMapName(void *,u8);
u32 RegistryMenu_OnCursorMove(void *p) {
    u8 v=(u8)VarGet(0x4054);
    return GetSecretBaseMapName(p,v);
}
#else
#if defined(B6435_SECRET_BASE_WARPOUTOFSECRETBASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_WarpOutOfSecretBase(u8);
extern u8 CreateTask(BFn,u8);
extern void FadeScreen(u8,u8);
void WarpOutOfSecretBase(void) {
    CreateTask((BFn)Task_WarpOutOfSecretBase,0);
    FadeScreen(1,0);
}
#elif defined(B6435_SECRET_BASE_SHOWREGISTRYMENUDELETEYESNO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void DisplayYesNoMenuDefaultYes(void);
extern BFn sDeleteRegistryYesNoFuncs[];
extern void DoYesNoFuncWithChoice(u8,BFn *);
void ShowRegistryMenuDeleteYesNo(u8 task) {
    DisplayYesNoMenuDefaultYes();
    DoYesNoFuncWithChoice(task,sDeleteRegistryYesNoFuncs);
}
#else
#if defined(B6426_SECRET_BASE_ENTERNEWLYCREATEDSECRETBASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 CreateTask(B6424_Fn,u8);
extern void Task_EnterNewlyCreatedSecretBase(void);
extern void FadeScreen(u8,u8);
void EnterNewlyCreatedSecretBase(void){CreateTask(Task_EnterNewlyCreatedSecretBase,0);FadeScreen(1,0);}
#elif defined(B6426_SECRET_BASE_DELETEREGISTRY_YES_SHOWDELETEDMESSAGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 gText_RegisteredDataDeleted[];
extern void DeleteRegistry_Yes_Callback(void);
extern void DisplayItemMessageOnField(u8,const u8 *,B6424_Fn);
void DeleteRegistry_Yes_ShowDeletedMessage(u8 x){DisplayItemMessageOnField(x,gText_RegisteredDataDeleted,DeleteRegistry_Yes_Callback);}
#else
#if defined(B6421_SECRET_BASE_PREPSECRETBASEBATTLEFLAGS)
typedef unsigned char B6421_u8;
typedef unsigned short B6421_u16;
typedef unsigned int B6421_u32;

extern B6421_u16 gTrainerBattleOpponent_A;
extern B6421_u32 gBattleTypeFlags;
extern void TryGainNewFanFromCounter(B6421_u8);
/* Japanese Emerald secret-base battle: (1 << 27) | (1 << 3). */
#define B6421_SECRET_BASE_BATTLE_FLAGS 0x08000008u
void PrepSecretBaseBattleFlags(void)
{
    TryGainNewFanFromCounter(1);
    gTrainerBattleOpponent_A = 0x400;
    gBattleTypeFlags = (B6421_u32)B6421_SECRET_BASE_BATTLE_FLAGS;
}
#else
#if defined(B6417_SECRET_BASE_CHECKPLAYERHASSECRETBASE)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_SECRET_BASE_CHECKPLAYERHASSECRETBASE
extern B6417_u8 *gSaveBlock1Ptr;extern B6417_u16 gSpecialVar_Result;
void CheckPlayerHasSecretBase(void){if(gSaveBlock1Ptr[0x1a9c]!=0)gSpecialVar_Result=1;else gSpecialVar_Result=0;}
#endif
#else
#if defined(B6403_SECRET_BASE_CURMAPISSECRETBASE)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_SECRET_BASE_CURMAPISSECRETBASE
extern B6403_u8 *gSaveBlock1Ptr;
B6403_u8 CurMapIsSecretBase(void){B6403_u8 *p=gSaveBlock1Ptr;if((B6403_s8)p[4]!=25)return 0;if(p[5]>23)return 0;return 1;}
#endif
#else
#if defined(B6400_SECRET_BASE_GETNAMELENGTH)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_SECRET_BASE_GETNAMELENGTH
B6400_u8 GetNameLength(const B6400_u8 *name){B6400_u8 i=0;while(i<7){if(name[i]==0xff)return i;i++;}return 7;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner secret_base. */
#if defined(B5771_SECRET_BASE_SETCURSECRETBASEID) || defined(B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_SECRET_BASE_SETCURSECRETBASEID)
extern u8 sCurSecretBaseId;
extern u16 gSpecialVar_0x8004;
void SetCurSecretBaseId(void) { sCurSecretBaseId = gSpecialVar_0x8004; }
#elif defined(B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER)
extern u8 GetSecretBaseTypeInFrontOfPlayer_(void);
extern u16 gSpecialVar_0x8007;
void GetSecretBaseTypeInFrontOfPlayer(void) { gSpecialVar_0x8007 = GetSecretBaseTypeInFrontOfPlayer_(); }
#endif
#endif

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* B6421 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6439 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6446 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6482 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6563: ROM-exact pure-C functions linked-proven by batch6562; original canonical owner. */

#if defined(B6563_SECRET_BASE_SETSECRETBASEOWNERGFXID)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sSecretBaseOwnerGfxIds[];extern u16 VarGet(u16);extern u8 GetSecretBaseOwnerType(u8);extern void VarSet(u16,u16);void SetSecretBaseOwnerGfxId(void){VarSet(0x401f,sSecretBaseOwnerGfxIds[GetSecretBaseOwnerType((u8)VarGet(0x4054))]);}
#endif /* B6563_SECRET_BASE_SETSECRETBASEOWNERGFXID */

/* batch6576: ROM-exact pure-C functions linked-proven by batch6575; original canonical owner. */

#if defined(B6576_SECRET_BASE_FINDAVAILABLESECRETBASEINDEX)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;u8 FindAvailableSecretBaseIndex(void){s16 i=1;while(i<20){u8 *p=gSaveBlock1Ptr;u32 off=(u32)((i<<2)+i)<<5;if(*(p+off+0x1a9c)==0)return (u8)i;;i++;}return 0;}
#endif /* B6576_SECRET_BASE_FINDAVAILABLESECRETBASEINDEX */

#if defined(B6576_SECRET_BASE_GETSECRETBASEINDEXFROMID)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;s32 GetSecretBaseIndexFromId(u8 id){s16 i=0;while(i<=19){u8 *p=gSaveBlock1Ptr;u32 off=(u32)((i<<2)+i)<<5;if(*(p+off+0x1a9c)==id)return i;;i++;}return -1;}
#endif /* B6576_SECRET_BASE_GETSECRETBASEINDEXFROMID */

/* batch6617: ROM-exact pure-C functions linked-proven by batch6616; original canonical owner. */

#if defined(B6617_SECRET_BASE_HANDLEREGISTRYMENUACTIONSINPUT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
struct RegistryAction{u32 filler;void (*callback)(u8);};extern const struct RegistryAction sRegistryMenuActions[];extern s8 Menu_ProcessInputNoWrap(void);extern void PlaySE(u16),ReturnToMainRegistryMenu(u8);void HandleRegistryMenuActionsInput(u8 menu){s8 action=Menu_ProcessInputNoWrap();if(action==-2)return;if(action==-1){PlaySE(5);ReturnToMainRegistryMenu(menu);}else{PlaySE(5);sRegistryMenuActions[action].callback(menu);}}
#endif /* B6617_SECRET_BASE_HANDLEREGISTRYMENUACTIONSINPUT */
