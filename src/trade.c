#if defined(B6550_TRADE_CB_SETSELECTEDMONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetMultiplayerId(void);extern void rbox_fill_rectangle(u8),SetSelectedMon(u8);extern u8 *sTradeMenu;
void CB_SetSelectedMons(void){if(GetMultiplayerId()==0){rbox_fill_rectangle(0);SetSelectedMon(sTradeMenu[0x35]);SetSelectedMon(sTradeMenu[0x7e]);}sTradeMenu[0x6f]=7;}

#elif defined(B6550_TRADE_VBLANKCB_TRADEANIM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SetTradeGpuRegs(void),LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void VBlankCB_TradeAnim(void){SetTradeGpuRegs();LoadOam();ProcessSpriteCopyRequests();TransferPlttBuffer();}

#else
#if defined(B6540_TRADE_BUFFERINGAMETRADEMONNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004,gSpecialVar_0x8005;
extern u8 sIngameTrades[],gPlayerParty[],gStringVar1[],gStringVar2[],gSpeciesNames[];
extern u32 GetMonData(void*,s32,void*);
extern u8 *StringCopy10(u8*,const u8*),*StringCopy(u8*,const u8*);
void BufferInGameTradeMonName(void){u8 name[32];u8 *trade=sIngameTrades+(u32)gSpecialVar_0x8004*60;
GetMonData(gPlayerParty+(u32)gSpecialVar_0x8005*100,2,name);
StringCopy10(gStringVar1,name);StringCopy(gStringVar2,gSpeciesNames+(u32)*(u16*)(trade+0xc)*6);}

#else
#if defined(B6531_TRADE_SETREADYTOTRADE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sTradeMenu;extern void PrintTradeMessage(u8),SetLinkData(u32,u8);extern u8 GetMultiplayerId(void);
void SetReadyToTrade(void){PrintTradeMessage(0);sTradeMenu[0x6f]=100;if(GetMultiplayerId()==1)SetLinkData(0xaabb,sTradeMenu[0x35]);else sTradeMenu[0x78]=1;}

#else
#if defined(B6525_TRADE_PRINTPARTYMONNICKNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern const u8 sTradeTextColors[];extern void AddTextPrinterParameterized3(u8,u8,u8,u8,const u8*,s8,const u8*),PutWindowTilemap(u8),CopyWindowToVram(u8,u8);
void PrintPartyMonNickname(u8 slot,s8 offset,const u8 *name){u8 id=(u8)(slot*6+2+offset);AddTextPrinterParameterized3(id,1,0,0,sTradeTextColors,0,name);PutWindowTilemap(id);CopyWindowToVram(id,3);}

#else
#if defined(B6522_TRADE_TRADERESETRECEIVEDFLAGS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[];extern u32 IsWirelessTrade(void);extern void rfu_clearSlot(u8,u8),ResetBlockReceivedFlags(void);
void TradeResetReceivedFlags(void){if(IsWirelessTrade())rfu_clearSlot(12,sRfuLinkWork5[0]);else ResetBlockReceivedFlags();}

#else
#if defined(B6520_TRADE_VBLANKCB_TRADEMENU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void VBlankCB_TradeMenu(void){LoadOam();ProcessSpriteCopyRequests();TransferPlttBuffer();}

#elif defined(B6520_TRADE_LINKTRADEDRAWWINDOW)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void FillWindowPixelBuffer(u8,u8),PutWindowTilemap(u8),CopyWindowToVram(u8,u8);
void LinkTradeDrawWindow(void){FillWindowPixelBuffer(0,255);PutWindowTilemap(0);CopyWindowToVram(0,3);}

#elif defined(B6520_TRADE_DOINGAMETRADESCENE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void ScriptContext2_Enable(void),Task_InGameTrade(u8),BeginNormalPaletteFade(u32,s8,u8,u8,u16);extern u8 CreateTask(void (*)(u8),u8);
void DoInGameTradeScene(void){ScriptContext2_Enable();CreateTask(Task_InGameTrade,10);BeginNormalPaletteFade(0xffffffff,0,0,16,0);}

#else
#if defined(B6490_TRADE_SPRITECB_BOUNCINGPOKEBALLDEPARTEND)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern s8 gTradeSpriteMotionYDeltaTable[];extern u8 *sTradeAnim;extern void StartSpriteAffineAnim(void*,u8),DestroySprite(void*);
void SpriteCB_BouncingPokeballDepartEnd(u8 *sprite){s16 frame=*(s16*)(sprite+0x30);if(frame==20)StartSpriteAffineAnim(sprite,1);frame=++*(s16*)(sprite+0x30);if(frame>20){s16 idx=*(s16*)(sprite+0x2e);*(u16*)(sprite+0x26)-=gTradeSpriteMotionYDeltaTable[idx];++*(u16*)(sprite+0x2e);if(*(s16*)(sprite+0x2e)==23){DestroySprite(sprite);*(u16*)(sTradeAnim+0x94)=14;}}}

#elif defined(B6490_TRADE_GETINGAMETRADESPECIESINFO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 gSpecialVar_0x8004;extern u8 sIngameTrades[],gStringVar1[],gStringVar2[],gSpeciesNames[];extern u8 *StringCopy(u8*,const u8*);
u16 GetInGameTradeSpeciesInfo(void){u8 *p=sIngameTrades+(u32)gSpecialVar_0x8004*60;StringCopy(gStringVar1,gSpeciesNames+(u32)*(u16*)(p+0x38)*6);StringCopy(gStringVar2,gSpeciesNames+(u32)*(u16*)(p+0xc)*6);return *(u16*)(p+0x38);}

#else
#if defined(B6480_TRADE_CB_INITEXITCANCELEDTRADE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[],gWirelessCommType,*sTradeMenu;extern void SetLinkStandbyCallback(void),SetCloseLinkCallbackAndType(u32);
void CB_InitExitCanceledTrade(void){if(!(gPaletteFade[7]&0x80)){if(gWirelessCommType)SetLinkStandbyCallback();else SetCloseLinkCallbackAndType(12);sTradeMenu[0x6f]=12;}}

#elif defined(B6480_TRADE_TASK_INGAMETRADE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gPaletteFade[];extern BFn gFieldCallback;extern void CB2_InitInGameTrade(void),FieldCallback_ReturnToEventScript2(void),SetMainCallback2(BFn),DestroyTask(u8);
void Task_InGameTrade(u8 task){if(!(gPaletteFade[7]&0x80)){SetMainCallback2(CB2_InitInGameTrade);gFieldCallback=FieldCallback_ReturnToEventScript2;DestroyTask(task);}}

#else
#if defined(B6475_TRADE_GETTRADESPECIES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 gSpecialVar_0x8005;extern u8 gPlayerParty[];extern u32 GetMonData(void*,u32);
u16 GetTradeSpecies(void){u8 *p=gPlayerParty+(u32)gSpecialVar_0x8005*100;if(GetMonData(p,0x2d)!=0)return 0;return (u16)GetMonData(gPlayerParty+(u32)gSpecialVar_0x8005*100,11);}

#else
#if defined(B6472_TRADE_CB_FADETOSTARTTRADE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sTradeMenu;extern void BeginNormalPaletteFade(u32,s8,u8,u8,u16);
void CB_FadeToStartTrade(void){u8 **ref=&sTradeMenu;u8 *ptr=*ref+0xa8;u32 n=*ptr+1;*ptr=n;if((u8)n>15){BeginNormalPaletteFade(0xffffffff,0,0,16,0);(*ref)[0x6f]=10;}}
#else
#if defined(B6467_TRADE_CB_PARTNERSMONWASINVALID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
struct InputMain {u8 unused[46];u16 newKeys;};extern struct InputMain gMain;
extern u8 *sTradeMenu;extern void SetLinkData(u32,u32);
void CB_PartnersMonWasInvalid(void){if(gMain.newKeys&1){u8 *p;SetLinkData(0xbbcc,0);p=sTradeMenu;p[111]=100;}}
#else
#if defined(B6465_TRADE_SPRITECB_LINKMONGLOWWIRELESS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void PlaySE(u16);
void SpriteCB_LinkMonGlowWireless(u8 *sprite){u8 *p=sprite;u8 disabled=p[0x3e]&4;if(disabled==0){u16 *timer=(u16 *)(p+0x2e);u32 n=*timer+1;*timer=n;if((s16)n==10){PlaySE(0xc2);*timer=disabled;}}}
#else
#if defined(B6458_TRADE_CB_PRINTISTHISTRADEOKAY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sTradeMenu;extern void PrintIsThisTradeOkay(void);
void CB_PrintIsThisTradeOkay(void){u8 *p=sTradeMenu;if(*(u16 *)(p+0x74)==0x505){PrintIsThisTradeOkay();sTradeMenu[0x6f]=0xe;}}
#elif defined(B6458_TRADE_PRINTTRADEPARTNERPARTYNICKNAMES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void rbox_fill_rectangle(u8);extern void PrintPartyNicknames(u8);
void PrintTradePartnerPartyNicknames(void){rbox_fill_rectangle(1);PrintPartyNicknames(1);}
#elif defined(B6458_TRADE_DOTRADEANIM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sTradeAnim;extern u8 DoTradeAnim_Wireless(void);extern u8 DoTradeAnim_Cable(void);
u8 DoTradeAnim(void){u8 a=sTradeAnim[0xfa];u8 v;if(a==0)v=DoTradeAnim_Wireless();else v=DoTradeAnim_Cable();return v;}
#else
#if defined(B6451_TRADE_TASK_DRAWSELECTIONSUMMARY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void FillBgTilemapBufferRect_Palette0(u8,u8,u8,u8,u8,u8);extern void CopyBgTilemapBufferToVram(u8);
void Task_DrawSelectionSummary(void){FillBgTilemapBufferRect_Palette0(0,0,0,0,30,20);CopyBgTilemapBufferToVram(0);}
#elif defined(B6451_TRADE_TASK_DRAWSELECTIONTRADE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void FillBgTilemapBufferRect_Palette0(u8,u8,u8,u8,u8,u8);extern void CopyBgTilemapBufferToVram(u8);
void Task_DrawSelectionTrade(void){FillBgTilemapBufferRect_Palette0(0,0,0,0,30,20);CopyBgTilemapBufferToVram(0);}
#elif defined(B6451_TRADE_INITTRADESEQUENCEBGGPUREGS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SetTradeSequenceBgGpuRegs(u8);
void InitTradeSequenceBgGpuRegs(void){SetTradeSequenceBgGpuRegs(5);SetTradeSequenceBgGpuRegs(0);}
#else
#if defined(B6444_TRADE_TRADEGETMULTIPLAYERID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sLinkWork37;extern u8 GetMultiplayerId(void);u8 TradeGetMultiplayerId(void){if(sLinkWork37){u8 n=GetMultiplayerId();return n;}return 0;}
#else
#if defined(B6442_TRADE_REQUESTLINKDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void SendBlockRequest(u8);
void RequestLinkData(u8 n){SendBlockRequest(n);}
#elif defined(B6442_TRADE__SETLINKDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void QueueAction(u8,u8);
void _SetLinkData(u16 *p,u16 a,u16 b){p[0]=a;p[1]=b;QueueAction(5,0);}
#else
#if defined(B6435_TRADE__GETBLOCKRECEIVEDSTATUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetBlockReceivedStatus(void);
u8 _GetBlockReceivedStatus(void) {
    return GetBlockReceivedStatus();
}
#elif defined(B6435_TRADE__ISLINKTASKFINISHED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 IsLinkTaskFinished(void);
u8 _IsLinkTaskFinished(void) {
    return IsLinkTaskFinished();
}
#elif defined(B6435_TRADE_CREATEINGAMETRADEPOKEMON)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 gSpecialVar_0x8005;
extern u8 gSpecialVar_0x8004;
extern void _CreateInGameTradePokemon(u8,u8);
void CreateInGameTradePokemon(void) {
    _CreateInGameTradePokemon(gSpecialVar_0x8005,gSpecialVar_0x8004);
}
#else
#if defined(B6430_TRADE_CLEARLINKTIMEOUTTIMER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *sTradeAnim;
void ClearLinkTimeoutTimer(void){
    struct TradeTimer {u8 pad[0x88];u8 byte0;u8 byte1;u16 time;};
    struct TradeTimer *p=(struct TradeTimer *)sTradeAnim;
    p->time=0;
    p->byte0=0;
    sTradeAnim[0x89]=0;
}
#else
#if defined(B6428_TRADE_GETNUMQUEUEDACTIONS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 *sTradeMenu;
u32 GetNumQueuedActions(void){u32 sum=0;u8 *p=sTradeMenu+0x8d0;s32 i=3;while(i>=0){sum+=*p;p+=8;i--;}return sum;}
#else
#if defined(B6417_TRADE_SPRITECB_GBASCREEN)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_TRADE_SPRITECB_GBASCREEN
extern void PlaySE(B6417_u16);
void SpriteCB_GbaScreen(void *sprite){B6417_u8 *p=(B6417_u8 *)sprite;B6417_u16 *t=(B6417_u16 *)(p+0x2e);++*t;if((B6417_s16)*t==15){PlaySE(204);*t=0;}}
#endif
#else
#if defined(B6414_TRADE_SPRITECB_LINKMONGLOW) || defined(B6414_TRADE_SPRITECB_CABLEENDSENDING) || defined(B6414_TRADE_SPRITECB_CABLEENDRECEIVING)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_TRADE_SPRITECB_LINKMONGLOW
extern void PlaySE(B6414_u16);
void SpriteCB_LinkMonGlow(void *sprite){B6414_u8 *p=(B6414_u8 *)sprite;B6414_u16 *t=(B6414_u16 *)(p+0x2e);++*t;if((B6414_s16)*t==10){PlaySE(23);*t=0;}}
#endif
#ifdef B6414_TRADE_SPRITECB_CABLEENDSENDING
extern void DestroySprite(void *);
void SpriteCB_CableEndSending(void *sprite){B6414_u8 *p=(B6414_u8 *)sprite;B6414_u16 *t=(B6414_u16 *)(p+0x2e);++*t;++*(B6414_u16 *)(p+0x26);if((B6414_s16)*t==10)DestroySprite(sprite);}
#endif
#ifdef B6414_TRADE_SPRITECB_CABLEENDRECEIVING
extern void DestroySprite(void *);
void SpriteCB_CableEndReceiving(void *sprite){B6414_u8 *p=(B6414_u8 *)sprite;B6414_u16 *t=(B6414_u16 *)(p+0x2e);++*t;--*(B6414_u16 *)(p+0x26);if((B6414_s16)*t==10)DestroySprite(sprite);}
#endif
#else
#if defined(B6411_TRADE_ISWIRELESSTRADE) || defined(B6411_TRADE_CB2_STARTCREATETRADEMENU) || defined(B6411_TRADE_ISDEOXYSORMEWUNTRADABLE)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_TRADE_ISWIRELESSTRADE
extern B6411_u8 gWirelessCommType;extern B6411_u8 sUnionRoomMainState;
B6411_u8 IsWirelessTrade(void){if(!gWirelessCommType)return 0;if(sUnionRoomMainState!=29)return 0;return 1;}
#endif
#ifdef B6411_TRADE_CB2_STARTCREATETRADEMENU
extern void CB2_CreateTradeMenu(void);extern void SetMainCallback2(void (*)(void));extern B6411_u8 gMain[];extern B6411_u8 gEnemyPartyCount;
void CB2_StartCreateTradeMenu(void){SetMainCallback2(CB2_CreateTradeMenu);*(B6411_u32 *)gMain=0;gEnemyPartyCount=0;}
#endif
#ifdef B6411_TRADE_ISDEOXYSORMEWUNTRADABLE
B6411_u8 IsDeoxysOrMewUntradable(B6411_u16 species,B6411_u8 hasFlag){if((species==0x19a||species==0x97)&&hasFlag==0)return 1;return 0;}
#endif
#else
#if defined(B6403_TRADE_SETLINKDATA)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_TRADE_SETLINKDATA
extern B6403_u8 *sTradeMenu;extern void _SetLinkData(B6403_u8 *,B6403_u16,B6403_u16);
void SetLinkData(B6403_u16 first,B6403_u16 second){_SetLinkData(sTradeMenu+0x80,first,second);}
#endif
#else
#if defined(B6397_TRADE_TRADE_MEMCPY)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_TRADE_TRADE_MEMCPY
void Trade_Memcpy(B6397_u8 *dst,const B6397_u8 *src,B6397_u32 len){B6397_u32 i;for(i=0;i<len;i++){dst[i]=src[i];}}
#endif
#else
/* Batch5760: matching C functions from original ASM owner trade. */
#if defined(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK) || defined(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER) || defined(B5901_TRADE_LOADTRADEANIMGFX)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_TRADE_SETTRADELINKSTANDBYCALLBACK)
extern void SetLinkStandbyCallback(void);
void SetTradeLinkStandbyCallback(void) { SetLinkStandbyCallback(); }



#elif defined(B5774_TRADE_TRYENABLENATIONALDEXFROMLINKPARTNER)
extern void GetMultiplayerId(void);
void TryEnableNationalDexFromLinkPartner(void) { GetMultiplayerId(); }




#elif defined(B5901_TRADE_LOADTRADEANIMGFX)
/* Original 12-byte Thumb delegate: no parameter conversions. */
extern void TradeAnimInit_LoadGfx(void);
void LoadTradeAnimGfx(void) { TradeAnimInit_LoadGfx(); }
#endif
#endif

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6430 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

#endif /* Batch6467 proven ROM-exact pure-C slices */

#endif /* Batch6472 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6522 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6540 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_TRADE_CB2_INGAMETRADE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void DoTradeAnim(void),RunTasks(void),RunTextPrinters(void),AnimateSprites(void),BuildOamBuffer(void),UpdatePaletteFade(void);void CB2_InGameTrade(void){DoTradeAnim();RunTasks();RunTextPrinters();AnimateSprites();BuildOamBuffer();UpdatePaletteFade();}
#endif /* B6556_TRADE_CB2_INGAMETRADE */

/* batch6573: ROM-exact pure-C functions linked-proven by batch6572; original canonical owner. */

#if defined(B6573_TRADE_RESTORENICKNAMESCOVEREDBYYESNO)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sTradeMenu;extern void PutWindowTilemap(u8),CopyWindowToVram(u8,u8);void RestoreNicknamesCoveredByYesNo(void){s32 i;for(i=0;i<(s32)sTradeMenu[0x37]-4;i++){PutWindowTilemap(12+i);CopyWindowToVram(12+i,1);}}
#endif /* B6573_TRADE_RESTORENICKNAMESCOVEREDBYYESNO */

/* batch6614: ROM-exact pure-C functions linked-proven by batch6613; original canonical owner. */

#if defined(B6614_TRADE_CB_WAITTOSTARTTRADE)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gPaletteFade[],gSelectedTradeMonPositions[],gWirelessCommType;extern u8 *sTradeMenu;extern void SetCloseLinkCallbackAndType(u8);void CB_WaitToStartTrade(void){u8 *p,*selected;if(gPaletteFade[7]&0x80)return;selected=gSelectedTradeMonPositions;p=sTradeMenu;selected[0]=p[0x35];selected[1]=p[0x7e];if(gWirelessCommType){p[0x6f]=0x10;}else{SetCloseLinkCallbackAndType(0x20);sTradeMenu[0x6f]=0xd;}}
#endif /* B6614_TRADE_CB_WAITTOSTARTTRADE */
