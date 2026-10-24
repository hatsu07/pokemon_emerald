#if defined(B6528_LINK_INITBLOCKSEND)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sLinkWork1[],gBlockSendBuffer[];extern u32 sLinkWork3;extern void (*sLinkWork39)(void);
extern u8 GetMultiplayerId(void);extern void BuildSendCmd(u16),LinkCB_BlockSendBegin(void);extern void *memcpy(void*,const void*,unsigned long);
u8 InitBlockSend(const void *src,u32 size){if(sLinkWork1[8])return 0;sLinkWork1[9]=GetMultiplayerId();sLinkWork1[8]=1;*(u16*)(sLinkWork1+2)=(u16)size;*(u16*)sLinkWork1=0;if(size>256)*(const void**)(sLinkWork1+4)=src;else{if(src!=gBlockSendBuffer)memcpy(gBlockSendBuffer,src,size);*(void**)(sLinkWork1+4)=gBlockSendBuffer;}BuildSendCmd(0xbbbb);sLinkWork39=LinkCB_BlockSendBegin;sLinkWork3=0;return 1;}

#else
#if defined(B6520_LINK_VBLANKCB_LINKERROR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void VBlankCB_LinkError(void){LoadOam();ProcessSpriteCopyRequests();TransferPlttBuffer();}

#else
#if defined(B6502_LINK_LINKCB_STANDBYFORALL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkWork29[];extern u32 sLinkWork39;extern u8 GetLinkPlayerCount(void);
void LinkCB_StandbyForAll(void){u8 n=GetLinkPlayerCount(),i=0;while(i<n && sLinkWork29[i])i++;if(i==n){u8 j=0;do{sLinkWork29[j]=0;j++;}while(j<=3);sLinkWork39=0;}}

#elif defined(B6502_LINK_CHECKERRORSTATUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkOpen,sLinkWork32,sLinkWork43,sLinkWork46,sLinkWork18;extern u32 sLinkWork26;extern u8 sLinkErrorBuffer[];extern void CB2_LinkError(void),SetMainCallback2(void(*)(void)),CloseLink(void);
void CheckErrorStatus(void){if(sLinkOpen){u32 status=sLinkWork26;if((status&0x7f000)!=0){if(sLinkWork32==0){*(u32*)sLinkErrorBuffer=status;sLinkErrorBuffer[4]=sLinkWork46;sLinkErrorBuffer[5]=sLinkWork43;SetMainCallback2(CB2_LinkError);}sLinkWork18=1;CloseLink();}}}

#else
#if defined(B6497_LINK_SENDBLOCKREQUEST)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType,sLinkWork42;extern BFn sLinkWork39;extern u8 Rfu_SendBlockRequest(u8);extern void BuildSendCmd(u16);
u8 SendBlockRequest(u8 block){if(gWirelessCommType==1)return Rfu_SendBlockRequest(block);if(sLinkWork39==0){sLinkWork42=block;BuildSendCmd(0xcccc);return 1;}return 0;}

#else
#if defined(B6495_LINK_LINKTEST_PRNTHEX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LinkTest_prnthexchar(u8,u8,u8);
void LinkTest_prnthex(u32 value,u8 col,u8 row,u8 digits){u8 scratch[16];s32 i;for(i=0;i<digits;i++){scratch[i]=value&15;value>>=4;}for(i=digits-1;i>=0;i--){LinkTest_prnthexchar(scratch[i],col,row);col++;}}

#elif defined(B6495_LINK_SETCLOSELINKCALLBACKANDTYPE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType,sLinkWork27;extern u16 sLinkWork31;extern BFn sLinkWork39;extern void LinkCB_ReadyCloseLink(void),task_add_05_task_del_08FA224_when_no_RfuFunc(void);
void SetCloseLinkCallbackAndType(u16 type){if(gWirelessCommType==1){task_add_05_task_del_08FA224_when_no_RfuFunc();}else if(!sLinkWork39){sLinkWork39=LinkCB_ReadyCloseLink;sLinkWork27=0;sLinkWork31=type;}}

#elif defined(B6495_LINK_SETCLOSELINKCALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType,sLinkWork27;extern u16 sLinkWork31,sLinkErrorState;extern BFn sLinkWork39;extern void LinkCB_ReadyCloseLink(void),task_add_05_task_del_08FA224_when_no_RfuFunc(void);
void SetCloseLinkCallback(void){if(gWirelessCommType==1){task_add_05_task_del_08FA224_when_no_RfuFunc();}else if(sLinkWork39){sLinkErrorState++;}else{sLinkWork39=LinkCB_ReadyCloseLink;sLinkWork27=0;sLinkWork31=0;}}

#else
#if defined(B6490_LINK_SETLINKSTANDBYCALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType,sLinkWork27;extern BFn sLinkWork39;extern void Rfu_SetLinkStandbyCallback(void),LinkCB_Standby(void);
void SetLinkStandbyCallback(void){if(gWirelessCommType==1)Rfu_SetLinkStandbyCallback();else{if(sLinkWork39==0)sLinkWork39=LinkCB_Standby;sLinkWork27=0;}}

#else
#if defined(B6487_LINK_GETBLOCKRECEIVEDSTATUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType,sLinkWork21[];extern u8 Rfu_GetBlockReceivedStatus(void);
u8 GetBlockReceivedStatus(void){if(gWirelessCommType==1)return Rfu_GetBlockReceivedStatus();else{u8 *p=sLinkWork21;return (u8)((p[3]<<3)|(p[2]<<2)|(p[1]<<1)|p[0]);}}

#else
#if defined(B6485_LINK_CLOSELINK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkWork37,gWirelessCommType,sLinkOpen;extern void LinkRfu_Shutdown(void),DisableSerial(void);
void CloseLink(void){sLinkWork37=0;if(gWirelessCommType)LinkRfu_Shutdown();sLinkOpen=0;DisableSerial();}

#elif defined(B6485_LINK_SETBERRYBLENDERLINKCALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 sBerryBlenderKeySendAttempts;extern u8 gWirelessCommType;extern BFn sLinkWork39;extern void Rfu_SetBerryBlenderLinkCallback(void),LinkCB_BerryBlenderSendHeldKeys(void);
void SetBerryBlenderLinkCallback(void){sBerryBlenderKeySendAttempts=0;if(gWirelessCommType)Rfu_SetBerryBlenderLinkCallback();else sLinkWork39=LinkCB_BerryBlenderSendHeldKeys;}

#elif defined(B6485_LINK_RESETBLOCKRECEIVEDFLAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType,sLinkWork21[];extern void Rfu_ResetBlockReceivedFlag(u8);
void ResetBlockReceivedFlag(u8 which){if(gWirelessCommType==1){Rfu_ResetBlockReceivedFlag(which);}else{u8 *p=&sLinkWork21[which];if(*p)*p=0;}}

#else
#if defined(B6480_LINK_ISLINKTASKFINISHED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType;extern u32 sLinkWork39;extern u8 IsLinkRfuTaskFinished(void);
u8 IsLinkTaskFinished(void){if(gWirelessCommType==1)return IsLinkRfuTaskFinished();return sLinkWork39==0;}

#elif defined(B6480_LINK_LINKCB_READYCLOSELINK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkWork46;extern BFn sLinkWork39;extern void BuildSendCmd(u32),LinkCB_WaitCloseLink(void);
void LinkCB_ReadyCloseLink(void){if(sLinkWork46==0){BuildSendCmd(0x5fff);sLinkWork39=LinkCB_WaitCloseLink;}}

#elif defined(B6480_LINK_LINKCB_STANDBY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkWork46;extern BFn sLinkWork39;extern void BuildSendCmd(u32),LinkCB_StandbyForAll(void);
void LinkCB_Standby(void){if(sLinkWork46==0){BuildSendCmd(0x2ffe);sLinkWork39=LinkCB_StandbyForAll;}}

#else
#if defined(B6475_LINK_SENDBLOCK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 gWirelessCommType;extern u8 InitBlockSend(const void*,u16);extern u8 Rfu_InitBlockSend(const void*,u16);
u8 SendBlock(u32 unused,const void*buf,u16 size){if(gWirelessCommType==1)return Rfu_InitBlockSend(buf,size);return InitBlockSend(buf,size);}

#elif defined(B6475_LINK_LINKCB_REQUESTPLAYERDATAEXCHANGE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 sLinkWork26,sLinkWork39;extern void BuildSendCmd(u32);
void LinkCB_RequestPlayerDataExchange(void){if(sLinkWork26&0x20)BuildSendCmd(0x2222);sLinkWork39=0;}

#elif defined(B6475_LINK_INITTIMER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sLinkWork44[];extern void EnableInterrupts(u16);
void InitTimer(void){if(sLinkWork44[0]!=0){*(volatile u16*)0x0400010c=0xff3b;*(volatile u16*)0x0400010e=0x41;EnableInterrupts(0x40);}}

#elif defined(B6475_LINK_STOPTIMER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sLinkWork44[];
void StopTimer(void){if(sLinkWork44[0]!=0){*(volatile u16*)0x0400010e &= 0xff7f;*(volatile u16*)0x0400010c=0xff3b;}}

#else
#if defined(B6472_LINK_GETLINKPLAYERCOUNT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType;extern u32 sLinkWork26;extern u8 Rfu_GetLinkPlayerCount(void);
u8 GetLinkPlayerCount(void){if(gWirelessCommType!=0){u8 n=Rfu_GetLinkPlayerCount();return n;}else{u32 flags=sLinkWork26;flags&=0x1c;return flags>>2;}}
#else
#if defined(B6470_LINK_SENDRECVDONE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkWork44[];
void SendRecvDone(void){u8 *p=sLinkWork44;if(p[0x17]==8){p[0x16]=0;p[0x17]=0;}else if(p[0]){*(volatile u16*)0x0400010e|=0x80;}}
#else
#if defined(B6467_LINK_GETMULTIPLAYERID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
#define REG_SIOCNT (*(volatile u32 *)0x04000128)
extern u8 gWirelessCommType;extern u8 rfu_get_multiplayer_id(void);
u8 GetMultiplayerId(void){if(gWirelessCommType==1)return (u8)rfu_get_multiplayer_id();return (REG_SIOCNT<<26)>>30;}
#else
#if defined(B6462_LINK_INITLINK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkOpen;extern u16 sLinkWork35[];extern void EnableSerial(void);
void InitLink(void){u8 *open=&sLinkOpen;u16 *start=sLinkWork35;u16 fill=0xefff;u16 *cur=start+7;do{*cur=fill;--cur;}while((s32)cur>=(s32)start);*open=1;EnableSerial();}
#else
#if defined(B6458_LINK_STARTSENDINGKEYSTOLINK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType;extern BFn sLinkWork39;extern void StartSendingKeysToRfu(void);extern void LinkCB_SendHeldKeys(void);
void StartSendingKeysToLink(void){if(gWirelessCommType)StartSendingKeysToRfu();sLinkWork39=LinkCB_SendHeldKeys;}
#elif defined(B6458_LINK_SETBLOCKRECEIVEDFLAG)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gWirelessCommType;extern u8 sLinkWork21[];extern void Rfu_SetBlockReceivedFlag(u8);
void SetBlockReceivedFlag(u8 player){if(gWirelessCommType==1)Rfu_SetBlockReceivedFlag(player);else sLinkWork21[player]=1;}
#else
#if defined(B6455_LINK_RESETLINKPLAYERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gLinkPlayers[];extern void *memset(void *,int,unsigned long);
void ResetLinkPlayers(void){u8 *p=gLinkPlayers;s32 n=4;for(;n>=0;p+=28,n--)memset(p,0,28);}
#elif defined(B6455_LINK_GETSAVEDLINKPLAYERCOUNTASBITFLAGS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkWork34;
u8 GetSavedLinkPlayerCountAsBitFlags(void){u8 mask=0;s32 index=0;s32 count=sLinkWork34;if(mask<count){u32 bit=1;s32 end=count;do{u32 temp=bit<<index;mask=(u8)(mask|temp);index++;}while(index<end);}return mask;}
#else
#if defined(B6451_LINK_CLEARSAVEDLINKPLAYERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sSavedLinkPlayers[];extern void CpuSet(void *,u32,u32);
void ClearSavedLinkPlayers(void){u8 *p=sSavedLinkPlayers;s32 n=3;do{CpuSet(p,0,28);p+=28;--n;}while(n>=0);}
#elif defined(B6451_LINK_TIMER3INTR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void StopTimer(void);extern void StartTransfer(void);
void Timer3Intr(void){StopTimer();StartTransfer();}
#else
#if defined(B6442_LINK_TASK_DESTROYSELF)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void DestroyTask(u8);
void Task_DestroySelf(u8 id){DestroyTask(id);}
#elif defined(B6442_LINK_LINK_ANYPARTNERSPLAYINGRUBYORSAPPHIRE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern s32 AreAnyLinkPlayersUsingVersions(u8,u8);
u8 Link_AnyPartnersPlayingRubyOrSapphire(void){if(AreAnyLinkPlayersUsingVersions(2,1)>=0)return 1;return 0;}
#elif defined(B6442_LINK_LINKCB_BERRYBLENDERSENDHELDKEYS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetMultiplayerId(void);extern void BuildSendCmd(u32);extern u32 sBerryBlenderKeySendAttempts;
void LinkCB_BerryBlenderSendHeldKeys(void){GetMultiplayerId();BuildSendCmd(0x4444);sBerryBlenderKeySendAttempts++;}
#elif defined(B6442_LINK_SENDBERRYBLENDERNOSPACEFORPOKEBLOCKS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void BuildSendCmd(u32);
void SendBerryBlenderNoSpaceForPokeblocks(void){BuildSendCmd(0xaaaa);}
#elif defined(B6442_LINK_RESETSERIAL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void EnableSerial(void);extern void DisableSerial(void);
void ResetSerial(void){EnableSerial();DisableSerial();}
#else
#if defined(B6435_LINK_LINKCB_SENDHELDKEYS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sLinkWork37;
extern void BuildSendCmd(u16);
void LinkCB_SendHeldKeys(void) {
    if(sLinkWork37==1)BuildSendCmd(0xcafe);
}
#elif defined(B6435_LINK_OPENLINKTIMED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 sLinkWork6;
extern u16 sLinkDataExchangeTimer;
extern void OpenLink(void);
void OpenLinkTimed(void) {
    sLinkWork6=0;
    sLinkDataExchangeTimer=0;
    OpenLink();
}
#elif defined(B6435_LINK_BITMASK_ALL_LINK_PLAYERS_BUT_SELF)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 GetMultiplayerId(void);
u8 bitmask_all_link_players_but_self(void) {
    u8 i=GetMultiplayerId();
    return (1u<<i)^0xf;
}
#else
#if defined(B6426_LINK_SETWIRELESSCOMMTYPE1)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 sLinkWork37;
extern u8 gWirelessCommType;
void SetWirelessCommType1(void){if(sLinkWork37==0)gWirelessCommType=1;}
#elif defined(B6426_LINK_SETWIRELESSCOMMTYPE0_INTERNAL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 sLinkWork37;
extern u8 gWirelessCommType;
void SetWirelessCommType0_Internal(void){if(sLinkWork37==0)gWirelessCommType=0;}
#elif defined(B6426_LINK_SETWIRELESSCOMMTYPE0)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 sLinkWork37;
extern u8 gWirelessCommType;
void SetWirelessCommType0(void){if(sLinkWork37==0)gWirelessCommType=0;}
#else
#if defined(B6421_LINK_CHECKMASTERORSLAVE)
typedef unsigned char B6421_u8;
typedef unsigned short B6421_u16;
typedef unsigned int B6421_u32;

extern B6421_u8 sLinkWork44[];
#define B6421_SIOCNT (*(volatile B6421_u32 *)0x04000128u)
void CheckMasterOrSlave(void)
{
    if ((B6421_SIOCNT & 12) == 8 && sLinkWork44[2] == 0)
        sLinkWork44[0] = 8;
    else
        sLinkWork44[0] = 0;
}
#else
#if defined(B6417_LINK_CLEARLINKCALLBACK) || defined(B6417_LINK_CLEARLINKCALLBACK_2)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_LINK_CLEARLINKCALLBACK
extern B6417_u8 gWirelessCommType;extern B6417_u32 sLinkWork39;extern void Rfu_set_zero(void);
void ClearLinkCallback(void){if(gWirelessCommType)Rfu_set_zero();else sLinkWork39=0;}
#endif
#ifdef B6417_LINK_CLEARLINKCALLBACK_2
extern B6417_u8 gWirelessCommType;extern B6417_u32 sLinkWork39;extern void Rfu_set_zero(void);
void ClearLinkCallback_2(void){if(gWirelessCommType)Rfu_set_zero();else sLinkWork39=0;}
#endif
#else
#if defined(B6411_LINK_CHECKSHOULDADVANCELINKSTATE)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_LINK_CHECKSHOULDADVANCELINKSTATE
extern B6411_u32 sLinkWork26;extern B6411_u8 sLinkWork40;
void CheckShouldAdvanceLinkState(void){B6411_u32 value=sLinkWork26;if((value&0x20)!=0&&(value&0x1c)>4)sLinkWork40=1;}
#endif
#else
#if defined(B6408_LINK_ISSIOMULTIMASTER)
typedef unsigned char B6408_u8;
typedef signed char B6408_s8;
typedef unsigned short B6408_u16;
typedef signed short B6408_s16;
typedef unsigned int B6408_u32;
typedef signed int B6408_s32;

#ifdef B6408_LINK_ISSIOMULTIMASTER

B6408_u8 IsSioMultiMaster(void){return ((*(volatile B6408_u16 *)0x04000128&8)!=0)&&((*(volatile B6408_u16 *)0x04000128&4)==0);}
#endif
#else
#if defined(B6400_LINK_LINKCB_BLOCKSENDBEGIN)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_LINK_LINKCB_BLOCKSENDBEGIN
extern B6400_u32 sLinkWork3;extern void (*sLinkWork39)(void);extern void LinkCB_BlockSend(void);
void LinkCB_BlockSendBegin(void){B6400_u32 n=++sLinkWork3;if(n>2)sLinkWork39=LinkCB_BlockSend;}
#endif
#else
#if defined(B6397_LINK_LINKTESTCALCBLOCKCHECKSUM)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_LINK_LINKTESTCALCBLOCKCHECKSUM
B6397_u16 LinkTestCalcBlockChecksum(const B6397_u16 *data,B6397_u16 len){B6397_u16 sum=0;B6397_u16 i;for(i=0;i<(len>>1);i++)sum+=data[i];return sum;}
#endif
#else
#if defined(B6371_LINK_RESETBLOCKSEND) || defined(B6371_LINK_RESETLINKPLAYERCOUNT)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_LINK_RESETBLOCKSEND
extern B6371_u8 sLinkWork1[];
void ResetBlockSend(void){sLinkWork1[8]=0;*(B6371_u16 *)(sLinkWork1)=0;*(B6371_u16 *)(sLinkWork1+2)=0;*(B6371_u32 *)(sLinkWork1+4)=0;}
#endif
#ifdef B6371_LINK_RESETLINKPLAYERCOUNT
extern B6371_u8 sLinkWork34;extern B6371_u8 sLinkWork36;
void ResetLinkPlayerCount(void){sLinkWork34=0;sLinkWork36=0;}
#endif
#else
#if defined(B6359_LINK_LINKCB_BLOCKSENDEND)
typedef unsigned char B6359_u8;
typedef signed char B6359_s8;
typedef unsigned short B6359_u16;
typedef signed short B6359_s16;
typedef unsigned int B6359_u32;
typedef signed int B6359_s32;

#ifdef B6359_LINK_LINKCB_BLOCKSENDEND
extern B6359_u32 sLinkWork39;
void LinkCB_BlockSendEnd(void){sLinkWork39=0;}
#endif
#else
/* Matching C getters and accessors at their original ASM offsets. */
/* Runtime labels keep the original JP linker addresses. */
#if defined(LINK_GET_BERRY_KEY_SEND_ATTEMPTS) || defined(LINK_GET_SAVED_PLAYER_COUNT) || defined(LINK_GET_SAVED_MULTIPLAYER_ID) || defined(LINK_GET_DUMMY2) || defined(LINK_SET_SUPPRESS_LINK_ERROR_MESSAGE) || defined(LINK_GET_WIRELESS_COMM_TYPE) || defined(LINK_SET_LOCAL_LINK_PLAYER_ID) || defined(LINK_GET_LINK_PLAYER_TRAINER_ID) || defined(LINK_SET_LINK_DEBUG_VALUES) || defined(LINK_GET_LINK_PLAYER_COUNT_2) || defined(LINK_SET_LINK_ERROR_BUFFER) || defined(LINK_GET_SIO_MULTI_SI) || defined(LINK_IS_LINK_CONNECTION_ESTABLISHED) || defined(LINK_IS_LINK_RECV_QUEUE_AT_OVERWORLD_MAX) || defined(B5798_LINK_HASLINKERROROCCURRED)
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned int u32;
#if defined(LINK_GET_BERRY_KEY_SEND_ATTEMPTS)
extern u32 sBerryBlenderKeySendAttempts;
u32 GetBerryBlenderKeySendAttempts(void) { return sBerryBlenderKeySendAttempts; }
#elif defined(LINK_GET_SAVED_PLAYER_COUNT)
extern u8 sLinkWork34;
u8 GetSavedPlayerCount(void) { return sLinkWork34; }
#elif defined(LINK_GET_SAVED_MULTIPLAYER_ID)
extern u8 sLinkWork36;
u8 GetSavedMultiplayerId(void) { return sLinkWork36; }
#elif defined(LINK_GET_DUMMY2)
extern u8 sLinkWork5;
u8 GetDummy2(void) { return sLinkWork5; }
#elif defined(LINK_SET_SUPPRESS_LINK_ERROR_MESSAGE)
extern u8 sLinkWork32;
void SetSuppressLinkErrorMessage(u8 value) { sLinkWork32 = value; }
#elif defined(LINK_GET_WIRELESS_COMM_TYPE)
extern u8 gWirelessCommType;
u8 GetWirelessCommType(void) { return gWirelessCommType; }
#elif defined(LINK_SET_LOCAL_LINK_PLAYER_ID)
extern u16 gLocalLinkPlayer[];
void SetLocalLinkPlayerId(u8 x) { gLocalLinkPlayer[12] = (u16)x; }
#elif defined(LINK_GET_LINK_PLAYER_TRAINER_ID)
typedef struct {u32 pad; u32 trainerId; u8 rest[20];} LinkPlayer;
extern LinkPlayer gLinkPlayers[];
u32 GetLinkPlayerTrainerId(u8 idx) { return gLinkPlayers[idx].trainerId; }
#elif defined(LINK_SET_LINK_DEBUG_VALUES)
extern u32 sLinkWork16;
extern u32 sLinkWork19;
void SetLinkDebugValues(u32 a, u32 b) { sLinkWork16=a; sLinkWork19=b; }
#elif defined(LINK_GET_LINK_PLAYER_COUNT_2)
extern u32 sLinkWork26;
u8 GetLinkPlayerCount_2(void) { return (sLinkWork26 & 28) >> 2; }
#elif defined(LINK_SET_LINK_ERROR_BUFFER)
typedef struct {u32 value; u8 b4,b5,b6;} ErrorData;
extern ErrorData sLinkErrorBuffer;
void SetLinkErrorBuffer(u32 a, u8 b, u8 c, u8 d) { sLinkErrorBuffer.value = a; sLinkErrorBuffer.b5 = b; sLinkErrorBuffer.b4 = c; sLinkErrorBuffer.b6 = d; }
#elif defined(LINK_GET_SIO_MULTI_SI)
#define REG_SIOCNT (*(volatile u16 *)0x4000128)
u8 GetSioMultiSI(void) { return (REG_SIOCNT >> 2) & 1; }
#elif defined(LINK_IS_LINK_CONNECTION_ESTABLISHED)
extern u32 sLinkWork26;
u8 IsLinkConnectionEstablished(void) { return (sLinkWork26 >> 6) & 1; }
#elif defined(LINK_IS_LINK_RECV_QUEUE_AT_OVERWORLD_MAX)
extern u32 GetLinkRecvQueueLength(void);
u8 IsLinkRecvQueueAtOverworldMax(void) { if (GetLinkRecvQueueLength() > 2) return 1; return 0; }
#elif defined(B5798_LINK_HASLINKERROROCCURRED)
extern u8 sLinkWork18;
u8 HasLinkErrorOccurred(void) { return sLinkWork18; }
#endif
#endif

#endif /* B6359 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6408 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* B6421 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6455 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6462 proven ROM-exact pure-C slices */

#endif /* Batch6467 proven ROM-exact pure-C slices */

#endif /* Batch6470 proven ROM-exact pure-C slices */

#endif /* Batch6472 proven ROM-exact pure-C slices */

#endif /* Batch6475 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6485 proven ROM-exact pure-C slices */

#endif /* Batch6487 proven ROM-exact pure-C slices */

#endif /* Batch6490 proven ROM-exact pure-C slices */

#endif /* Batch6495 proven ROM-exact pure-C slices */

#endif /* Batch6497 proven ROM-exact pure-C slices */

#endif /* Batch6502 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6528 proven ROM-exact pure-C slices */

/* JP: REG_SIOCNT の送信許可ビットを立てる。 */
#if defined(B6878_LINK_START_TRANSFER)
typedef unsigned short B6878_StartTransfer_u16;
void StartTransfer(void)
{
    volatile B6878_StartTransfer_u16 *p = (volatile B6878_StartTransfer_u16 *)0x04000128;
    *p |= 0x80;
}
#endif /* B6878_LINK_START_TRANSFER */
