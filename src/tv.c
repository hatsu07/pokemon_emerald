#if defined(B6550_TV_INTERVIEWAFTER_FANCLUBLETTER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr,*gSaveBlock2Ptr,gPlayerParty[],gGameLanguage,sTaskWork10;extern u8 *StringCopy(u8*,const u8*);extern u8 GetLeadMonIndex(void);extern u32 GetMonData(void*,s32,u8*);extern void tv_store_id_2x(void*);
void InterviewAfter_FanClubLetter(void){u8 *p=gSaveBlock1Ptr+0x27cc+(s8)sTaskWork10*36;p[0]=1;p[1]=1;StringCopy(p+0x10,gSaveBlock2Ptr);*(u16*)(p+2)=GetMonData(gPlayerParty+GetLeadMonIndex()*100,11,0);tv_store_id_2x(p);p[0x18]=gGameLanguage;}

#else
#if defined(B6522_TV_ISPARTYMONNICKNAMED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[],gStringVar1[],gSpeciesNames[];extern u32 GetMonData(void*,u32,u8*);extern s32 StringCompare(const u8*,const u8*);
u8 IsPartyMonNicknamed(u8 slot){u8 *mon=gPlayerParty+(u32)slot*100;u32 species;u8 *name=gStringVar1;GetMonData(mon,2,name);species=GetMonData(mon,11,0);if(StringCompare(gSpeciesNames+species*6,name)==0)return 0;return 1;}

#elif defined(B6522_TV_TV_PUTNAMERATERSHOWONTHEAIRIFNICKNAMECHANGED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004;extern u8 gPlayerParty[],gStringVar1[],gStringVar3[];extern u32 GetMonData(void*,u32,u8*);extern s32 StringCompare(const u8*,const u8*);extern void PutNameRaterShowOnTheAir(void);
u8 TV_PutNameRaterShowOnTheAirIfNicknameChanged(void){GetMonData(gPlayerParty+gSpecialVar_0x8004*100,2,gStringVar1);if(StringCompare(gStringVar3,gStringVar1)==0)return 0;PutNameRaterShowOnTheAir();return 1;}

#else
#if defined(B6520_TV_HIDEBATTLETOWERREPORTER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern void VarSet(u16,u16),RemoveEventObjectByLocalIdAndMap(u8,u8,u8),FlagSet(u16);
void HideBattleTowerReporter(void){VarSet(0x40bc,0);RemoveEventObjectByLocalIdAndMap(5,gSaveBlock1Ptr[5],gSaveBlock1Ptr[4]);FlagSet(0x396);}

#else
#if defined(B6497_TV_TV_SORTPURCHASESBYQUANTITY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gMartPurchaseHistory[];
void TV_SortPurchasesByQuantity(void){u8 i,j;for(i=0;i<=1;i++){for(j=i+1;j<=2;j++){u16 *history=gMartPurchaseHistory;u16 *a=history+((u32)i<<1),*b=history+((u32)j<<1);if(a[1]<b[1]){u16 id=a[0],qty=a[1];a[0]=b[0];a[1]=b[1];b[0]=id;b[1]=qty;}}}}

#else
#if defined(B6490_TV_RESOLVEWORLDOFMASTERSSHOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern void TryPutWorldOfMastersOnAir(void),DeleteTVShowInArrayByIdx(void*,u8);
void ResolveWorldOfMastersShow(void){u8 *p=gSaveBlock1Ptr+0x2b2c;if(p[0]==0x19){if(*(u16*)(p+2)>19)TryPutWorldOfMastersOnAir();DeleteTVShowInArrayByIdx(gSaveBlock1Ptr+0x27cc,24);}}

#elif defined(B6490_TV_GETTVCHANNELBYSHOWTYPE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
u8 GetTVChannelByShowType(u8 type){if(type==0)return 0;if((u8)(type-1)<=19)return 2;if((u8)(type-0x15)<=19)return 3;if((u8)(type-0x29)<=19)return 4;return 0;}

#else
#if defined(B6482_TV_FINDINACTIVESHOWINARRAY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
s8 FindInactiveShowInArray(u8 *shows){u8 i=0;for(i=0;i<=23;i++){u32 off=((u32)i<<3)+i;u8 *p=(u8*)((off<<2)+(u32)shows);if(p[1]==0 && (u8)(p[0]-1)<=59)return (s8)i;}return -1;}

#elif defined(B6482_TV_SECRETBASESECRETS_GETSTATEFORFLAGNUMBER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTVSecretBaseSecretsActions[];
u8 SecretBaseSecrets_GetStateForFlagNumber(u8 *record,u8 position){u8 *p=record;u8 i=0;u8 flag=0;u32 mask=*(u32*)(p+12);for(i=0;i<=31;i++){if((mask>>i)&1){if(flag==position)return sTVSecretBaseSecretsActions[i];flag++;}}return 0;}

#else
#if defined(B6480_TV_TV_GETSOMEOTHERSPECIESALREADYSEENBYPLAYER_ANDPRINTNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 TV_GetSomeOtherSpeciesAlreadySeenByPlayer(u16);extern u8 *gTVStringVarPtrs[],gSpeciesNames[];extern u8 *StringCopy(u8*,const u8*);
u16 TV_GetSomeOtherSpeciesAlreadySeenByPlayer_AndPrintName(u8 which,u16 species){u16 n=TV_GetSomeOtherSpeciesAlreadySeenByPlayer(species);StringCopy(gTVStringVarPtrs[which],gSpeciesNames+(u32)n*6);return n;}

#else
#if defined(B6477_TV_TV_PRINTINTTOSTRINGVAR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gTVStringVarPtrs[];extern u8 CountDigits(u32);extern void ConvertIntToDecimalStringN(u8*,u32,u8,u8);
void TV_PrintIntToStringVar(u8 id,u32 value){u32 digits=CountDigits(value);u8 *dest=gTVStringVarPtrs[id];ConvertIntToDecimalStringN(dest,value,0,(u8)digits);}

#else
#if defined(B6475_TV_TV_COPYNICKNAMETOSTRINGVAR1ANDENSURETERMINATED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 gSpecialVar_0x8004;extern u8 gPlayerParty[],gStringVar1[];extern void GetMonData(void*,u32,void*),StringGetEnd10(u8*);
void TV_CopyNicknameToStringVar1AndEnsureTerminated(void){GetMonData(gPlayerParty+100*gSpecialVar_0x8004,2,gStringVar1);StringGetEnd10(gStringVar1);}

#else
#if defined(B6470_TV_TV_GETNICKNAMESUMMOD8)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
u8 TV_GetNicknameSumMod8(u8 *name){u16 sum=0;u8 n=0;if(name[4]!=255){u8 *s=name+4;do{sum=(u16)(sum+s[n]);n=(u8)(n+1);if(n>10)break;}while(s[n]!=255);}return sum&7;}
#elif defined(B6470_TV_CHANGEPOKEMONNICKNAME_CB)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004;extern u8 gPlayerParty[];extern u8 gStringVar2[];extern void SetMonData(void*,u8,void*);extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
void ChangePokemonNickname_CB(void){u32 i=gSpecialVar_0x8004;SetMonData(gPlayerParty+i*100,2,gStringVar2);CB2_ReturnToFieldContinueScriptPlayMapMusic();}
#else
#if defined(B6465_TV_UPDATEMASSOUTBREAKTIMELEFT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern void EndMassOutbreak(void);
void UpdateMassOutbreakTimeLeft(u16 count){u8 *p=gSaveBlock1Ptr+0x2ba2;u16 n=*(u16*)p;if(n<=count)EndMassOutbreak();else *(u16*)p=n-count;}
#elif defined(B6465_TV_CHANGEBOXPOKEMONNICKNAME_CB)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_MonBoxId;extern u16 gSpecialVar_MonBoxPos;extern u8 gStringVar2[];extern void SetBoxMonNickAt(u8,u8,u8*);extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
void ChangeBoxPokemonNickname_CB(void){SetBoxMonNickAt((u8)gSpecialVar_MonBoxId,(u8)gSpecialVar_MonBoxPos,gStringVar2);CB2_ReturnToFieldContinueScriptPlayMapMusic();}
#else
#if defined(B6462_TV_TV_STORE_ID_2X)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetPlayerIDAsU32(void);
void tv_store_id_2x(u8 *dest){u8 *p=dest;u32 id=GetPlayerIDAsU32();u8 *lo=p+32;*lo=id;{u32 upper=id>>8;u8 *hi=p+33;*hi=upper;hi++;*hi=id;{u8 *last=p+35;*last=upper;}}}
#else
#if defined(B6460_TV_INCREMENTDAILYPLANTEDBERRIES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 VarGet(u16);extern void VarSet(u16,u16);
void IncrementDailyPlantedBerries(void){u16 id=0x40e9;u32 n=VarGet(id);u32 next=n+1;VarSet(id,(u16)next);}
#elif defined(B6460_TV_INCREMENTDAILYBATTLEPOINTS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 VarGet(u16);extern void VarSet(u16,u16);
void IncrementDailyBattlePoints(u16 points){u16 id=0x40f1;u32 sum=points+VarGet(id);VarSet(id,(u16)sum);}
#else
#if defined(B6451_TV_INCREMENTDAILYROULETTEUSES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 VarGet(u16);extern void VarSet(u16,u16);
void IncrementDailyRouletteUses(void){u32 key=0x40eb;u32 n=VarGet(key);n++;VarSet(key,(u16)n);}
#elif defined(B6451_TV_INCREMENTDAILYWILDBATTLES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 VarGet(u16);extern void VarSet(u16,u16);
void IncrementDailyWildBattles(void){u32 key=0x40e7;u32 n=VarGet(key);n++;VarSet(key,(u16)n);}
#elif defined(B6451_TV_INCREMENTDAILYBERRYBLENDER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 VarGet(u16);extern void VarSet(u16,u16);
void IncrementDailyBerryBlender(void){u32 key=0x40e8;u32 n=VarGet(key);n++;VarSet(key,(u16)n);}
#else
#if defined(B6448_TV_INCREMENTDAILYSLOTSUSES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 VarGet(u16);extern void VarSet(u16,u16);void IncrementDailySlotsUses(void){u32 key=0x40e6;u32 n=VarGet(key);n++;VarSet(key,(u16)n);}
#elif defined(B6448_TV_DELETETVSHOWINARRAYBYIDX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

void DeleteTVShowInArrayByIdx(u8 *base,u8 idx){u32 off=(u32)idx<<3;off+=idx;off<<=2;{u8 *p=(u8 *)(off+(u32)base);u8 value=0;*p=value;p[1]=value;{u8 i=0;p+=2;{u8 z=0;do{p[i]=z;i++;}while(i<=33);}}}}
#else
#if defined(B6442_TV_SECRETBASESECRETS_GETNUMACTIONSTAKEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

u8 SecretBaseSecrets_GetNumActionsTaken(u8 *p){u8 i=0;u8 count=0;u32 value=*(u32 *)(p+12);u32 bit=1;do{if((value>>i)&bit){count++;}i++;}while(i<=0x1f);return count;}
#else
#if defined(B6435_TV_TURNOFFTVSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 sRuntimeWork19[];
extern void SetTVMetatilesOnMap(u32,u32,u32);
extern void DrawWholeMapView(void);
void TurnOffTVScreen(void) {
    SetTVMetatilesOnMap(sRuntimeWork19[0],sRuntimeWork19[1],2);
    DrawWholeMapView();
}
#elif defined(B6435_TV_TURNONTVSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 sRuntimeWork19[];
extern void SetTVMetatilesOnMap(u32,u32,u32);
extern void DrawWholeMapView(void);
void TurnOnTVScreen(void) {
    SetTVMetatilesOnMap(sRuntimeWork19[0],sRuntimeWork19[1],3);
    DrawWholeMapView();
}
#elif defined(B6435_TV_CLEARPOKEMONNEWS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void ClearPokemonNewsI(u8);
void ClearPokemonNews(void) {
    u8 i=0;
    do{ClearPokemonNewsI(i);i++;}while(i<=15);
}
#else
#if defined(B6428_TV_GETPOKENEWSSLOTIFACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

s8 GetPokeNewsSlotIfActive(const u8 *data,u8 slot){if(data[slot*4]==0)return -1;return (s8)slot;}
#else
#if defined(B6426_TV_ISLEADMONNICKNAMEDORNOTENGLISH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 GetLeadMonIndex(void);
extern u8 IsPartyMonNicknamed(u8);
u8 IsLeadMonNicknamedOrNotEnglish(void){return IsPartyMonNicknamed(GetLeadMonIndex());}
#else
#if defined(B6417_TV_INITTRYMIXPOKENEWSSHOW)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_TV_INITTRYMIXPOKENEWSSHOW
extern B6417_u8 sTvWork3;extern B6417_u8 sTaskWork10;extern void TryMixPokeNewsShow(void *,void *,B6417_s8);
void InitTryMixPokeNewsShow(void *left,void *right){B6417_u8 *p=*(B6417_u8 **)left;B6417_u8 *q=*(B6417_u8 **)right;TryMixPokeNewsShow(p,q+4*(B6417_s8)sTvWork3,(B6417_s8)sTaskWork10);}
#endif
#else
#if defined(B6411_TV_GETFIRSTEMPTYPOKENEWSSLOT) || defined(B6411_TV_FINDEMPTYTVSLOTWITHINFIRSTFIVESHOWSOFARRAY) || defined(B6411_TV_TV_BERNOULLITRIAL)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_TV_GETFIRSTEMPTYPOKENEWSSLOT
B6411_s8 GetFirstEmptyPokeNewsSlot(void *list){B6411_u8 *p=(B6411_u8 *)list;B6411_s8 i=0;while(i<16){if(p[(B6411_u32)i*4]==0)return i;i=(B6411_s8)(i+1);}return -1;}
#endif
#ifdef B6411_TV_FINDEMPTYTVSLOTWITHINFIRSTFIVESHOWSOFARRAY
B6411_s8 FindEmptyTVSlotWithinFirstFiveShowsOfArray(void *list){B6411_u8 *p=(B6411_u8 *)list;B6411_u8 i;for(i=0;i<5;i++){if(p[i*36]==0)return (B6411_s8)i;}return -1;}
#endif
#ifdef B6411_TV_TV_BERNOULLITRIAL
extern B6411_u16 Random(void);
B6411_u8 TV_BernoulliTrial(B6411_u16 probability){B6411_u16 rnd=Random();if(rnd<=probability)return 0;return 1;}
#endif
#else
#if defined(B6406_TV_TV_STORE_ID_3X)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_TV_TV_STORE_ID_3X
extern B6406_u32 GetPlayerIDAsU32(void);
void tv_store_id_3x(void *dst){B6406_u8 *p=(B6406_u8 *)dst;B6406_u32 id=GetPlayerIDAsU32();p[30]=(B6406_u8)id;p[31]=(B6406_u8)(id>>8);p[32]=(B6406_u8)id;p[33]=(B6406_u8)(id>>8);p[34]=(B6406_u8)id;p[35]=(B6406_u8)(id>>8);}
#endif
#else
#if defined(B6389_TV_SETTVSHOWINACTIVE)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_TV_SETTVSHOWINACTIVE
extern B6389_u8 *gSaveBlock1Ptr;
void SetTvShowInactive(B6389_u8 index){B6389_u8 *p=gSaveBlock1Ptr;B6389_u32 i=(B6389_u8)index;p+=i*36;p[0x27cd]=0;}
#endif
#else
#if defined(B6386_TV_GETPLAYERIDASU32)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_TV_GETPLAYERIDASU32
extern B6386_u8 *gSaveBlock2Ptr;
B6386_u32 GetPlayerIDAsU32(void){B6386_u8 *p=gSaveBlock2Ptr;return ((B6386_u32)p[13]<<24)|((B6386_u32)p[12]<<16)|((B6386_u32)p[11]<<8)|p[10];}
#endif
#else
#if defined(B6371_TV_ALERTTVTHATPLAYERPLAYEDSLOTMACHINE)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_TV_ALERTTVTHATPLAYERPLAYEDSLOTMACHINE
extern B6371_u8 sFindThatGamerWhichGame;extern B6371_u16 sFindThatGamerCoinsSpent;
void AlertTVThatPlayerPlayedSlotMachine(B6371_u16 coins){sFindThatGamerWhichGame=0;sFindThatGamerCoinsSpent=coins;}
#endif
#else
#if defined(B6366_TV_INTERVIEWBEFORE_DUMMY) || defined(B6366_TV_RESETTVSHOWSTATE)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_TV_INTERVIEWBEFORE_DUMMY
extern B6366_u16 gSpecialVar_Result;
void InterviewBefore_Dummy(void){gSpecialVar_Result=1;}
#endif
#ifdef B6366_TV_RESETTVSHOWSTATE
extern B6366_u8 sTVShowState;
void ResetTVShowState(void){sTVShowState=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner tv. */
#if defined(B5764_TV_SETPOKEMONANGLERSPECIES)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_TV_SETPOKEMONANGLERSPECIES)
extern u8 sPokemonAnglerSpecies[];
void SetPokemonAnglerSpecies(u16 value) { *( u16 *)((u8 *)sPokemonAnglerSpecies + 0) = (u16)value; }
#endif
#endif

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6448 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6462 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6477 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6482 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6497 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6522 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_TV_INTERVIEWBEFORE_NAMERATER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void FindActiveBroadcastByShowType_SetScriptResult(u8);void InterviewBefore_NameRater(void){FindActiveBroadcastByShowType_SetScriptResult(5);}
#endif /* B6556_TV_INTERVIEWBEFORE_NAMERATER */

#if defined(B6556_TV_INTERVIEWBEFORE_CONTESTLIVEUPDATES)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void FindActiveBroadcastByShowType_SetScriptResult(u8);void InterviewBefore_ContestLiveUpdates(void){FindActiveBroadcastByShowType_SetScriptResult(8);}
#endif /* B6556_TV_INTERVIEWBEFORE_CONTESTLIVEUPDATES */

#if defined(B6556_TV_INTERVIEWBEFORE_3CHEERSFORPOKEBLOCKS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void FindActiveBroadcastByShowType_SetScriptResult(u8);void InterviewBefore_3CheersForPokeblocks(void){FindActiveBroadcastByShowType_SetScriptResult(9);}
#endif /* B6556_TV_INTERVIEWBEFORE_3CHEERSFORPOKEBLOCKS */

#if defined(B6556_TV_ALERTTVTHATPLAYERPLAYEDROULETTE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern u8 sFindThatGamerWhichGame;extern u16 sFindThatGamerCoinsSpent;void AlertTVThatPlayerPlayedRoulette(u16 coins){sFindThatGamerWhichGame=1;sFindThatGamerCoinsSpent=coins;}
#endif /* B6556_TV_ALERTTVTHATPLAYERPLAYEDROULETTE */

/* batch6563: ROM-exact pure-C functions linked-proven by batch6562; original canonical owner. */

#if defined(B6563_TV_FINDEMPTYTVSLOTBEYONDFIRSTFIVESHOWSOFARRAY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
s32 FindEmptyTVSlotBeyondFirstFiveShowsOfArray(u8 *shows){s8 i;for(i=5;i<=23;i++){if(shows[36*i]==0)return i;}return -1;}
#endif /* B6563_TV_FINDEMPTYTVSLOTBEYONDFIRSTFIVESHOWSOFARRAY */

/* batch6566: ROM-exact pure-C functions linked-proven by batch6565; original canonical owner. */

#if defined(B6566_TV_ISTVSHOWINSEARCHOFTRAINERSAIRING)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;u8 IsTVShowInSearchOfTrainersAiring(void){u32 value=gSaveBlock1Ptr[0x2bae];return (value<<27)>>31;}
#endif /* B6566_TV_ISTVSHOWINSEARCHOFTRAINERSAIRING */

/* batch6570: ROM-exact pure-C functions linked-proven by batch6569; original canonical owner. */

#if defined(B6570_TV_INCREMENTDAILYPICKEDBERRIES)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u16 gSpecialVar_0x8006;extern u16 VarGet(u16);extern void VarSet(u16,u16);void IncrementDailyPickedBerries(void){VarSet(0x40ea,VarGet(0x40ea)+gSpecialVar_0x8006);}
#endif /* B6570_TV_INCREMENTDAILYPICKEDBERRIES */

/* batch6586: ROM-exact pure-C functions linked-proven by batch6585; original canonical owner. */

#if defined(B6586_TV_UPDATETVSHOWSPERDAY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void UpdateTimeBeforeMassOutbreak(u16),UpdateMassOutbreakTimeLeft(u16),UpdatePokeNewsCountdown(u16),ResolveWorldOfMastersShow(u16),ResolveNumberOneShow(u16);void UpdateTVShowsPerDay(u16 days){UpdateTimeBeforeMassOutbreak(days);UpdateMassOutbreakTimeLeft(days);UpdatePokeNewsCountdown(days);ResolveWorldOfMastersShow(days);ResolveNumberOneShow(days);}
#endif /* B6586_TV_UPDATETVSHOWSPERDAY */

/* batch6592: ROM-exact pure-C function linked-proven by batch6591; original canonical owner. */

#if defined(B6592_TV_ISADDINGPOKENEWSDISALLOWED)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;u8 IsAddingPokeNewsDisallowed(u8 id){u8 i;if(id==0)return 1;for(i=0;i<16;i++)if(*(gSaveBlock1Ptr+(i<<2)+0x2b50)==id)return 1;return 0;}
#endif /* B6592_TV_ISADDINGPOKENEWSDISALLOWED */

/* batch6599: ROM-exact pure-C functions linked-proven by batch6598; original canonical owner. */

#if defined(B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_2)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;extern u8 sTaskWork10;extern u8 FindEmptyTVSlotWithinFirstFiveShowsOfArray(u8*);void ContestLiveUpdates_BeforeInterview_2(u8 arg){u8 *p=gSaveBlock1Ptr+0x2b2c;sTaskWork10=FindEmptyTVSlotWithinFirstFiveShowsOfArray(gSaveBlock1Ptr+0x27cc);if((s8)sTaskWork10!=-1)*(u8*)(p+0xe)=arg;}
#endif /* B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_2 */

#if defined(B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_3)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;extern u8 sTaskWork10;extern u8 FindEmptyTVSlotWithinFirstFiveShowsOfArray(u8*);void ContestLiveUpdates_BeforeInterview_3(u8 arg){u8 *p=gSaveBlock1Ptr+0x2b2c;sTaskWork10=FindEmptyTVSlotWithinFirstFiveShowsOfArray(gSaveBlock1Ptr+0x27cc);if((s8)sTaskWork10!=-1)*(u8*)(p+0xf)=arg;}
#endif /* B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_3 */

#if defined(B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_4)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;extern u8 sTaskWork10;extern u8 FindEmptyTVSlotWithinFirstFiveShowsOfArray(u8*);void ContestLiveUpdates_BeforeInterview_4(u16 arg){u8 *p=gSaveBlock1Ptr+0x2b2c;sTaskWork10=FindEmptyTVSlotWithinFirstFiveShowsOfArray(gSaveBlock1Ptr+0x27cc);if((s8)sTaskWork10!=-1)*(u16*)(p+0x10)=arg;}
#endif /* B6599_TV_CONTESTLIVEUPDATES_BEFOREINTERVIEW_4 */

/* batch6602: ROM-exact pure-C function linked-proven by batch6601; original canonical owner. */

#if defined(B6602_TV_TV_ISSCRIPTSHOWKINDALREADYINQUEUE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gSaveBlock1Ptr;extern u16 gSpecialVar_0x8004;u8 TV_IsScriptShowKindAlreadyInQueue(void){u8 i;for(i=0;i<5;i++){if(*(gSaveBlock1Ptr+(((i<<3)+i)<<2)+0x27cc)==gSpecialVar_0x8004)return 1;}return 0;}
#endif /* B6602_TV_TV_ISSCRIPTSHOWKINDALREADYINQUEUE */
