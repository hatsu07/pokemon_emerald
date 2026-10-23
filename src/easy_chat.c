#if defined(B6550_EASY_CHAT_MAINCALLBACK_EASYCHATSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),UpdatePaletteFade(void);
void MainCallback_EasyChatScreen(void){RunTasks();AnimateSprites();BuildOamBuffer();UpdatePaletteFade();}

#elif defined(B6550_EASY_CHAT_CLOSEPROMPTAFTERDELETEALL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void StartMainCursorAnim(void),PrintEasyChatStdMessage(u8),PrintCurrentPhrase(void);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ClosePromptAfterDeleteAll(void){u16 state=*(u16*)sScreenControl;if(state==0){StartMainCursorAnim();PrintEasyChatStdMessage(0);PrintCurrentPhrase();++*(u16*)sScreenControl;}else if(state!=1)return 1;return IsDma3ManagerBusyWithBgCopy();}

#elif defined(B6550_EASY_CHAT_PRINTWORDSELECTROWSPAGEUP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetWordSelectScrollOffset(void),GetLowerWindowScrollOffset(void);extern void EraseWordSelectRows(u8,u8),PrintWordSelectText(u8,u8);
void PrintWordSelectRowsPageUp(void){u8 a=GetWordSelectScrollOffset(),b=GetLowerWindowScrollOffset();if(a<b){u8 n=(u8)(b-a);EraseWordSelectRows(a,n);PrintWordSelectText(a,n);}}

#else
#if defined(B6533_EASY_CHAT_SHOWCREATEQUIZMSG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void StopMainCursorAnim(void),PrintEasyChatStdMessage(u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ShowCreateQuizMsg(void){switch(*(u16*)sScreenControl){case 0:StopMainCursorAnim();PrintEasyChatStdMessage(4);++*(u16*)sScreenControl;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#elif defined(B6533_EASY_CHAT_SHOWSELECTANSWERMSG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void StopMainCursorAnim(void),PrintEasyChatStdMessage(u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ShowSelectAnswerMsg(void){switch(*(u16*)sScreenControl){case 0:StopMainCursorAnim();PrintEasyChatStdMessage(5);++*(u16*)sScreenControl;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#elif defined(B6533_EASY_CHAT_SHOWSONGTOOSHORTMSG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void StopMainCursorAnim(void),PrintEasyChatStdMessage(u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ShowSongTooShortMsg(void){switch(*(u16*)sScreenControl){case 0:StopMainCursorAnim();PrintEasyChatStdMessage(6);++*(u16*)sScreenControl;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#elif defined(B6533_EASY_CHAT_SHOWCANTDELETELYRICSMSG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void StopMainCursorAnim(void),PrintEasyChatStdMessage(u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ShowCantDeleteLyricsMsg(void){switch(*(u16*)sScreenControl){case 0:StopMainCursorAnim();PrintEasyChatStdMessage(7);++*(u16*)sScreenControl;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#elif defined(B6533_EASY_CHAT_SHOWCOMBINETWOWORDSMSG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void StopMainCursorAnim(void),PrintEasyChatStdMessage(u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ShowCombineTwoWordsMsg(void){switch(*(u16*)sScreenControl){case 0:StopMainCursorAnim();PrintEasyChatStdMessage(8);++*(u16*)sScreenControl;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#elif defined(B6533_EASY_CHAT_SHOWCANTEXITMSG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void StopMainCursorAnim(void),PrintEasyChatStdMessage(u8);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ShowCantExitMsg(void){switch(*(u16*)sScreenControl){case 0:StopMainCursorAnim();PrintEasyChatStdMessage(9);++*(u16*)sScreenControl;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#else
#if defined(B6531_EASY_CHAT_GETRANDOMEASYCHATWORDFROMUNLOCKEDGROUP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 IsEasyChatGroupUnlocked(u8);extern u16 GetRandomEasyChatWordFromGroup(u16),GetRandomUnlockedEasyChatPokemon(void);
u16 GetRandomEasyChatWordFromUnlockedGroup(u16 group){if(!IsEasyChatGroupUnlocked((u8)group))return 0xffff;if(group==0)return GetRandomUnlockedEasyChatPokemon();return GetRandomEasyChatWordFromGroup(group);}

#else
#if defined(B6525_EASY_CHAT_UPDATEMODEWINDOWANIM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sScreenControl;extern u8 GetInAlphabetMode(void);extern void StartSpriteAnim(void*,u8);
void UpdateModeWindowAnim(void){if(!GetInAlphabetMode())StartSpriteAnim(*(void**)(sScreenControl+0x2e8),1);else StartSpriteAnim(*(void**)(sScreenControl+0x2e8),2);}

#elif defined(B6525_EASY_CHAT_INITEASYCHATSCREENWORDDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sWordData;extern void* Alloc(u32);extern void SetUnlockedEasyChatGroups(void),SetUnlockedWordsByAlphabet(void);
u8 InitEasyChatScreenWordData(void){sWordData=Alloc(0x2ce8);if(!sWordData)return 0;SetUnlockedEasyChatGroups();SetUnlockedWordsByAlphabet();return 1;}

#else
#if defined(B6522_EASY_CHAT_PRINTKEYBOARDTEXT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetInAlphabetMode(void);extern void InitLowerWindowText(u8);
void PrintKeyboardText(void){if(!GetInAlphabetMode())InitLowerWindowText(0);else InitLowerWindowText(1);}

#else
#if defined(B6520_EASY_CHAT_VBLANKCALLBACK_EASYCHATSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void TransferPlttBuffer(void),LoadOam(void),ProcessSpriteCopyRequests(void);
void VBlankCallback_EasyChatScreen(void){TransferPlttBuffer();LoadOam();ProcessSpriteCopyRequests();}

#elif defined(B6520_EASY_CHAT_PRINTWORDSELECTNEXTROWDOWN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetWordSelectScrollOffset(void);extern void EraseWordSelectRows(u8,u8),PrintWordSelectText(u8,u8);
void PrintWordSelectNextRowDown(void){u8 n=GetWordSelectScrollOffset()+3;EraseWordSelectRows(n,1);PrintWordSelectText(n,1);}

#elif defined(B6520_EASY_CHAT_PRINTWORDSELECTNEXTROWUP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetWordSelectScrollOffset(void);extern void EraseWordSelectRows(u8,u8),PrintWordSelectText(u8,u8);
void PrintWordSelectNextRowUp(void){u8 n=GetWordSelectScrollOffset();EraseWordSelectRows(n,1);PrintWordSelectText(n,1);}

#else
#if defined(B6510_EASY_CHAT_CANPHRASEFITINXROWSYCOLS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 GetEasyChatWordStringLength(u16);
u8 CanPhraseFitInXRowsYCols(const u16 *words,u8 cols,u8 rows,u16 max){u8 i,j;u16 len;for(i=0;i<rows;i++){len=(u16)(cols-1);for(j=0;j<cols;j++){len=(u16)(len+GetEasyChatWordStringLength(*words++));}if(len>max)return 1;}return 0;}

#else
#if defined(B6507_EASY_CHAT_INITLOWERWINDOWSCROLL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern s32 GetBgY(u8);extern s32 ChangeBgY(u8,s32,u8);
void InitLowerWindowScroll(u16 amount,u8 active){s32 y=GetBgY(2);u8 *p=sScreenControl;s32 delta;{u16 previous=*(u16*)(p+0x2ce);previous=(u16)(previous+amount);*(u16*)(p+0x2ce)=previous;}delta=(s16)(amount<<4)*256;y+=delta;if(active){*(s32*)(p+0x2d0)=y;*(s32*)(p+0x2d4)=active<<8;if((s16)(amount<<4)<0)*(s32*)(p+0x2d4)=-(active<<8);}else{ChangeBgY(2,y,0);}}

#else
#if defined(B6502_EASY_CHAT_CANSCROLLDOWN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sEasyChatScreen;
u8 CanScrollDown(void){u8 *p=sEasyChatScreen;switch(p[4]){case 2:if(p[9]==0 && p[12]+4<=p[13]-1)return 1;break;case 3:if(p[14]+4<=p[15])return 1;break;}return 0;}

#elif defined(B6502_EASY_CHAT_REPRINTPHRASE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void PrintCurrentPhrase(void);extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 ReprintPhrase(void){switch(*(u16*)sScreenControl){case 0:PrintCurrentPhrase();*(u16*)sScreenControl+=1;break;case 1:return IsDma3ManagerBusyWithBgCopy();}return 1;}

#else
#if defined(B6500_EASY_CHAT_BUFFEREASYCHATWORDGROUPNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u8 *sEasyChatGroupNamePointers[];extern u8 *StringCopy(u8*,const u8*);
u8 *BufferEasyChatWordGroupName(u8 *dest,u8 group,u16 width){u8 *p=StringCopy(dest,sEasyChatGroupNamePointers[group]);u16 i=(u16)(p-dest);while(i<width){*p++=0;i++;}*p=0xff;return p;}

#else
#if defined(B6495_EASY_CHAT_CREATERECTANGLECURSORSPRITES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sSpriteTemplate_RectangleCursor[],*sScreenControl,gSprites[];extern u8 CreateSprite(const void*,s16,s16,u8);extern void UpdateRectangleCursorPos(void);
void CreateRectangleCursorSprites(void){u8 spriteId=CreateSprite(sSpriteTemplate_RectangleCursor,0,0,3);*(u8**)(sScreenControl+0x2dc)=gSprites+(u32)spriteId*68;UpdateRectangleCursorPos();}

#elif defined(B6495_EASY_CHAT_COPYEASYCHATWORDPADDED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *CopyEasyChatWord(u8*,u16);
u8 *CopyEasyChatWordPadded(u8 *dst,u16 word,u16 count){u8 *p=CopyEasyChatWord(dst,word);u16 i=(u16)(p-dst);while(i<count){*p++=0;i++;}*p=0xff;return p;}

#else
#if defined(B6492_EASY_CHAT_DELETESELECTEDWORD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sEasyChatScreen;extern void SetSelectedWord(u16),PlaySE(u16);
u8 DeleteSelectedWord(void){if(sEasyChatScreen[0]==6){PlaySE(0x20);return 0;}SetSelectedWord(0xffff);return 1;}

#elif defined(B6492_EASY_CHAT_UPDATEWORDSELECTCURSORPOS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void GetWordSelectColAndRow(s8*,s8*),SetWordSelectCursorPos(u8,u8);
void UpdateWordSelectCursorPos(void){s8 col,row;u8 x,y;GetWordSelectColAndRow(&col,&row);x=(u8)(col*9+2);y=(u8)((((u32)(s32)row<<25)+(0xb0u<<20))>>24);SetWordSelectCursorPos(x,y);}

#else
#if defined(B6485_EASY_CHAT_SETKEYBOARDCURSORTOLASTCOLUMN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sEasyChatScreen;extern void ReduceToValidKeyboardColumn(void);extern u8 GetLastAlphabetColumn(u8);
void SetKeyboardCursorToLastColumn(void){u8 **p=&sEasyChatScreen;u8 *q=*p;if(q[9]==0){q[10]=2;ReduceToValidKeyboardColumn();}else{u8 col=GetLastAlphabetColumn(q[11]);(*p)[10]=col;}}

#elif defined(B6485_EASY_CHAT_ISEASYCHATWORDLENGTHRESTRICTED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sEasyChatScreen;extern u16 GetEasyChatWordStringLength(u16);
u8 IsEasyChatWordLengthRestricted(u16 id){if(sEasyChatScreen[0x13] && GetEasyChatWordStringLength(id)>6)return 1;return 0;}

#else
#if defined(B6480_EASY_CHAT_DESTROYWORDSELECTCURSORSPRITE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void DestroySprite(void *);
void DestroyWordSelectCursorSprite(void){u8 **p=&sScreenControl;u8 *sprite=*(u8**)(*p+0x2e0);if(sprite){DestroySprite(sprite);*(u32*)(*p+0x2e0)=0;}}

#else
#if defined(B6475_EASY_CHAT_SETWINDOWDIMENSIONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void SetGpuReg(u16,u16);
void SetWindowDimensions(u8 x1,u8 y1,u8 x2,u8 y2){u16 a=((u16)x1<<8)|((u16)x1+x2);u16 b=((u16)y1<<8)|((u16)y1+y2);SetGpuReg(0x40,a);SetGpuReg(0x44,b);}

#else
#if defined(B6472_EASY_CHAT_UPDATEMAINCURSORONBUTTONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sEasyChatClearControlText[];extern u8 *sScreenControl;extern u8 GetMainCursorColumn(void);extern void SetMainCursorPos(u8,u8);
u8 UpdateMainCursorOnButtons(void){u8 *text=sEasyChatClearControlText;u8 column=GetMainCursorColumn();u8 *p=sScreenControl;u32 index=(u32)column+(u32)p[10]*4;SetMainCursorPos(text[index],10);return 0;}
#else
#if defined(B6470_EASY_CHAT_STARTCONFIRMEXITPROMPT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sEasyChatScreen;
u32 StartConfirmExitPrompt(void){u8 *p=sEasyChatScreen;u32 state=p[0];if(state==19||state==11){p[8]=p[4];sEasyChatScreen[4]=8;return 0x22;}p[8]=p[4];sEasyChatScreen[4]=4;return 5;}
#elif defined(B6470_EASY_CHAT_GETNUMTRENDYSAYINGSUNLOCKED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 IsTrendySayingUnlocked(u8);
u8 GetNumTrendySayingsUnlocked(void){u8 i=0;u8 count=0;do{if(IsTrendySayingUnlocked(i))count=(u8)(count+1);i=(u8)(i+1);}while(i<=32);return count;}
#else
#if defined(B6458_EASY_CHAT_DRAWLOWERWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void PutWindowTilemap(u8);extern void CopyBgTilemapBufferToVram(u8);
void DrawLowerWindow(void){PutWindowTilemap(2);CopyBgTilemapBufferToVram(2);}
#elif defined(B6458_EASY_CHAT_INITIALIZEEASYCHATWORDARRAY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
void InitializeEasyChatWordArray(u16 *p,u16 count){u16 remaining=(u16)(count-1);if(remaining!=0xffff){u16 fill=0xffff;do{*p=fill;p++;remaining--; }while(remaining!=0xffff);}}
#else
#if defined(B6455_EASY_CHAT_GETFOOTEROPTIONXOFFSET)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 sRestrictedWordSpecies[];
u32 GetFooterOptionXOffset(u16 species){u32 count=0;u16 *p=sRestrictedWordSpecies;do{u32 n=*p;if(n==species)goto yes;p++;count++;}while(count==0);return 0;yes:return 1;}
#else
#if defined(B6453_EASY_CHAT_ISSELECTEDWORDINDEXINVALID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetSelectedWordIndex(void);extern u32 GetNumWordsInSelectedGroup(void);
u32 IsSelectedWordIndexInvalid(void){u32 index=GetSelectedWordIndex();u32 count=GetNumWordsInSelectedGroup();u32 invalid=0;index<<=16;count<<=16;if(index>=count)invalid=1;return invalid;}
#else
#if defined(B6451_EASY_CHAT_QUIZLADYSHOWQUIZQUESTION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SetMainCallback2(BFn);extern void CB2_QuizLadyQuestion(void);
void QuizLadyShowQuizQuestion(void){SetMainCallback2(CB2_QuizLadyQuestion);}
#elif defined(B6451_EASY_CHAT_FREEEASYCHATSCREENCONTROL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sScreenControl;extern void Free(void *);
void FreeEasyChatScreenControl(void){if(sScreenControl){Free(sScreenControl);sScreenControl=0;}}
#elif defined(B6451_EASY_CHAT_FREEEASYCHATSCREENWORDDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sWordData;extern void Free(void *);
void FreeEasyChatScreenWordData(void){if(sWordData){Free(sWordData);sWordData=0;}}
#else
#if defined(B6444_EASY_CHAT_SETSELECTEDWORD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 GetWordIndexToReplace(void);extern u8 *sEasyChatScreen;void SetSelectedWord(u16 word){u32 n=(u32)GetWordIndexToReplace()<<16;u8 *p=sEasyChatScreen;n>>=15;p+=0x3c;p+=n;*(u16 *)p=word;}
#elif defined(B6444_EASY_CHAT_GETUNLOCKEDEASYCHATGROUPID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sWordData;u8 GetUnlockedEasyChatGroupId(u8 index){u8 *p=sWordData;u16 len=*(u16 *)p;if(index>=len)return 0x16;{u32 n=(u32)index<<1;p+=2;p+=n;return *p;}}
#else
#if defined(B6442_EASY_CHAT_EASYCHAT_FREERESOURCES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void *sEasyChatScreen;extern void Free(void *);
void EasyChat_FreeResources(void){if(sEasyChatScreen){Free(sEasyChatScreen);sEasyChatScreen=0;}}
#elif defined(B6442_EASY_CHAT_PRINTINITIALWORDSELECTTEXT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void PrintWordSelectText(u8,u8);
void PrintInitialWordSelectText(void){PrintWordSelectText(0,4);}
#elif defined(B6442_EASY_CHAT_EASYCHATISNATIONALPOKEDEXENABLED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 IsNationalPokedexEnabled(void);
u8 EasyChatIsNationalPokedexEnabled(void){return IsNationalPokedexEnabled();}
#else
#if defined(B6437_EASY_CHAT_GETQUIZLADYSCREENBYFUNCID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sQuizLadyEasyChatScreens[];
s32 GetQuizLadyScreenByFuncId(u16 fun) {
    u32 i=0;u8 *p=sQuizLadyEasyChatScreens;
    do {if(fun==*(u16 *)p)return i;p+=8;i++;}while(i<=3);
    return -1;
}
#elif defined(B6437_EASY_CHAT_SETKEYBOARDCURSORINBUTTONWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sEasyChatScreen;
void SetKeyboardCursorInButtonWindow(void) {
    sEasyChatScreen[10]=0xff;
    {u8 *p=sEasyChatScreen;u8 old=p[11];if(*(s8 *)(p+11))p[11]=old-1;}
}
#elif defined(B6437_EASY_CHAT_GETLASTALPHABETCOLUMN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

u8 GetLastAlphabetColumn(u8 n) {
    switch(n) {case 0: return 13;case 1:return 10;default:return 9;}
}
#else
#if defined(B6435_EASY_CHAT_INITEASYCHATSCREENCONTROL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 InitEasyChatScreenControl_(void);
u8 InitEasyChatScreenControl(void) {
    if(InitEasyChatScreenControl_()==0)return 0;
    return 1;
}
#else
#if defined(B6428_EASY_CHAT_STARTEASYCHATFUNCTION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern struct {u16 mode; u16 pad; u16 func;} *sScreenControl;
extern void RunEasyChatFunction(void);
void StartEasyChatFunction(u16 func){sScreenControl->func=func;sScreenControl->mode=0;RunEasyChatFunction();}
#else
#if defined(B6426_EASY_CHAT_ISFUNCIDFORQUIZLADYSCREEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern s32 GetQuizLadyScreenByFuncId(u16);
u8 IsFuncIdForQuizLadyScreen(u16 func){return GetQuizLadyScreenByFuncId(func)!=-1;}
#elif defined(B6426_EASY_CHAT_CLEARWORDSELECTWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void FillWindowPixelBuffer(u8,u8);
extern void CopyWindowToVram(u8,u8);
void ClearWordSelectWindow(void){FillWindowPixelBuffer(2,17);CopyWindowToVram(2,2);}
#elif defined(B6426_EASY_CHAT_SETMODEWINDOWTOTRANSITION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *sScreenControl;
extern void StartSpriteAnim(void *,u8);
void SetModeWindowToTransition(void){StartSpriteAnim(*(void **)(sScreenControl+0x2e8),4);}
#else
#if defined(B6417_EASY_CHAT_DIDPLAYERINPUTQUESTIONNAIREPHRASE2) || defined(B6417_EASY_CHAT_CREATEEASYCHATYESNOMENU) || defined(B6417_EASY_CHAT_RESETLOWERWINDOWSCROLL)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_EASY_CHAT_DIDPLAYERINPUTQUESTIONNAIREPHRASE2
extern B6417_u16 sEasyChatJpPhraseData1[];extern B6417_u8 IsPhraseDifferentThanPlayerInput(const B6417_u16 *,B6417_u8);
B6417_u8 DidPlayerInputQuestionnairePhrase2(void){return !IsPhraseDifferentThanPlayerInput(sEasyChatJpPhraseData1,4);}
#endif
#ifdef B6417_EASY_CHAT_CREATEEASYCHATYESNOMENU
extern B6417_u8 sEasyChatYesNoWindowTemplate[];extern void CreateYesNoMenu(const void *,B6417_u8,B6417_u8,B6417_u8,B6417_u16,B6417_u8,B6417_u8);
void CreateEasyChatYesNoMenu(B6417_u8 window){CreateYesNoMenu(sEasyChatYesNoWindowTemplate,1,0,2,1,14,window);}
#endif
#ifdef B6417_EASY_CHAT_RESETLOWERWINDOWSCROLL
extern void ChangeBgY(B6417_u8,B6417_u32,B6417_u8);extern B6417_u8 *sScreenControl;
void ResetLowerWindowScroll(void){ChangeBgY(2,0x800,0);*(B6417_u16 *)(sScreenControl+0x2ce)=0;}
#endif
#else
#if defined(B6414_EASY_CHAT_DOQUIZSETANSWEREASYCHATSCREEN) || defined(B6414_EASY_CHAT_DOQUIZSETQUESTIONEASYCHATSCREEN) || defined(B6414_EASY_CHAT_DIDPLAYERINPUTQUESTIONNAIREPHRASE1)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_EASY_CHAT_DOQUIZSETANSWEREASYCHATSCREEN
extern B6414_u8 *gSaveBlock1Ptr;extern void CB2_ReturnToFieldContinueScript(void);extern void DoEasyChatScreen(B6414_u8,void *,void (*)(void),B6414_u8);
void DoQuizSetAnswerEasyChatScreen(void){DoEasyChatScreen(18,gSaveBlock1Ptr+0x3b6c,CB2_ReturnToFieldContinueScript,3);}
#endif
#ifdef B6414_EASY_CHAT_DOQUIZSETQUESTIONEASYCHATSCREEN
extern B6414_u8 *gSaveBlock1Ptr;extern void CB2_ReturnToFieldContinueScript(void);extern void DoEasyChatScreen(B6414_u8,void *,void (*)(void),B6414_u8);
void DoQuizSetQuestionEasyChatScreen(void){DoEasyChatScreen(17,gSaveBlock1Ptr+0x3b5a,CB2_ReturnToFieldContinueScript,3);}
#endif
#ifdef B6414_EASY_CHAT_DIDPLAYERINPUTQUESTIONNAIREPHRASE1
extern B6414_u16 sEasyChatJpPhraseData0[];extern B6414_u8 IsPhraseDifferentThanPlayerInput(const B6414_u16 *,B6414_u8);
B6414_u8 DidPlayerInputQuestionnairePhrase1(void){return !IsPhraseDifferentThanPlayerInput(sEasyChatJpPhraseData0,4);}
#endif
#else
#if defined(B6411_EASY_CHAT_DOQUIZANSWEREASYCHATSCREEN) || defined(B6411_EASY_CHAT_DOQUIZQUESTIONEASYCHATSCREEN)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_EASY_CHAT_DOQUIZANSWEREASYCHATSCREEN
extern B6411_u8 *gSaveBlock1Ptr;extern void CB2_ReturnToFieldContinueScript(void);extern void DoEasyChatScreen(B6411_u8,void *,void (*)(void),B6411_u8);
void DoQuizAnswerEasyChatScreen(void){DoEasyChatScreen(15,gSaveBlock1Ptr+0x3b6e,CB2_ReturnToFieldContinueScript,3);}
#endif
#ifdef B6411_EASY_CHAT_DOQUIZQUESTIONEASYCHATSCREEN
extern B6411_u8 *gSaveBlock1Ptr;extern void CB2_ReturnToFieldContinueScript(void);extern void DoEasyChatScreen(B6411_u8,void *,void (*)(void),B6411_u8);
void DoQuizQuestionEasyChatScreen(void){DoEasyChatScreen(16,gSaveBlock1Ptr+0x3b5a,CB2_ReturnToFieldContinueScript,3);}
#endif
#else
#if defined(B6406_EASY_CHAT_DESTROYRECTANGLECURSORSPRITES) || defined(B6406_EASY_CHAT_HIDEMODEWINDOW)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_EASY_CHAT_DESTROYRECTANGLECURSORSPRITES
extern B6406_u8 *sScreenControl;extern void DestroySprite(void *);
void DestroyRectangleCursorSprites(void){DestroySprite(*(void **)(sScreenControl+0x2dc));*(B6406_u32 *)(sScreenControl+0x2dc)=0;}
#endif
#ifdef B6406_EASY_CHAT_HIDEMODEWINDOW
extern B6406_u8 *sScreenControl;extern void StartSpriteAnim(void *,B6406_u8);
void HideModeWindow(void){sScreenControl[9]=0;StartSpriteAnim(*(void **)(sScreenControl+0x2e8),3);}
#endif
#else
#if defined(B6400_EASY_CHAT_STARTSWITCHKEYBOARDMODE)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_EASY_CHAT_STARTSWITCHKEYBOARDMODE
extern B6400_u8 *sEasyChatScreen;
B6400_u8 StartSwitchKeyboardMode(void){sEasyChatScreen[10]=0;sEasyChatScreen[11]=0;sEasyChatScreen[12]=0;if(sEasyChatScreen[9]==0)sEasyChatScreen[9]=1;else sEasyChatScreen[9]=0;return 23;}
#endif
#else
#if defined(B6389_EASY_CHAT_GETSELECTEDWORDINDEX) || defined(B6389_EASY_CHAT_HIDESCROLLINDICATORS) || defined(B6389_EASY_CHAT_HIDESTARTSELECTBUTTONS)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_EASY_CHAT_GETSELECTEDWORDINDEX
extern B6389_u8 *sEasyChatScreen;
B6389_u16 GetSelectedWordIndex(void){B6389_u8 *p=sEasyChatScreen;return (B6389_u16)((((B6389_s8)p[0x11])+p[0xe])*3+(B6389_s8)p[0x10]);}
#endif
#ifdef B6389_EASY_CHAT_HIDESCROLLINDICATORS
extern B6389_u8 *sScreenControl;
void HideScrollIndicators(void){B6389_u8 **p=(B6389_u8 **)(sScreenControl+0x2ec);(*p)[0x3e]|=4;p=(B6389_u8 **)(sScreenControl+0x2f0);(*p)[0x3e]|=4;}
#endif
#ifdef B6389_EASY_CHAT_HIDESTARTSELECTBUTTONS
extern B6389_u8 *sScreenControl;
void HideStartSelectButtons(void){B6389_u8 **p=(B6389_u8 **)(sScreenControl+0x2f4);(*p)[0x3e]|=4;p=(B6389_u8 **)(sScreenControl+0x2f8);(*p)[0x3e]|=4;}
#endif
#else
#if defined(B6386_EASY_CHAT_GETWORDINDEXTOREPLACE) || defined(B6386_EASY_CHAT_GETSELECTEDGROUPINDEX) || defined(B6386_EASY_CHAT_ISMODEWINDOWANIMACTIVE)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_EASY_CHAT_GETWORDINDEXTOREPLACE
extern B6386_u8 *sEasyChatScreen;
B6386_u16 GetWordIndexToReplace(void){B6386_u8 *p=sEasyChatScreen;return (B6386_u16)((B6386_s8)p[6]*p[2]+(B6386_s8)p[5]);}
#endif
#ifdef B6386_EASY_CHAT_GETSELECTEDGROUPINDEX
extern B6386_u8 *sEasyChatScreen;
B6386_u16 GetSelectedGroupIndex(void){B6386_u8 *p=sEasyChatScreen;return (B6386_u16)(((B6386_s8)p[11]+p[12])*3+(B6386_s8)p[10]);}
#endif
#ifdef B6386_EASY_CHAT_ISMODEWINDOWANIMACTIVE
extern B6386_u8 *sScreenControl;
B6386_u8 IsModeWindowAnimActive(void){B6386_u8 *p=*(B6386_u8 **)(sScreenControl+0x2e8);return !(p[0x3f]&0x10);}
#endif
#else
#if defined(B6371_EASY_CHAT_GETMAINCURSORROW) || defined(B6371_EASY_CHAT_GETINALPHABETMODE) || defined(B6371_EASY_CHAT_GETKEYBOARDSCROLLOFFSET) || defined(B6371_EASY_CHAT_GETWORDSELECTSCROLLOFFSET) || defined(B6371_EASY_CHAT_GETWORDSELECTLASTROW)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_EASY_CHAT_GETMAINCURSORROW
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetMainCursorRow(void){return sEasyChatScreen[6];}
#endif
#ifdef B6371_EASY_CHAT_GETINALPHABETMODE
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetInAlphabetMode(void){return sEasyChatScreen[9];}
#endif
#ifdef B6371_EASY_CHAT_GETKEYBOARDSCROLLOFFSET
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetKeyboardScrollOffset(void){return sEasyChatScreen[12];}
#endif
#ifdef B6371_EASY_CHAT_GETWORDSELECTSCROLLOFFSET
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetWordSelectScrollOffset(void){return sEasyChatScreen[14];}
#endif
#ifdef B6371_EASY_CHAT_GETWORDSELECTLASTROW
extern B6371_u8 *sEasyChatScreen;
B6371_u8 GetWordSelectLastRow(void){return sEasyChatScreen[15];}
#endif
#else
#if defined(B6366_EASY_CHAT_GETTITLETEXT) || defined(B6366_EASY_CHAT_GETNUMROWS) || defined(B6366_EASY_CHAT_GETNUMCOLUMNS) || defined(B6366_EASY_CHAT_GETMAINCURSORCOLUMN)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_EASY_CHAT_GETTITLETEXT
extern B6366_u8 *sEasyChatScreen;
B6366_u32 GetTitleText(void){return *(B6366_u32 *)(sEasyChatScreen+52);}
#endif
#ifdef B6366_EASY_CHAT_GETNUMROWS
extern B6366_u8 *sEasyChatScreen;
B6366_u8 GetNumRows(void){return sEasyChatScreen[3];}
#endif
#ifdef B6366_EASY_CHAT_GETNUMCOLUMNS
extern B6366_u8 *sEasyChatScreen;
B6366_u8 GetNumColumns(void){return sEasyChatScreen[2];}
#endif
#ifdef B6366_EASY_CHAT_GETMAINCURSORCOLUMN
extern B6366_u8 *sEasyChatScreen;
B6366_u8 GetMainCursorColumn(void){return sEasyChatScreen[5];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner easy_chat. */
#if defined(B5760_EASY_CHAT_GETEASYCHATSCREENTYPE) || defined(B5762_EASY_CHAT_GETEASYCHATWORDBUFFER) || defined(B5798_EASY_CHAT_GETEASYCHATBACKUPSTATE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_EASY_CHAT_GETEASYCHATSCREENTYPE)
extern u8 *sEasyChatScreen;
u8 GetEasyChatScreenType(void) { return *sEasyChatScreen; }
#elif defined(B5762_EASY_CHAT_GETEASYCHATWORDBUFFER)
extern u8 *sEasyChatScreen;
u8 * GetEasyChatWordBuffer(void) { return (u8 *)((u8 *)sEasyChatScreen + 60); }
#elif defined(B5798_EASY_CHAT_GETEASYCHATBACKUPSTATE)
extern u8 * sEasyChatScreen;
u8 GetEasyChatBackupState(void) { return *( u8 *)((u8 *)sEasyChatScreen + 8); }
#endif
#endif

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6453 proven ROM-exact pure-C slices */

#endif /* Batch6455 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6472 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6492 proven ROM-exact pure-C slices */

#endif /* Batch6495 proven ROM-exact pure-C slices */

#endif /* Batch6500 proven ROM-exact pure-C slices */

#endif /* Batch6502 proven ROM-exact pure-C slices */

#endif /* Batch6507 proven ROM-exact pure-C slices */

#endif /* Batch6510 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6522 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6533 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_EASY_CHAT_UNUSEDDUMMY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
int UnusedDummy(void){return 0;}
#endif /* B6556_EASY_CHAT_UNUSEDDUMMY */

#if defined(B6556_EASY_CHAT_UNREF_SUB_811BBF4)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void *sMonMarkingsMenu;void unref_sub_811BBF4(void *p){sMonMarkingsMenu=p;}
#endif /* B6556_EASY_CHAT_UNREF_SUB_811BBF4 */

#if defined(B6556_EASY_CHAT_GETDISPLAYEDPERSONTYPE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern u8 *sEasyChatScreen;u8 GetDisplayedPersonType(void){return sEasyChatScreen[0x12];}
#endif /* B6556_EASY_CHAT_GETDISPLAYEDPERSONTYPE */

#if defined(B6556_EASY_CHAT_GETNUMUNLOCKEDEASYCHATGROUPS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern u8 *sWordData;u8 GetNumUnlockedEasyChatGroups(void){return sWordData[0];}
#endif /* B6556_EASY_CHAT_GETNUMUNLOCKEDEASYCHATGROUPS */

/* batch6563: ROM-exact pure-C functions linked-proven by batch6562; original canonical owner. */

#if defined(B6563_EASY_CHAT_UPDATEKEYBOARDCURSOR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void UpdateRectangleCursorPos(void);u8 UpdateKeyboardCursor(void){UpdateRectangleCursorPos();return 0;}
#endif /* B6563_EASY_CHAT_UPDATEKEYBOARDCURSOR */

#if defined(B6563_EASY_CHAT_UPDATEWORDSELECTCURSOR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void UpdateWordSelectCursorPos(void);u8 UpdateWordSelectCursor(void){UpdateWordSelectCursorPos();return 0;}
#endif /* B6563_EASY_CHAT_UPDATEWORDSELECTCURSOR */

#if defined(B6563_EASY_CHAT_GETEASYCHATWORDGROUPNAME)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern const u8 *sEasyChatGroupNamePointers[];const u8 *GetEasyChatWordGroupName(u8 idx){return sEasyChatGroupNamePointers[idx];}
#endif /* B6563_EASY_CHAT_GETEASYCHATWORDGROUPNAME */

/* batch6566: ROM-exact pure-C functions linked-proven by batch6565; original canonical owner. */

#if defined(B6566_EASY_CHAT_FOOTERHASFOUROPTIONS_)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 FooterHasFourOptions(void);u32 FooterHasFourOptions_(void){return FooterHasFourOptions();}
#endif /* B6566_EASY_CHAT_FOOTERHASFOUROPTIONS_ */

/* batch6570: ROM-exact pure-C functions linked-proven by batch6569; original canonical owner. */

#if defined(B6570_EASY_CHAT_HANDLEEASYCHATINPUT_STARTCONFIRMLYRICS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sEasyChatScreen;u8 HandleEasyChatInput_StartConfirmLyrics(void){sEasyChatScreen[4]=10;return 6;}
#endif /* B6570_EASY_CHAT_HANDLEEASYCHATINPUT_STARTCONFIRMLYRICS */

#if defined(B6570_EASY_CHAT_EXITKEYBOARDTOMAINSCREEN)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sEasyChatScreen;u8 ExitKeyboardToMainScreen(void){sEasyChatScreen[4]=0;return 10;}
#endif /* B6570_EASY_CHAT_EXITKEYBOARDTOMAINSCREEN */

#if defined(B6570_EASY_CHAT_GETKEYBOARDCURSORCOLANDROW)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sEasyChatScreen;void GetKeyboardCursorColAndRow(u8 *col,u8 *row){*col=sEasyChatScreen[10];*row=sEasyChatScreen[11];}
#endif /* B6570_EASY_CHAT_GETKEYBOARDCURSORCOLANDROW */

/* batch6586: ROM-exact pure-C functions linked-proven by batch6585; original canonical owner. */

#if defined(B6586_EASY_CHAT_GETWORDSELECTCOLANDROW)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sEasyChatScreen;void GetWordSelectColAndRow(u8 *col,u8 *row){*col=sEasyChatScreen[0x10];*row=sEasyChatScreen[0x11];}
#endif /* B6586_EASY_CHAT_GETWORDSELECTCOLANDROW */

#if defined(B6586_EASY_CHAT_GETEASYCHATCONFIRMDELETIONTEXT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gText_AllTextBeingEditedWill[],gText_BeDeletedThatOkay[];void GetEasyChatConfirmDeletionText(const u8 **one,const u8 **two){*one=gText_AllTextBeingEditedWill;*two=gText_BeDeletedThatOkay;}
#endif /* B6586_EASY_CHAT_GETEASYCHATCONFIRMDELETIONTEXT */

#if defined(B6586_EASY_CHAT_GETLOWERWINDOWSCROLLOFFSET)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sScreenControl;u16 GetLowerWindowScrollOffset(void){return *(u16 *)(sScreenControl+0x2ce);}
#endif /* B6586_EASY_CHAT_GETLOWERWINDOWSCROLLOFFSET */

#if defined(B6586_EASY_CHAT_GETNUMWORDSINSELECTEDGROUP)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sWordData;u16 GetNumWordsInSelectedGroup(void){return *(u16 *)(sWordData+0x2ce4);}
#endif /* B6586_EASY_CHAT_GETNUMWORDSINSELECTEDGROUP */

#if defined(B6586_EASY_CHAT_STARTMAINCURSORANIM)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sScreenControl;void StartMainCursorAnim(void){u8 *obj=*(u8 **)(sScreenControl+0x2d8);*(u16 *)(obj+0x30)=1;}
#endif /* B6586_EASY_CHAT_STARTMAINCURSORANIM */

/* batch6595: ROM-exact pure-C function linked-proven by batch6594; original canonical owner. */

#if defined(B6595_EASY_CHAT_STARTEASYCHATSCREEN)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct {void (*callback)(u8);u32 data0;u16 data[16];} T;extern T gTasks[];void StartEasyChatScreen(u8 id,void (*f)(u8)){gTasks[id].callback=f;gTasks[id].data[0]=0;}
#endif /* B6595_EASY_CHAT_STARTEASYCHATSCREEN */

/* batch6599: ROM-exact pure-C functions linked-proven by batch6598; original canonical owner. */

#if defined(B6599_EASY_CHAT_GETEACHCHATSCREENTEMPLATEID)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sEasyChatScreenTemplates[];u8 GetEachChatScreenTemplateId(u8 id){u32 i;for(i=0;i<=20;i++)if(sEasyChatScreenTemplates[24*i]==id)return i;return 0;}
#endif /* B6599_EASY_CHAT_GETEACHCHATSCREENTEMPLATEID */
