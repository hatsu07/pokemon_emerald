#if defined(B6550_DODRIO_BERRY_PICKING_CB2_DODRIOGAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),UpdatePaletteFade(void);
void CB2_DodrioGame(void){RunTasks();AnimateSprites();BuildOamBuffer();UpdatePaletteFade();}

#elif defined(B6550_DODRIO_BERRY_PICKING_UPDATEGAME_LEADER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDodrioGame;extern void UpdateBerrySprites(void),SetAllDodrioDisabled(void),UpdateAllDodrioAnims(void),UpdateStatusBarAnim(u8);
void UpdateGame_Leader(void){UpdateBerrySprites();if(sDodrioGame[0x40]>9)SetAllDodrioDisabled();else UpdateAllDodrioAnims();UpdateStatusBarAnim(sDodrioGame[0x40]);}

#elif defined(B6550_DODRIO_BERRY_PICKING_UPDATEGAME_MEMBER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDodrioGame;extern void UpdateBerrySprites(void),SetAllDodrioDisabled(void),UpdateAllDodrioAnims(void),UpdateStatusBarAnim(u8);
void UpdateGame_Member(void){UpdateBerrySprites();if(sDodrioGame[0x40]>9)SetAllDodrioDisabled();else UpdateAllDodrioAnims();UpdateStatusBarAnim(sDodrioGame[0x40]);}

#elif defined(B6550_DODRIO_BERRY_PICKING_LOADWINDOWFRAMEGFX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern const u32 *GetWindowFrameTilesPal(u8);extern void LoadBgTiles(u8,const void*,u16,u16),LoadPalette(const void*,u16,u16);
void LoadWindowFrameGfx(u8 id){const u32 *p=GetWindowFrameTilesPal(id);LoadBgTiles(0,(const void*)p[0],0x120,1);p=GetWindowFrameTilesPal(id);LoadPalette((const void*)p[1],0xa0,0x20);}

#else
#if defined(B6525_DODRIO_BERRY_PICKING_GETHIGHESTSCORE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sDodrioGame;extern u32 GetScore(u8),Min(u32,u32);
u32 GetHighestScore(void){u8 i;u8 count=sDodrioGame[0x24];u32 best=GetScore(0);for(i=1;i<count;i++){u32 n=GetScore(i);if(n>best)best=n;}return Min(best,999990);}

#else
#if defined(B6522_DODRIO_BERRY_PICKING_WAITENDGAME_MEMBER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void HandleSound_Member(void),SetGameFunc(u8);extern u32 ReadyToEndGame_Member(void);
void WaitEndGame_Member(void){HandleSound_Member();if(ReadyToEndGame_Member()==1)SetGameFunc(5);}

#else
#if defined(B6520_DODRIO_BERRY_PICKING_RESETTASKSANDSPRITES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ResetTasks(void),ResetSpriteData(void),FreeAllSpritePalettes(void);
void ResetTasksAndSprites(void){ResetTasks();ResetSpriteData();FreeAllSpritePalettes();}

#elif defined(B6520_DODRIO_BERRY_PICKING_VBLANKCB_DODRIOGAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void VBlankCB_DodrioGame(void){TransferPlttBuffer();LoadOam();ProcessSpriteCopyRequests();}

#elif defined(B6520_DODRIO_BERRY_PICKING_RESETBERRYANDSTATUSBARSPRITES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SetBerryInvisibility(u8,u8),SetBerryYPos(u8,u8),SetStatusBarInvisibility(u8);
void ResetBerryAndStatusBarSprites(void){u8 i;for(i=0;i<=10;i++){SetBerryInvisibility(i,1);SetBerryYPos(i,1);}SetStatusBarInvisibility(0);}

#else
#if defined(B6495_DODRIO_BERRY_PICKING_GETACTIVEBERRYCOLUMNS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
void GetActiveBerryColumns(u8 players,u8 *left,u8 *right){switch(players){case 1:*left=4;*right=7;break;case 2:*left=3;*right=8;break;case 3:*left=2;*right=9;break;case 4:*left=1;*right=10;break;case 5:*left=0;*right=11;break;}}

#else
#if defined(B6490_DODRIO_BERRY_PICKING_FREEDODRIOSPRITES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDodrioSpriteIds[];extern u8 gSprites[];extern void DestroySpriteAndFreeResources(void*);
void FreeDodrioSprites(u8 count){u8 i;for(i=0;i<count;i++){u16 id=*(u16*)sDodrioSpriteIds[i];u8 *p=gSprites+(u32)id*68;if(p)DestroySpriteAndFreeResources(p);}}

#else
#if defined(B6485_DODRIO_BERRY_PICKING_INITCOUNTDOWN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDodrioGame;extern void InitFirstWaveOfBerries(void),SetGameFunc(u8);
void InitCountdown(void){u8 **p=&sDodrioGame;u8 *d=*p;if(d[0x10]==0){InitFirstWaveOfBerries();d=*p;d[0x10]++;}else{*(u32*)(d+0x118)=1;SetGameFunc(2);}}

#elif defined(B6485_DODRIO_BERRY_PICKING_READYTOENDGAME_LEADER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDodrioGame;
u8 ReadyToEndGame_Leader(void){u8 *d=sDodrioGame;if(d[0x40]>9 && *(u32*)(d+0x120)==0){d[0x40]=10;if(*(u32*)(sDodrioGame+0x12c))return 1;}return 0;}

#else
#if defined(B6467_DODRIO_BERRY_PICKING_STOPGFXFUNCS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sGfx;extern void DestroyTask(u8);
void StopGfxFuncs(void){u8 **p=&sGfx;u32 offset=0x3004;DestroyTask((*p)[offset]);*(u32*)(*p+(offset-4))=1;}
#else
#if defined(B6465_DODRIO_BERRY_PICKING_WAITGAMESTART)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDodrioGame;extern void SetGameFunc(u8);
void WaitGameStart(void){u8 *p=sDodrioGame;if(p[0x10]==0 && *(u32 *)(p+0x11c)!=0)SetGameFunc(4);}
#elif defined(B6465_DODRIO_BERRY_PICKING_SENDPACKET_PICKSTATE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Rfu_SendPacket(void*);
void SendPacket_PickState(u8 value){u32 packet[2];packet[0]=(packet[0]&0xffffff00)|3;packet[1]=(packet[1]&0xffffff00)|(u8)value;Rfu_SendPacket(packet);}
#else
#if defined(B6460_DODRIO_BERRY_PICKING_CREATEDODRIOGAMETASK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sDodrioGame;extern u8 CreateTask(BFn,u8);
void CreateDodrioGameTask(BFn fn){u8 i=CreateTask(fn,1);u8 **ptr=&sDodrioGame;u8 *p=*ptr;u8 clear=0;p[4]=i;(*ptr)[16]=clear;(*ptr)[12]=clear;(*ptr)[20]=clear;}
#else
#if defined(B6451_DODRIO_BERRY_PICKING_LOADUSERWINDOWFRAMEGFX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadUserWindowBorderGfx_(u8,u8,u16);
void LoadUserWindowFrameGfx(void){LoadUserWindowBorderGfx_(0,10,0xb0);}
#elif defined(B6451_DODRIO_BERRY_PICKING_TASK_TRYRUNGFXFUNC)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sGfx;extern BFn GetGfxFunc(void);
void Task_TryRunGfxFunc(void){u8 *p=sGfx;if(*(u32 *)(p+0x3000)==0){BFn f=GetGfxFunc();f();}}
#else
#if defined(B6442_DODRIO_BERRY_PICKING_INITMONINFO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 IsMonShiny(void *);
void InitMonInfo(u8 *info,void *mon){*info=IsMonShiny(mon);}
#elif defined(B6442_DODRIO_BERRY_PICKING_CREATETASK_)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 CreateTask(BFn,u8);
void CreateTask_(BFn task,u8 priority){CreateTask(task,priority);}
#elif defined(B6442_DODRIO_BERRY_PICKING_SHOWDODRIOBERRYPICKINGRECORDS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_ShowDodrioBerryPickingRecords(u8);extern u8 CreateTask(BFn,u8);
void ShowDodrioBerryPickingRecords(void){u8 n=CreateTask((BFn)Task_ShowDodrioBerryPickingRecords,0);Task_ShowDodrioBerryPickingRecords(n);}
#else
#if defined(B6437_DODRIO_BERRY_PICKING_RESETREADYTOSTART)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sDodrioGame;
void ResetReadyToStart(void) {
    u8 i=0;
    do {u8 *ptr=sDodrioGame+0x158;ptr+=i;*ptr=0;i++;} while(i<=4);
}
#else
#if defined(B6435_DODRIO_BERRY_PICKING_INCREMENTWITHLIMIT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

u32 IncrementWithLimit(u32 a,u32 limit) {
    if(a<limit)return a+1;
    return limit;
}
#elif defined(B6435_DODRIO_BERRY_PICKING_MIN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

u32 Min(u32 a,u32 b) {
    if(a<b)return a;
    return b;
}
#else
#if defined(B6430_DODRIO_BERRY_PICKING_SETGAMEFUNC)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *sDodrioGame;
void SetGameFunc(u32 state){
    u8 previous=sDodrioGame[0x18];
    u8 zero=0;
    sDodrioGame[0x1c]=previous;
    sDodrioGame[0x18]=state;
    sDodrioGame[0x10]=zero;
    sDodrioGame[0x14]=zero;
}
#else
#if defined(B6426_DODRIO_BERRY_PICKING_DEBUG_UPDATENUMPLAYERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *sDodrioGame;
extern u8 GetLinkPlayerCount(void);
void Debug_UpdateNumPlayers(void){sDodrioGame[0x24]=GetLinkPlayerCount();}
#else
#if defined(B6417_DODRIO_BERRY_PICKING_SETDODRIOANIM) || defined(B6417_DODRIO_BERRY_PICKING_SETBERRYANIM)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_DODRIO_BERRY_PICKING_SETDODRIOANIM
extern B6417_u16 *sDodrioSpriteIds[];extern B6417_u8 gSprites[];extern void StartSpriteAnim(void *,B6417_u8);
void SetDodrioAnim(B6417_u8 index,B6417_u8 anim){B6417_u16 id=*sDodrioSpriteIds[index];StartSpriteAnim(gSprites+68*id,anim);}
#endif
#ifdef B6417_DODRIO_BERRY_PICKING_SETBERRYANIM
extern B6417_u16 *sBerrySpriteIds[];extern B6417_u8 gSprites[];extern void StartSpriteAnim(void *,B6417_u8);
void SetBerryAnim(B6417_u16 index,B6417_u8 anim){B6417_u16 id=*sBerrySpriteIds[index];StartSpriteAnim(gSprites+68*id,anim);}
#endif
#else
#if defined(B6414_DODRIO_BERRY_PICKING_SETALLDODRIODISABLED)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_DODRIO_BERRY_PICKING_SETALLDODRIODISABLED
extern B6414_u8 *sDodrioGame;extern void SetDodrioAnim(B6414_u8,B6414_u8);
void SetAllDodrioDisabled(void){B6414_u8 count=sDodrioGame[0x24];B6414_u8 i;for(i=0;i<count;i++)SetDodrioAnim(i,4);}
#endif
#else
#if defined(B6406_DODRIO_BERRY_PICKING_SETALLDODRIOINVISIBILITY)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_DODRIO_BERRY_PICKING_SETALLDODRIOINVISIBILITY
extern void SetDodrioInvisibility(B6406_u8,B6406_u8);
void SetAllDodrioInvisibility(B6406_u8 id,B6406_u8 count){B6406_u8 i;for(i=0;i<count;i++){SetDodrioInvisibility(id,i);}}
#endif
#else
#if defined(B6403_DODRIO_BERRY_PICKING_SENDPACKET_READYTOEND)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_DODRIO_BERRY_PICKING_SENDPACKET_READYTOEND
extern void Rfu_SendPacket(void *);
void SendPacket_ReadyToEnd(B6403_u32 value){B6403_u32 data[2];data[0]=(data[0]&0xffffff00)|4;data[1]=value;Rfu_SendPacket(data);}
#endif
#else
#if defined(B6397_DODRIO_BERRY_PICKING_ISGFXFUNCACTIVE)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_DODRIO_BERRY_PICKING_ISGFXFUNCACTIVE
extern B6397_u8 *sGfx;
B6397_u8 IsGfxFuncActive(void){if(*(B6397_u32 *)(sGfx+0x3000)==1)return 0;return 1;}
#endif
#else
#if defined(B6373_DODRIO_BERRY_PICKING_GETPLAYERIDBYPOS)
typedef unsigned char B6373_u8;
typedef signed char B6373_s8;
typedef unsigned short B6373_u16;
typedef signed short B6373_s16;
typedef unsigned int B6373_u32;
typedef signed int B6373_s32;

#ifdef B6373_DODRIO_BERRY_PICKING_GETPLAYERIDBYPOS
extern B6373_u8 *sDodrioGame;
B6373_u8 GetPlayerIdByPos(B6373_u8 index){B6373_u8 *base=sDodrioGame+0x34;return base[index];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner dodrio_berry_picking. */
#if defined(B5762_DODRIO_BERRY_PICKING_GETGFXFUNC) || defined(B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE) || defined(B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS) || defined(B5882_DODRIO_BERRY_PICKING_FREEALLWINDOWBUFFERS_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5762_DODRIO_BERRY_PICKING_GETGFXFUNC)
extern u8 *sGfx;
u32 GetGfxFunc(void) { return (u32)(*( u32 *)((u8 *)sGfx + 12328)); }
#elif defined(B5762_DODRIO_BERRY_PICKING_GETPLAYAGAINSTATE)
extern u8 *sGfx;
u8 GetPlayAgainState(void) { return (u8)(*( u8 *)((u8 *)sGfx + 12324)); }
#elif defined(B5798_DODRIO_BERRY_PICKING_GETNUMPLAYERS)
extern u8 * sDodrioGame;
u8 GetNumPlayers(void) { return sDodrioGame[36]; }
#elif defined(B5882_DODRIO_BERRY_PICKING_FREEALLWINDOWBUFFERS_)
extern void FreeAllWindowBuffers(void);

void FreeAllWindowBuffers_(void) { FreeAllWindowBuffers(); }

#endif
#endif

#endif /* B6373 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6430 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6467 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6495 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6522 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6576: ROM-exact pure-C functions linked-proven by batch6575; original canonical owner. */

#if defined(B6576_DODRIO_BERRY_PICKING_GETPLAYERIDATCOLUMN)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sDodrioBerryPickingPlayerIdAtColumn[],*sDodrioGame;u8 GetPlayerIdAtColumn(u8 col){u8 *p=sDodrioBerryPickingPlayerIdAtColumn;u32 row=sDodrioGame[0x24]-1;u32 off=row*11;return p[col+off];}
#endif /* B6576_DODRIO_BERRY_PICKING_GETPLAYERIDATCOLUMN */

/* batch6599: ROM-exact pure-C functions linked-proven by batch6598; original canonical owner. */

#if defined(B6599_DODRIO_BERRY_PICKING_ALLLINKBLOCKSRECEIVED)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u32 GetBlockReceivedStatus(void),GetLinkPlayerCountAsBitFlags(void);extern void ResetBlockReceivedFlags(void);u8 AllLinkBlocksReceived(void){u8 a=(u8)GetBlockReceivedStatus();u8 b=(u8)GetLinkPlayerCountAsBitFlags();if(a==b){ResetBlockReceivedFlags();return 1;}return 0;}
#endif /* B6599_DODRIO_BERRY_PICKING_ALLLINKBLOCKSRECEIVED */

/* batch6608: ROM-exact pure-C functions linked-proven by batch6607; original canonical owner. */

#if defined(B6608_DODRIO_BERRY_PICKING_ISTOTALBERRIESMISSEDOVER10)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 GetLinkPlayerCount(void);u8 IsTotalBerriesMissedOver10(u8 *p){s32 total=0;s32 i=0;u8 *q=p;while(i<GetLinkPlayerCount()){total+=*(u16*)(q+6);q+=12;++i;}if(total>10)return 1;return 0;}
#endif /* B6608_DODRIO_BERRY_PICKING_ISTOTALBERRIESMISSEDOVER10 */


/* batch6656: pure-C Thumb functions, linked-slice verified by batch6653. */
#if defined(B6655_DODRIO_BERRY_PICKING_START_MISSED_INTRO_ANIMS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 GetMultiplayerId(void);extern u8 *sDodrioSpriteIds[];typedef struct {u8 pad[0x2e];u16 data[5];u8 tail[12];} Sprite;extern Sprite gSprites[];void StartDodrioMissedAnim(void){Sprite *sprite=&gSprites[*(u16*)sDodrioSpriteIds[GetMultiplayerId()]];sprite->data[0]=1;sprite->data[1]=0;sprite->data[2]=0;sprite->data[3]=0;sprite->data[4]=0;}
void StartDodrioIntroAnim(void){Sprite *sprite=&gSprites[*(u16*)sDodrioSpriteIds[GetMultiplayerId()]];sprite->data[0]=2;sprite->data[1]=0;sprite->data[2]=0;sprite->data[3]=0;sprite->data[4]=0;}
#endif /* B6655_DODRIO_BERRY_PICKING_START_MISSED_INTRO_ANIMS */


/* batch6661: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6661_DODRIO_BERRY_PICKING_RESETPICKSTATE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sDodrioGame;
void ResetPickState(void){u8 *p=sDodrioGame;u32 i=(u32)sDodrioGame[0x28];u32 offset=(i*15)<<2;*(p+offset+0x31cc)=0;}
#endif /* B6661_DODRIO_BERRY_PICKING_RESETPICKSTATE */


/* batch6665: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6665_DODRIO_BERRY_PICKING_GETBERRYRESULT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 head[0x4a];u16 value[10][6];} Game;extern Game *sDodrioGame;
u16 GetBerryResult(u8 a,u8 b){return sDodrioGame->value[a][b];}
#endif /* B6665_DODRIO_BERRY_PICKING_GETBERRYRESULT */


/* batch6665: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6665_DODRIO_BERRY_PICKING_GETSCORERESULTS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct {u32 lo;u32 hi;} Pair;typedef struct {u8 before[0x3308];Pair results[16];} Game;extern Game *sDodrioGame;
void GetScoreResults(Pair *out,u8 i){Game *g=sDodrioGame;*out=g->results[i];}
#endif /* B6665_DODRIO_BERRY_PICKING_GETSCORERESULTS */


/* batch6667: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6667_DODRIO_BERRY_PICKING_DODRIOGAME_GETPRIZEITEMID)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 head[0x28];u8 active;u8 pad[0x29];u16 prizes[16][6];} Game;extern Game *sDodrioGame;
u16 DodrioGame_GetPrizeItemId(void){return (u16)(sDodrioGame->prizes[sDodrioGame->active][0]+0x85);}
#endif /* B6667_DODRIO_BERRY_PICKING_DODRIOGAME_GETPRIZEITEMID */


/* batch6690: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6690_DODRIO_BERRY_PICKING_SETBERRYYPOS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0x20];u16 x;u16 y;u8 tail[32];} Sprite;extern Sprite gSprites[];extern u16 *sBerrySpriteIds[];
void SetBerryYPos(u8 i,u8 j){gSprites[*sBerrySpriteIds[i]].y=(u8)j*8;}
#endif /* B6690_DODRIO_BERRY_PICKING_SETBERRYYPOS */


/* batch6690: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6690_DODRIO_BERRY_PICKING_UNUSEDSETSPRITEPOS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0x20];u16 x;u16 y;u8 tail[32];} Sprite;extern Sprite gSprites[];
void UnusedSetSpritePos(u8 i){gSprites[i].x=(i*20+50);gSprites[i].y=50;}
#endif /* B6690_DODRIO_BERRY_PICKING_UNUSEDSETSPRITEPOS */


/* batch6704: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6704_DODRIO_BERRY_PICKING_RESETGFXSTATE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sGfx;
void ResetGfxState(void){((u32*)sGfx)[0xC00]=0;sGfx[0x3014]=0;sGfx[0x3018]=0;sGfx[0x3020]=0;sGfx[0x3024]=0;}
#endif /* B6704_DODRIO_BERRY_PICKING_RESETGFXSTATE */


/* batch6707: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOSTART)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sLinkWork23[];
u8 RecvPacket_ReadyToStart(u32 i){u8 *p; if(((*(u16*)sLinkWork23&0xff00)==0x2f00)){p=sLinkWork23+2+(i<<4);if(p[0]==1)goto good;}return 0;good:return p[4];}
#endif /* B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOSTART */


/* batch6707: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOEND)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sLinkWork23[];
u32 RecvPacket_ReadyToEnd(u32 i){u8 *p; if(((*(u16*)sLinkWork23&0xff00)==0x2f00)){p=sLinkWork23+2+(i<<4);if(p[0]==4)goto good;}return 0;good:return *(u32*)(p+4);}
#endif /* B6707_DODRIO_BERRY_PICKING_RECVPACKET_READYTOEND */


/* batch6782: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6782_DODRIO_BERRY_PICKING_SENDPACKET_READYTOSTART)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void Rfu_SendPacket(void *);
void SendPacket_ReadyToStart(u32 x){struct Packet{u32 a;u32 b;};struct Packet v;u8 value;v.a=(v.a&0xffffff00u)|1;value=(u8)x;v.b=(v.b&0xffffff00u)|value;Rfu_SendPacket(&v);}
#endif /* B6782_DODRIO_BERRY_PICKING_SENDPACKET_READYTOSTART */
