#if defined(B6520_MAUVILLE_OLD_MAN_SCRSPECIAL_STORYTELLERDISPLAYSTORY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sTextWork6;extern void ClearDialogWindowAndFrame(u8,u8),BardSong_TextSubPrinter(void),CopyWindowToVram(u8,u8),AddTextPrinterParameterized(u8,u8,const u8*,u8,u8,u8,void (*)(void));
void ScrSpecial_StorytellerDisplayStory(const u8 *text){ClearDialogWindowAndFrame(0,0);AddTextPrinterParameterized(0,1,text,0,2,1,BardSong_TextSubPrinter);sTextWork6=1;CopyWindowToVram(0,3);}

#else
#if defined(B6465_MAUVILLE_OLD_MAN_SCRSPECIAL_HIPSTERTEACHWORD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 UnlockRandomTrendySaying(void);extern u16 gSpecialVar_Result;extern u8 gStringVar1[];extern void CopyEasyChatWord(u8*,u16);
void ScrSpecial_HipsterTeachWord(void){u16 word=UnlockRandomTrendySaying();if(word==0xffff){gSpecialVar_Result=0;}else{CopyEasyChatWord(gStringVar1,word);gSpecialVar_Result=1;}}
#else
#if defined(B6462_MAUVILLE_OLD_MAN_HASTRAINERSTATINCREASED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sStorytellerPtr;extern u32 StorytellerGetGameStat(u8);extern u32 StorytellerGetRecordedTrainerStat(u32);
u32 HasTrainerStatIncreased(u32 index){u32 i=index;u8 *base=sStorytellerPtr;base+=4;{u8 value=base[i];u32 current=StorytellerGetGameStat(value);u32 past=StorytellerGetRecordedTrainerStat(i);if(current>past)return 1;return 0;}}
#else
#if defined(B6458_MAUVILLE_OLD_MAN_SCRSPECIAL_GIDDYSHOULDTELLANOTHERTALE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gSaveBlock1Ptr;extern u16 gSpecialVar_Result;
void ScrSpecial_GiddyShouldTellAnotherTale(void){u8 *p=gSaveBlock1Ptr+0x2e28;if(p[1]==10){gSpecialVar_Result=0;p[1]=0;}else{gSpecialVar_Result=1;}}
#elif defined(B6458_MAUVILLE_OLD_MAN_STORYTELLERSETPLAYERNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sStorytellerPtr;extern void *memset(void *,int,unsigned long);extern void *memcpy(void *,const void *,unsigned long);
void StorytellerSetPlayerName(u32 index,u8 *name){u8 **ref=&sStorytellerPtr;u32 offset=(index<<3)-index;offset+=8;{u8 *dest=*ref+offset;memset(dest,255,7);memcpy(dest,name,7);}}
#else
#if defined(B6455_MAUVILLE_OLD_MAN_GETSTORYBYSTATTELLERPLAYERNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sStorytellerPtr;extern void *memset(void *,int,unsigned long);extern void *memcpy(void *,const void *,unsigned long);
void GetStoryByStattellerPlayerName(u32 index,u8 *dest){u8 **ref=&sStorytellerPtr;u32 offset=(index<<3)-index;offset+=8;{u8 *src=*ref+offset;memset(dest,255,8);memcpy(dest,src,7);}}
#elif defined(B6455_MAUVILLE_OLD_MAN_SCRSPECIAL_HASSTORYTELLERALREADYRECORDED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sStorytellerPtr;extern u8 *gSaveBlock1Ptr;
u32 ScrSpecial_HasStorytellerAlreadyRecorded(void){u8 **slot=&sStorytellerPtr;u8 *ptr=gSaveBlock1Ptr+0x2e28;*slot=ptr;if(ptr[1]==0)return 0;return 1;}
#else
#if defined(B6453_MAUVILLE_OLD_MAN_GETFREESTORYSLOT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sStorytellerPtr;
u8 GetFreeStorySlot(void){u8 idx=0;u8 **base=&sStorytellerPtr;if((*base)[4]!=0){do{idx=(u8)(idx+1);if(idx>3)break;{u8 *p=*base;p+=4;p+=idx;if(*p==0)break;}}while(1);}return idx;}
#else
#if defined(B6444_MAUVILLE_OLD_MAN_STARTBARDSONG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_BardSong(u8);extern u8 CreateTask(BFn,u8);extern u8 gTasks[];void StartBardSong(u8 value){u8 id=CreateTask((BFn)Task_BardSong,0x50);u8 *base=gTasks;u32 idx=(u32)id<<2;idx+=id;idx<<=3;*(u16 *)(base+idx+0x12)=value;}
#else
#if defined(B6442_MAUVILLE_OLD_MAN_STORYTELLERGETGAMESTAT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 GetGameStat(u8);
u32 StorytellerGetGameStat(u8 stat){if(stat==0x32)stat=0;return GetGameStat(stat);}
#elif defined(B6442_MAUVILLE_OLD_MAN_SCRIPT_STORYTELLERDISPLAYSTORY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sMauvilleOldManWork1;extern void ScrSpecial_StorytellerGetFreeStorySlot(u8);
void Script_StorytellerDisplayStory(void){ScrSpecial_StorytellerGetFreeStorySlot(sMauvilleOldManWork1);}
#else
#if defined(B6439_MAUVILLE_OLD_MAN_GETSTORYBYSTAT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sStorytellerStories[];
u8 *GetStoryByStat(u32 stat) {
    s32 i=0;
    u8 *p=sStorytellerStories;
    while (i<=35) {if(*p==stat)return p;p+=0x10;i++;}
    return sStorytellerStories+0x230;
}
#else
#if defined(B6435_MAUVILLE_OLD_MAN_SCRSPECIAL_SETMAUVILLEOLDMANEVENTOBJGFX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void VarSet(u16,u16);
void ScrSpecial_SetMauvilleOldManEventObjGfx(void) {
    VarSet(0x4010,0x45);
}
#elif defined(B6435_MAUVILLE_OLD_MAN_SCRSPECIAL_STORYTELLERSTORYLISTMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_StoryListMenu(u8);
extern u8 CreateTask(BFn,u8);
void ScrSpecial_StorytellerStoryListMenu(void) {
    CreateTask((BFn)Task_StoryListMenu,0x50);
}
#else
#if defined(B6426_MAUVILLE_OLD_MAN_SCRSPECIAL_GETCURRENTMAUVILLEMAN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u16 gSpecialVar_Result;
extern u8 GetCurrentMauvilleOldMan(void);
void ScrSpecial_GetCurrentMauvilleMan(void){gSpecialVar_Result=GetCurrentMauvilleOldMan();}
#elif defined(B6426_MAUVILLE_OLD_MAN_SCRSPECIAL_PLAYBARDSONG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 gSpecialVar_0x8004;
extern void StartBardSong(u8);
extern void ScriptContext1_Stop(void);
void ScrSpecial_PlayBardSong(void){StartBardSong(gSpecialVar_0x8004);ScriptContext1_Stop();}
#else
#if defined(B6417_MAUVILLE_OLD_MAN_SCRSPECIAL_STORYTELLERINITIALIZERANDOMSTAT) || defined(B6417_MAUVILLE_OLD_MAN_SANITIZERECEIVEDEMERALDOLDMAN)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_MAUVILLE_OLD_MAN_SCRSPECIAL_STORYTELLERINITIALIZERANDOMSTAT
extern B6417_u8 *gSaveBlock1Ptr;extern B6417_u8 *sStorytellerPtr;extern B6417_u8 GetFreeStorySlot(void);
B6417_u8 ScrSpecial_StorytellerInitializeRandomStat(void){sStorytellerPtr=gSaveBlock1Ptr+0x2e28;return GetFreeStorySlot();}
#endif
#ifdef B6417_MAUVILLE_OLD_MAN_SANITIZERECEIVEDEMERALDOLDMAN
extern B6417_u8 *gSaveBlock1Ptr;extern B6417_u8 *sStorytellerPtr;extern B6417_u8 StorytellerInitializeRandomStat(void);
B6417_u8 SanitizeReceivedEmeraldOldMan(void){sStorytellerPtr=gSaveBlock1Ptr+0x2e28;return StorytellerInitializeRandomStat();}
#endif
#else
#if defined(B6386_MAUVILLE_OLD_MAN_SCRSPECIAL_HASBARDSONGBEENCHANGED) || defined(B6386_MAUVILLE_OLD_MAN_STORYTELLERSETRECORDEDTRAINERSTAT)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_MAUVILLE_OLD_MAN_SCRSPECIAL_HASBARDSONGBEENCHANGED
extern B6386_u8 *gSaveBlock1Ptr;extern B6386_u16 gSpecialVar_Result;
void ScrSpecial_HasBardSongBeenChanged(void){gSpecialVar_Result=gSaveBlock1Ptr[0x2e51];}
#endif
#ifdef B6386_MAUVILLE_OLD_MAN_STORYTELLERSETRECORDEDTRAINERSTAT
extern B6386_u8 *sStorytellerPtr;
void StorytellerSetRecordedTrainerStat(B6386_u32 index,B6386_u32 value){B6386_u8 *p=sStorytellerPtr+0x24+4*index;p[0]=value;p[1]=value>>8;p[2]=value>>16;p[3]=value>>24;}
#endif
#else
#if defined(B6371_MAUVILLE_OLD_MAN_ENABLETEXTPRINTERS) || defined(B6371_MAUVILLE_OLD_MAN_BARDSONG_TEXTSUBPRINTER)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_MAUVILLE_OLD_MAN_ENABLETEXTPRINTERS
extern B6371_u8 sTextWork6;
void EnableTextPrinters(void){sTextWork6=0;}
#endif
#ifdef B6371_MAUVILLE_OLD_MAN_BARDSONG_TEXTSUBPRINTER
extern B6371_u8 sTextWork6;
void BardSong_TextSubPrinter(void){sTextWork6=1;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner mauville_old_man. */
#if defined(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN) || defined(B5876_MAUVILLE_OLD_MAN_RESETTRADERFLAG) || defined(B5876_MAUVILLE_OLD_MAN_SETUPSTORYTELLER) || defined(B5880_MAUVILLE_OLD_MAN_RESETSTORYTELLERFLAG) || defined(B5886_MAUVILLE_OLD_MAN_SETUPTRADER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_MAUVILLE_OLD_MAN_GETCURRENTMAUVILLEOLDMAN)
extern u8 *gSaveBlock1Ptr;
u8 GetCurrentMauvilleOldMan(void) { return (u8)(*( u8 *)((u8 *)gSaveBlock1Ptr + 11816)); }
#elif defined(B5876_MAUVILLE_OLD_MAN_RESETTRADERFLAG)
extern void TraderSetup(void);

void ResetTraderFlag(void) { TraderSetup(); }

#elif defined(B5876_MAUVILLE_OLD_MAN_SETUPSTORYTELLER)
extern void Trader_ResetFlag(void);

void SetupStoryteller(void) { Trader_ResetFlag(); }

#elif defined(B5880_MAUVILLE_OLD_MAN_RESETSTORYTELLERFLAG)
extern void StorytellerSetup(void);

void ResetStorytellerFlag(void) { StorytellerSetup(); }

#elif defined(B5886_MAUVILLE_OLD_MAN_SETUPTRADER)
extern void Storyteller_ResetFlag(void);

void SetupTrader(void) { Storyteller_ResetFlag(); }

#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6439 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6453 proven ROM-exact pure-C slices */

#endif /* Batch6455 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6462 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */
