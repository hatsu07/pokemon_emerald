#if defined(B6550_POKEMON_JUMP_CB2_POKEMONJUMP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),UpdatePaletteFade(void);
void CB2_PokemonJump(void){RunTasks();AnimateSprites();BuildOamBuffer();UpdatePaletteFade();}

#else
#if defined(B6531_POKEMON_JUMP_ISPOKEMONJUMPSPECIESINPARTY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPlayerParty[];extern u16 gSpecialVar_Result;extern u32 GetMonData(void*,s32),IsSpeciesAllowedInPokemonJump(u16);
void IsPokemonJumpSpeciesInParty(void){s32 i;for(i=0;i<6;i++){u8 *p=gPlayerParty+i*100;if(GetMonData(p,5)!=0 && IsSpeciesAllowedInPokemonJump((u16)GetMonData(p,65))){gSpecialVar_Result=1;return;}}gSpecialVar_Result=0;}

#else
#if defined(B6522_POKEMON_JUMP_GAMEROUND_MEMBER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 HandleSwingRound(void),UpdateVineHitStates(void);extern void ResetVineAfterHit(void);
u8 GameRound_Member(void){if(HandleSwingRound()){if(UpdateVineHitStates())return 1;ResetVineAfterHit();}return 0;}

#else
#if defined(B6520_POKEMON_JUMP_INITJUMPMONINFO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 GetMonData(void*,u32);
void InitJumpMonInfo(u8 *dst,void *mon){*(u16*)dst=(u16)GetMonData(mon,11);*(u32*)(dst+4)=GetMonData(mon,1);*(u32*)(dst+8)=GetMonData(mon,0);}

#elif defined(B6520_POKEMON_JUMP_VBLANKCB_POKEMONJUMP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void VBlankCB_PokemonJump(void){TransferPlttBuffer();LoadOam();ProcessSpriteCopyRequests();}

#else
#if defined(B6505_POKEMON_JUMP_TRYUPDATERECORDS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *GetPokeJumpRecords(void);
u8 TryUpdateRecords(u32 score,u16 wins,u16 streak){u8 *p=GetPokeJumpRecords();u8 changed=0;if(*(u32*)(p+12)<score&&score<=0x18696){*(u32*)(p+12)=score;changed=1;}if(*(u16*)p<wins&&wins<=9999){*(u16*)p=wins;changed=1;}if(*(u16*)(p+4)<streak&&streak<=9999){*(u16*)(p+4)=streak;changed=1;}return changed;}

#else
#if defined(B6500_POKEMON_JUMP_GFX_ISMONINTROBOUNCEACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 GetNumPokeJumpPlayers(void);extern void SpriteCB_MonIntroBounce(void*);
u8 Gfx_IsMonIntroBounceActive(u8 *p){s32 i;u16 n=GetNumPokeJumpPlayers();for(i=0;i<n;i++){u8 *spr=*(u8**)(p+0x81a8+i*4);if(*(BFn*)(spr+0x1c)==(BFn)SpriteCB_MonIntroBounce)return 1;}return 0;}

#elif defined(B6500_POKEMON_JUMP_CREATESTATICCOUNTDOWNTASK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_StaticCountdown(u8);extern u8 gTasks[];extern BFn sStaticCountdownFuncs[];extern u8 CreateTask(void(*)(u8),u8);
u8 CreateStaticCountdownTask(u8 state,u8 priority){u8 task=CreateTask(Task_StaticCountdown,priority);u8 *p=gTasks+(u32)task*40;*(u16*)(p+8)=1;*(u16*)(p+10)=state;((void (*)(u8))sStaticCountdownFuncs[state*4])(task);return task;}

#else
#if defined(B6497_POKEMON_JUMP_UPDATEBONUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern void ChangeBgY(u8,s32,u8),HideBg(u8);
u8 UpdateBonus(void){u8 *p;u32 count=*(u32*)(sPokemonJumpGfx+0x18);if(count>31)return 0;ChangeBgY(1,128,1);p=sPokemonJumpGfx;if(++*(u32*)(p+0x18)>31)HideBg(1);return 1;}

#else
#if defined(B6495_POKEMON_JUMP_SENDLINKDATA_LEADER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJump;extern void SendPacket_LeaderState(const void*,const void*);
void SendLinkData_Leader(void){u8 *p=sPokemonJump;u32 flags=*(u32*)(p+0x2c);if(!flags)SendPacket_LeaderState(p+0x82e4,p+0x70);p=sPokemonJump;if(*(u32*)(p+0x30)!=0x1111) *(u32*)(p+0x2c)=(*(u32*)(p+0x2c)+1)&*(u32*)(p+0x30);}

#elif defined(B6495_POKEMON_JUMP_SHOULDPLAYAGAIN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJump;
u8 ShouldPlayAgain(void){u8 *p=sPokemonJump;s32 i;if(p[0x45]==1)return 0;for(i=1;i<p[5];i++){if(*(u16*)(p+0x92+(u32)(i-1)*2)==1)return 0;}return 1;}

#else
#if defined(B6492_POKEMON_JUMP_CLEARMESSAGEWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern void rbox_fill_rectangle(u8),CopyWindowToVram(u8,u8);
void ClearMessageWindow(void){u8 **owner=&sPokemonJumpGfx;u16 id=*(u16*)(*owner+0x12);if(id!=0xff){rbox_fill_rectangle((u8)id);CopyWindowToVram((*owner)[0x12],1);(*owner)[13]=0;}}

#else
#if defined(B6487_POKEMON_JUMP_GETVINESPEED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJump;
u32 GetVineSpeed(void){u8 *p=sPokemonJump;u32 value;if(*(u32*)(p+0x10))return 0;value=*(u32*)(p+0x1c);if(*(u16*)(p+0x34)<=0x5ff){u32 temp=*(u32*)(p+0x20)+0x50;*(u32*)(p+0x20)=temp;value+=temp>>8;}return value;}

#else
#if defined(B6485_POKEMON_JUMP_GETQUANTITYLIMITEDBYBAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 CheckBagHasSpace(u16,u16);
u16 GetQuantityLimitedByBag(u16 item,u16 n){while(n && !CheckBagHasSpace(item,n))n--;return n;}

#else
#if defined(B6482_POKEMON_JUMP_ISPLAYERSMONSTATE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJump;
u8 IsPlayersMonState(u16 state){u8 *p=sPokemonJump;u32 player=p[6];u16 s=*(u16*)(p+(((player<<3)+player)<<2)+0x82f4);if(s==state)return 1;return 0;}

#else
#if defined(B6480_POKEMON_JUMP_ARELINKQUEUESEMPTY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork8[];
u8 AreLinkQueuesEmpty(void){u8 value=0;if(sRfuLinkWork8[0x69e]==0 && sRfuLinkWork8[0x8d2]==0)value=1;return value;}

#elif defined(B6480_POKEMON_JUMP_SETUPPOKEJUMPGFXFUNCBYID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sPokeJumpGfxFuncs[];extern void SetUpPokeJumpGfxFunc(BFn);
void SetUpPokeJumpGfxFuncById(BFn fn){u32 i=0;u8 *p=sPokeJumpGfxFuncs;for(i=0;i<=9;i++){if(*(BFn*)p==fn)SetUpPokeJumpGfxFunc(*(BFn*)(p+4));p+=8;}}

#elif defined(B6480_POKEMON_JUMP_TASK_RUNPOKEJUMPGFXFUNC)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern BFn GetWordTaskArg(u8,u8);
void Task_RunPokeJumpGfxFunc(u8 id){if(*(u32*)sPokemonJumpGfx==0){BFn fn=GetWordTaskArg(id,0);fn();}}

#else
#if defined(B6475_POKEMON_JUMP_GETPRIZEDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 GetPrizeItemId(void),GetPrizeQuantity(void);
u16 GetPrizeData(void){u16 id=GetPrizeItemId();u16 qty=GetPrizeQuantity();return ((qty<<12)|(id&0xfff));}

#else
#if defined(B6470_POKEMON_JUMP_STARTPOKEJUMPCOUNTDOWN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void StartMinigameCountdown(u32,u32,u32,u32,u32);extern void Gfx_ResetMonSpriteSubpriorities(void*);
void StartPokeJumpCountdown(void *gfx){StartMinigameCountdown(9,7,120,80,0);Gfx_ResetMonSpriteSubpriorities(gfx);}
#elif defined(B6470_POKEMON_JUMP_FREEWINDOWSANDDIGITOBJ)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void FreeAllWindowBuffers(void);extern void DigitObjUtil_Free(void);
void FreeWindowsAndDigitObj(void){FreeAllWindowBuffers();DigitObjUtil_Free();}
#elif defined(B6470_POKEMON_JUMP_PRINTJUMPSINROW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void DigitObjUtil_PrintNumOn(u8,u16);
void PrintJumpsInRow(u16 num){DigitObjUtil_PrintNumOn(1,num);}
#elif defined(B6470_POKEMON_JUMP_STOPMONHITFLASH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern void Gfx_StopMonHitFlash(void *);
void StopMonHitFlash(void){Gfx_StopMonHitFlash(sPokemonJumpGfx);}
#else
#if defined(B6465_POKEMON_JUMP_PRINTSCORE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void DigitObjUtil_PrintNumOn(u8,u32);
void PrintScore(u32 score){DigitObjUtil_PrintNumOn(0,score);}
#elif defined(B6465_POKEMON_JUMP_SHOWPOKEMONJUMPRECORDS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_ShowPokemonJumpRecords(u8);extern u8 CreateTask(BFn,u8);
void ShowPokemonJumpRecords(void){u8 id=CreateTask((BFn)Task_ShowPokemonJumpRecords,0);Task_ShowPokemonJumpRecords(id);}
#elif defined(B6465_POKEMON_JUMP_ISSTATICCOUNTDOWNRUNNING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_StaticCountdown(u8);extern u8 FuncIsActiveTask(BFn);
u8 IsStaticCountdownRunning(void){return (u8)FuncIsActiveTask((BFn)Task_StaticCountdown);}
#elif defined(B6465_POKEMON_JUMP_ISMINIGAMECOUNTDOWNRUNNING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_MinigameCountdown(u8);extern u8 FuncIsActiveTask(BFn);
u8 IsMinigameCountdownRunning(void){return (u8)FuncIsActiveTask((BFn)Task_MinigameCountdown);}
#else
#if defined(B6460_POKEMON_JUMP_ISMONHITSHAKEACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern u32 Gfx_IsMonHitShakeActive(void *,u32);
u32 IsMonHitShakeActive(u32 mon){return Gfx_IsMonHitShakeActive(sPokemonJumpGfx,mon);}
#elif defined(B6460_POKEMON_JUMP_STARTMONINTROBOUNCE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern void Gfx_StartMonIntroBounce(void *,u32);
void StartMonIntroBounce(u32 index){Gfx_StartMonIntroBounce(sPokemonJumpGfx,index);}
#else
#if defined(B6458_POKEMON_JUMP_RESETMONSPRITESUBPRIORITIES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern void Gfx_ResetMonSpriteSubpriorities(void *);
void ResetMonSpriteSubpriorities(void){Gfx_ResetMonSpriteSubpriorities(sPokemonJumpGfx);}
#elif defined(B6458_POKEMON_JUMP_ISMONINTROBOUNCEACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJumpGfx;extern u32 Gfx_IsMonIntroBounceActive(void *);
u32 IsMonIntroBounceActive(void){return Gfx_IsMonIntroBounceActive(sPokemonJumpGfx);}
#else
#if defined(B6453_POKEMON_JUMP_RESETVINEAFTERHIT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sPokemonJump;extern void AllowVineUpdates(void);
void ResetVineAfterHit(void){u8 *p=sPokemonJump;*(u32 *)(p+16)=1;*(u32 *)(p+20)=6;{u32 v=0x5ff;*(u16 *)(p+52)=v;}AllowVineUpdates();}
#else
#if defined(B6451_POKEMON_JUMP_SETTASKWITHPOKEJUMPSTRUCT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 CreateTask(BFn,u8);extern void SetWordTaskArg(u8,u8,void *);extern u8 *sPokemonJump;
void SetTaskWithPokeJumpStruct(BFn callback,u8 priority){u8 n=CreateTask(callback,priority);SetWordTaskArg(n,14,sPokemonJump);}
#elif defined(B6451_POKEMON_JUMP_HANDLEPLAYAGAININPUT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern s8 Menu_ProcessInputNoWrapClearOnChoose(void);
s8 HandlePlayAgainInput(void){return Menu_ProcessInputNoWrapClearOnChoose();}
#elif defined(B6451_POKEMON_JUMP_TASK_UPDATEBONUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 UpdateBonus(void);extern void DestroyTask(u8);
void Task_UpdateBonus(u8 id){if(UpdateBonus()==0)DestroyTask(id);}
#elif defined(B6451_POKEMON_JUMP_INCREMENTGAMESWITHMAXPLAYERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *GetPokeJumpRecords(void);
void IncrementGamesWithMaxPlayers(void){u8 *p=GetPokeJumpRecords();u16 n=*(u16 *)(p+6);if(n<=9998)*(u16 *)(p+6)=n+1;}
#else
#if defined(B6448_POKEMON_JUMP_RESETPLAYERSJUMPSTATES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sPokemonJump;void ResetPlayersJumpStates(void){u8 **ref=&sPokemonJump;u32 off=0x82f8;u32 zero=0;u32 delta=0;s32 n=4;do{u8 *p=*ref;p+=off;p+=delta;*(u32 *)p=zero;delta+=36;--n;}while(n>=0);}
#elif defined(B6448_POKEMON_JUMP_ISSTARTGRAPHICANIMRUNNING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 gSprites[];extern void SpriteCB_MinigameCountdownStart(void);u32 IsStartGraphicAnimRunning(u8 i){u32 result=0;u8 *base=gSprites;u32 off=(u32)i<<4;off+=i;off<<=2;base+=28;{u8 *ptr=base+off;BFn f=*(BFn *)ptr;if(f==SpriteCB_MinigameCountdownStart)result=1;}return result;}
#else
#if defined(B6446_POKEMON_JUMP_GETPRIZEITEMID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 Random(void);extern u16 sPrizeItems[];u16 GetPrizeItemId(void){u32 n=(u32)Random()<<16;u32 mask=0xe0<<11;mask&=n;{u8 *p=(u8 *)sPrizeItems;u32 idx=mask>>15;u32 sum=(u32)p+idx;return *(u16 *)sum;}}
#else
#if defined(B6444_POKEMON_JUMP_GFX_ISMONHITSHAKEACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void SpriteCB_MonHitShake(void);u8 Gfx_IsMonHitShakeActive(u32 addr,u32 offset){u8 result=0;offset<<=2;addr+=0x81a8;addr+=offset;{u8 *p=*(u8 **)addr;BFn f=*(BFn *)(p+28);if(f==SpriteCB_MonHitShake)result=1;}return result;}
#else
#if defined(B6442_POKEMON_JUMP_GETNUMPOKEJUMPPLAYERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetLinkPlayerCount(void);
u8 GetNumPokeJumpPlayers(void){return GetLinkPlayerCount();}
#else
#if defined(B6437_POKEMON_JUMP_SETPOKEJUMPTASK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *sPokemonJump;
extern u8 CreateTask(BFn,u8);
void SetPokeJumpTask(BFn f) {
    u8 id=CreateTask(f,1);
    u8 *p=sPokemonJump;
    u8 z=0;
    p[4]=id;
    *(u16 *)(sPokemonJump+8)=z;
}
#else
#if defined(B6435_POKEMON_JUMP_FREEPOKEMONJUMP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void FreeWindowsAndDigitObj(void);
extern u8 *sPokemonJump;
extern void Free(void *);
void FreePokemonJump(void) {
    FreeWindowsAndDigitObj();
    Free(sPokemonJump);
}
#elif defined(B6435_POKEMON_JUMP_SENDPACKET_UNUSED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Rfu_SendPacket(void *);
void SendPacket_Unused(u32 n) {
    struct Packet {u8 kind;u8 pad[3];u32 n;u32 tail;};
    struct Packet p;
    p.kind=2;
    p.n=n;
    Rfu_SendPacket(&p);
}
#elif defined(B6435_POKEMON_JUMP_RESETPOKEJUMPRESULTS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *GetPokeJumpRecords(void);
void ResetPokeJumpResults(void) {
    u8 *p=GetPokeJumpRecords();
    u16 z=0;
    *(u16 *)(p+0)=z;
    *(u32 *)(p+12)=z;
    *(u16 *)(p+4)=z;
    *(u16 *)(p+6)=z;
    *(u32 *)(p+8)=z;
    *(u16 *)(p+2)=z;
}
#elif defined(B6435_POKEMON_JUMP_TRUNCATETOFIRSTWORDONLY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

void TruncateToFirstWordOnly(u8 *p) {
    while(*p!=0xff) {
        if(*p==0){*p=0xff;break;}
        p++;
    }
}
#else
#if defined(B6430_POKEMON_JUMP_RESETPOKEJUMPSPRITEDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

void ResetPokeJumpSpriteData(u8 *raw){
    u16 z=0;
    s32 count=7;
    u16 *p=(u16 *)(raw+0x3c);
    while(count>=0){*p=z;p--;count--;}
}
#else
#if defined(B6426_POKEMON_JUMP_TRYUPDATEEXCELLENTSRECORD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *sPokemonJump;
void TryUpdateExcellentsRecord(u16 value){
    u16 *record=(u16 *)(sPokemonJump+14);
    if(value>*record)*record=value;
}
#elif defined(B6426_POKEMON_JUMP_ISSPECIESALLOWEDINPOKEMONJUMP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern s16 GetPokemonJumpSpeciesIdx(u16);
u8 IsSpeciesAllowedInPokemonJump(u16 species){return GetPokemonJumpSpeciesIdx(species)>=0;}
#elif defined(B6426_POKEMON_JUMP_STARTMONHITSHAKE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void *sPokemonJumpGfx;
extern void Gfx_StartMonHitShake(void *,u8);
void StartMonHitShake(u8 n){Gfx_StartMonHitShake(sPokemonJumpGfx,n);}
#elif defined(B6426_POKEMON_JUMP_STARTMONHITFLASH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern void *sPokemonJumpGfx;
extern void Gfx_StartMonHitFlash(void *,u8);
void StartMonHitFlash(u8 n){Gfx_StartMonHitFlash(sPokemonJumpGfx,n);}
#else
#if defined(B6417_POKEMON_JUMP_SENDPACKET_MEMBERSTATE)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_POKEMON_JUMP_SENDPACKET_MEMBERSTATE
extern void Rfu_SendPacket(void *);
void SendPacket_MemberState(void *member,B6417_u8 state,B6417_u16 arg){B6417_u8 packet[12];B6417_u8 *p=(B6417_u8 *)member;packet[0]=4;packet[1]=*(B6417_u16 *)(p+0x10);packet[2]=*(B6417_u32 *)(p+0x14);packet[3]=*(B6417_u32 *)(p+0x18);*(B6417_u16 *)(packet+4)=*(B6417_u16 *)(p+0xe);packet[6]=state;*(B6417_u16 *)(packet+8)=arg;Rfu_SendPacket(packet);}
#endif
#else
#if defined(B6414_POKEMON_JUMP_TRYUPDATEVINESWING)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_POKEMON_JUMP_TRYUPDATEVINESWING
extern B6414_u8 *sPokemonJump;extern void UpdateVineSwing(void *);
void TryUpdateVineSwing(void){B6414_u8 *p=sPokemonJump;if(p[0x46])UpdateVineSwing(*(void **)(p+0x14));}
#endif
#else
#if defined(B6411_POKEMON_JUMP_GETPOKEMONJUMPSPECIESIDX)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_POKEMON_JUMP_GETPOKEMONJUMPSPECIESIDX
extern B6411_u8 sPokeJumpMons[];
B6411_s16 GetPokemonJumpSpeciesIdx(B6411_u16 species){B6411_u32 i;for(i=0;i<100;i++){if(*(B6411_u16 *)(sPokeJumpMons+4*i)==species)return (B6411_s16)i;}return -1;}
#endif
#else
#if defined(B6406_POKEMON_JUMP_SETUPRESETVINEGFX)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_POKEMON_JUMP_SETUPRESETVINEGFX
extern B6406_u8 *sPokemonJumpGfx;extern void UpdateVineSwing(B6406_u8);
void SetUpResetVineGfx(void){sPokemonJumpGfx[10]=0;sPokemonJumpGfx[11]=0;sPokemonJumpGfx[12]=6;UpdateVineSwing(sPokemonJumpGfx[12]);}
#endif
#else
#if defined(B6403_POKEMON_JUMP_SENDPACKET_MONINFO)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_POKEMON_JUMP_SENDPACKET_MONINFO
extern void Rfu_SendPacket(const void *);
void SendPacket_MonInfo(const void *mon){B6403_u8 packet[12];const B6403_u8 *p=(const B6403_u8 *)mon;packet[0]=1;*(B6403_u16 *)(packet+2)=*(const B6403_u16 *)p;*(B6403_u32 *)(packet+8)=*(const B6403_u32 *)(p+4);*(B6403_u32 *)(packet+4)=*(const B6403_u32 *)(p+8);Rfu_SendPacket(packet);}
#endif
#else
#if defined(B6400_POKEMON_JUMP_ADDJUMPSCORE)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_POKEMON_JUMP_ADDJUMPSCORE
extern B6400_u8 *sPokemonJump;
void AddJumpScore(B6400_u32 score){B6400_u8 *p=sPokemonJump;B6400_u32 total=*(B6400_u32 *)(p+0x78)+score;*(B6400_u32 *)(p+0x78)=total;*(B6400_u32 *)(p+0x5c)=1;if(total>0x18695)*(B6400_u32 *)(p+0x78)=0x18696;}
#endif
#else
#if defined(B6389_POKEMON_JUMP_POKEJUMPRANDOM) || defined(B6389_POKEMON_JUMP_GETMONINFOBYMULTIPLAYERID)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_POKEMON_JUMP_POKEJUMPRANDOM
extern B6389_u8 *sPokemonJump;
B6389_u16 PokeJumpRandom(void){B6389_u32 *state=(B6389_u32 *)(sPokemonJump+0x24);*state=*state*0x41c64e6d+0x6073;return *state>>16;}
#endif
#ifdef B6389_POKEMON_JUMP_GETMONINFOBYMULTIPLAYERID
extern B6389_u8 *sPokemonJump;
void * GetMonInfoByMultiplayerId(B6389_u8 id){return sPokemonJump+0x82a8+12*(B6389_u8)id;}
#endif
#else
#if defined(B6366_POKEMON_JUMP_DISALLOWVINEUPDATES) || defined(B6366_POKEMON_JUMP_ALLOWVINEUPDATES) || defined(B6366_POKEMON_JUMP_CLEARUNREADFIELD) || defined(B6366_POKEMON_JUMP_UNPACKPRIZEDATA)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_POKEMON_JUMP_DISALLOWVINEUPDATES
extern B6366_u8 *sPokemonJump;
void DisallowVineUpdates(void){sPokemonJump[0x46]=0;}
#endif
#ifdef B6366_POKEMON_JUMP_ALLOWVINEUPDATES
extern B6366_u8 *sPokemonJump;
void AllowVineUpdates(void){sPokemonJump[0x46]=1;}
#endif
#ifdef B6366_POKEMON_JUMP_CLEARUNREADFIELD
extern B6366_u8 *sPokemonJump;
void ClearUnreadField(void){sPokemonJump[0x44]=0;}
#endif
#ifdef B6366_POKEMON_JUMP_UNPACKPRIZEDATA

void UnpackPrizeData(B6366_u32 packed,B6366_u16 *lo,B6366_u16 *hi){packed<<=16;*hi=(B6366_u16)(packed>>28);packed<<=4;*lo=(B6366_u16)(packed>>20);}
#endif
#else
#if defined(B6363_POKEMON_JUMP_ISGAMEOVER) || defined(B6363_POKEMON_JUMP_INITPOKEJUMPGFX)
typedef unsigned char B6363_u8;
typedef signed char B6363_s8;
typedef unsigned short B6363_u16;
typedef signed short B6363_s16;
typedef unsigned int B6363_u32;
typedef signed int B6363_s32;

#ifdef B6363_POKEMON_JUMP_ISGAMEOVER
extern B6363_u8 *sPokemonJump;
B6363_u32 IsGameOver(void){return *(B6363_u32 *)(sPokemonJump+0x10);}
#endif
#ifdef B6363_POKEMON_JUMP_INITPOKEJUMPGFX
typedef struct{B6363_u32 first;B6363_u16 second;B6363_u8 rest[12];B6363_u16 last;} JumpGfxView;
void InitPokeJumpGfx(void *gfx){JumpGfxView *p=(JumpGfxView *)gfx;p->second=0;p->first=0;p->last=255;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner pokemon_jump. */
#if defined(B5762_POKEMON_JUMP_GETSCOREBONUS) || defined(B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS) || defined(B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5762_POKEMON_JUMP_GETSCOREBONUS)
extern u32 sScoreBonuses[];
u32 GetScoreBonus(u32 i) { return (u32)sScoreBonuses[i]; }
#elif defined(B5762_POKEMON_JUMP_GETPOKEJUMPRECORDS)
extern u8 *gSaveBlock2Ptr;
u8 * GetPokeJumpRecords(void) { return (u8 *)(gSaveBlock2Ptr + 0x1fc); }
#elif defined(B5798_POKEMON_JUMP_GETPOKEJUMPMULTIPLAYERID)
extern u8 * sPokemonJump;
u8 GetPokeJumpMultiplayerId(void) { return *( u8 *)((u8 *)sPokemonJump + 6); }
#endif
#endif

#endif /* B6363 ROM-exact matching-C slices */

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6389 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6430 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6446 proven ROM-exact pure-C slices */

#endif /* Batch6448 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6453 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6482 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6487 proven ROM-exact pure-C slices */

#endif /* Batch6492 proven ROM-exact pure-C slices */

#endif /* Batch6495 proven ROM-exact pure-C slices */

#endif /* Batch6497 proven ROM-exact pure-C slices */

#endif /* Batch6500 proven ROM-exact pure-C slices */

#endif /* Batch6505 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6522 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_POKEMON_JUMP_ISPOKEJUMPCOUNTDOWNRUNNING)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern int IsMinigameCountdownRunning(void);int IsPokeJumpCountdownRunning(void){return IsMinigameCountdownRunning();}
#endif /* B6556_POKEMON_JUMP_ISPOKEJUMPCOUNTDOWNRUNNING */

#if defined(B6556_POKEMON_JUMP_ISPOKEJUMPGFXFUNCFINISHED)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJumpGfx;u8 IsPokeJumpGfxFuncFinished(void){return *(u32*)sPokemonJumpGfx!=1;}
#endif /* B6556_POKEMON_JUMP_ISPOKEJUMPGFXFUNCFINISHED */

/* batch6579: ROM-exact pure-C function linked-proven by batch6578; original canonical owner. */

#if defined(B6579_POKEMON_JUMP_GFX_STARTMONHITFLASH)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void ResetPokeJumpSpriteData(void*),SpriteCB_MonHitFlash(void*);void Gfx_StartMonHitFlash(u8 *p,u32 i){u32 index=(i<<2);u32 address=(u32)p+0x81a8;u8 **pp=(u8 **)(address+index);ResetPokeJumpSpriteData(*pp);*(void (**)(void*))(*pp+28)=SpriteCB_MonHitFlash;}
#endif /* B6579_POKEMON_JUMP_GFX_STARTMONHITFLASH */

/* batch6589: ROM-exact pure-C functions linked-proven by batch6588; original canonical owner. */

#if defined(B6589_POKEMON_JUMP_GFX_STARTMONINTROBOUNCE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void ResetPokeJumpSpriteData(void*),SpriteCB_MonIntroBounce(void*);void Gfx_StartMonIntroBounce(u8 *p,u32 i){u32 index=(i<<2);u32 address=(u32)p+0x81a8;u8 **pp=(u8 **)(address+index);ResetPokeJumpSpriteData(*pp);*(void (**)(void*))(*pp+28)=SpriteCB_MonIntroBounce;}
#endif /* B6589_POKEMON_JUMP_GFX_STARTMONINTROBOUNCE */

/* batch6614: ROM-exact pure-C functions linked-proven by batch6613; original canonical owner. */

#if defined(B6614_POKEMON_JUMP_GETNUMPLAYERSFORBONUS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;u32 GetNumPlayersForBonus(u8 *players){s32 i=0;u32 mask=0;u32 count=0;while(i<5){if(players[i]!=0){mask|=(1<<i);count++;}i++;}sPokemonJump[0x71]=(u8)mask;if(mask)sPokemonJump[0x4d]=1;return count;}
#endif /* B6614_POKEMON_JUMP_GETNUMPLAYERSFORBONUS */

/* batch6644: ROM-exact pure-C functions linked-proven by batch6643; original canonical owner. */

#if defined(B6644_POKEMON_JUMP_DIDALLPLAYERSCLEARVINE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;u8 DidAllPlayersClearVine(void){int i=0;for(;i<sPokemonJump[5];i++){if(*(u32*)(sPokemonJump+0x82f8+i*36)!=1)return 0;}return 1;}
#endif /* B6644_POKEMON_JUMP_DIDALLPLAYERSCLEARVINE */


/* batch6659: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6659_POKEMON_JUMP_RESETPLAYERSMONSTATE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8* sPokemonJump;
void ResetPlayersMonState(void){u8 *volatile *p=(u8*volatile*)(sPokemonJump+0x8398);*(u16*)((*p)+0x10)=0;*(u16*)((*p)+0x12)=0;}
#endif /* B6659_POKEMON_JUMP_RESETPLAYERSMONSTATE */


/* batch6663: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6663_POKEMON_JUMP_SETMONSPRITEY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJumpGfx;typedef struct {u8 pad[0x81a8];u8 *sprites[8];} JumpGraphics;
void SetMonSpriteY(u32 i,u16 y){JumpGraphics *g=(JumpGraphics*)sPokemonJumpGfx;u8 *sprite=g->sprites[i];*(u16*)(sprite+0x26)=y;}
#endif /* B6663_POKEMON_JUMP_SETMONSPRITEY */


/* batch6665: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6665_POKEMON_JUMP_INITVINESTATE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;typedef struct {u8 first[0x10];u32 x10;u32 x14;u32 x18;u32 x1c;u8 pad[0x14];u16 x34;u16 x36;u8 pad2[0x12];u16 x4a;} Vine;
void InitVineState(void){Vine *p=(Vine*)sPokemonJump;p->x4a=0;p->x14=6;p->x34=0;p->x1c=0;p->x36=0;p->x10=0;}
#endif /* B6665_POKEMON_JUMP_INITVINESTATE */


/* batch6690: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6690_POKEMON_JUMP_SETMONSTATENORMAL)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0x10];u16 now;u16 prev;} Mon;typedef struct{u8 pad[0x8398];Mon *mon;} Game;extern Game *sPokemonJump;
void SetMonStateNormal(void){sPokemonJump->mon->prev=sPokemonJump->mon->now;sPokemonJump->mon->now=0;}
#endif /* B6690_POKEMON_JUMP_SETMONSTATENORMAL */


/* batch6692: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6692_POKEMON_JUMP_SETMONSTATEJUMP)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0x0e];u16 y;u16 state;u16 prev;} Mon;typedef struct{u8 pad[0x4a];u16 y;u8 gap[0x8398-0x4c];Mon*mon;} Game;extern Game*sPokemonJump;
void SetMonStateJump(void){sPokemonJump->mon->y=sPokemonJump->y;sPokemonJump->mon->prev=sPokemonJump->mon->state;sPokemonJump->mon->state=1;}
#endif /* B6692_POKEMON_JUMP_SETMONSTATEJUMP */


/* batch6695: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6695_POKEMON_JUMP_GIVEPRIZE_MEMBER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void SetLinkTimeInterval(u32);extern u32 TryGivePokemonJumpPrize(void);
u8 GivePrize_Member(void){SetLinkTimeInterval(0);if (!TryGivePokemonJumpPrize())return 0;return 1;}
#endif /* B6695_POKEMON_JUMP_GIVEPRIZE_MEMBER */


/* batch6695: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6695_POKEMON_JUMP_SETMONSTATEHIT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0x0e];u16 y;u16 state;u16 prev;u32 final;} Mon;typedef struct{u8 pad[0x4a];u16 y;u8 gap[0x8398-0x4c];Mon *mon;} Game;extern Game *sPokemonJump;
void SetMonStateHit(void){sPokemonJump->mon->prev=sPokemonJump->mon->state;sPokemonJump->mon->state=2;sPokemonJump->mon->y=sPokemonJump->y;sPokemonJump->mon->final=2;}
#endif /* B6695_POKEMON_JUMP_SETMONSTATEHIT */


/* batch6699: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6699_POKEMON_JUMP_SETUPPOKEJUMPGFXFUNC)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u32 word;u16 half;u8 id;u8 pad;} Gfx;extern Gfx *sPokemonJumpGfx;extern void SetWordTaskArg(u8,u8,u32);
void SetUpPokeJumpGfxFunc(u32 x){SetWordTaskArg(sPokemonJumpGfx->id,0,x);sPokemonJumpGfx->half=0;sPokemonJumpGfx->word=0;}
#endif /* B6699_POKEMON_JUMP_SETUPPOKEJUMPGFXFUNC */


/* batch6702: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6702_POKEMON_JUMP_GFX_STARTMONHITSHAKE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 before[0x1c];void(*callback)(void*);u8 gap[6];u16 data0;} Sprite;typedef struct{u8 gap[0x81a8];Sprite *sprites[10];} Gfx;extern void SpriteCB_MonHitShake(void*);extern void ResetPokeJumpSpriteData(Sprite*);
void Gfx_StartMonHitShake(Gfx* gfx,u32 i){Sprite *sprite=gfx->sprites[i];sprite->callback=(void(*)(void*))SpriteCB_MonHitShake;sprite->data0=0;ResetPokeJumpSpriteData(gfx->sprites[i]);}
#endif /* B6702_POKEMON_JUMP_GFX_STARTMONHITSHAKE */


/* batch6702: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6702_POKEMON_JUMP_STARTSTATICCOUNTDOWN)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[8];u16 data[16];} Task;extern Task gTasks[];extern void Task_StaticCountdown(u8);extern u8 FindTaskIdByFunc(void(*)(u8));
u8 StartStaticCountdown(void){u8 id=FindTaskIdByFunc(Task_StaticCountdown);if(id==0xff)return 0;gTasks[id].data[0]=2;return 1;}
#endif /* B6702_POKEMON_JUMP_STARTSTATICCOUNTDOWN */


/* batch6713: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6713_POKEMON_JUMP_SETLINKTIMEINTERVAL)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
typedef struct{u8 pad[0x2c];u32 enable;u32 interval;} Game;extern Game *sPokemonJump;
void SetLinkTimeInterval(u32 i){if(i==0){sPokemonJump->interval=0x1111;sPokemonJump->enable=1;}else{sPokemonJump->interval=((1u<<(i-1))-1u);sPokemonJump->enable=0;}}
#endif /* B6713_POKEMON_JUMP_SETLINKTIMEINTERVAL */


/* batch6730: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6730_POKEMON_JUMP_HASENOUGHSCOREFORPRIZE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;extern const u32 sPrizeQuantityData[];
u8 HasEnoughScoreForPrize(void){u32 *scorep=(u32*)((u8*)sPokemonJump+0x78);const u32 *prize=sPrizeQuantityData;if(*scorep>=*prize)return 1;return 0;}
#endif /* B6730_POKEMON_JUMP_HASENOUGHSCOREFORPRIZE */


/* batch6742: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6742_POKEMON_JUMP_UPDATEVINESWING)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJumpGfx;extern u8 sVenusaurStates[];extern void UpdateVineAnim(void *,u32);extern void ChangeBgY(u32,u32,u32);
void UpdateVineSwing(u32 i){UpdateVineAnim(sPokemonJumpGfx,i);ChangeBgY(2,((u32)sVenusaurStates[i]*5)<<13,0);}
#endif /* B6742_POKEMON_JUMP_UPDATEVINESWING */


/* batch6754: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6754_POKEMON_JUMP_ALLPLAYERSJUMPEDORHIT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;
u8 AllPlayersJumpedOrHit(void){u8 *p=sPokemonJump;u8 n=p[5];s32 i;s32 seen=0;for(i=0;i<n;i++){if(*(u32*)(p+0x82f8+i*36))seen++;}return (seen==n);}
#endif /* B6754_POKEMON_JUMP_ALLPLAYERSJUMPEDORHIT */


/* batch6756: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6756_POKEMON_JUMP_GAMEINTRO_MEMBER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;extern void SetLinkTimeInterval(u8);extern u32 DoPokemonJumpIntro(void);
u32 GameIntro_Member(void){u16 state=*(u16*)(sPokemonJump+8);u8 *p=sPokemonJump;if(state==0){SetLinkTimeInterval(0);p=sPokemonJump;*(u32*)(p+0x24)=*(u16*)(p+0x72);*(u16*)(p+8)+=1;}else if(state!=1)return 1;return DoPokemonJumpIntro();}
#endif /* B6756_POKEMON_JUMP_GAMEINTRO_MEMBER */


/* batch6756: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6756_POKEMON_JUMP_DOPOKEJUMPCOUNTDOWN)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJumpGfx;extern void StartPokeJumpCountdown(void);extern u32 IsPokeJumpCountdownRunning(void);
void DoPokeJumpCountdown(void){u8 *p=sPokemonJumpGfx;u16 st=*(u16*)(p+4);switch(st){case 0:StartPokeJumpCountdown();{u8 *q=sPokemonJumpGfx;*(u16*)(q+4)=*(u16*)(q+4)+1;}break;case 1:if(IsPokeJumpCountdownRunning()==0){u8 *q=sPokemonJumpGfx;*(u32*)q=1;}break;default:break;}}
#endif /* B6756_POKEMON_JUMP_DOPOKEJUMPCOUNTDOWN */


/* batch6759: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6759_POKEMON_JUMP_GFX_RESETMONSPRITESUBPRIORITIES)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u16 GetNumPokeJumpPlayers(void);
void Gfx_ResetMonSpriteSubpriorities(u8 *p){u16 count=GetNumPokeJumpPlayers();s32 i=0;for(i=0;i<count;i++){{u8 **sprites=(u8 **)(p+0x81a8);u8 *v=(u8 *)(p+0x81fc);u8 *sp=sprites[i];u8 priority=v[i];sp[0x43]=priority;}}}
#endif /* B6759_POKEMON_JUMP_GFX_RESETMONSPRITESUBPRIORITIES */


/* batch6762: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6762_POKEMON_JUMP_DOSAMEJUMPTIMEBONUS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJumpGfx;extern void DoStarAnim(void *,u32);extern void ShowBonus(u8);
u32 DoSameJumpTimeBonus(u8 m){u8 mask=m;s32 i=0;s32 stars=0;while(i<=4){if((mask&1)!=0){DoStarAnim(sPokemonJumpGfx,i);stars++;}mask>>=1;i++;}ShowBonus((u8)(stars-2));return stars;}
#endif /* B6762_POKEMON_JUMP_DOSAMEJUMPTIMEBONUS */


/* batch6766: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6766_POKEMON_JUMP_LOADSPRITESHEETSANDPALETTES)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
struct SpriteResource {u32 data;u16 size;u16 tag;};extern const u8 sPokemonJumpCompressedSpriteSheets[];extern const u8 sPokemonJumpSpritePalettes[];extern void LoadCompressedSpriteSheet(const void *);extern void LoadSpritePalette(const void *);extern u8 IndexOfSpritePaletteTag(u16);
void LoadSpriteSheetsAndPalettes(u8 *data){u32 i;const u8 *p;const u8 *q;i=0;p=(const u8*)sPokemonJumpCompressedSpriteSheets;for(;i<5;i++){LoadCompressedSpriteSheet(p);p+=8;}i=0;q=(const u8*)sPokemonJumpSpritePalettes;for(;i<2;i++){LoadSpritePalette(q);q+=8;}data[0xe]=IndexOfSpritePaletteTag(5);data[0xf]=IndexOfSpritePaletteTag(6);}
#endif /* B6766_POKEMON_JUMP_LOADSPRITESHEETSANDPALETTES */


/* batch6768: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6768_POKEMON_JUMP_WAITROUND_LEADER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;extern void SetLinkTimeInterval(u8);extern void ResetPlayersJumpStates(void);
u8 WaitRound_Leader(void){u8 *p=sPokemonJump;u16 state=*(u16*)(p+8);switch(state){case 0:ResetPlayersJumpStates();SetLinkTimeInterval(5);p=sPokemonJump;(*(u16*)(p+8))++;break;case 1:if(p[0x49]!=0){p[0x4c]=2;return 0;}break;}return 1;}
#endif /* B6768_POKEMON_JUMP_WAITROUND_LEADER */


/* batch6770: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6770_POKEMON_JUMP_WAITROUND_MEMBER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sPokemonJump;extern void SetLinkTimeInterval(u8);extern void ResetPlayersJumpStates(void);extern u32 AreLinkQueuesEmpty(void);
u8 WaitRound_Member(void){u16 state=*(u16*)(sPokemonJump+8);u8 *p=sPokemonJump;switch(state){case 0:ResetPlayersJumpStates();SetLinkTimeInterval(0);p=sPokemonJump;{u16 v=*(u16*)(p+0x72);*(u16*)(p+0x4a)=v;}(*(u16*)(p+8))++;case 1:if(AreLinkQueuesEmpty())return 0;return 1;default:return 1;}}
#endif /* B6770_POKEMON_JUMP_WAITROUND_MEMBER */
