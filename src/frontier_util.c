#if defined(B6550_FRONTIER_UTIL_GIVEFACILITYSYMBOL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 VarGet(u16);extern u8 GetPlayerSymbolCountForFacility(u8);extern void FlagSet(u16);
void GiveFacilitySymbol(void){u16 fac=VarGet(0x40cf);if(GetPlayerSymbolCountForFacility((u8)fac)==0)FlagSet((u16)(0x8c4+fac*2));else FlagSet((u16)(0x8c5+fac*2));}

#else
#if defined(B6520_FRONTIER_UTIL_SCROLLRANKINGHALLRECORDSWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gRecordsWindowId;extern u16 gSpecialVar_0x8005;extern void FillWindowPixelBuffer(u8,u8),DomePrintPrevOrCurrentStreak(u16,u8),CopyWindowToVram(u8,u8);
void ScrollRankingHallRecordsWindow(void){FillWindowPixelBuffer(gRecordsWindowId,17);DomePrintPrevOrCurrentStreak(gSpecialVar_0x8005,1);CopyWindowToVram(gRecordsWindowId,2);}

#else
#if defined(B6480_FRONTIER_UTIL_GETFRONTIERBRAINTRAINERCLASS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8005,gTrainerBattleOpponent_A;extern u8 gStringVar1[],gStringVar2[];extern void GetFrontierTrainerName(u8*,u16);
void GetFrontierBrainTrainerClass(void){switch(gSpecialVar_0x8005){case 0:GetFrontierTrainerName(gStringVar1,gTrainerBattleOpponent_A);break;case 1:GetFrontierTrainerName(gStringVar2,gTrainerBattleOpponent_A);break;}}

#else
#if defined(B6465_FRONTIER_UTIL_PRINTALIGNED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_Result;extern u8 *gSaveBlock2Ptr;extern u16 MoveRecordedBattleToSaveData(void);
void PrintAligned(void){u16 *result=&gSpecialVar_Result;*result=MoveRecordedBattleToSaveData();gSaveBlock2Ptr[0xca9]|=8;}
#elif defined(B6465_FRONTIER_UTIL_SETFRONTIERBRAINEVENTOBJGFX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gTrainerBattleOpponent_A;extern u8 sFrontierBrainObjEventGfx[];extern void VarSet(u16,u16);
void SetFrontierBrainEventObjGfx(u8 facility){gTrainerBattleOpponent_A=0x3fe;VarSet(0x4010,sFrontierBrainObjEventGfx[(u32)facility<<1]);}
#else
#if defined(B6460_FRONTIER_UTIL_GETPLAYERSYMBOLCOUNTFORFACILITY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 FlagGet(u16);
u8 GetPlayerSymbolCountForFacility(u8 facility){u8 x=facility;u32 offset=((u32)x<<1);u32 count=FlagGet(offset+0x8c4);offset+=0x8c5;count+=FlagGet(offset);return (u8)count;}
#else
#if defined(B6458_FRONTIER_UTIL_SETFRONTIERBRAINEVENTOBJGFX_2)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 VarGet(u16);extern void VarSet(u16,u16);extern u8 sFrontierBrainObjEventGfx[];
void SetFrontierBrainEventObjGfx_2(void){u16 val=VarGet(0x40cf);VarSet(0x4010,sFrontierBrainObjEventGfx[(u32)val*2]);}
#else
#if defined(B6451_FRONTIER_UTIL_FACTORYGETRENTSCOUNT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock2Ptr;
u16 FactoryGetRentsCount(u8 a,u8 b){u8 *p=gSaveBlock2Ptr;u32 off=((u32)b<<1)+((u32)a<<2);p+=0xdc8;p+=off;{u16 n=*(u16 *)p;if(n>9999)n=9999;return n;}}
#elif defined(B6451_FRONTIER_UTIL_FACTORYGETWINSTREAK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock2Ptr;
u16 FactoryGetWinStreak(u8 a,u8 b){u8 *p=gSaveBlock2Ptr;u32 off=((u32)b<<1)+((u32)a<<2);p+=0xde2;p+=off;{u16 n=*(u16 *)p;if(n>9999)n=9999;return n;}}
#elif defined(B6451_FRONTIER_UTIL_PALACEGETWINSTREAK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock2Ptr;
u16 PalaceGetWinStreak(u8 a,u8 b){u8 *p=gSaveBlock2Ptr;u32 off=((u32)b<<1)+((u32)a<<2);p+=0xdf2;p+=off;{u16 n=*(u16 *)p;if(n>9999)n=9999;return n;}}
#else
#if defined(B6444_FRONTIER_UTIL_DOMEGETWINSTREAK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock2Ptr;u16 DomeGetWinStreak(u8 a,u8 b){u8 *p=gSaveBlock2Ptr;u32 offset=((u32)b<<1)+((u32)a<<2);p+=0xd0c;p+=offset;{u16 n=*(u16 *)p;if(n>9999)n=9999;return n;}}
#elif defined(B6444_FRONTIER_UTIL_GETFACILITYSYMBOLCOUNT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 VarGet(u16);extern u8 GetPlayerSymbolCountForFacility(u8);extern u16 gSpecialVar_Result;void GetFacilitySymbolCount(void){u16 n=VarGet(0x40cf);u16 *dest=&gSpecialVar_Result;u8 v=(u8)n;u8 result=GetPlayerSymbolCountForFacility(v);*dest=result;}
#else
#if defined(B6442_FRONTIER_UTIL_PYRAMID_GETWINSTREAK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock2Ptr;
u16 Pyramid_GetWinStreak(u8 i){u8 *p=gSaveBlock2Ptr;u32 n=(u32)i<<1;u32 off=0xe1a;p=p+off;p=p+n;{u16 v=*(u16 *)p;if(v>9999)v=9999;return v;}}
#else
#if defined(B6439_FRONTIER_UTIL_ARENAGETWINSTREAK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock2Ptr;
u16 ArenaGetWinStreak(u8 i) {
    u8 *p=gSaveBlock2Ptr;
    u32 n=(u32)i<<1;
    u32 off=0xe04;
    p=p+off;
    p=p+n;
    {u16 v=*(u16 *)p;if(v>9999)v=9999;return v;}
}
#elif defined(B6439_FRONTIER_UTIL_PIKEGETWINSTREAK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock2Ptr;
u16 PikeGetWinStreak(u8 i) {
    u8 *p=gSaveBlock2Ptr;
    u32 n=(u32)i<<1;
    u32 off=0xdda;
    p=p+off;
    p=p+n;
    {u16 v=*(u16 *)p;if(v>9999)v=9999;return v;}
}
#else
#if defined(B6435_FRONTIER_UTIL_SCRIPT_GETFRONTIERBRAINSTATUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 VarGet(u16);
extern u8 GetFrontierBrainStatus(void);
extern u16 gSpecialVar_Result;
void Script_GetFrontierBrainStatus(void) {
    VarGet(0x40cf);
    gSpecialVar_Result=GetFrontierBrainStatus();
}
#else
#if defined(B6432_FRONTIER_UTIL_TOWERGETWINSTREAK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *gSaveBlock2Ptr;
u16 TowerGetWinStreak(u8 a,u8 b){
    u8 *p=gSaveBlock2Ptr;
    u32 offset=((u32)b<<1)+((u32)a<<2);
    p+=0xce0;
    p+=offset;
    {u16 n=*(u16 *)p;if(n>9999)n=9999;return n;}
}
#else
#if defined(B6417_FRONTIER_UTIL_ISTRAINERFRONTIERBRAIN) || defined(B6417_FRONTIER_UTIL_CHECKBATTLETYPEFLAG)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_FRONTIER_UTIL_ISTRAINERFRONTIERBRAIN
extern B6417_u16 gTrainerBattleOpponent_A;extern B6417_u16 gSpecialVar_Result;
void IsTrainerFrontierBrain(void){if(gTrainerBattleOpponent_A==0x3fe)gSpecialVar_Result=1;else gSpecialVar_Result=0;}
#endif
#ifdef B6417_FRONTIER_UTIL_CHECKBATTLETYPEFLAG
extern B6417_u32 gBattleTypeFlags;extern B6417_u16 gSpecialVar_0x8005;extern B6417_u16 gSpecialVar_Result;
void CheckBattleTypeFlag(void){if(gBattleTypeFlags&gSpecialVar_0x8005)gSpecialVar_Result=1;else gSpecialVar_Result=0;}
#endif
#else
#if defined(B6403_FRONTIER_UTIL_CALLFRONTIERUTILFUNC)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_FRONTIER_UTIL_CALLFRONTIERUTILFUNC
extern void (*sFrontierUtilFuncs[])(void);extern B6403_u16 gSpecialVar_0x8004;
void CallFrontierUtilFunc(void){sFrontierUtilFuncs[gSpecialVar_0x8004]();}
#endif
#else
#if defined(B6400_FRONTIER_UTIL_ISWINSTREAKACTIVE)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_FRONTIER_UTIL_ISWINSTREAKACTIVE
extern B6400_u8 *gSaveBlock2Ptr;
B6400_u8 IsWinStreakActive(B6400_u32 mask){B6400_u32 v=*(B6400_u32 *)(gSaveBlock2Ptr+0xcdc);if(v&mask)return 1;return 0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner frontier_util. */
#if defined(B5771_FRONTIER_UTIL_SETFRONTIERTRAINERS) || defined(B5771_FRONTIER_UTIL_GETFRONTIERBRAINTRAINERPICINDEX) || defined(B5882_FRONTIER_UTIL_DOSOFTRESET_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_FRONTIER_UTIL_SETFRONTIERTRAINERS)
extern u8 gBattleFrontierTrainers[];
extern u8 * gFacilityTrainers;
void SetFrontierTrainers(void) { gFacilityTrainers = gBattleFrontierTrainers; }
#elif defined(B5771_FRONTIER_UTIL_GETFRONTIERBRAINTRAINERPICINDEX)
extern u16 VarGet(u16);
extern u8 SetFrontierBrainEventObjGfx(u8);
void GetFrontierBrainTrainerPicIndex(void) { SetFrontierBrainEventObjGfx((u8)VarGet(0x40cf)); }
#elif defined(B5882_FRONTIER_UTIL_DOSOFTRESET_)
extern void DoSoftReset(void);

void DoSoftReset_(void) { DoSoftReset(); }

#endif
#endif

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6432 proven ROM-exact pure-C slice */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6439 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_FRONTIER_UTIL_VALIDATEVISITINGTRAINER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void ValidateEReaderTrainer(void);void ValidateVisitingTrainer(void){ValidateEReaderTrainer();}
#endif /* B6556_FRONTIER_UTIL_VALIDATEVISITINGTRAINER */

/* batch6644: ROM-exact pure-C functions linked-proven by batch6643; original canonical owner. */

#if defined(B6644_FRONTIER_UTIL_PRINTTWOSTRINGS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gRecordsWindowId[],gStringVar1[],gStringVar4[];extern void AddTextPrinterParameterized(u8,u8,const u8*,u8,u8,u8,u8);extern u8 *ConvertIntToDecimalStringN(u8*,s32,u8,u8),*StringExpandPlaceholders(u8*,const u8*);void PrintTwoStrings(const u8 *first,const u8 *second,u16 value,u8 x,u8 y){u32 ys;u8 *wp;u8 window;u8 px;u32 py;ys=(u32)y<<24;wp=gRecordsWindowId;window=*wp;px=(u8)(x*8);py=(u8)((ys>>21)+2);AddTextPrinterParameterized(window,1,first,px,py,0,0);ConvertIntToDecimalStringN(gStringVar1,value,1,4);StringExpandPlaceholders(gStringVar4,second);AddTextPrinterParameterized(*wp,1,gStringVar4,(u8)(8*(x+5)),py,0,0);}
#endif /* B6644_FRONTIER_UTIL_PRINTTWOSTRINGS */

#if defined(B6644_FRONTIER_UTIL_PIKEPRINTCLEARED)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gRecordsWindowId[],gStringVar1[],gStringVar4[];extern void AddTextPrinterParameterized(u8,u8,const u8*,u8,u8,u8,u8);extern u8 *ConvertIntToDecimalStringN(u8*,s32,u8,u8),*StringExpandPlaceholders(u8*,const u8*);void PikePrintCleared(const u8 *first,const u8 *second,u16 value,u8 x,u8 y){u32 ys;u8 *wp;u8 window;u8 px;u32 py;ys=(u32)y<<24;wp=gRecordsWindowId;window=*wp;px=(u8)(x*8);py=(u8)((ys>>21)+2);AddTextPrinterParameterized(window,1,first,px,py,0,0);ConvertIntToDecimalStringN(gStringVar1,value,1,4);StringExpandPlaceholders(gStringVar4,second);AddTextPrinterParameterized(*wp,1,gStringVar4,(u8)(8*(x+5)),py,0,0);}
#endif /* B6644_FRONTIER_UTIL_PIKEPRINTCLEARED */


/* batch6671: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6671_FRONTIER_UTIL_ARENAPRINTRECORDSTREAK)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct {u8 pad[0xdde];u16 record[10];} Save;extern Save *gSaveBlock2Ptr;extern u8 gEasyChatWordJP_Conditions_Saikou_Copy1[];extern void ArenaPrintStreak(const u8*,u16,u8,u8);
void ArenaPrintRecordStreak(u8 idx,u8 a,u8 b){u16 streak=gSaveBlock2Ptr->record[idx];ArenaPrintStreak(gEasyChatWordJP_Conditions_Saikou_Copy1,streak,a,b);}
#endif /* B6671_FRONTIER_UTIL_ARENAPRINTRECORDSTREAK */


/* batch6671: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6671_FRONTIER_UTIL_PYRAMIDGETWINSTREAK)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct {u8 pad[0xe1e];u16 record[10];} Save;extern Save *gSaveBlock2Ptr;extern u8 gEasyChatWordJP_Conditions_Saikou_Copy1[];extern void PyramidPrintStreak(const u8*,u16,u8,u8);
void PyramidGetWinStreak(u8 idx,u8 a,u8 b){u16 streak=gSaveBlock2Ptr->record[idx];PyramidPrintStreak(gEasyChatWordJP_Conditions_Saikou_Copy1,streak,a,b);}
#endif /* B6671_FRONTIER_UTIL_PYRAMIDGETWINSTREAK */


/* batch6673: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6673_FRONTIER_UTIL_RESETFRONTIERTRAINERIDS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0xcb4];u16 ids[20];} Save;extern Save *gSaveBlock2Ptr;
void ResetFrontierTrainerIds(void){s32 i;for(i=0;i<20;i++){gSaveBlock2Ptr->ids[i]|=0xffff;}}
#endif /* B6673_FRONTIER_UTIL_RESETFRONTIERTRAINERIDS */


/* batch6677: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6677_FRONTIER_UTIL_TOWERPRINTRECORDSTREAK)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 unused[0xcf0];u16 record[20][2];} Save;extern Save *gSaveBlock2Ptr;extern u8 gEasyChatWordJP_Conditions_Saikou_Copy1[];extern void TowerPrintStreak(const u8*,u16,u8,u8);
void TowerPrintRecordStreak(u8 i,u8 j,u8 a,u8 b){u16 streak=gSaveBlock2Ptr->record[i][j];TowerPrintStreak(gEasyChatWordJP_Conditions_Saikou_Copy1,streak,a,b);}
#endif /* B6677_FRONTIER_UTIL_TOWERPRINTRECORDSTREAK */


/* batch6677: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6677_FRONTIER_UTIL_PALACEPRINTRECORDSTREAK)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 unused[0xdd0];u16 record[20][2];} Save;extern Save *gSaveBlock2Ptr;extern u8 gEasyChatWordJP_Conditions_Saikou_Copy1[];extern void PalacePrintStreak(const u8*,u16,u8,u8);
void PalacePrintRecordStreak(u8 i,u8 j,u8 a,u8 b){u16 streak=gSaveBlock2Ptr->record[i][j];PalacePrintStreak(gEasyChatWordJP_Conditions_Saikou_Copy1,streak,a,b);}
#endif /* B6677_FRONTIER_UTIL_PALACEPRINTRECORDSTREAK */


/* batch6681: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONSPECIES)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u16 species;u8 unused[3];u8 nature;u8 evs[6];u16 moves[4];} Mon;typedef struct{Mon mons[3];} Symbol;typedef struct{Symbol symbols[2];} Form;extern Form sFrontierBrainsMons[];extern u16 VarGet(u16);extern u32 GetFronterBrainSymbol(void);
u16 GetFrontierBrainMonSpecies(u8 i){u16 result;u8 mon=(u8)i;u16 variant=(u16)VarGet(0x40cf);u32 symbol=GetFronterBrainSymbol();result=sFrontierBrainsMons[variant].symbols[symbol].mons[mon].species;return result;}
#endif /* B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONSPECIES */


/* batch6681: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONMOVE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u16 species;u8 unused[3];u8 nature;u8 evs[6];u16 moves[4];} Mon;typedef struct{Mon mons[3];} Symbol;typedef struct{Symbol symbols[2];} Form;extern Form sFrontierBrainsMons[];extern u16 VarGet(u16);extern u32 GetFronterBrainSymbol(void);
u16 GetFrontierBrainMonMove(u8 i,u8 j){u16 result;u8 mon=(u8)i;u8 sub=(u8)j;u16 variant=(u16)VarGet(0x40cf);u32 symbol=GetFronterBrainSymbol();result=sFrontierBrainsMons[variant].symbols[symbol].mons[mon].moves[sub];return result;}
#endif /* B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONMOVE */


/* batch6681: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONNATURE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u16 species;u8 unused[3];u8 nature;u8 evs[6];u16 moves[4];} Mon;typedef struct{Mon mons[3];} Symbol;typedef struct{Symbol symbols[2];} Form;extern Form sFrontierBrainsMons[];extern u16 VarGet(u16);extern u32 GetFronterBrainSymbol(void);
u8 GetFrontierBrainMonNature(u8 i){u8 result;u8 mon=(u8)i;u16 variant=(u16)VarGet(0x40cf);u32 symbol=GetFronterBrainSymbol();result=sFrontierBrainsMons[variant].symbols[symbol].mons[mon].nature;return result;}
#endif /* B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONNATURE */


/* batch6681: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONEVS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u16 species;u8 unused[3];u8 nature;u8 evs[6];u16 moves[4];} Mon;typedef struct{Mon mons[3];} Symbol;typedef struct{Symbol symbols[2];} Form;extern Form sFrontierBrainsMons[];extern u16 VarGet(u16);extern u32 GetFronterBrainSymbol(void);
u8 GetFrontierBrainMonEvs(u8 i,u8 j){u8 result;u8 mon=(u8)i;u8 sub=(u8)j;u16 variant=(u16)VarGet(0x40cf);u32 symbol=GetFronterBrainSymbol();result=sFrontierBrainsMons[variant].symbols[symbol].mons[mon].evs[sub];return result;}
#endif /* B6681_FRONTIER_UTIL_GETFRONTIERBRAINMONEVS */


/* batch6683: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6683_FRONTIER_UTIL_PYRAMIDPRINTRECORDSTREAK)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0xdea];u16 first[4][2];u16 second[4][2];} Save;extern Save *gSaveBlock2Ptr;extern u8 gEasyChatWordJP_Conditions_Saikou_Copy1[];extern void FactoryPrintStreak(const u8*,u16,u16,u8,u8);
void PyramidPrintRecordStreak(u8 i,u8 j,u8 a,u8 b){u16 first=gSaveBlock2Ptr->first[i][j];u16 second=gSaveBlock2Ptr->second[i][j];FactoryPrintStreak(gEasyChatWordJP_Conditions_Saikou_Copy1,first,second,a,b);}
#endif /* B6683_FRONTIER_UTIL_PYRAMIDPRINTRECORDSTREAK */


/* batch6686: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6686_FRONTIER_UTIL_PRINTHYPHENS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 gBattleTypeFlags;extern const u16 sFrontierBrainTrainerIds[];typedef struct {u8 pad[4];u8 name[7];u8 rest[21];} Trainer;extern const Trainer gTrainers[];extern u16 VarGet(u16);extern u8 GetRecordedBattleFrontierFacility(void);
u8 PrintHyphens(void){u8 result;u32 idx; if(gBattleTypeFlags & 0x1000000u){idx=(u8)GetRecordedBattleFrontierFacility();}else{idx=(u16)VarGet(0x40cf);}result=gTrainers[sFrontierBrainTrainerIds[idx]].pad[3];return result;}
#endif /* B6686_FRONTIER_UTIL_PRINTHYPHENS */


/* batch6686: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6686_FRONTIER_UTIL_FRONTIERUTIL_GETFRONTIERBRAINTRAINERCLASS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 gBattleTypeFlags;extern const u16 sFrontierBrainTrainerIds[];typedef struct {u8 pad[4];u8 name[7];u8 rest[21];} Trainer;extern const Trainer gTrainers[];extern u16 VarGet(u16);extern u8 GetRecordedBattleFrontierFacility(void);
u8 FrontierUtil_GetFrontierBrainTrainerClass(void){u8 result;u32 idx; if(gBattleTypeFlags & 0x1000000u){idx=(u8)GetRecordedBattleFrontierFacility();}else{idx=(u16)VarGet(0x40cf);}result=gTrainers[sFrontierBrainTrainerIds[idx]].pad[1];return result;}
#endif /* B6686_FRONTIER_UTIL_FRONTIERUTIL_GETFRONTIERBRAINTRAINERCLASS */


/* batch6726: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6726_FRONTIER_UTIL_ISFRONTIERBRAINFEMALE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u16 VarGet(u16);extern const u8 sFrontierBrainObjEventGfx[];
u8 IsFrontierBrainFemale(void){u16 i=VarGet(0x40cf);const u8 *p=sFrontierBrainObjEventGfx;u32 j=(i*2);p+=1;return p[j];}
#endif /* B6726_FRONTIER_UTIL_ISFRONTIERBRAINFEMALE */


/* batch6734: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6734_FRONTIER_UTIL_SHOWRANKINGHALLRECORDSWINDOW)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gRecordsWindowId;extern const u8 sRankingHallRecordsWindowTemplate[];extern u16 gSpecialVar_0x8005;extern u8 AddWindow(const void *);extern void ClearStdWindowAndFrame(u8,u8);extern void FillWindowPixelBuffer(u8,u8);extern void DomePrintPrevOrCurrentStreak(u16,u8);extern void PutWindowTilemap(u8);extern void CopyWindowToVram(u8,u8);
void ShowRankingHallRecordsWindow(void){gRecordsWindowId=(u8)AddWindow(sRankingHallRecordsWindowTemplate);ClearStdWindowAndFrame(gRecordsWindowId,0);FillWindowPixelBuffer(gRecordsWindowId,0x11);DomePrintPrevOrCurrentStreak(gSpecialVar_0x8005,0);PutWindowTilemap(gRecordsWindowId);CopyWindowToVram(gRecordsWindowId,3);}
#endif /* B6734_FRONTIER_UTIL_SHOWRANKINGHALLRECORDSWINDOW */
