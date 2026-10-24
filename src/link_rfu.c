#if defined(B6550_LINK_RFU_CB2_RFUIDLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void RunTasks(void),AnimateSprites(void),BuildOamBuffer(void),UpdatePaletteFade(void);
void CB2_RfuIdle(void){RunTasks();AnimateSprites();BuildOamBuffer();UpdatePaletteFade();}

#else
#if defined(B6526_LINK_RFU_INITRFU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 gIntrTable[];extern void InitRFUAPI(void),rfu_REQ_stopMode(void),rfu_waitREQComplete(void);
void InitRFU(void){u32 a=gIntrTable[1],b=gIntrTable[2];InitRFUAPI();rfu_REQ_stopMode();rfu_waitREQComplete();*(volatile u16 *)0x04000208=0;gIntrTable[1]=a;gIntrTable[2]=b;*(volatile u16 *)0x04000208=1;}

#else
#if defined(B6525_LINK_RFU_RFU_BERRYBLENDERSENDHELDKEYS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u16 sLinkWork35[];extern u32 sBerryBlenderKeySendAttempts;
extern void RfuPrepareSendBuffer(u16);extern u8 GetMultiplayerId(void);extern u16 GetBlenderArrowPosition(void);
void Rfu_BerryBlenderSendHeldKeys(void){RfuPrepareSendBuffer(0x4400);if(GetMultiplayerId()==0)sLinkWork35[6]=GetBlenderArrowPosition();sBerryBlenderKeySendAttempts++;}

#else
#if defined(B6520_LINK_RFU_RFU_SYNCVBLANK_)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 rfu_syncVBlank(void);extern void rfu_LMAN_occureCallback(u8,u8),rfu_LMAN_managerChangeAgbClockMaster(void);
void rfu_syncVBlank_(void){if(rfu_syncVBlank()){rfu_LMAN_occureCallback(0xf1,0);rfu_LMAN_managerChangeAgbClockMaster();}}

#elif defined(B6520_LINK_RFU_DISCONNECTRFU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *sRfuManagerStatus;extern void rfu_REQ_disconnect(u8),rfu_waitREQComplete(void),RfuShutdownAfterDisconnect(void);
void DisconnectRfu(void){rfu_REQ_disconnect(sRfuManagerStatus[2]|sRfuManagerStatus[3]);rfu_waitREQComplete();RfuShutdownAfterDisconnect();}

#elif defined(B6520_LINK_RFU_RFU_REQ_RECVDATA_THEN_SENDDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[];extern void rfu_REQ_recvData(void),rfu_waitREQComplete(void),rfu_REQ_sendData_wrapper(u8);
void rfu_REQ_recvData_then_sendData(void){if(sRfuLinkWork5[6]==1){rfu_REQ_recvData();rfu_waitREQComplete();rfu_REQ_sendData_wrapper(0);}}

#elif defined(B6520_LINK_RFU_VBLANK_RFUIDLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void LoadOam(void),ProcessSpriteCopyRequests(void),TransferPlttBuffer(void);
void VBlank_RfuIdle(void){LoadOam();ProcessSpriteCopyRequests();TransferPlttBuffer();}

#elif defined(B6520_LINK_RFU_INITIALIZERFULINKMANAGER_JOINGROUP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork8[];extern void SetHostRfuUsername(void),LinkManagerCB_Child(void),MSCCallback_Child(void),rfu_LMAN_initializeManager(void (*)(void),void (*)(void)),CreateTask_ChildSearchForParent(void);
void InitializeRfuLinkManager_JoinGroup(void){sRfuLinkWork8[0xc]=0;SetHostRfuUsername();rfu_LMAN_initializeManager(LinkManagerCB_Child,MSCCallback_Child);CreateTask_ChildSearchForParent();}

#else
#if defined(B6507_LINK_RFU_RFU_LMAN_CHILD_CHECKSENDCHILDNAME2)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[],*sRfuStatusBufferB[];extern void rfu_clearSlot(u8,u8),rfu_LMAN_occureCallback(u8,u8);
void rfu_LMAN_CHILD_checkSendChildName2(void){u8 id;u8 **status;if(sRfuLinkWork5[4]!=15)return;status=sRfuStatusBufferB;id=sRfuLinkWork5[16];if(*(u16*)status[id]!=38)return;sRfuLinkWork5[5]=0;sRfuLinkWork5[4]=0;rfu_clearSlot(4,id);sRfuLinkWork5[0x24]&=~(1<<sRfuLinkWork5[16]);*(u16*)(sRfuLinkWork5+0x28+sRfuLinkWork5[16]*2)=0;rfu_LMAN_occureCallback(36,0);}

#else
#if defined(B6505_LINK_RFU_RFU_LMAN_REQBN_SOFTRESET_AND_CHECKID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[];extern u32 rfu_REQBN_softReset_and_checkID(void);extern void rfu_LMAN_managerChangeAgbClockMaster(void);
u32 rfu_LMAN_REQBN_softReset_and_checkID(void){u32 result=rfu_REQBN_softReset_and_checkID();if(result==0x8001)sRfuLinkWork5[8]=1;if(sRfuLinkWork5[4]!=23&&sRfuLinkWork5[4]!=1){sRfuLinkWork5[5]=0;sRfuLinkWork5[4]=0;}sRfuLinkWork5[7]=0;sRfuLinkWork5[13]=0;sRfuLinkWork5[1]=0;sRfuLinkWork5[0]=0;sRfuLinkWork5[6]=0xff;rfu_LMAN_managerChangeAgbClockMaster();return result;}

#elif defined(B6505_LINK_RFU_SENDKEYSTORFU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sLinkWork37,gLinkTransferringData,sRfuLinkWork2;extern u16 sRuntimeWork16;extern void RfuPrepareSendBuffer(u16);
void SendKeysToRfu(void){if(sLinkWork37!=0&&sRuntimeWork16!=0&&gLinkTransferringData!=1){sRfuLinkWork2++;sRuntimeWork16|=((u16)sRfuLinkWork2<<8);RfuPrepareSendBuffer(0xbe00);}}

#else
#if defined(B6500_LINK_RFU_INITCHILDRECVBUFFERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[],sRfuLinkWork9[];extern void rfu_setRecvBuffer(u8,u8,void*,u8),rfu_clearSlot(u8,u8);
void InitChildRecvBuffers(void){u8 i;u8 mask=sRfuLinkWork5[0];for(i=0;i<=3;i++){if(mask&1){rfu_setRecvBuffer(0x10,i,sRfuLinkWork9+i*14,14);rfu_clearSlot(3,i);}mask>>=1;}}

#else
#if defined(B6497_LINK_RFU_CREATETASK_RFURECONNECTWITHPARENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork8[],sTaskWork1[];extern void Task_RfuReconnectWithParent(u8);extern u8 CreateTask(void(*)(u8),u8);extern u8 *StringCopy(u8*,const u8*);
void CreateTask_RfuReconnectWithParent(const u8 *name,u16 trainerId){u8 task;u8 *p;sRfuLinkWork8[0xf1]=0;task=CreateTask(Task_RfuReconnectWithParent,3);p=sTaskWork1+(((u32)task<<2)+task)*8;StringCopy(p,name);*(u16*)(p+0x10)=trainerId;}

#else
#if defined(B6495_LINK_RFU_SENDREADYCLOSELINK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 sLinkWork35;extern u8 sRfuLinkWork8[];extern void RfuPrepareSendBuffer(u16),WaitAllReadyToCloseLink(void);
void SendReadyCloseLink(void){if(!sLinkWork35 && !sRfuLinkWork8[0x9a0]){RfuPrepareSendBuffer(0x5f00);*(BFn*)sRfuLinkWork8=WaitAllReadyToCloseLink;}}

#elif defined(B6495_LINK_RFU_LINKLEADERREADYTOEXITSTANDBY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 sLinkWork35;extern u8 sRfuLinkWork8[];extern void RfuPrepareSendBuffer(u16),SendReadyExitStandbyUntilAllReady(void);
void LinkLeaderReadyToExitStandby(void){if(!sRfuLinkWork8[0x69e] && !sLinkWork35){RfuPrepareSendBuffer(0x6600);*(BFn*)sRfuLinkWork8=SendReadyExitStandbyUntilAllReady;}}

#else
#if defined(B6490_LINK_RFU_STARTSENDINGKEYSTORFU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern BFn sRfuLinkWork8;extern u8 sASCII_RfuSourceFile[],sASCII_RfuFuncNullAssertion[];extern void SendKeysToRfu(void),AGBAssert(const void*,u32,const void*,u32);
void StartSendingKeysToRfu(void){if(sRfuLinkWork8)AGBAssert(sASCII_RfuSourceFile,0x5e6,sASCII_RfuFuncNullAssertion,1);sRfuLinkWork8=SendKeysToRfu;}

#elif defined(B6490_LINK_RFU_TRYDISCONNECTRFU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork8[];extern void rfu_LMAN_requestChangeAgbClockMaster(void),DisconnectRfu(void);
void TryDisconnectRfu(void){if(sRfuLinkWork8[12]==0){rfu_LMAN_requestChangeAgbClockMaster();sRfuLinkWork8[0x99c]=2;}else{*(BFn*)sRfuLinkWork8=DisconnectRfu;}}

#elif defined(B6490_LINK_RFU_LINKRFU_FATALERROR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork8[],*sRfuManagerStatus;extern void rfu_LMAN_requestChangeAgbClockMaster(void);
void LinkRfu_FatalError(void){rfu_LMAN_requestChangeAgbClockMaster();sRfuLinkWork8[0x99c]=1;sRfuLinkWork8[0x99b]=sRfuManagerStatus[2]|sRfuManagerStatus[3];}

#else
#if defined(B6487_LINK_RFU_RFU_LMAN_INITIALIZERFU)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[];extern void rfu_LMAN_clearVariables(void);
void rfu_LMAN_initializeRFU(u8 *p){u8 *q;rfu_LMAN_clearVariables();q=sRfuLinkWork5;q[4]=1;q[5]=2;*(u8**)(q+0x3c)=p;q[9]=p[0x11];*(u16*)(q+0x32)=*(u16*)(p+0x12);*(u16*)(q+0x18)=*(u16*)(p+0x14);if(p[0x10])q[11]=1;}

#elif defined(B6487_LINK_RFU_RFU_LMAN_REQUESTCHANGEAGBCLOCKMASTER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[];extern void rfu_LMAN_occureCallback(u8,u8);
void rfu_LMAN_requestChangeAgbClockMaster(void){volatile u8 *p=sRfuLinkWork5;if(p[2]==0){rfu_LMAN_occureCallback(0x45,0);}else if(p[2]==1){(void)p[2];p[2]=2;}}

#else
#if defined(B6485_LINK_RFU_TASK_TRYREADYCLOSELINK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork8[];extern void SendReadyCloseLink(void),DestroyTask(u8);
void Task_TryReadyCloseLink(u8 task){u8 *p=sRfuLinkWork8;if(*(u32*)p==0){p[0x991]=1;*(BFn*)p=SendReadyCloseLink;DestroyTask(task);}}

#else
#if defined(B6480_LINK_RFU_READYSENDDATAFORSLOTS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void rfu_UNI_readySendData(u8);
void ReadySendDataForSlots(u8 slots){u8 i=0;while(i<=3){if(slots&1){rfu_UNI_readySendData(i);break;}slots>>=1;i++;}}

#else
#if defined(B6475_LINK_RFU_RFUSHUTDOWNAFTERDISCONNECT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void rfu_clearAllSlot(void),rfu_LMAN_powerDownRFU(void);extern u8 sLinkWork37,sRfuLinkWork8[];
void RfuShutdownAfterDisconnect(void){rfu_clearAllSlot();rfu_LMAN_powerDownRFU();sLinkWork37=0;sRfuLinkWork8[0xef]=1;*(u32*)sRfuLinkWork8=0;}

#elif defined(B6475_LINK_RFU_CREATETASK_RFUIDLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void nullsub_14(u8);extern u8 sRfuLinkWork8[];extern u8 FuncIsActiveTask(BFn),CreateTask(BFn,u8);
void CreateTask_RfuIdle(void){BFn cb=(BFn)nullsub_14;if(!FuncIsActiveTask(cb)){u8 id=CreateTask(cb,0);sRfuLinkWork8[0x66]=id;}}

#else
#if defined(B6472_LINK_RFU_RFU_SETLINKRECOVERY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 rfu_LMAN_setLinkRecovery(u8,u16);
u8 Rfu_SetLinkRecovery(s32 enabled){if(enabled==0)return rfu_LMAN_setLinkRecovery(0,0);rfu_LMAN_setLinkRecovery(1,0x258);return 0;}
#else
#if defined(B6470_LINK_RFU_TASK_ADD_05_TASK_DEL_08FA224_WHEN_NO_RFUFUNC)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void Task_TryReadyCloseLink(u8);extern u8 FuncIsActiveTask(BFn);extern u8 CreateTask(BFn,u8);
void task_add_05_task_del_08FA224_when_no_RfuFunc(void){BFn fn=(BFn)Task_TryReadyCloseLink;if(!FuncIsActiveTask(fn))CreateTask(fn,5);}
#elif defined(B6470_LINK_RFU_UPDATEGAMEDATA_SETACTIVITY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void SetHostRfuGameData(u8);extern u8 gHostRfuGameData[],gHostRfuUsername[];extern void rfu_REQ_configGameData(u8,u8,u8*,u8*);
void UpdateGameData_SetActivity(u8 mode){if(mode)SetHostRfuGameData(mode);rfu_REQ_configGameData(0,2,gHostRfuGameData,gHostRfuUsername);}
#elif defined(B6470_LINK_RFU_DESTROYTASK_RFUIDLE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void nullsub_14(u8);extern u8 FuncIsActiveTask(BFn);extern void DestroyTask(u8);extern u8 sRfuLinkWork8[];
void DestroyTask_RfuIdle(void){if(FuncIsActiveTask((BFn)nullsub_14)==1)DestroyTask(sRfuLinkWork8[0x66]);}
#else
#if defined(B6467_LINK_RFU_COPYHOSTRFUGAMEDATAANDUSERNAME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gHostRfuGameData[];extern u8 gHostRfuUsername[];
extern void *memcpy(void*,const void*,unsigned long);
void CopyHostRfuGameDataAndUsername(u8 *dst,u8 *name){u8 *n=name;memcpy(dst,gHostRfuGameData,13);memcpy(n,gHostRfuUsername,8);}
#else
#if defined(B6465_LINK_RFU_RFU_LMAN_OCCURECALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[];
void rfu_LMAN_occureCallback(u8 a,u8 b){u8 *work=sRfuLinkWork5;void (*callback)(u8,u8)=*(void (**)(u8,u8))(work+0x40);if(callback)callback(a,b);*(u16*)(work+0x16)=0;*(u16*)(work+0x14)=0;}
#elif defined(B6465_LINK_RFU_RFU_LMAN_DISCONNECT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork5[];extern void rfu_REQ_disconnect(u8);extern void rfu_waitREQComplete(void);
void rfu_LMAN_disconnect(u8 id){u8 *p=sRfuLinkWork5;u8 old=p[0xe];p[0xe]=1;rfu_REQ_disconnect(id);rfu_waitREQComplete();p[0xe]=old;}
#elif defined(B6465_LINK_RFU_REQUESTDISCONNECTSLOTBYTRAINERNAMEANDID)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 GetPartnerIndexByNameAndTrainerID(u8*,u16);extern void RfuReqDisconnectSlot(u32);
void RequestDisconnectSlotByTrainerNameAndId(u8 *name,u16 id){u32 i=(u8)GetPartnerIndexByNameAndTrainerID(name,id);if(i!=255){u32 mask=1<<i;RfuReqDisconnectSlot(mask);}}
#else
#if defined(B6462_LINK_RFU_AREALLPLAYERSREADYTORECEIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork8[];
u32 AreAllPlayersReadyToReceive(void){s32 i=0;u8 *base=sRfuLinkWork8;u8 *p=base+146;do{if(*p==0){p+=20;++i;}else{return 0;}}while(i<=4);return 1;}
#else
#if defined(B6460_LINK_RFU_RFU_LMAN_MANAGERCHANGEAGBCLOCKMASTER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern volatile u8 sRfuLinkWork5[];extern void rfu_LMAN_occureCallback(u8,u8);
void rfu_LMAN_managerChangeAgbClockMaster(void){volatile u8 *p=sRfuLinkWork5;if(p[2]!=0){(void)p[2];p[2]=0;rfu_LMAN_occureCallback(0x45,0);}}
#else
#if defined(B6458_LINK_RFU_RFUHASERRORED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 RfuGetStatus(void);
u32 RfuHasErrored(void){u32 value=(u8)RfuGetStatus();value--;if(value<=1)return 1;return 0;}
#else
#if defined(B6455_LINK_RFU_WAITRFUSTATE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern struct {u16 pad[2];u16 state;} sRfuLinkWork8;
u32 WaitRfuState(u32 flag){if(sRfuLinkWork8.state==0x11||flag!=0){sRfuLinkWork8.state=0x12;return 1;}return 0;}
#else
#if defined(B6453_LINK_RFU_CLEARSELECTEDLINKPLAYERIDS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRfuLinkWork21[];
void ClearSelectedLinkPlayerIds(u16 flags){s32 i=0;u32 one=1;u8 *p=sRfuLinkWork21;u8 z=0;do{if(((s32)flags>>i)&one){*(u8 *)((u32)i+(u32)p)=z;}++i;}while(i<=3);}
#elif defined(B6453_LINK_RFU_RESETHOSTRFUGAMEDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gHostRfuGameData[];extern void *memset(void *,int,unsigned long);extern void InitHostRfuGameData(u8 *,u32,u32,u32);
void ResetHostRfuGameData(void){u8 *p=gHostRfuGameData;memset(p,0,13);InitHostRfuGameData(p,0,0,0);}
#else
#if defined(B6451_LINK_RFU_COPYTRAINERRECORD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *StringCopy(u8 *,const u8 *);
void CopyTrainerRecord(u8 *dst,u32 value,u8 *text){*(u32 *)dst=value;StringCopy(dst+4,text);}
#else
#if defined(B6442_LINK_RFU_CREATETASK_PARENTSEARCHFORCHILDREN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_ParentSearchForChildren(u8);extern u8 CreateTask(BFn,u8);extern u8 sRfuLinkWork8[];
void CreateTask_ParentSearchForChildren(void){u8 n=CreateTask((BFn)Task_ParentSearchForChildren,1);sRfuLinkWork8[0x67]=n;}
#elif defined(B6442_LINK_RFU_CANTRYRECONNECTPARENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sRfuLinkWork8[];
u8 CanTryReconnectParent(void){u8 *p=sRfuLinkWork8;if(*(u16 *)(p+4)==7 && p[0x985])return 1;return 0;}
#elif defined(B6442_LINK_RFU_CREATETASK_CHILDSEARCHFORPARENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void Task_ChildSearchForParent(u8);extern u8 CreateTask(BFn,u8);extern u8 sRfuLinkWork8[];
void CreateTask_ChildSearchForParent(void){u8 n=CreateTask((BFn)Task_ChildSearchForParent,1);sRfuLinkWork8[0x67]=n;}
#elif defined(B6442_LINK_RFU_RFU_SENDBLOCKREQUEST)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sRfuLinkWork8[];extern void RfuPrepareSendBuffer(u16);
u8 Rfu_SendBlockRequest(u8 request){sRfuLinkWork8[0x5a]=request;RfuPrepareSendBuffer(0xa100);return 1;}
#else
#if defined(B6439_LINK_RFU_SETHOSTRFUGAMEDATA)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 gHostRfuGameData[];
extern void InitHostRfuGameData(void *,u8,u32,u32);
void SetHostRfuGameData(u8 a,u32 b,u32 c) {
    InitHostRfuGameData(gHostRfuGameData,a,c,b);
}
#else
#if defined(B6435_LINK_RFU_NAMEISNOTEMPTY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

u8 NameIsNotEmpty(const u8 *name) {
    s32 i=0;
    while(i<=7){if(name[i]!=0)return 1;i++;}
    return 0;
}
#elif defined(B6435_LINK_RFU_LINKRFU_CREATECONNECTIONASPARENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 sAcceptedSerialNos[];
extern void rfu_LMAN_establishConnection(u8,u8,u8,const void *);
void LinkRfu_CreateConnectionAsParent(void) {
    rfu_LMAN_establishConnection(1,0,0xf0,sAcceptedSerialNos);
}
#elif defined(B6435_LINK_RFU_CALLRFUFUNC)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern BFn sRfuLinkWork8;
void CallRfuFunc(void) {
    if(sRfuLinkWork8!=0)sRfuLinkWork8();
}
#else
#if defined(B6430_LINK_RFU_SETWIRELESSSTATUSINDICATORANIM)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

void SetWirelessStatusIndicatorAnim(void *sprite,s32 anim){
    u8 *p=(u8 *)sprite;
    if(*(s16 *)(p+0x32)!=anim){
        u16 zero=0;
        *(u16 *)(p+0x32)=anim;
        *(u16 *)(p+0x34)=zero;
        *(u16 *)(p+0x36)=zero;
    }
}
#else
#if defined(B6428_LINK_RFU_RFU_LMAN_SETMSCCALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern struct {u8 pad[0x44]; B6424_Fn cb;} sRfuLinkWork5;
extern void rfu_LMAN_MSC_callback(void);
extern void rfu_setMSCCallback(B6424_Fn);
void rfu_LMAN_setMSCCallback(B6424_Fn cb){sRfuLinkWork5.cb=cb;rfu_setMSCCallback(rfu_LMAN_MSC_callback);}
#elif defined(B6428_LINK_RFU_LMANACCEPTSLOTFLAGISNOTZERO)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 sRfuLinkWork5[];
u8 LmanAcceptSlotFlagIsNotZero(void){if(sRfuLinkWork5[0]!=0)return 1;return 0;}
#elif defined(B6428_LINK_RFU_ISRFURECOVERINGFROMLINKLOSS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 sRfuLinkWork8[];
u8 IsRfuRecoveringFromLinkLoss(void){if(sRfuLinkWork8[0xf0]==1)return 1;return 0;}
#else
#if defined(B6426_LINK_RFU_RFU_SETBERRYBLENDERLINKCALLBACK)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern B6424_Fn sRfuLinkWork8;
extern void Rfu_BerryBlenderSendHeldKeys(void);
void Rfu_SetBerryBlenderLinkCallback(void){
    if(sRfuLinkWork8==0)sRfuLinkWork8=Rfu_BerryBlenderSendHeldKeys;
}
#else
#if defined(B6417_LINK_RFU_RFU_LMAN_ENDMANAGER)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_LINK_RFU_RFU_LMAN_ENDMANAGER
extern B6417_u8 sRfuLinkWork5[];extern void CpuSet(const void *,void *,B6417_u32);
void rfu_LMAN_endManager(void){B6417_u16 src[2];src[0]=0;CpuSet(src,sRfuLinkWork5,0x01000020);sRfuLinkWork5[6]=255;}
#endif
#else
#if defined(B6414_LINK_RFU_DEBUG_PRINTEMPTY)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_LINK_RFU_DEBUG_PRINTEMPTY
extern B6414_u8 sASCII_30Spaces[];extern void Debug_PrintString(const B6414_u8 *,B6414_u8,B6414_u8);
void Debug_PrintEmpty(void){int i;for(i=0;i<=19;i++)Debug_PrintString(sASCII_30Spaces,0,(B6414_u8)i);}
#endif
#else
#if defined(B6411_LINK_RFU_RFU_LMAN_CHILD_LINKRECOVERYPROCESS)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_LINK_RFU_RFU_LMAN_CHILD_LINKRECOVERYPROCESS
extern B6411_u8 sRfuLinkWork5[];
void rfu_LMAN_CHILD_linkRecoveryProcess(void){B6411_u8 *p=sRfuLinkWork5;if(p[6]==0&&p[10]==1){p[17]=p[4];p[18]=p[5];p[4]=16;p[5]=17;p[10]=2;}}
#endif
#else
#if defined(B6408_LINK_RFU_CLEARRECVCOMMANDS)
typedef unsigned char B6408_u8;
typedef signed char B6408_s8;
typedef unsigned short B6408_u16;
typedef signed short B6408_s16;
typedef unsigned int B6408_u32;
typedef signed int B6408_s32;

#ifdef B6408_LINK_RFU_CLEARRECVCOMMANDS
extern B6408_u8 sLinkWork23[];extern void CpuSet(const void *,void *,B6408_u32);
void ClearRecvCommands(void){B6408_u32 zero=0;CpuSet(&zero,sLinkWork23,0x05000014u);}
#endif
#else
#if defined(B6406_LINK_RFU_ISLINKRFUTASKFINISHED)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_LINK_RFU_ISLINKRFUTASKFINISHED
extern B6406_u8 sRfuLinkWork8[];
B6406_u8 IsLinkRfuTaskFinished(void){if(sRfuLinkWork8[0xf1]==2)return 0;return *(B6406_u32 *)sRfuLinkWork8==0;}
#endif
#else
#if defined(B6403_LINK_RFU_RFU_STOPPARTNERSEARCH) || defined(B6403_LINK_RFU_DISCONNECTNEWCHILD)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_LINK_RFU_RFU_STOPPARTNERSEARCH
extern B6403_u8 sRfuLinkWork8[];extern void rfu_LMAN_stopManager(B6403_u8);
void Rfu_StopPartnerSearch(void){sRfuLinkWork8[0x991]=1;rfu_LMAN_stopManager(0);}
#endif
#ifdef B6403_LINK_RFU_DISCONNECTNEWCHILD
extern B6403_u8 sRfuLinkWork5[];extern B6403_u32 sRfuLinkWork8;extern void SendDisconnectCommand(B6403_u8,B6403_u8);
void DisconnectNewChild(void){SendDisconnectCommand(sRfuLinkWork5[0],1);sRfuLinkWork8=0;}
#endif
#else
#if defined(B6400_LINK_RFU_RFU_GET_MULTIPLAYER_ID)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_LINK_RFU_RFU_GET_MULTIPLAYER_ID
extern B6400_u8 sRfuLinkWork8[];
B6400_u8 rfu_get_multiplayer_id(void){if(sRfuLinkWork8[12]==1)return 0;return sRfuLinkWork8[0x986];}
#endif
#else
#if defined(B6397_LINK_RFU_ISSENDINGKEYSTORFU) || defined(B6397_LINK_RFU_RFU_SETLINKSTANDBYCALLBACK)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_LINK_RFU_ISSENDINGKEYSTORFU
extern void (*sRfuLinkWork8)(void);extern void SendKeysToRfu(void);
B6397_u8 IsSendingKeysToRfu(void){return sRfuLinkWork8==SendKeysToRfu;}
#endif
#ifdef B6397_LINK_RFU_RFU_SETLINKSTANDBYCALLBACK
extern B6397_u8 sRfuLinkWork8[];extern void Rfu_LinkStandby(void);
void Rfu_SetLinkStandbyCallback(void){if(*(B6397_u32 *)sRfuLinkWork8==0){*(void (**)(void))sRfuLinkWork8=Rfu_LinkStandby;*(B6397_u16 *)(sRfuLinkWork8+0xfe)=0;}}
#endif
#else
#if defined(B6371_LINK_RFU_RESETSENDDATAMANAGER) || defined(B6371_LINK_RFU_STARTDISCONNECTNEWCHILD) || defined(B6371_LINK_RFU_RFUSETNORMALDISCONNECTMODE) || defined(B6371_LINK_RFU_GETRFURECVQUEUELENGTH)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_LINK_RFU_RESETSENDDATAMANAGER
typedef struct{B6371_u16 a;B6371_u16 b;B6371_u32 c;B6371_u32 d;B6371_u8 pad[4];B6371_u8 e;B6371_u8 f;B6371_u8 g;} SendDataShort;
void ResetSendDataManager(void *work){SendDataShort *p=(SendDataShort *)work;p->a=0;p->b=0;p->c=0;p->d=0;p->e=0;p->f=0;p->g=0;}
#endif
#ifdef B6371_LINK_RFU_STARTDISCONNECTNEWCHILD
extern void DisconnectNewChild(void);extern void (*sRfuLinkWork8)(void);
void StartDisconnectNewChild(void){sRfuLinkWork8=DisconnectNewChild;}
#endif
#ifdef B6371_LINK_RFU_RFUSETNORMALDISCONNECTMODE
extern B6371_u8 sRfuLinkWork8[];
void RfuSetNormalDisconnectMode(void){sRfuLinkWork8[0x99c]=2;}
#endif
#ifdef B6371_LINK_RFU_GETRFURECVQUEUELENGTH
extern B6371_u8 sRfuLinkWork8[];
B6371_u8 GetRfuRecvQueueLength(void){return sRfuLinkWork8[0x69e];}
#endif
#else
#if defined(B6368_LINK_RFU_RESETERRORSTATE)
typedef unsigned char B6368_u8;
typedef signed char B6368_s8;
typedef unsigned short B6368_u16;
typedef signed short B6368_s16;
typedef unsigned int B6368_u32;
typedef signed int B6368_s32;

#ifdef B6368_LINK_RFU_RESETERRORSTATE
extern volatile B6368_u8 sRfuLinkWork8[];
void ResetErrorState(void){volatile B6368_u8 *p=sRfuLinkWork8;B6368_u8 prev=p[0xee];p[0xee]=0;(void)prev;}
#endif
#else
#if defined(B6366_LINK_RFU_RFU_GETINDEXOFNEWESTCHILD) || defined(B6366_LINK_RFU_RFUSETSTATUS) || defined(B6366_LINK_RFU_RFU_ISPLAYEREXCHANGEACTIVE)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_LINK_RFU_RFU_GETINDEXOFNEWESTCHILD
extern B6366_u8 sPlayerBitsToNewChildIdx[];
B6366_u8 Rfu_GetIndexOfNewestChild(B6366_u8 id){return sPlayerBitsToNewChildIdx[id];}
#endif
#ifdef B6366_LINK_RFU_RFUSETSTATUS
extern B6366_u8 sRfuLinkWork8[];
void RfuSetStatus(B6366_u8 status,B6366_u16 value){sRfuLinkWork8[0xf1]=status;*(B6366_u16 *)(sRfuLinkWork8+0xa)=value;}
#endif
#ifdef B6366_LINK_RFU_RFU_ISPLAYEREXCHANGEACTIVE
extern B6366_u8 sRfuLinkWork8[];
B6366_u8 Rfu_IsPlayerExchangeActive(void){return sRfuLinkWork8[0x9a0];}
#endif
#else
#if defined(B6363_LINK_RFU_READU16)
typedef unsigned char B6363_u8;
typedef signed char B6363_s8;
typedef unsigned short B6363_u16;
typedef signed short B6363_s16;
typedef unsigned int B6363_u32;
typedef signed int B6363_s32;

#ifdef B6363_LINK_RFU_READU16

B6363_u16 ReadU16(const B6363_u8 *data){return (B6363_u16)((data[1]<<8)|data[0]);}
#endif
#else
#if defined(B6361_LINK_RFU_RFU_LMAN_SETLMANCALLBACK)
typedef unsigned char B6361_u8;
typedef signed char B6361_s8;
typedef unsigned short B6361_u16;
typedef signed short B6361_s16;
typedef unsigned int B6361_u32;
typedef signed int B6361_s32;

#ifdef B6361_LINK_RFU_RFU_LMAN_SETLMANCALLBACK
extern B6361_u32 sRfuLinkWork5[];
void rfu_LMAN_setLMANCallback(void (*fn)(void)){sRfuLinkWork5[16]=(B6361_u32)fn;}
#endif
#else
#if defined(B6359_LINK_RFU_RFU_LMAN_POWERDOWNRFU) || defined(B6359_LINK_RFU_STOPUNIONROOMLINKMANAGER) || defined(B6359_LINK_RFU_RFU_SET_ZERO) || defined(B6359_LINK_RFU_RFU_GETLINKPLAYERCOUNT) || defined(B6359_LINK_RFU_RFUGETSTATUS) || defined(B6359_LINK_RFU_RFU_ISMASTER)
typedef unsigned char B6359_u8;
typedef signed char B6359_s8;
typedef unsigned short B6359_u16;
typedef signed short B6359_s16;
typedef unsigned int B6359_u32;
typedef signed int B6359_s32;

#ifdef B6359_LINK_RFU_RFU_LMAN_POWERDOWNRFU
extern B6359_u8 sRfuLinkWork5[];
void rfu_LMAN_powerDownRFU(void){sRfuLinkWork5[4]=0x15;}
#endif
#ifdef B6359_LINK_RFU_STOPUNIONROOMLINKMANAGER
extern B6359_u16 sRfuLinkWork8[];
void StopUnionRoomLinkManager(void){sRfuLinkWork8[2]=0xe;}
#endif
#ifdef B6359_LINK_RFU_RFU_SET_ZERO
extern B6359_u32 sRfuLinkWork8;
void Rfu_set_zero(void){sRfuLinkWork8=0;}
#endif
#ifdef B6359_LINK_RFU_RFU_GETLINKPLAYERCOUNT
extern B6359_u8 sRfuLinkWork8[];
B6359_u8 Rfu_GetLinkPlayerCount(void){return sRfuLinkWork8[0xd];}
#endif
#ifdef B6359_LINK_RFU_RFUGETSTATUS
extern B6359_u8 sRfuLinkWork8[];
B6359_u8 RfuGetStatus(void){return sRfuLinkWork8[0xf1];}
#endif
#ifdef B6359_LINK_RFU_RFU_ISMASTER
extern B6359_u8 sRfuLinkWork8[];
B6359_u8 Rfu_IsMaster(void){return sRfuLinkWork8[0xc];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner link_rfu. */
#if defined(B5760_LINK_RFU_GETHOSTRFUGAMEDATA) || defined(B5762_LINK_RFU_SETHOSTRFUUSERNAME) || defined(B5762_LINK_RFU_ISUNIONROOMLISTENTASKACTIVE) || defined(B5798_LINK_RFU_GETRFUSENDQUEUELENGTH) || defined(B5901_LINK_RFU_RFUVSYNC)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_LINK_RFU_GETHOSTRFUGAMEDATA)
extern u8 gHostRfuGameData;
u8 *GetHostRfuGameData(void) { return &gHostRfuGameData; }
#elif defined(B5762_LINK_RFU_SETHOSTRFUUSERNAME)
extern u8 gHostRfuUsername[];
extern u8 *gSaveBlock2Ptr;
extern u8 *StringCopy(u8 *, const u8 *);
void SetHostRfuUsername(void) { StringCopy((u8 *)gHostRfuUsername,(const u8 *)gSaveBlock2Ptr); }
#elif defined(B5762_LINK_RFU_ISUNIONROOMLISTENTASKACTIVE)
extern u8 FuncIsActiveTask(void (*)(u8));
extern void Task_UnionRoomListen(u8);
u8 IsUnionRoomListenTaskActive(void) { return FuncIsActiveTask(Task_UnionRoomListen); }
#elif defined(B5798_LINK_RFU_GETRFUSENDQUEUELENGTH)
extern u8 sRfuLinkWork8[];
u8 GetRfuSendQueueLength(void) { return sRfuLinkWork8[2258]; }

#elif defined(B5901_LINK_RFU_RFUVSYNC)
/* Original 12-byte Thumb delegate: no parameter conversions. */
extern void rfu_syncVBlank_(void);
void RfuVSync(void) { rfu_syncVBlank_(); }
#endif
#endif

#endif /* B6359 ROM-exact matching-C slices */

#endif /* B6361 ROM-exact matching-C slices */

#endif /* B6363 ROM-exact matching-C slices */

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6368 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6408 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6430 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6439 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6451 proven ROM-exact pure-C slices */

#endif /* Batch6453 proven ROM-exact pure-C slices */

#endif /* Batch6455 proven ROM-exact pure-C slices */

#endif /* Batch6458 proven ROM-exact pure-C slices */

#endif /* Batch6460 proven ROM-exact pure-C slices */

#endif /* Batch6462 proven ROM-exact pure-C slices */

#endif /* Batch6465 proven ROM-exact pure-C slices */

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

#endif /* Batch6500 proven ROM-exact pure-C slices */

#endif /* Batch6505 proven ROM-exact pure-C slices */

#endif /* Batch6507 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6525 proven ROM-exact pure-C slices */

#endif /* Batch6526 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6556: ROM-exact pure-C functions, original canonical owner. */

#if defined(B6556_LINK_RFU_LINKRFU_STOPMANAGERBEFOREENTERINGCHAT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed short s16;typedef int s32;
extern void rfu_LMAN_stopManager(u8);void LinkRfu_StopManagerBeforeEnteringChat(void){rfu_LMAN_stopManager(0);}
#endif /* B6556_LINK_RFU_LINKRFU_STOPMANAGERBEFOREENTERINGCHAT */

/* batch6570: ROM-exact pure-C functions linked-proven by batch6569; original canonical owner. */

#if defined(B6570_LINK_RFU_PKMNSTRTOASCII)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sWireless_RSEtoASCIITable[];void PkmnStrToASCII(u8 *dest,const u8 *src){u32 i=0;while(src[i]!=0xff){dest[i]=sWireless_RSEtoASCIITable[src[i]];i++;}dest[i]=0;}
#endif /* B6570_LINK_RFU_PKMNSTRTOASCII */

/* batch6586: ROM-exact pure-C functions linked-proven by batch6585; original canonical owner. */

#if defined(B6586_LINK_RFU_ASCIITOPKMNSTR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sWireless_ASCIItoRSETable[];void ASCIIToPkmnStr(u8 *dest,const u8 *src){u32 i=0;while(src[i]!=0){dest[i]=sWireless_ASCIItoRSETable[src[i]];i++;}dest[i]=0xff;}
#endif /* B6586_LINK_RFU_ASCIITOPKMNSTR */

#if defined(B6586_LINK_RFU_RFUMAIN2)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork8[];extern u32 RfuMain2_Parent(void);extern void RfuCheckErrorStatus(void);u32 RfuMain2(void){u32 ret=0;if(sRfuLinkWork8[0xef]==0){if(sRfuLinkWork8[0xc]==1)ret=RfuMain2_Parent();RfuCheckErrorStatus();}return ret;}
#endif /* B6586_LINK_RFU_RFUMAIN2 */

/* batch6605: ROM-exact pure-C function linked-proven by batch6604; original canonical owner. */

#if defined(B6605_LINK_RFU_RFU_LMAN_CLEARVARIABLES)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork5[];void rfu_LMAN_clearVariables(void){u8 i;sRfuLinkWork5[5]=0;sRfuLinkWork5[4]=0;sRfuLinkWork5[6]=0xff;sRfuLinkWork5[7]=0;sRfuLinkWork5[0x10]=0;sRfuLinkWork5[0xc]=0;sRfuLinkWork5[0x24]=0;sRfuLinkWork5[0x30]=0;for(i=0;i<4;i++){*(u16*)(sRfuLinkWork5+0x28+2*i)=0;*(u16*)(sRfuLinkWork5+0x34+2*i)=0;}}
#endif /* B6605_LINK_RFU_RFU_LMAN_CLEARVARIABLES */

/* batch6608: ROM-exact pure-C functions linked-proven by batch6607; original canonical owner. */

#if defined(B6608_LINK_RFU_WAITSENDRFUSTATUSTOPARTNER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 GetPartnerIndexByNameAndTrainerID(const u8*,u16);extern u8 *sRfuStatusBufferB[];u8 WaitSendRfuStatusToPartner(u16 id,const u8 *name){u8 n=GetPartnerIndexByNameAndTrainerID(name,id);if(n==0xff)return 2;if(*(u16*)sRfuStatusBufferB[n]==0)return 1;return 0;}
#endif /* B6608_LINK_RFU_WAITSENDRFUSTATUSTOPARTNER */

/* batch6647: ROM-exact pure-C function linked-proven by batch6646; original canonical owner. */

#if defined(B6647_LINK_RFU_LINKRFU_STOPMANAGERANDFINALIZESLOTS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork8[],sRfuLinkWork5[];void LinkRfu_StopManagerAndFinalizeSlots(void){u8 *p;u8 x;p=sRfuLinkWork8;*(u16*)(p+4)=4;x=sRfuLinkWork5[0];p[0x99f]=x;}
#endif /* B6647_LINK_RFU_LINKRFU_STOPMANAGERANDFINALIZESLOTS */


/* batch6656: pure-C Thumb functions, linked-slice verified by batch6653. */
#if defined(B6655_LINK_RFU_RFU_LMAN_SETNIFAILCOUNTERLIMIT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sRfuManagerStatus;extern u16 sRfuLinkWork5[];extern void rfu_LMAN_occureCallback(u8,u8);u8 rfu_LMAN_setNIFailCounterLimit(u16 lim){if(!(((sRfuManagerStatus[4]|sRfuManagerStatus[5])==0))){sRfuLinkWork5[10]=6;rfu_LMAN_occureCallback(0xf3,1);return 6;}sRfuLinkWork5[12]=lim;return 0;}
#endif /* B6655_LINK_RFU_RFU_LMAN_SETNIFAILCOUNTERLIMIT */


/* batch6659: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6659_LINK_RFU_RFUSETIGNOREERROR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern volatile u8 sRfuLinkWork8[];
void RfuSetIgnoreError(u32 v){if(v==0){sRfuLinkWork8[0xee]=0;}else{sRfuLinkWork8[0xee]=4;}}
#endif /* B6659_LINK_RFU_RFUSETIGNOREERROR */


/* batch6661: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6661_LINK_RFU_MSCCALLBACK_PARENT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern volatile u8 sRfuLinkWork8[];
void MSCCallback_Parent(void){sRfuLinkWork8[0x993]=1;}
#endif /* B6661_LINK_RFU_MSCCALLBACK_PARENT */


/* batch6663: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6663_LINK_RFU_RFU_RESETBLOCKRECEIVEDFLAG)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork8[];typedef struct {u8 data[20];} RfuRecvSlot;
void Rfu_ResetBlockReceivedFlag(u8 i){u8 *p=sRfuLinkWork8;u8 *q=p+0x5c;q[i]=0;p[0x92+i*20]=0;}
#endif /* B6663_LINK_RFU_RFU_RESETBLOCKRECEIVEDFLAG */


/* batch6673: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6673_LINK_RFU_RFU_LMAN_SETFASTSEARCHPARENT)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork5[];extern void rfu_LMAN_occureCallback(u8,u8);
u8 rfu_LMAN_setFastSearchParent(u8 mode){u8 state=(u8)(sRfuLinkWork5[4]-9);if(state<=2){*(u16*)(sRfuLinkWork5+20)=7;rfu_LMAN_occureCallback(0xf3,1);return 7;}if(mode!=0)sRfuLinkWork5[11]=1;else sRfuLinkWork5[11]=0;return 0;}
#endif /* B6673_LINK_RFU_RFU_LMAN_SETFASTSEARCHPARENT */


/* batch6728: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6728_LINK_RFU_UPDATEGAMEDATA_GROUPLOCKEDIN)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 gHostRfuGameData[];extern u8 gHostRfuUsername[];extern void rfu_REQ_configGameData(u8,u8,const void *,const void *);
void UpdateGameData_GroupLockedIn(u8 i){u32 t=((u32)(u8)i)<<24;u8 *p=(u8*)gHostRfuGameData;t=t>>17;p[10]=(p[10]&127)|t;rfu_REQ_configGameData(0,2,(const void*)gHostRfuGameData,(const void*)gHostRfuUsername);}
#endif /* B6728_LINK_RFU_UPDATEGAMEDATA_GROUPLOCKEDIN */


/* batch6737: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6737_LINK_RFU_SETHOSTRFUWONDERFLAGS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern volatile u8 gHostRfuGameData[];
void SetHostRfuWonderFlags(u32 x,u32 y){volatile u8 *p=gHostRfuGameData;u32 a;u32 v;u32 c;a=x&1;a<<=4;v=p[0];v=(v&-17)|a;c=y&1;c<<=5;v&=-33;v|=c;p[0]=v;}
#endif /* B6737_LINK_RFU_SETHOSTRFUWONDERFLAGS */


/* batch6737: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6737_LINK_RFU_RFUSETERRORPARAMS)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork8[];extern u16 sRfuLinkWork5[];
void RfuSetErrorParams(u32 x){u8 *p=(u8*)sRfuLinkWork8;if(!p[0xee]){*(u16*)(p+0x10)=sRfuLinkWork5[10];*(u16*)(p+0x12)=sRfuLinkWork5[11];*(u16*)(p+0x0a)=x;(void)*(volatile u8*)(p+0xee);p[0xee]=1;}}
#endif /* B6737_LINK_RFU_RFUSETERRORPARAMS */


/* batch6749: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6749_LINK_RFU_ISRFURECVQUEUEEMPTY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sRfuManagerStatus;extern u16 sLinkWork23[];
u8 IsRfuRecvQueueEmpty(void){s32 i;s32 j;if(sRfuManagerStatus[6]==0)return 0;for(i=0;i<=4;i++)for(j=0;j<=6;j++)if(*(u16*)((u8*)sLinkWork23+i*16+j*2)!=0)return 0;return 1;}
#endif /* B6749_LINK_RFU_ISRFURECVQUEUEEMPTY */


/* batch6751: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6751_LINK_RFU_AREALLPLAYERSFINISHEDRECEIVING)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork8[];
u8 AreAllPlayersFinishedReceiving(void){s32 i;for(i=0;i<sRfuLinkWork8[0xd];i++){if(*(sRfuLinkWork8+0x92+i*0x14)!=2||*(sRfuLinkWork8+0x5c+i)!=1)return 0;}return 1;}
#endif /* B6751_LINK_RFU_AREALLPLAYERSFINISHEDRECEIVING */


/* batch6759: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6759_LINK_RFU_HASTRAINERLEFTPARTNERSLIST)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 sRfuLinkWork8[];extern u8 GetPartnerIndexByNameAndTrainerID(u8 *,u16);struct RfuWork{u8 pad[0x989];u8 flags[16];};
u8 HasTrainerLeftPartnersList(u16 id,u8 *name){u8 idx=GetPartnerIndexByNameAndTrainerID(name,id);if(idx==255)return 1;if(((struct RfuWork*)(void*)sRfuLinkWork8)->flags[idx]==9)return 1;return 0;}
#endif /* B6759_LINK_RFU_HASTRAINERLEFTPARTNERSLIST */


/* batch6781: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6781_LINK_RFU_RFU_REQ_SENDDATA_WRAPPER)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *sRfuManagerStatus;extern u8 sRfuLinkWork5[];extern void rfu_REQ_sendData(u8);
void rfu_REQ_sendData_wrapper(u8 x){u8 v=(u8)x;if(sRfuManagerStatus[0]==0){if(sRfuLinkWork5[2]==1)v=1;else v=0;}else{volatile u8 *p=(volatile u8 *)sRfuLinkWork5;(void)p[3];p[3]=0;}rfu_REQ_sendData(v);}
#endif /* B6781_LINK_RFU_RFU_REQ_SENDDATA_WRAPPER */
