#if defined(B6550_DAYCARE_GETSELECTEDMONNICKANDSPECIES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetCursorSelectionMonId(void);extern u8 gPlayerParty[],gStringVar1[];extern void GetMonNick(void*,u8*);extern u32 GetBoxMonData(void*,s32);
u16 GetSelectedMonNickAndSpecies(void){u8 idx=GetCursorSelectionMonId();GetMonNick(gPlayerParty+idx*100,gStringVar1);idx=GetCursorSelectionMonId();return GetBoxMonData(gPlayerParty+idx*100,11);}

#else
#if defined(B6520_DAYCARE_GETNUMLEVELSGAINEDFORDAYCAREMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gStringVar1[],gStringVar2[];extern u8 GetNumLevelsGainedFromSteps(void*);extern void ConvertIntToDecimalStringN(u8*,s32,u8,u8),GetMonNick(void*,u8*);
u8 GetNumLevelsGainedForDaycareMon(void *mon){u8 n=GetNumLevelsGainedFromSteps(mon);ConvertIntToDecimalStringN(gStringVar2,n,0,2);GetMonNick(mon,gStringVar1);return n;}

#elif defined(B6520_DAYCARE_GETDAYCARECOSTFORSELECTEDMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gStringVar1[],gStringVar2[];extern u8 GetNumLevelsGainedFromSteps(void*);extern void ConvertIntToDecimalStringN(u8*,s32,u8,u8),GetMonNick(void*,u8*);
u32 GetDaycareCostForSelectedMon(void *mon){u8 level=GetNumLevelsGainedFromSteps(mon);u32 cost;GetMonNick(mon,gStringVar1);cost=level*100+100;ConvertIntToDecimalStringN(gStringVar2,cost,0,5);return cost;}

#else
#if defined(B6480_DAYCARE_ALTEREGGSPECIESWITHINCENSEITEM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetBoxMonData(void *,u32);
void AlterEggSpeciesWithIncenseItem(u16 *species,u8 *mons){u16 a,b;if(*species==0x168 || *species==0x15e){a=(u16)GetBoxMonData(mons,12);b=(u16)GetBoxMonData(mons+0x8c,12);if(*species==0x168 && a!=0xdd && b!=0xdd)*species=0xca;if(*species==0x15e && a!=0xdc && b!=0xdc)*species=0xb7;}}

#else
#if defined(B6477_DAYCARE_GETDAYCARESTATE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr;extern u8 IsEggPending(void*);extern u8 CountPokemonInDaycare(void*);
u8 GetDaycareState(void){u8 **save=&gSaveBlock1Ptr;u8 v;if(IsEggPending(*save+0x3030)!=0)return 1;v=CountPokemonInDaycare(*save+0x3030);if(v!=0)return (u8)(v+1);return 0;}

#else
#if defined(B6472_DAYCARE_DAYCARE_FINDEMPTYSPOT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetBoxMonData(void*,u32);
s8 Daycare_FindEmptySpot(u8 *daycare){u8 i=0;do{u32 offset=0x8c*i;if(GetBoxMonData(daycare+offset,11)!=0){i++;i=(u8)i;}else return (s8)i;}while(i<=1);return (s8)-1;}
#else
#if defined(B6470_DAYCARE_SETDAYCARECOMPATIBILITYSTRING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetDaycareCompatibilityScoreFromSave(void);extern u8 gStringVar4[];extern const u8 *sCompatibilityMessages[];extern u8 *StringCopy(u8 *,const u8 *);
void SetDaycareCompatibilityString(void){u8 score=GetDaycareCompatibilityScoreFromSave();u32 i=0;if(score==0)i=3;if(score==20)i=2;if(score==50)i=1;if(score==70)i=0;StringCopy(gStringVar4,sCompatibilityMessages[i]);}
#else
#if defined(B6467_DAYCARE_CLEARALLDAYCAREDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ClearDaycareMon(void*);
void ClearAllDaycareData(u8 *daycare){u8 n=0;u32 mult=0x8c;do{u32 offset=n;offset*=mult;ClearDaycareMon(daycare+offset);n=(u8)(n+1);}while(n<=1);*(u32 *)(daycare+0x118)=0;daycare[0x11c]=0;}
#else
#if defined(B6465_DAYCARE_COUNTPOKEMONINDAYCARE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetBoxMonData(void*,u32);
u8 CountPokemonInDaycare(u8 *daycare){u8 *p=daycare;u8 count=0;u8 i=0;do{if(GetBoxMonData(p+(u32)i*140,11)!=0)count=(u8)(count+1);i=(u8)(i+1);}while(i<=1);return count;}
#elif defined(B6465_DAYCARE_STORESELECTEDPOKEMONINDAYCARE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetCursorSelectionMonId(void);extern u8 gPlayerParty[];extern u8 *gSaveBlock1Ptr;extern void StorePokemonInEmptyDaycareSlot(void*,void*);
void StoreSelectedPokemonInDaycare(void){u8 n=GetCursorSelectionMonId();u8 *mon=gPlayerParty+(u32)n*100;u8 *daycare=gSaveBlock1Ptr+0x3030;StorePokemonInEmptyDaycareSlot(mon,daycare);}
#else
#if defined(B6462_DAYCARE_EGGGROUPSOVERLAP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
u32 EggGroupsOverlap(u16 *first,u16 *second){u16 *b=second;s32 i=0;u16 *p=first;do{s32 j=0;u16 species=*p;u16 *q=b;do{u16 other=*q;if(species!=other){q++;j++;}else return 1;}while(j<=1);p++;i++;}while(i<=1);return 0;}
#else
#if defined(B6458_DAYCARE_GETDAYCARECOST)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern u16 gSpecialVar_0x8004;extern u16 gSpecialVar_0x8005;extern u16 GetDaycareCostForMon(u8 *,u8);
void GetDaycareCost(void){u8 *p=gSaveBlock1Ptr+0x3030;u8 index=*(u8 *)&gSpecialVar_0x8004;gSpecialVar_0x8005=GetDaycareCostForMon(p,index);}
#else
#if defined(B6451_DAYCARE_TAKESELECTEDPOKEMONMONFROMDAYCARESHIFTSLOTS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 TakeSelectedPokemonFromDaycare(void *);extern void ShiftDaycareSlots(void *);
u16 TakeSelectedPokemonMonFromDaycareShiftSlots(u8 *daycare,u8 idx){u8 *p=daycare+(u32)idx*0x8c;u16 result=TakeSelectedPokemonFromDaycare(p);ShiftDaycareSlots(daycare);return result;}
#elif defined(B6451_DAYCARE_GETNUMLEVELSGAINEDFROMSTEPS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetLevelFromBoxMonExp(void *);extern u8 GetLevelAfterDaycareSteps(void *,u32);
u8 GetNumLevelsGainedFromSteps(u8 *p){u8 before=GetLevelFromBoxMonExp(p);u32 steps=*(u32 *)(p+0x88);u8 after=GetLevelAfterDaycareSteps(p,steps);return after-before;}
#else
#if defined(B6444_DAYCARE_APPENDMONGENDERSYMBOL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetBoxMonGender(void *);extern u32 AppendGenderSymbol(void *,u8);u32 AppendMonGenderSymbol(void *out,void *mon){u8 gender=GetBoxMonGender(mon);return AppendGenderSymbol(out,gender);}
#else
#if defined(B6442_DAYCARE_STOREPOKEMONINEMPTYDAYCARESLOT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern s8 Daycare_FindEmptySpot(void *);extern void StorePokemonInDaycare(void *,void *);
void StorePokemonInEmptyDaycareSlot(void *mon,u8 *daycare){
    s8 i=Daycare_FindEmptySpot(daycare);
    StorePokemonInDaycare(mon,daycare+(s32)i*0x8c);
}
#elif defined(B6442_DAYCARE_GETDAYCAREPOKEMONCOUNT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr;extern u8 CountPokemonInDaycare(void *);
u8 GetDaycarePokemonCount(void){u8 count=CountPokemonInDaycare(gSaveBlock1Ptr+0x3030);if(count==0)return 0;return count;}
#else
#if defined(B6435_DAYCARE_CLEARDAYCAREMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void ZeroBoxMonData(void *);
extern void ClearDaycareMonMail(void *);
void ClearDaycareMon(u8 *p) {
    ZeroBoxMonData(p);
    *(u32 *)(p+0x88)=0;
    ClearDaycareMonMail(p+0x50);
}
#elif defined(B6435_DAYCARE_TRIGGERPENDINGDAYCAREMALEEGG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr;
extern void _TriggerPendingDaycareMaleEgg(void *);
void TriggerPendingDaycareMaleEgg(void) {
    _TriggerPendingDaycareMaleEgg(gSaveBlock1Ptr+0x3030);
}
#elif defined(B6435_DAYCARE_REJECTEGGFROMDAYCARE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr;
extern void RemoveEggFromDayCare(void *);
void RejectEggFromDayCare(void) {
    RemoveEggFromDayCare(gSaveBlock1Ptr+0x3030);
}
#elif defined(B6435_DAYCARE_GIVEEGGFROMDAYCARE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr;
extern void _GiveEggFromDaycare(void *);
void GiveEggFromDaycare(void) {
    _GiveEggFromDaycare(gSaveBlock1Ptr+0x3030);
}
#else
#if defined(B6428_DAYCARE_CHOOSESENDDAYCAREMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern B6424_Fn gMain[];
extern void ChooseMonForDaycare(void);
extern void CB2_ReturnToField(void);
void ChooseSendDaycareMon(void){ChooseMonForDaycare();gMain[2]=CB2_ReturnToField;}
#else
#if defined(B6426_DAYCARE_TRIGGERPENDINGDAYCAREEGG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *gSaveBlock1Ptr;
extern void _TriggerPendingDaycareEgg(void *);
void TriggerPendingDaycareEgg(void){_TriggerPendingDaycareEgg(gSaveBlock1Ptr+0x3030);}
#else
#if defined(B6417_DAYCARE_TAKEPOKEMONFROMDAYCARE)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_DAYCARE_TAKEPOKEMONFROMDAYCARE
extern B6417_u8 *gSaveBlock1Ptr;extern B6417_u16 gSpecialVar_0x8004;extern B6417_u16 TakeSelectedPokemonMonFromDaycareShiftSlots(void *,B6417_u8);
B6417_u16 TakePokemonFromDaycare(void){return (B6417_u16)TakeSelectedPokemonMonFromDaycareShiftSlots(gSaveBlock1Ptr+0x3030,(B6417_u8)gSpecialVar_0x8004);}
#endif
#else
#if defined(B6403_DAYCARE_SHOULDEGGHATCH)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_DAYCARE_SHOULDEGGHATCH
extern B6403_u8 *gSaveBlock1Ptr;extern B6403_u8 _DoEggActions_CheckHatch(void *);
B6403_u8 ShouldEggHatch(void){return _DoEggActions_CheckHatch(gSaveBlock1Ptr+0x3030);}
#endif
#else
#if defined(B6389_DAYCARE_DEBUG_ADDDAYCARESTEPS)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_DAYCARE_DEBUG_ADDDAYCARESTEPS
extern B6389_u8 *gSaveBlock1Ptr;
void Debug_AddDaycareSteps(B6389_u16 steps){B6389_u8 *p=gSaveBlock1Ptr;*(B6389_u32 *)(p+0x30b8)+=(B6389_u16)steps;*(B6389_u32 *)(p+0x3144)+=(B6389_u16)steps;}
#endif
#else
#if defined(B6371_DAYCARE_REMOVEEGGFROMDAYCARE)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_DAYCARE_REMOVEEGGFROMDAYCARE

void RemoveEggFromDayCare(void *data){B6371_u8 *p=(B6371_u8 *)data;*(B6371_u32 *)(p+0x118)=0;p[0x11c]=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner daycare. */
#if defined(B5771_DAYCARE_GETDAYCARECOSTFORMON) || defined(B5771_DAYCARE_ISEGGPENDING) || defined(B5771_DAYCARE_GETDAYCAREMONNICKNAMES) || defined(B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE) || defined(B5781_DAYCARE_GETBOXMONNICK) || defined(B5781_DAYCARE_GETMONNICK)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_DAYCARE_GETDAYCARECOSTFORMON)
extern u16 GetDaycareCostForSelectedMon(void *);
u16 GetDaycareCostForMon(u8 *p, u8 id) { return GetDaycareCostForSelectedMon(p+((u8)id)*140); }
#elif defined(B5771_DAYCARE_ISEGGPENDING)

u8 IsEggPending(u8 *p) { return *(u32 *)((u8 *)p+0x118) != 0; }
#elif defined(B5771_DAYCARE_GETDAYCAREMONNICKNAMES)
extern u8 * gSaveBlock1Ptr;
extern void _GetDaycareMonNicknames(void *);
void GetDaycareMonNicknames(void) { _GetDaycareMonNicknames((u8 *)gSaveBlock1Ptr+0x3030); }
#elif defined(B5771_DAYCARE_GETDAYCARECOMPATIBILITYSCOREFROMSAVE)
extern u8 * gSaveBlock1Ptr;
extern u8 GetDaycareCompatibilityScore(void *);
u8 GetDaycareCompatibilityScoreFromSave(void) { return GetDaycareCompatibilityScore((u8 *)gSaveBlock1Ptr+0x3030); }
#elif defined(B5781_DAYCARE_GETBOXMONNICK)
extern void GetMonData(void *,u32,void *);
extern u8 * StringCopy10(u8 *,const u8 *);
u8 * GetBoxMonNick(void * mon, u8 *dst) { u8 nick[20]; GetMonData(mon,2,nick); return (u8 *)StringCopy10(dst,nick); }

#elif defined(B5781_DAYCARE_GETMONNICK)
extern void GetBoxMonData(void *,u32,void *);
extern u8 * StringCopy10(u8 *,const u8 *);
u8 * GetMonNick(void * mon, u8 *dst) { u8 nick[20]; GetBoxMonData(mon,2,nick); return (u8 *)StringCopy10(dst,nick); }

#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6462 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6467 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6472 proven ROM-exact pure-C slices */

#endif /* Batch6477 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_DAYCARE__TRIGGERPENDINGDAYCAREMALEEGG)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern u16 Random(void);extern void FlagSet(u16);void _TriggerPendingDaycareMaleEgg(void *daycare){*(u32*)((u8*)daycare+0x118)=(u16)(Random()|0x8000);FlagSet(0x86);}
#endif /* B6556_DAYCARE__TRIGGERPENDINGDAYCAREMALEEGG */

/* batch6589: ROM-exact pure-C functions linked-proven by batch6588; original canonical owner. */

#if defined(B6589_DAYCARE_GETLEVELAFTERDAYCARESTEPS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void *memcpy(void*,const void*,unsigned long);extern u32 GetBoxMonData(void*,u32);extern void SetBoxMonData(void*,u32,void*);extern u8 GetLevelFromBoxMonExp(void*);u8 GetLevelAfterDaycareSteps(u8 *mon,u32 steps){u8 local[0x54];u32 exp;memcpy(local,mon,0x50);exp=GetBoxMonData(mon,0x19)+steps;*(u32*)(local+0x50)=exp;SetBoxMonData(local,0x19,local+0x50);return GetLevelFromBoxMonExp(local);}
#endif /* B6589_DAYCARE_GETLEVELAFTERDAYCARESTEPS */
