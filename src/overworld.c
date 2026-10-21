#if defined(B6358_OVERWORLD_CB2_LOADMAP2)
typedef unsigned char B6358_u8;
typedef signed char B6358_s8;
typedef unsigned short B6358_u16;
typedef signed short B6358_s16;
typedef unsigned int B6358_u32;
typedef signed int B6358_s32;

#ifdef B6358_OVERWORLD_CB2_LOADMAP2
extern B6358_u8 sMainRuntimeWork7[];extern void do_load_map_stuff_loop(void *);extern void SetFieldVBlankCallback(void);extern void SetMainCallback1(void (*)(void));extern void SetMainCallback2(void (*)(void));extern void CB1_Overworld(void);extern void CB2_Overworld(void);
void CB2_LoadMap2(void){do_load_map_stuff_loop(sMainRuntimeWork7);SetFieldVBlankCallback();SetMainCallback1(CB1_Overworld);SetMainCallback2(CB2_Overworld);}
#endif
#else
#if defined(B6342_OVERWORLD_GETLINKSENDQUEUELENGTH)
typedef unsigned char B6342_u8;
typedef signed char B6342_s8;
typedef unsigned short B6342_u16;
typedef signed short B6342_s16;
typedef unsigned int B6342_u32;
typedef signed int B6342_s32;

#ifdef B6342_OVERWORLD_GETLINKSENDQUEUELENGTH
extern B6342_u8 gWirelessCommType;extern B6342_u8 sLinkWork44[];extern B6342_u8 sRfuLinkWork8[];
B6342_u32 GetLinkSendQueueLength(void){B6342_u32 result;if(gWirelessCommType==0){B6342_u8 *ptr=sLinkWork44;B6342_u32 off=0x339;result=ptr[off];}else{volatile B6342_u8 *ptr=sRfuLinkWork8;B6342_u32 off=0x8d2;result=ptr[off];}return result;}
#endif
#else
#if defined(B6335_OVERWORLD_SETPLAYERFACINGDIRECTION)
typedef unsigned char B6335_u8;
typedef signed char B6335_s8;
typedef unsigned short B6335_u16;
typedef signed short B6335_s16;
typedef unsigned int B6335_u32;
typedef signed int B6335_s32;

#ifdef B6335_OVERWORLD_SETPLAYERFACINGDIRECTION
extern B6335_u8 gLinkPlayerObjectEvents[][4];extern B6335_u8 gObjectEvents[][36];extern B6335_u8 (*sLinkPlayerMovementModes[])(B6335_u8 *,B6335_u8 *,B6335_u8);extern void (*sMovementStatusHandler[])(B6335_u8 *,B6335_u8 *);
void SetPlayerFacingDirection(B6335_u8 index,B6335_u8 facing){B6335_u8 *link=gLinkPlayerObjectEvents[index];B6335_u8 *obj=gObjectEvents[link[2]];void (**handlers)(B6335_u8 *,B6335_u8 *);if(link[0]){if(facing>10){obj[0]|=4;}else{B6335_u8 n;handlers=sMovementStatusHandler;n=sLinkPlayerMovementModes[link[3]](link,obj,facing);handlers[n](link,obj);}}}
#endif
#else
#if defined(B6332_OVERWORLD_DESTROYLINKPLAYEROBJECT)
typedef unsigned char B6332_u8;
typedef signed char B6332_s8;
typedef unsigned short B6332_u16;
typedef signed short B6332_s16;
typedef unsigned int B6332_u32;
typedef signed int B6332_s32;

#ifdef B6332_OVERWORLD_DESTROYLINKPLAYEROBJECT
extern B6332_u8 gLinkPlayerObjectEvents[][4];extern B6332_u8 gObjectEvents[][36];extern B6332_u8 gSprites[][68];extern void DestroySprite(void *);
void DestroyLinkPlayerObject(B6332_u8 index){B6332_u8 *link=gLinkPlayerObjectEvents[index];B6332_u8 *obj=gObjectEvents[link[2]];if(obj[4]!=64)DestroySprite(gSprites[obj[4]]);{volatile B6332_u8 *f=(volatile B6332_u8 *)obj;int z=0;B6332_u8 old;link[0]=0;old=*f;z-=2;obj[0]=(B6332_u8)(z&old);}}
#endif
#else
#if defined(B6321_OVERWORLD_LOADEVENTOBJTEMPLATESFROMHEADER)
typedef unsigned char B6321_u8;
typedef signed char B6321_s8;
typedef unsigned short B6321_u16;
typedef signed short B6321_s16;
typedef unsigned int B6321_u32;
typedef signed int B6321_s32;

#ifdef B6321_OVERWORLD_LOADEVENTOBJTEMPLATESFROMHEADER
extern B6321_u8 *gSaveBlock1Ptr;typedef struct {B6321_u32 pad;B6321_u8 *events;} B6321MapHeader;extern B6321MapHeader gMapHeader;extern void CpuSet(const void *,void *,B6321_u32);
void LoadEventObjTemplatesFromHeader(void){B6321_u32 zero=0;B6321_u8 *save=gSaveBlock1Ptr;CpuSet(&zero,save+0xc70,0x05000180);{B6321_u8 *events=gMapHeader.events;B6321_u8 *templates=*(B6321_u8 **)(events+4);B6321_u8 *dest=gSaveBlock1Ptr+0xc70;B6321_u8 count=events[0];CpuSet(templates,dest,0x04000000 | (count*6));}}
#endif
#else
#if defined(B6318_OVERWORLD_KEYINTERCB_READY)
typedef unsigned char B6318_u8;
typedef signed char B6318_s8;
typedef unsigned short B6318_u16;
typedef signed short B6318_s16;
typedef unsigned int B6318_u32;
typedef signed int B6318_s32;

#ifdef B6318_OVERWORLD_KEYINTERCB_READY
extern B6318_u8 sOverworldWork2[];typedef struct {B6318_u8 pad[46];B6318_u16 keys;} B6318Main;extern B6318Main gMain;extern void SetKeyInterceptCallback(void (*)(void));extern void KeyInterCB_DoNothingAndKeepAlive(void);extern void CheckRfuKeepAliveTimer(void);
int KeyInterCB_Ready(int player){if(sOverworldWork2[player]==0x82){if(gMain.keys&2){SetKeyInterceptCallback(KeyInterCB_DoNothingAndKeepAlive);return 29;}}else CheckRfuKeepAliveTimer();return 17;}
#endif
#else
#if defined(B6316_OVERWORLD_LOADCURRENTMAPDATA) || defined(B6316_OVERWORLD_LOADSAVEBLOCKMAPHEADER) || defined(B6316_OVERWORLD_SETDEFAULTFLASHLEVEL) || defined(B6316_OVERWORLD_CB2_RETURNTOFIELDLINK)
typedef unsigned char B6316_u8;
typedef signed char B6316_s8;
typedef unsigned short B6316_u16;
typedef signed short B6316_s16;
typedef unsigned int B6316_u32;
typedef signed int B6316_s32;

#ifdef B6316_OVERWORLD_LOADCURRENTMAPDATA
extern B6316_u8 gMapHeader[];extern B6316_u16 sLastMapSectionId;extern B6316_u8 *gSaveBlock1Ptr;extern void *Overworld_GetMapHeaderByGroupAndId(B6316_u16,B6316_u16);extern void *GetMapLayout(void);
typedef struct {B6316_u32 word[7];} B6316Header;void LoadCurrentMapData(void){sLastMapSectionId=gMapHeader[20];{B6316_u8 *save=gSaveBlock1Ptr;B6316Header *dst=(B6316Header *)gMapHeader;B6316Header *src=(B6316Header *)Overworld_GetMapHeaderByGroupAndId((B6316_u16)(B6316_s8)save[4],(B6316_u16)(B6316_s8)save[5]);*dst=*src;*(B6316_u16 *)(gSaveBlock1Ptr+50)=*(B6316_u16 *)(gMapHeader+18);dst->word[0]=(B6316_u32)GetMapLayout();}}
#endif
#ifdef B6316_OVERWORLD_LOADSAVEBLOCKMAPHEADER
extern B6316_u8 *gSaveBlock1Ptr;extern B6316_u8 gMapHeader[];extern void *Overworld_GetMapHeaderByGroupAndId(B6316_u16,B6316_u16);extern void *GetMapLayout(void);
typedef struct {B6316_u32 fields[7];} B6316Seven;void LoadSaveblockMapHeader(void){B6316Seven *dst=(B6316Seven *)gMapHeader;B6316_u8 *save=gSaveBlock1Ptr;B6316Seven *src=(B6316Seven *)Overworld_GetMapHeaderByGroupAndId((B6316_u16)(B6316_s8)save[4],(B6316_u16)(B6316_s8)save[5]);*dst=*src;dst->fields[0]=(B6316_u32)GetMapLayout();}
#endif
#ifdef B6316_OVERWORLD_SETDEFAULTFLASHLEVEL
extern B6316_u8 gMapHeader[];extern B6316_u8 *gSaveBlock1Ptr;extern B6316_u32 gMaxFlashLevel;extern B6316_u8 FlagGet(B6316_u16);
void SetDefaultFlashLevel(void){if(!gMapHeader[0x15])gSaveBlock1Ptr[0x30]=0;else if(FlagGet(0x888))gSaveBlock1Ptr[0x30]=1;else{B6316_u8 *save=gSaveBlock1Ptr;B6316_u32 level=gMaxFlashLevel;level=level-1;save[0x30]=(B6316_u8)level;}}
#endif
#ifdef B6316_OVERWORLD_CB2_RETURNTOFIELDLINK
extern int Overworld_IsRecvQueueAtMax(void);extern int map_loading_iteration_2_link(void *);extern void SetMainCallback2(void (*)(void));extern void CB2_Overworld(void);extern B6316_u8 sMainRuntimeWork7[];
void CB2_ReturnToFieldLink(void){if(Overworld_IsRecvQueueAtMax()==0){if(map_loading_iteration_2_link(sMainRuntimeWork7)!=0)SetMainCallback2(CB2_Overworld);}}
#endif
#else
#if defined(B6314_OVERWORLD_GETGAMESTAT) || defined(B6314_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATECOORDS) || defined(B6314_OVERWORLD_GETMAPCONNECTION)
typedef unsigned char B6314_u8;
typedef signed char B6314_s8;
typedef unsigned short B6314_u16;
typedef signed short B6314_s16;
typedef unsigned int B6314_u32;
typedef signed int B6314_s32;

#ifdef B6314_OVERWORLD_GETGAMESTAT
extern B6314_u8 *gSaveBlock1Ptr;extern B6314_u8 *gSaveBlock2Ptr;
B6314_u32 GetGameStat(B6314_u8 id){B6314_u8 *save;B6314_u8 *stats;B6314_u32 off;if(id>51)return 0;save=gSaveBlock1Ptr;off=((B6314_u32)id<<2);stats=save+0x159c;return *(B6314_u32 *)(stats+off)^*(B6314_u32 *)(gSaveBlock2Ptr+0xac);}
#endif
#ifdef B6314_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATECOORDS
extern B6314_u8 *gSaveBlock1Ptr;
void Overworld_SetEventObjTemplateCoords(B6314_u8 local,B6314_u16 x,B6314_u16 y){B6314_u8 *save=gSaveBlock1Ptr;B6314_u8 *p;int i=0;p=save+0xc70;for(;;){if(p[0]==local){*(B6314_u16 *)(p+4)=x;*(B6314_u16 *)(p+6)=y;break;}p+=24;++i;if(i>63)break;}}
#endif
#ifdef B6314_OVERWORLD_GETMAPCONNECTION
typedef struct {B6314_u8 pad[12]; void *connections;} B6314MapHeader;extern B6314MapHeader gMapHeader;typedef struct {B6314_s32 count;B6314_u8 *list;} B6314Connections;
void *GetMapConnection(B6314_u8 dir){B6314Connections *h=(B6314Connections *)gMapHeader.connections;B6314_s32 n=h->count;B6314_u8 *list=h->list;B6314_s32 i;if(list==0)return 0;for(i=0;i<n;++i,list+=12){if(list[0]==dir)return list;}return 0;}
#endif
#else
#if defined(B6312_OVERWORLD_ISINFILTRATEDWEATHERINSTITUTE) || defined(B6312_OVERWORLD_ISINFLITRATEDSPACECENTER) || defined(B6312_OVERWORLD_MAP_POST_LOAD_HOOK_EXEC) || defined(B6312_OVERWORLD_OVERWORLD_ISRECVQUEUEATMAX) || defined(B6312_OVERWORLD_OVERWORLD_SENDKEYSTOLINKISRUNNING)
typedef unsigned char B6312_u8;
typedef signed char B6312_s8;
typedef unsigned short B6312_u16;
typedef signed short B6312_s16;
typedef unsigned int B6312_u32;
typedef signed int B6312_s32;

#ifdef B6312_OVERWORLD_ISINFILTRATEDWEATHERINSTITUTE
extern B6312_u16 VarGet(B6312_u16);
int IsInfiltratedWeatherInstitute(const B6312_s8 *map){if(VarGet(0x40b3)!=0||map[0]!=32||(B6312_u8)map[1]>1)return 0;else return 1;}
#endif
#ifdef B6312_OVERWORLD_ISINFLITRATEDSPACECENTER
extern B6312_u16 VarGet(B6312_u16);
int IsInflitratedSpaceCenter(const B6312_s8 *map){if(VarGet(0x405d)==0||VarGet(0x405d)>2||map[0]!=14||(B6312_u8)(map[1]-9)>1)return 0;else return 1;}
#endif
#ifdef B6312_OVERWORLD_MAP_POST_LOAD_HOOK_EXEC
extern B6312_u8 (*gFieldCallback2)(void);extern void (*gFieldCallback)(void);extern void mapldr_default(void);
int map_post_load_hook_exec(void){if(gFieldCallback2){if(!gFieldCallback2())return 0;gFieldCallback2=0;gFieldCallback=0;}else{if(gFieldCallback)gFieldCallback();else mapldr_default();gFieldCallback=0;}return 1;}
#endif
#ifdef B6312_OVERWORLD_OVERWORLD_ISRECVQUEUEATMAX
extern int IsUpdateLinkStateCBActive(void);extern B6312_u32 GetLinkRecvQueueLength(void);extern B6312_u8 sOverworldWork4;
int Overworld_IsRecvQueueAtMax(void){if(!IsUpdateLinkStateCBActive())return 0;if(GetLinkRecvQueueLength()>2)sOverworldWork4=1;else sOverworldWork4=0;return sOverworldWork4;}
#endif
#ifdef B6312_OVERWORLD_OVERWORLD_SENDKEYSTOLINKISRUNNING
extern B6312_u32 GetLinkSendQueueLength(void);extern int IsUpdateLinkStateCBActive(void);extern int IsSendingKeysToLink(void);extern void *sOverworldWork3;extern void KeyInterCB_DeferToSendQueue(void);
int Overworld_SendKeysToLinkIsRunning(void){if(GetLinkSendQueueLength()<=1||IsUpdateLinkStateCBActive()!=1||IsSendingKeysToLink()!=1||sOverworldWork3!=(void *)KeyInterCB_DeferToSendQueue)return 0;else return 1;}
#endif
#else
#if defined(B6310_OVERWORLD_NOMUSICINSOTOPOLISWITHLEGENDARIES) || defined(B6310_OVERWORLD_FLIPVERTICALANDCLEARFORCED)
typedef unsigned char B6310_u8;
typedef signed char B6310_s8;
typedef unsigned short B6310_u16;
typedef signed short B6310_s16;
typedef unsigned int B6310_u32;
typedef signed int B6310_s32;

#ifdef B6310_OVERWORLD_NOMUSICINSOTOPOLISWITHLEGENDARIES
extern B6310_u16 VarGet(B6310_u16);
int NoMusicInSotopolisWithLegendaries(const B6310_s8 *map){if(VarGet(0x40ca)!=1||map[0]!=0||map[1]!=7)return 0;else return 1;}
#endif
#ifdef B6310_OVERWORLD_FLIPVERTICALANDCLEARFORCED
B6310_u8 FlipVerticalAndClearForced(B6310_u8 a,B6310_u8 b){switch(a){case 1:case 7:return 2;case 2:case 8:return 1;case 3:case 9:return 3;case 4:case 10:return 4;default:return b;}}
#endif
#else
#if defined(B6308_OVERWORLD_ISDUMMYWARP) || defined(B6308_OVERWORLD_SETWARPDESTINATIONTOFIXEDHOLEWARP) || defined(B6308_OVERWORLD_GETWARPDESTINATIONMUSIC) || defined(B6308_OVERWORLD_CHOOSEAMBIENTCRYSPECIES) || defined(B6308_OVERWORLD_PLAYERISATSOUTHEXIT)
typedef unsigned char B6308_u8;
typedef signed char B6308_s8;
typedef unsigned short B6308_u16;
typedef signed short B6308_s16;
typedef unsigned int B6308_u32;
typedef signed int B6308_s32;

#ifdef B6308_OVERWORLD_ISDUMMYWARP
int IsDummyWarp(const B6308_u8 *w){if((B6308_s8)w[0]==-1&&(B6308_s8)w[1]==-1&&(B6308_s8)w[2]==-1&&*(const B6308_s16 *)(w+4)==-1&&*(const B6308_s16 *)(w+6)==-1)return 1;return 0;}
#endif
#ifdef B6308_OVERWORLD_SETWARPDESTINATIONTOFIXEDHOLEWARP
extern B6308_u8 sFixedHoleWarp[];extern B6308_u8 sWarpDestination[];extern B6308_u8 gLastUsedWarp[];extern int IsDummyWarp(const void *);extern void SetWarpDestination(B6308_s8,B6308_s8,B6308_s8,B6308_s8,B6308_s8);
void SetWarpDestinationToFixedHoleWarp(B6308_u16 x,B6308_u16 y){if(IsDummyWarp(sFixedHoleWarp)==1){struct W {B6308_u32 a,b;};*(struct W *)sWarpDestination=*(struct W *)gLastUsedWarp;}else{SetWarpDestination((B6308_s8)sFixedHoleWarp[0],(B6308_s8)sFixedHoleWarp[1],-1,(B6308_s8)x,(B6308_s8)y);}}
#endif
#ifdef B6308_OVERWORLD_GETWARPDESTINATIONMUSIC
extern B6308_u8 sWarpDestination[];extern B6308_u16 GetLocationMusic(const void *);extern B6308_u8 *gSaveBlock1Ptr;
int GetWarpDestinationMusic(void){B6308_u16 music=GetLocationMusic(sWarpDestination);if(music!=0x7fff)return music;if(*(B6308_u16 *)(gSaveBlock1Ptr+4)==0x200)return 360;return 402;}
#endif
#ifdef B6308_OVERWORLD_CHOOSEAMBIENTCRYSPECIES
extern B6308_u8 *gSaveBlock1Ptr;extern B6308_u8 sIsAmbientCryWaterMon;extern B6308_u16 sAmbientCrySpecies;extern B6308_u8 IsMirageIslandPresent(void);extern B6308_u16 GetLocalWaterMon(void);extern B6308_u16 GetLocalWildMon(B6308_u8 *);
void ChooseAmbientCrySpecies(void){if(*(B6308_u16 *)(gSaveBlock1Ptr+4)==0x2d00){if(!IsMirageIslandPresent()){sIsAmbientCryWaterMon=1;sAmbientCrySpecies=GetLocalWaterMon();return;}}sAmbientCrySpecies=GetLocalWildMon(&sIsAmbientCryWaterMon);}
#endif
#ifdef B6308_OVERWORLD_PLAYERISATSOUTHEXIT
extern B6308_u8 MetatileBehavior_IsSouthArrowWarp(B6308_u8);
int PlayerIsAtSouthExit(const B6308_u8 *player){if((player[2]==2||player[2]==0)&&MetatileBehavior_IsSouthArrowWarp(player[0xc])&&player[3]==1)return 1;return 0;}
#endif
#else
#if defined(B6306_OVERWORLD_INCREMENTGAMESTAT) || defined(B6306_OVERWORLD_SETWARPDESTINATIONTOHEALLOCATION) || defined(B6306_OVERWORLD_SETLASTHEALLOCATIONWARP) || defined(B6306_OVERWORLD_SETCONTINUEGAMEWARPTOHEALLOCATION) || defined(B6306_OVERWORLD_ISMAPTYPEOUTDOORS) || defined(B6306_OVERWORLD_CB2_OVERWORLD) || defined(B6306_OVERWORLD_FIELDCB_FADETRYSHOWMAPPOPUP) || defined(B6306_OVERWORLD_MOVEMENTSTATUSHANDLER_TRYADVANCESCRIPT)
typedef unsigned char B6306_u8;
typedef signed char B6306_s8;
typedef unsigned short B6306_u16;
typedef signed short B6306_s16;
typedef unsigned int B6306_u32;
typedef signed int B6306_s32;

#ifdef B6306_OVERWORLD_INCREMENTGAMESTAT
extern B6306_u32 GetGameStat(B6306_u8);extern void SetGameStat(B6306_u8,B6306_u32);
void IncrementGameStat(B6306_u8 stat){B6306_u32 count;if(stat>51)return;count=GetGameStat(stat);if(count<=0xfffffe)count++;else count=0xffffff;SetGameStat(stat,count);}
#endif
#ifdef B6306_OVERWORLD_SETWARPDESTINATIONTOHEALLOCATION
extern const B6306_s8 *GetHealLocation(B6306_u8);extern void SetWarpDestination(B6306_s8,B6306_s8,B6306_s8,B6306_s8,B6306_s8);
void SetWarpDestinationToHealLocation(B6306_u8 index){const B6306_s8 *h=GetHealLocation(index);if(h)SetWarpDestination(h[0],h[1],-1,h[2],h[4]);}
#endif
#ifdef B6306_OVERWORLD_SETLASTHEALLOCATIONWARP
extern const B6306_s8 *GetHealLocation(B6306_u8);extern B6306_u8 *gSaveBlock1Ptr;extern void SetWarpData(void *,B6306_s8,B6306_s8,B6306_s8,B6306_s8,B6306_s8);
void SetLastHealLocationWarp(B6306_u8 index){const B6306_s8 *h=GetHealLocation(index);if(h){B6306_u8 *w=gSaveBlock1Ptr+28;SetWarpData(w,h[0],h[1],-1,h[2],h[4]);}}
#endif
#ifdef B6306_OVERWORLD_SETCONTINUEGAMEWARPTOHEALLOCATION
extern const B6306_s8 *GetHealLocation(B6306_u8);extern B6306_u8 *gSaveBlock1Ptr;extern void SetWarpData(void *,B6306_s8,B6306_s8,B6306_s8,B6306_s8,B6306_s8);
void SetContinueGameWarpToHealLocation(B6306_u8 index){const B6306_s8 *h=GetHealLocation(index);if(h){B6306_u8 *w=gSaveBlock1Ptr+12;SetWarpData(w,h[0],h[1],-1,h[2],h[4]);}}
#endif
#ifdef B6306_OVERWORLD_ISMAPTYPEOUTDOORS
int IsMapTypeOutdoors(B6306_u8 type){if(type==3||type==1||type==5||type==2||type==6)return 1;return 0;}
#endif
#ifdef B6306_OVERWORLD_CB2_OVERWORLD
extern B6306_u8 gPaletteFade[];extern void SetVBlankCallback(void *);extern void OverworldBasic(void);extern void SetFieldVBlankCallback(void);
void CB2_Overworld(void){B6306_u8 flag=gPaletteFade[7]>>7;if(flag)SetVBlankCallback((void *)0);OverworldBasic();if(flag)SetFieldVBlankCallback();}
#endif
#ifdef B6306_OVERWORLD_FIELDCB_FADETRYSHOWMAPPOPUP
extern B6306_u8 gMapHeader[];extern B6306_u8 SecretBaseMapPopupEnabled(void);extern void ShowMapNamePopup(void);extern void FieldCB_WarpExitFadeFromBlack(void);
void FieldCB_FadeTryShowMapPopup(void){if((gMapHeader[0x1a]&0xf8)==8&&SecretBaseMapPopupEnabled()==1)ShowMapNamePopup();FieldCB_WarpExitFadeFromBlack();}
#endif
#ifdef B6306_OVERWORLD_MOVEMENTSTATUSHANDLER_TRYADVANCESCRIPT
extern void MoveCoords(B6306_u8,B6306_s16 *,B6306_s16 *);extern void ShiftStillEventObjectCoords(void *);
void MovementStatusHandler_TryAdvanceScript(B6306_u8 *state,B6306_u8 *obj){obj[0x21]--;state[3]=1;MoveCoords(obj[0x19],(B6306_s16 *)(obj+0xc),(B6306_s16 *)(obj+0xe));if(obj[0x21]==0){ShiftStillEventObjectCoords(obj);state[3]=2;}}
#endif
#else
#if defined(B6304_OVERWORLD_SETGAMESTAT) || defined(B6304_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATEMOVEMENTTYPE) || defined(B6304_OVERWORLD_OVERWORLD_CHANGEMUSICTO) || defined(B6304_OVERWORLD_OVERWORLD_MAPTYPEALLOWSTELEPORTANDFLY) || defined(B6304_OVERWORLD_AREALLPLAYERSINTRADINGSTATE) || defined(B6304_OVERWORLD_ISANYPLAYERINTRADINGSTATE) || defined(B6304_OVERWORLD_INITLINKPLAYEREVENTOBJECTPOS)
typedef unsigned char B6304_u8;
typedef signed char B6304_s8;
typedef unsigned short B6304_u16;
typedef signed short B6304_s16;
typedef unsigned int B6304_u32;
typedef signed int B6304_s32;

#ifdef B6304_OVERWORLD_SETGAMESTAT
extern B6304_u8 *gSaveBlock1Ptr;extern B6304_u8 *gSaveBlock2Ptr;
void SetGameStat(B6304_u8 id,B6304_u32 value){B6304_u8 *save;B6304_u8 *stats;B6304_u32 off;if(id>51)return;save=gSaveBlock1Ptr;off=((B6304_u32)id<<2);stats=save+0x159c;*(B6304_u32 *)(stats+off)=value^*(B6304_u32 *)(gSaveBlock2Ptr+0xac);}
#endif
#ifdef B6304_OVERWORLD_OVERWORLD_SETEVENTOBJTEMPLATEMOVEMENTTYPE
extern B6304_u8 *gSaveBlock1Ptr;
void Overworld_SetEventObjTemplateMovementType(B6304_u8 local,B6304_u8 type){B6304_u8 *save=gSaveBlock1Ptr;int i=0;B6304_u8 *p=save+0xc70;for(;;){if(p[0]==local){p[9]=type;break;}p+=24;i+=1;if(i>63)break;}}
#endif
#ifdef B6304_OVERWORLD_OVERWORLD_CHANGEMUSICTO
extern B6304_u16 GetCurrentMapMusic(void);extern void FadeOutAndPlayNewMapMusic(B6304_u16,B6304_u8);
void Overworld_ChangeMusicTo(B6304_u16 music){B6304_u16 current=GetCurrentMapMusic();if(current!=music&&current!=0x1bb)FadeOutAndPlayNewMapMusic(music,8);}
#endif
#ifdef B6304_OVERWORLD_OVERWORLD_MAPTYPEALLOWSTELEPORTANDFLY
int Overworld_MapTypeAllowsTeleportAndFly(B6304_u8 type){if(type==3||type==1||type==6||type==2)return 1;return 0;}
#endif
#ifdef B6304_OVERWORLD_AREALLPLAYERSINTRADINGSTATE
extern B6304_u8 sRuntimeWork18;extern B6304_u8 sOverworldWork2[];
int AreAllPlayersInTradingState(B6304_u16 state){int i;int count=sRuntimeWork18;for(i=0;i<count;i++){if(sOverworldWork2[i]!=state)return 0;}return 1;}
#endif
#ifdef B6304_OVERWORLD_ISANYPLAYERINTRADINGSTATE
extern B6304_u8 sRuntimeWork18;extern B6304_u8 sOverworldWork2[];
int IsAnyPlayerInTradingState(B6304_u16 state){int i;int count=sRuntimeWork18;for(i=0;i<count;i++){if(sOverworldWork2[i]==state)return 1;}return 0;}
#endif
#ifdef B6304_OVERWORLD_INITLINKPLAYEREVENTOBJECTPOS
extern void SetSpritePosToMapCoords(B6304_s16,B6304_s16,B6304_u16 *,B6304_u16 *);extern void EventObjectUpdateZCoord(void *);
void InitLinkPlayerEventObjectPos(B6304_u8 *p,B6304_u16 x,B6304_u16 y){*(B6304_u16 *)(p+0x10)=x;*(B6304_u16 *)(p+0x12)=y;*(B6304_u16 *)(p+0x14)=x;*(B6304_u16 *)(p+0x16)=y;SetSpritePosToMapCoords((B6304_s16)x,(B6304_s16)y,(B6304_u16 *)(p+0xc),(B6304_u16 *)(p+0xe));*(B6304_u16 *)(p+0xc)+=8;EventObjectUpdateZCoord(p);}
#endif
#else
#if defined(B6302_OVERWORLD_KEYINTERCB_DEFERTOEVENTSCRIPT) || defined(B6302_OVERWORLD_KEYINTERCB_DEFERTORECVQUEUE) || defined(B6302_OVERWORLD_KEYINTERCB_DEFERTOSENDQUEUE) || defined(B6302_OVERWORLD_SETLINKPLAYEROBJECTRANGE)
typedef unsigned char B6302_u8;
typedef signed char B6302_s8;
typedef unsigned short B6302_u16;
typedef signed short B6302_s16;
typedef unsigned int B6302_u32;
typedef signed int B6302_s32;

#ifdef B6302_OVERWORLD_KEYINTERCB_DEFERTOEVENTSCRIPT
extern B6302_u8 ScriptContext2_IsEnabled(void);extern void SetKeyInterceptCallback(void (*)(void));extern void KeyInterCB_Idle(void);
int KeyInterCB_DeferToEventScript(void){B6302_u8 active=ScriptContext2_IsEnabled();int state=17;if(active!=1){state=26;SetKeyInterceptCallback(KeyInterCB_Idle);}return state;}
#endif
#ifdef B6302_OVERWORLD_KEYINTERCB_DEFERTORECVQUEUE
extern B6302_u32 GetLinkRecvQueueLength(void);extern void ScriptContext2_Disable(void);extern void SetKeyInterceptCallback(void (*)(void));extern void KeyInterCB_Idle(void);
int KeyInterCB_DeferToRecvQueue(void){B6302_u32 q=GetLinkRecvQueueLength();int result=17;if(q<=2){result=26;ScriptContext2_Disable();SetKeyInterceptCallback(KeyInterCB_Idle);}return result;}
#endif
#ifdef B6302_OVERWORLD_KEYINTERCB_DEFERTOSENDQUEUE
extern B6302_u32 GetLinkSendQueueLength(void);extern void ScriptContext2_Disable(void);extern void SetKeyInterceptCallback(void (*)(void));extern void KeyInterCB_Idle(void);
int KeyInterCB_DeferToSendQueue(void){B6302_u32 q=GetLinkSendQueueLength();int result=17;if(q<=2){result=26;ScriptContext2_Disable();SetKeyInterceptCallback(KeyInterCB_Idle);}return result;}
#endif
#ifdef B6302_OVERWORLD_SETLINKPLAYEROBJECTRANGE
extern B6302_u8 gLinkPlayerObjectEvents[][4];extern B6302_u8 gObjectEvents[][36];
void SetLinkPlayerObjectRange(B6302_u8 index,B6302_u8 value){B6302_u8 (*links)[4]=gLinkPlayerObjectEvents;B6302_u8 *event;if(!links[index][0])return;event=gObjectEvents[links[index][2]];event[25]=value;}
#endif
#else
#if defined(B6300_OVERWORLD_SETESCAPEWARP) || defined(B6300_OVERWORLD_SETCONTINUEGAMEWARP) || defined(B6300_OVERWORLD_OVERWORLD_ISBIKINGALLOWED) || defined(B6300_OVERWORLD_GETMAPMUSICFADEOUTSPEED) || defined(B6300_OVERWORLD_CB2_RETURNTOFIELDLOCAL) || defined(B6300_OVERWORLD_INITOBJECTEVENTSLINK) || defined(B6300_OVERWORLD_OFFSETCAMERAFOCUSBYLINKPLAYERID) || defined(B6300_OVERWORLD_CREATELINKPLAYERSPRITES) || defined(B6300_OVERWORLD_ISSENDINGKEYSOVERCABLE) || defined(B6300_OVERWORLD_GETSPRITEFORLINKEDPLAYER) || defined(B6300_OVERWORLD_GETLINKPLAYERFACINGDIRECTION) || defined(B6300_OVERWORLD_GETLINKPLAYERELEVATION) || defined(B6300_OVERWORLD_GETLINKPLAYEROBJECTSTEPTIMER)
typedef unsigned char B6300_u8;
typedef signed char B6300_s8;
typedef unsigned short B6300_u16;
typedef signed short B6300_s16;
typedef unsigned int B6300_u32;
typedef signed int B6300_s32;

#ifdef B6300_OVERWORLD_SETESCAPEWARP
extern B6300_u8 *gSaveBlock1Ptr;extern void SetWarpData(void *,int,int,int,int,int);
void SetEscapeWarp(int a,int b,int c,int x,int y){SetWarpData(gSaveBlock1Ptr+36,(B6300_s8)a,(B6300_s8)b,(B6300_s8)c,(B6300_s8)x,(B6300_s8)y);}
#endif
#ifdef B6300_OVERWORLD_SETCONTINUEGAMEWARP
extern B6300_u8 *gSaveBlock1Ptr;extern void SetWarpData(void *,int,int,int,int,int);
void SetContinueGameWarp(int a,int b,int c,int x,int y){SetWarpData(gSaveBlock1Ptr+12,(B6300_s8)a,(B6300_s8)b,(B6300_s8)c,(B6300_s8)x,(B6300_s8)y);}
#endif
#ifdef B6300_OVERWORLD_OVERWORLD_ISBIKINGALLOWED
extern B6300_u8 gMapHeader[];
B6300_u8 Overworld_IsBikingAllowed(void){if((gMapHeader[26]&1)==0){return 0;}return 1;}
#endif
#ifdef B6300_OVERWORLD_GETMAPMUSICFADEOUTSPEED
extern B6300_u8 *GetDestinationWarpMapHeader(void);extern B6300_u8 IsMapTypeIndoors(B6300_u8);
int GetMapMusicFadeoutSpeed(void){B6300_u8 mapType=GetDestinationWarpMapHeader()[23];if(IsMapTypeIndoors(mapType)==1)return 2;return 4;}
#endif
#ifdef B6300_OVERWORLD_CB2_RETURNTOFIELDLOCAL
extern B6300_u8 sMainRuntimeWork7[];extern int ReturnToFieldLocal(void *);extern void SetFieldVBlankCallback(void);extern void SetMainCallback2(void (*)(void));extern void CB2_Overworld(void);
void CB2_ReturnToFieldLocal(void){if(ReturnToFieldLocal(sMainRuntimeWork7)){SetFieldVBlankCallback();SetMainCallback2(CB2_Overworld);}}
#endif
#ifdef B6300_OVERWORLD_INITOBJECTEVENTSLINK
extern B6300_u16 gTotalCameraPixelOffsetX,gTotalCameraPixelOffsetY;extern void ResetEventObjects(void);extern void TrySpawnEventObjects(int,int);extern void TryRunOnWarpIntoMapScript(void);
void InitObjectEventsLink(void){gTotalCameraPixelOffsetX=0;gTotalCameraPixelOffsetY=0;ResetEventObjects();TrySpawnEventObjects(0,0);TryRunOnWarpIntoMapScript();}
#endif
#ifdef B6300_OVERWORLD_OFFSETCAMERAFOCUSBYLINKPLAYERID
extern B6300_u8 sRuntimeWork17;extern void GetCameraFocusCoords(B6300_u16 *,B6300_u16 *);extern void SetCameraFocusCoords(B6300_u16,B6300_u16);
void OffsetCameraFocusByLinkPlayerId(void){B6300_u16 x,y;GetCameraFocusCoords(&x,&y);SetCameraFocusCoords((B6300_u16)(x+sRuntimeWork17),y);}
#endif
#ifdef B6300_OVERWORLD_CREATELINKPLAYERSPRITES
extern B6300_u8 sRuntimeWork18;extern B6300_u8 gLinkPlayers[][28];extern void CreateLinkPlayerSprite(B6300_u8,B6300_u8);
void CreateLinkPlayerSprites(void){B6300_u16 i;for(i=0;i<sRuntimeWork18;i++){CreateLinkPlayerSprite((B6300_u8)i,gLinkPlayers[i][0]);}}
#endif
#ifdef B6300_OVERWORLD_ISSENDINGKEYSOVERCABLE
extern B6300_u8 gWirelessCommType;extern int IsSendingKeysToLink(void);
int IsSendingKeysOverCable(void){if(gWirelessCommType==0 && IsSendingKeysToLink()!=0)return 1;return 0;}
#endif
#ifdef B6300_OVERWORLD_GETSPRITEFORLINKEDPLAYER
extern B6300_u8 gLinkPlayerObjectEvents[][4];extern B6300_u8 gObjectEvents[][36];
int GetSpriteForLinkedPlayer(B6300_u8 index){B6300_u8 *base=(B6300_u8 *)gLinkPlayerObjectEvents;B6300_u8 obj=base[(index<<2)+2];B6300_u8 *p=gObjectEvents[obj];return p[4];}
#endif
#ifdef B6300_OVERWORLD_GETLINKPLAYERFACINGDIRECTION
extern B6300_u8 gLinkPlayerObjectEvents[][4];extern B6300_u8 gObjectEvents[][36];
int GetLinkPlayerFacingDirection(B6300_u8 index){B6300_u8 *base=(B6300_u8 *)gLinkPlayerObjectEvents;B6300_u8 obj=base[(index<<2)+2];B6300_u8 *p=gObjectEvents[obj];return p[25];}
#endif
#ifdef B6300_OVERWORLD_GETLINKPLAYERELEVATION
extern B6300_u8 gLinkPlayerObjectEvents[][4];extern B6300_u8 gObjectEvents[][36];
int GetLinkPlayerElevation(B6300_u8 index){B6300_u8 *base=(B6300_u8 *)gLinkPlayerObjectEvents;B6300_u8 obj=base[(index<<2)+2];B6300_u8 *p=gObjectEvents[obj];return ((B6300_u32)p[11]<<28)>>28;}
#endif
#ifdef B6300_OVERWORLD_GETLINKPLAYEROBJECTSTEPTIMER
extern B6300_u8 gLinkPlayerObjectEvents[][4];extern B6300_u8 gObjectEvents[][36];
int GetLinkPlayerObjectStepTimer(B6300_u8 index){B6300_u8 *base=(B6300_u8 *)gLinkPlayerObjectEvents;B6300_u8 obj=base[(index<<2)+2];B6300_u8 *p=gObjectEvents[obj];return 16-(B6300_s8)p[33];}
#endif
#else
#if defined(B6298_OVERWORLD_APPLYNEWENCRYPTIONKEYTOGAMESTATS) || defined(B6298_OVERWORLD_GETMAPLAYOUT) || defined(B6298_OVERWORLD_SETWARPDESTINATION) || defined(B6298_OVERWORLD_SETDYNAMICWARP) || defined(B6298_OVERWORLD_SETDYNAMICWARPWITHCOORDS) || defined(B6298_OVERWORLD_SETFIXEDDIVEWARP) || defined(B6298_OVERWORLD_SETFIXEDHOLEWARP) || defined(B6298_OVERWORLD_OVERWORLD_SETFLASHLEVEL) || defined(B6298_OVERWORLD_CHECKRFUKEEPALIVETIMER)
typedef unsigned char B6298_u8;
typedef signed char B6298_s8;
typedef unsigned short B6298_u16;
typedef signed short B6298_s16;
typedef unsigned int B6298_u32;
typedef signed int B6298_s32;

#ifdef B6298_OVERWORLD_APPLYNEWENCRYPTIONKEYTOGAMESTATS
extern B6298_u8 *gSaveBlock1Ptr;extern void ApplyNewEncryptionKeyToWord(B6298_u32 *,B6298_u32);
void ApplyNewEncryptionKeyToGameStats(B6298_u32 key){B6298_u8 i;for(i=0;i<64;i++){B6298_u32 *word=(B6298_u32 *)(gSaveBlock1Ptr+0x159c+4*i);ApplyNewEncryptionKeyToWord(word,key);}}
#endif
#ifdef B6298_OVERWORLD_GETMAPLAYOUT
extern B6298_u8 *gSaveBlock1Ptr;extern void *gMapLayouts[];
void *GetMapLayout(void){B6298_u16 id=*(B6298_u16 *)(gSaveBlock1Ptr+0x32);if(id!=0){return gMapLayouts[id-1];}return 0;}
#endif
#ifdef B6298_OVERWORLD_SETWARPDESTINATION
extern B6298_u8 sWarpDestination[];extern void SetWarpData(void *,int,int,int,int,int);
void SetWarpDestination(int a,int b,int c,int x,int y){SetWarpData(sWarpDestination,(B6298_s8)a,(B6298_s8)b,(B6298_s8)c,(B6298_s8)x,(B6298_s8)y);}
#endif
#ifdef B6298_OVERWORLD_SETDYNAMICWARP
extern B6298_u8 *gSaveBlock1Ptr;extern void SetWarpData(void *,B6298_s8,B6298_s8,B6298_s8,B6298_s8,B6298_s8);
void SetDynamicWarp(int unused,B6298_s8 a,B6298_s8 b,B6298_s8 c){B6298_u8 *p=gSaveBlock1Ptr;SetWarpData(p+0x14,a,b,c,*(B6298_s8 *)(p+0),*(B6298_s8 *)(p+2));}
#endif
#ifdef B6298_OVERWORLD_SETDYNAMICWARPWITHCOORDS
extern B6298_u8 *gSaveBlock1Ptr;extern void SetWarpData(void *,int,int,int,int,int);
void SetDynamicWarpWithCoords(int unused,int a,int b,int c,int x,int y){SetWarpData(gSaveBlock1Ptr+0x14,(B6298_s8)a,(B6298_s8)b,(B6298_s8)c,(B6298_s8)x,(B6298_s8)y);}
#endif
#ifdef B6298_OVERWORLD_SETFIXEDDIVEWARP
extern B6298_u8 sFixedDiveWarp[];extern void SetWarpData(void *,int,int,int,int,int);
void SetFixedDiveWarp(int a,int b,int c,int x,int y){SetWarpData(sFixedDiveWarp,(B6298_s8)a,(B6298_s8)b,(B6298_s8)c,(B6298_s8)x,(B6298_s8)y);}
#endif
#ifdef B6298_OVERWORLD_SETFIXEDHOLEWARP
extern B6298_u8 sFixedHoleWarp[];extern void SetWarpData(void *,int,int,int,int,int);
void SetFixedHoleWarp(int a,int b,int c,int x,int y){SetWarpData(sFixedHoleWarp,(B6298_s8)a,(B6298_s8)b,(B6298_s8)c,(B6298_s8)x,(B6298_s8)y);}
#endif
#ifdef B6298_OVERWORLD_OVERWORLD_SETFLASHLEVEL
extern int gMaxFlashLevel;extern B6298_u8 *gSaveBlock1Ptr;
void Overworld_SetFlashLevel(int level){if(level<0 || level>gMaxFlashLevel)level=0;gSaveBlock1Ptr[0x30]=level;}
#endif
#ifdef B6298_OVERWORLD_CHECKRFUKEEPALIVETIMER
extern B6298_u8 gWirelessCommType;extern B6298_u8 sOverworldWork5;extern void LinkRfu_FatalError(void);
void CheckRfuKeepAliveTimer(void){if(gWirelessCommType){sOverworldWork5++;if(sOverworldWork5>60)LinkRfu_FatalError();}}
#endif
#else
#if defined(B6296_OVERWORLD_RESETGAMESTATS) || defined(B6296_OVERWORLD_SETWARPDESTINATIONTOMAPWARP) || defined(B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL) || defined(B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL_2)
typedef unsigned char B6296_u8;
typedef signed char B6296_s8;
typedef unsigned short B6296_u16;
typedef signed short B6296_s16;
typedef unsigned int B6296_u32;
typedef signed int B6296_s32;

#ifdef B6296_OVERWORLD_RESETGAMESTATS
extern void SetGameStat(B6296_u8 id,B6296_u32 value);
void ResetGameStats(void){int i;for(i=0;i<64;i++)SetGameStat(i,0);}
#endif
#ifdef B6296_OVERWORLD_SETWARPDESTINATIONTOMAPWARP
extern void SetWarpDestination(B6296_s8,B6296_s8,B6296_s8,B6296_s16,B6296_s16);
void SetWarpDestinationToMapWarp(B6296_s8 group,B6296_s8 map,B6296_s8 warp){SetWarpDestination(group,map,warp,-1,-1);}
#endif
#ifdef B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL
extern B6296_u8 (*sLinkPlayerFacingHandlers[])(B6296_u32,B6296_u32,B6296_u8);
B6296_u8 MovementEventModeCB_Normal(B6296_u32 a,B6296_u32 b,B6296_u8 which){return sLinkPlayerFacingHandlers[which](a,b,which);}
#endif
#ifdef B6296_OVERWORLD_MOVEMENTEVENTMODECB_NORMAL_2
extern B6296_u8 (*sLinkPlayerFacingHandlers[])(B6296_u32,B6296_u32,B6296_u8);
B6296_u8 MovementEventModeCB_Normal_2(B6296_u32 a,B6296_u32 b,B6296_u8 which){return sLinkPlayerFacingHandlers[which](a,b,which);}
#endif
#else
#if defined(B6294_OVERWORLD_GETDESTINATIONWARPMAPHEADER) || defined(B6294_OVERWORLD_GETCENTERSCREENMETATILEBEHAVIOR) || defined(B6294_OVERWORLD_GETSAVEDWARPREGIONMAPSECTIONID) || defined(B6294_OVERWORLD_GETCURRENTREGIONMAPSECTIONID) || defined(B6294_OVERWORLD_GETCURRENTMAPBATTLESCENE) || defined(B6294_OVERWORLD_CB1_OVERWORLD) || defined(B6294_OVERWORLD_CB2_RETURNTOFIELDCABLECLUB)
typedef unsigned char B6294_u8;
typedef signed char B6294_s8;
typedef unsigned short B6294_u16;
typedef signed short B6294_s16;
typedef unsigned int B6294_u32;
typedef signed int B6294_s32;

#ifdef B6294_OVERWORLD_GETDESTINATIONWARPMAPHEADER
extern B6294_u8 sWarpDestination[];extern B6294_u8 *Overworld_GetMapHeaderByGroupAndId(B6294_u16,B6294_u16);
B6294_u8 *GetDestinationWarpMapHeader(void){B6294_u16 a=(B6294_u16)(B6294_s8)sWarpDestination[0];B6294_u16 b=(B6294_u16)(B6294_s8)sWarpDestination[1];return Overworld_GetMapHeaderByGroupAndId(a,b);}
#endif
#ifdef B6294_OVERWORLD_GETCENTERSCREENMETATILEBEHAVIOR
extern B6294_u8 *gSaveBlock1Ptr;extern B6294_u16 MapGridGetMetatileBehaviorAt(int,int);
B6294_u16 GetCenterScreenMetatileBehavior(void){B6294_s16 x=*(B6294_s16 *)(gSaveBlock1Ptr);B6294_s16 y=*(B6294_s16 *)(gSaveBlock1Ptr+2);return MapGridGetMetatileBehaviorAt(x+7,y+7);}
#endif
#ifdef B6294_OVERWORLD_GETSAVEDWARPREGIONMAPSECTIONID
extern B6294_u8 *gSaveBlock1Ptr;extern B6294_u8 *Overworld_GetMapHeaderByGroupAndId(B6294_u16,B6294_u16);
B6294_u8 GetSavedWarpRegionMapSectionId(void){B6294_u16 group=(B6294_u16)(B6294_s8)gSaveBlock1Ptr[20];B6294_u16 map=(B6294_u16)(B6294_s8)gSaveBlock1Ptr[21];B6294_u8 *header=Overworld_GetMapHeaderByGroupAndId(group,map);return header[20];}
#endif
#ifdef B6294_OVERWORLD_GETCURRENTREGIONMAPSECTIONID
extern B6294_u8 *gSaveBlock1Ptr;extern B6294_u8 *Overworld_GetMapHeaderByGroupAndId(B6294_u16,B6294_u16);
B6294_u8 GetCurrentRegionMapSectionId(void){B6294_u16 group=(B6294_u16)(B6294_s8)gSaveBlock1Ptr[4];B6294_u16 map=(B6294_u16)(B6294_s8)gSaveBlock1Ptr[5];B6294_u8 *header=Overworld_GetMapHeaderByGroupAndId(group,map);return header[20];}
#endif
#ifdef B6294_OVERWORLD_GETCURRENTMAPBATTLESCENE
extern B6294_u8 *gSaveBlock1Ptr;extern B6294_u8 *Overworld_GetMapHeaderByGroupAndId(B6294_u16,B6294_u16);
B6294_u8 GetCurrentMapBattleScene(void){B6294_u16 group=(B6294_u16)(B6294_s8)gSaveBlock1Ptr[4];B6294_u16 map=(B6294_u16)(B6294_s8)gSaveBlock1Ptr[5];B6294_u8 *header=Overworld_GetMapHeaderByGroupAndId(group,map);return header[27];}
#endif
#ifdef B6294_OVERWORLD_CB1_OVERWORLD
struct Main {B6294_u32 skip;void (*cb2)(void);B6294_u8 a[0x24];B6294_u16 keys;B6294_u16 keysNew;};extern struct Main gMain;extern void CB2_Overworld(void);extern void DoCB1_Overworld(B6294_u16,B6294_u16);
void CB1_Overworld(void){if(gMain.cb2==CB2_Overworld)DoCB1_Overworld(gMain.keysNew,gMain.keys);}
#endif
#ifdef B6294_OVERWORLD_CB2_RETURNTOFIELDCABLECLUB
extern void FieldClearVBlankHBlankCallbacks(void);extern void (*gFieldCallback)(void);extern void FieldCB_ReturnToFieldWirelessLink(void);extern void CB2_LoadMapOnReturnToFieldCableClub(void);extern void SetMainCallback2(void (*)(void));
void CB2_ReturnToFieldCableClub(void){FieldClearVBlankHBlankCallbacks();gFieldCallback=FieldCB_ReturnToFieldWirelessLink;SetMainCallback2(CB2_LoadMapOnReturnToFieldCableClub);}
#endif
#else
#if defined(B6292_OVERWORLD_SETCURRENTMAPLAYOUT) || defined(B6292_OVERWORLD_ISMAPTYPEINDOORS) || defined(B6292_OVERWORLD_ISUPDATELINKSTATECBACTIVE) || defined(B6292_OVERWORLD_GETLINKPLAYERCOORDS)
typedef unsigned char B6292_u8;
typedef signed char B6292_s8;
typedef unsigned short B6292_u16;
typedef signed short B6292_s16;
typedef unsigned int B6292_u32;
typedef signed int B6292_s32;

#ifdef B6292_OVERWORLD_SETCURRENTMAPLAYOUT
extern B6292_u8 *gSaveBlock1Ptr;extern B6292_u8 gMapHeader[];extern void *GetMapLayout(B6292_u32);
void SetCurrentMapLayout(B6292_u32 layout) {*(B6292_u16 *)(gSaveBlock1Ptr+0x32)=layout;*(void **)gMapHeader=GetMapLayout(layout);}
#endif
#ifdef B6292_OVERWORLD_ISMAPTYPEINDOORS
B6292_u8 IsMapTypeIndoors(B6292_u8 x) {B6292_u32 n=((B6292_u32)x<<24);B6292_u32 minus=0xf8;minus<<=24;n+=minus;n>>=24;if(n<=1)return 1;return 0;}
#endif
#ifdef B6292_OVERWORLD_ISUPDATELINKSTATECBACTIVE
extern void (*gMain[])(void);extern void CB1_UpdateLinkState(void);
B6292_u8 IsUpdateLinkStateCBActive(void) {if(gMain[0]==CB1_UpdateLinkState)return 1;return 0;}
#endif
#ifdef B6292_OVERWORLD_GETLINKPLAYERCOORDS
struct Linked {B6292_u16 unused;B6292_u8 id;B6292_u8 pad;}; struct Object {B6292_u16 data[18];};
extern struct Linked gLinkPlayerObjectEvents[];extern struct Object gObjectEvents[];
void GetLinkPlayerCoords(B6292_u8 i,B6292_u16 *x,B6292_u16 *y){struct Object *o=&gObjectEvents[gLinkPlayerObjectEvents[i].id];*x=o->data[8];*y=o->data[9];}
#endif
#else
#if defined(B6288_OVERWORLD_SETCONTINUEGAMEWARPTODYNAMICWARP) || defined(B6288_OVERWORLD_DO_LOAD_MAP_STUFF_LOOP)
typedef unsigned char B6288_u8;
typedef signed char B6288_s8;
typedef unsigned short B6288_u16;
typedef signed short B6288_s16;
typedef unsigned int B6288_u32;

#ifdef B6288_OVERWORLD_SETCONTINUEGAMEWARPTODYNAMICWARP
typedef struct { B6288_u32 group, pos; } WarpPair;
extern B6288_u8 *gSaveBlock1Ptr;
void SetContinueGameWarpToDynamicWarp(void) { B6288_u8 *p=gSaveBlock1Ptr; *(WarpPair *)(p+12)=*(WarpPair *)(p+20); }
#endif
#ifdef B6288_OVERWORLD_DO_LOAD_MAP_STUFF_LOOP
extern int load_map_stuff(void *,int);
void do_load_map_stuff_loop(void *p) { while (!load_map_stuff(p,0)) {} }
#endif
#else
#if defined(B6286_OVERWORLD_FACINGHANDLER_FORCEDFACINGCHANGE)
typedef unsigned char B6286_u8;
typedef signed char B6286_s8;
typedef unsigned short B6286_u16;
typedef signed short B6286_s16;
typedef unsigned int B6286_u32;

#ifdef B6286_OVERWORLD_FACINGHANDLER_FORCEDFACINGCHANGE
extern B6286_u8 FlipVerticalAndClearForced(B6286_u8,B6286_u8);
B6286_u8 FacingHandler_ForcedFacingChange(void *ignored,B6286_u8 *state,B6286_u8 direction) {state[0x19]=FlipVerticalAndClearForced(direction,state[0x19]);return 0;}
#endif
#else
#if defined(B6283_OVERWORLD_SETWARPDATA) || defined(B6283_OVERWORLD_OVERWORLD_GETMAPHEADERBYGROUPANDID) || defined(B6283_OVERWORLD_OVERWORLD_GETFLASHLEVEL)
typedef unsigned char B6283_u8;
typedef signed char B6283_s8;
typedef unsigned short B6283_u16;
typedef signed short B6283_s16;
typedef unsigned int B6283_u32;

#ifdef B6283_OVERWORLD_SETWARPDATA
void SetWarpData(B6283_u8 *dst,B6283_u8 group,B6283_u8 num,B6283_u8 warp,B6283_s8 x,B6283_s8 y) {dst[0]=group;dst[1]=num;dst[2]=warp;*(B6283_s16 *)(dst+4)=x;*(B6283_s16 *)(dst+6)=y;}
#endif
#ifdef B6283_OVERWORLD_OVERWORLD_GETMAPHEADERBYGROUPANDID
extern void **gMapGroups[];
void *Overworld_GetMapHeaderByGroupAndId(B6283_u16 group,B6283_u16 id) { return gMapGroups[group][id]; }
#endif
#ifdef B6283_OVERWORLD_OVERWORLD_GETFLASHLEVEL
extern B6283_u8 *gSaveBlock1Ptr;
B6283_u8 Overworld_GetFlashLevel(void) { return gSaveBlock1Ptr[0x30]; }
#endif
#else
/* Overworld flags and callbacks: four byte-exact matching C functions. */
/* RAM targets are existing linker symbols; do not create new storage. */
#if defined(OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG) || defined(OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG) || defined(OVERWORLD_SET_MAIN_CALLBACK1) || defined(OVERWORLD_SET_UNUSED_CALLBACK) || defined(OVERWORLD_SET_WARP_DESTINATION_TO_DYNAMIC_WARP) || defined(OVERWORLD_SET_WARP_DESTINATION_TO_LAST_HEAL_LOCATION) || defined(OVERWORLD_SET_WARP_DESTINATION_TO_ESCAPE_WARP) || defined(OVERWORLD_SET_WARP_DESTINATION_TO_DIVE_WARP) || defined(OVERWORLD_SET_WARP_DESTINATION_TO_CONTINUE_GAME_WARP) || defined(OVERWORLD_GET_CURRENT_MAP_TYPE) || defined(OVERWORLD_GET_LAST_USED_WARP_MAP_TYPE) || defined(OVERWORLD_SET_FIELD_VBLANK_CALLBACK) || defined(OVERWORLD_SET_KEY_INTERCEPT_CALLBACK) || defined(OVERWORLD_SET_IN_CABLE_CLUB_SEAT) || defined(OVERWORLD_SET_LINK_WAITING_FOR_SCRIPT) || defined(OVERWORLD_SET_STARTED_CABLE_CLUB_ACTIVITY) || defined(OVERWORLD_GET_MAP_TYPE_BY_GROUP_AND_ID) || defined(OVERWORLD_IS_ANY_PLAYER_EXITING_CABLE_CLUB) || defined(OVERWORLD_TRY_GET_TILE_EVENT_SCRIPT) || defined(B5760_OVERWORLD_GETMAPTYPEBYWARPDATA) || defined(B5774_OVERWORLD_ISCABLECLUBPLAYERUNFROZEN) || defined(B5916_OVERWORLD_RESETMAPMUSIC) || defined(B5917_OVERWORLD_CB2_OVERWORLDBASIC) || defined(B5918_OVERWORLD_RESETSAFARIZONEFLAG) || defined(B5921_OVERWORLD_INITLINKPLAYERQUEUESCRIPT) || defined(B5922_OVERWORLD_FADEOUTMAPMUSIC) || defined(B5923_OVERWORLD_INITLINKROOMSTARTMENUSCRIPT) || defined(B5924_OVERWORLD_INITMENUBASEDSCRIPT) || defined(B5925_OVERWORLD_SUB08086ECC) || defined(B5927_OVERWORLD_CREATECONFIRMLEAVETRADEROOMPROMPT) || defined(B5928_OVERWORLD_RUNTERMINATELINKSCRIPT) || defined(B5929_OVERWORLD_OVERWORLDBASIC) || defined(B5930_OVERWORLD_VBLANKCB_FIELD) || defined(B5931_OVERWORLD_WARPINTOMAP) || defined(B5932_OVERWORLD_SUB0808612C) || defined(B5933_OVERWORLD_SUB080861C4) || defined(B5934_OVERWORLD_SUB080863CC) || defined(B5935_OVERWORLD_ZEROEVENTOBJECT) || defined(B5936_OVERWORLD_KEYINTERCB_DONOTHINGANDKEEPALIVE) || defined(B5937_OVERWORLD_SUB08086A50) || defined(B5938_OVERWORLD_KEYINTERCB_SENDNOTHING2) || defined(B5939_OVERWORLD_KEYINTERCB_SENDNOTHING) || defined(B5940_OVERWORLD_MOVEMENTEVENTMODECB_IGNORED) || defined(B5941_OVERWORLD_FACINGHANDLER_DONOTHING) || defined(B5942_OVERWORLD_ZEROLINKPLAYEREVENTOBJECT) || defined(B5943_OVERWORLD_MOVEMENTSTATUSHANDLER_ENTERFREEMODE) || defined(B5945_OVERWORLD_BGMUSICSTOPPED) || defined(B5946_OVERWORLD_CLEARLINKPLAYEREVENTOBJECTS) || defined(B5947_OVERWORLD_SETSAVEDMUSIC) || defined(B5947_OVERWORLD_CLEARSAVEDMUSIC) || defined(B5948_OVERWORLD_QUEUEEXITLINKROOMKEY) || defined(B5949_OVERWORLD_SETTER_B10) || defined(B5949_OVERWORLD_SEND_EXIT_ROOM_KEY) || defined(B5950_OVERWORLD_CABLECLUB_STATE_CBC) || defined(B5951_OVERWORLD_RESET_ALL_MULTIPLAYER_STATE) || defined(B5952_OVERWORLD_CLEAR_ALL_PLAYER_KEYS) || defined(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST) || defined(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST_2) || defined(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT) || defined(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_MUSIC) || defined(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_B50) || defined(B5955_OVERWORLD_BULK_08085AFC) || defined(B5957_OVERWORLD_BULK_08084BD0) || defined(B5958_OVERWORLD_BULK_08084110) || defined(B5959_OVERWORLD_BULK_08083FE8) || defined(B5959_OVERWORLD_BULK_08084024) || defined(B5959_OVERWORLD_BULK_0808406C) || defined(B5960_OVERWORLD_BULK_080840A8) || defined(B5960_OVERWORLD_BULK_08084308) || defined(B5960_OVERWORLD_BULK_080849C0) || defined(B5960_OVERWORLD_BULK_080849E0)
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned char u8; typedef unsigned int u32;

#if defined(OVERWORLD_SET_OBJECT_EVENT_LOAD_FLAG)
extern u8 sObjectEventLoadFlag;
void SetObjectEventLoadFlag(u8 value) { sObjectEventLoadFlag = value; }
#elif defined(OVERWORLD_GET_OBJECT_EVENT_LOAD_FLAG)
extern u8 sObjectEventLoadFlag;
u8 GetObjectEventLoadFlag(void) { return sObjectEventLoadFlag; }
#elif defined(OVERWORLD_SET_MAIN_CALLBACK1)
extern u32 gMain;
void SetMainCallback1(u32 value) { gMain = value; }
#elif defined(OVERWORLD_SET_UNUSED_CALLBACK)
extern u32 sOverworldWork1;
void SetUnusedCallback(u32 value) { sOverworldWork1 = value; }
#elif defined(OVERWORLD_SET_WARP_DESTINATION_TO_DYNAMIC_WARP)
extern u32 sWarpDestination[];
extern u8 *gSaveBlock1Ptr;
void SetWarpDestinationToDynamicWarp(void) { *(unsigned long long *)sWarpDestination = *(unsigned long long *)(gSaveBlock1Ptr + 20); }
#elif defined(OVERWORLD_SET_WARP_DESTINATION_TO_LAST_HEAL_LOCATION)
extern u32 sWarpDestination[];
extern u8 *gSaveBlock1Ptr;
void SetWarpDestinationToLastHealLocation(void) { *(unsigned long long *)sWarpDestination = *(unsigned long long *)(gSaveBlock1Ptr + 28); }
#elif defined(OVERWORLD_SET_WARP_DESTINATION_TO_ESCAPE_WARP)
extern u32 sWarpDestination[];
extern u8 *gSaveBlock1Ptr;
void SetWarpDestinationToEscapeWarp(void) { *(unsigned long long *)sWarpDestination = *(unsigned long long *)(gSaveBlock1Ptr + 36); }
#elif defined(OVERWORLD_SET_WARP_DESTINATION_TO_DIVE_WARP)
extern u32 sWarpDestination[];
extern u8 sFixedDiveWarp[];
void SetWarpDestinationToDiveWarp(void) { *(unsigned long long *)sWarpDestination = *(unsigned long long *)(sFixedDiveWarp + 0); }
#elif defined(OVERWORLD_SET_WARP_DESTINATION_TO_CONTINUE_GAME_WARP)
extern u32 sWarpDestination[];
extern u8 *gSaveBlock1Ptr;
void SetWarpDestinationToContinueGameWarp(void) { *(unsigned long long *)sWarpDestination = *(unsigned long long *)(gSaveBlock1Ptr + 12); }
#elif defined(OVERWORLD_GET_CURRENT_MAP_TYPE)
extern u8 *gSaveBlock1Ptr;
extern u8 GetMapTypeByWarpData(const void *);
u8 GetCurrentMapType(void) { return GetMapTypeByWarpData(gSaveBlock1Ptr + 4); }
#elif defined(OVERWORLD_GET_LAST_USED_WARP_MAP_TYPE)
extern u8 gLastUsedWarp[];
extern u8 GetMapTypeByWarpData(const void *);
u8 GetLastUsedWarpMapType(void) { return GetMapTypeByWarpData(&gLastUsedWarp[0]); }
#elif defined(OVERWORLD_SET_FIELD_VBLANK_CALLBACK)
extern void SetVBlankCallback(void (*)(void));
extern void VBlankCB_Field(void);
void SetFieldVBlankCallback(void) { SetVBlankCallback(VBlankCB_Field); }
#elif defined(OVERWORLD_SET_KEY_INTERCEPT_CALLBACK)
extern u8 sOverworldWork5;
extern u32 sOverworldWork3;
void SetKeyInterceptCallback(u32 cb) { sOverworldWork5=0; sOverworldWork3=(u32)cb; }
#elif defined(OVERWORLD_SET_IN_CABLE_CLUB_SEAT)
extern void SetKeyInterceptCallback(void (*)(void));
extern void KeyInterCB_SetReady(void);
u8 SetInCableClubSeat(void) { SetKeyInterceptCallback(KeyInterCB_SetReady); return 0; }
#elif defined(OVERWORLD_SET_LINK_WAITING_FOR_SCRIPT)
extern void SetKeyInterceptCallback(void (*)(void));
extern void KeyInterCB_DeferToEventScript(void);
u8 SetLinkWaitingForScript(void) { SetKeyInterceptCallback(KeyInterCB_DeferToEventScript); return 0; }
#elif defined(OVERWORLD_SET_STARTED_CABLE_CLUB_ACTIVITY)
extern void SetKeyInterceptCallback(void (*)(void));
extern void KeyInterCB_SendNothing(void);
u8 SetStartedCableClubActivity(void) { SetKeyInterceptCallback(KeyInterCB_SendNothing); return 0; }
#elif defined(OVERWORLD_GET_MAP_TYPE_BY_GROUP_AND_ID)
typedef struct {u8 padding[23]; u8 mapType;} MapHeader;
extern const MapHeader *Overworld_GetMapHeaderByGroupAndId(u16,u16);
u8 GetMapTypeByGroupAndId(s8 a, s8 b) { return Overworld_GetMapHeaderByGroupAndId((u16)(s8)a, (u16)(s8)b)->mapType; }
#elif defined(OVERWORLD_IS_ANY_PLAYER_EXITING_CABLE_CLUB)
extern u32 IsAnyPlayerInTradingState(u8);
u32 IsAnyPlayerExitingCableClub(void) { return IsAnyPlayerInTradingState(0x83); }
#elif defined(OVERWORLD_TRY_GET_TILE_EVENT_SCRIPT)
extern u8 * GetCoordEventScriptAtMapPosition(u8 *);
u8 * TryGetTileEventScript(u8 * p) { if (((u8 *)p)[2] != 2) return (u8 *)0; return (u8 *)GetCoordEventScriptAtMapPosition((u8 *)p+4); }
#elif defined(B5760_OVERWORLD_GETMAPTYPEBYWARPDATA)
extern u8 GetMapTypeByGroupAndId(s8,s8);
u8 GetMapTypeByWarpData(const u8 *p) { s8 a=(s8)p[0], b=(s8)p[1]; return (u8)GetMapTypeByGroupAndId(a,b); }
#elif defined(B5774_OVERWORLD_ISCABLECLUBPLAYERUNFROZEN)

u8 IsCableClubPlayerUnfrozen(const u8 *p) { u8 state=p[2]; if (state == 2) return 1; if (state != 0) return 0; return 1; }




#elif defined(B5916_OVERWORLD_RESETMAPMUSIC)
/* ABI: no register arguments; forward the void callback unchanged. */
extern void ResetMapMusic(void);
void Overworld_ResetMapMusic(void) { ResetMapMusic(); }

#elif defined(B5917_OVERWORLD_CB2_OVERWORLDBASIC)
/* ABI: no register arguments; forward the void callback unchanged. */
extern void SafariZoneRetirePrompt(void);
void CB2_OverworldBasic(void) { SafariZoneRetirePrompt(); }

#elif defined(B5918_OVERWORLD_RESETSAFARIZONEFLAG)
/* ABI: no register arguments; forward the void callback unchanged. */
extern void OverworldBasic(void);
void ResetSafariZoneFlag_(void) { OverworldBasic(); }

#elif defined(B5921_OVERWORLD_INITLINKPLAYERQUEUESCRIPT)
/* ABI: no register arguments; forward the void callback unchanged. */
extern void ScriptContext2_Enable(void);
void InitLinkPlayerQueueScript(void) { ScriptContext2_Enable(); }

#elif defined(B5922_OVERWORLD_FADEOUTMAPMUSIC)
/* 固定フェード速度 4 を渡す短い委譲関数。 */
extern void FadeOutMapMusic(u8 speed);
void Overworld_FadeOutMapMusic(void) { FadeOutMapMusic(4); }

#elif defined(B5923_OVERWORLD_INITLINKROOMSTARTMENUSCRIPT)
/* リンクルームのスタートメニュー初期化：SE 6、メニュー、スクリプト。 */
extern void PlaySE(u16 songNum);
extern void ShowStartMenu(void);
extern void ScriptContext2_Enable(void);
void InitLinkRoomStartMenuScript(void) { PlaySE(6); ShowStartMenu(); ScriptContext2_Enable(); }

#elif defined(B5924_OVERWORLD_INITMENUBASEDSCRIPT)
/* メニュー型スクリプト開始: SE 5 再生後、渡されたスクリプトを起動。 */
extern void PlaySE(u16 songNum);
extern void ScriptContext1_SetupScript(const u8 *script);
extern void ScriptContext2_Enable(void);
void InitMenuBasedScript(const u8 *script) { PlaySE(5); ScriptContext1_SetupScript(script); ScriptContext2_Enable(); }

#elif defined(B5925_OVERWORLD_SUB08086ECC)
/* メニュー型スクリプト開始: SE 5 再生後、渡されたスクリプトを起動。 */
extern void PlaySE(u16 songNum);
extern void ScriptContext1_SetupScript(const u8 *script);
extern void ScriptContext2_Enable(void);
void RunInteractLocalPlayerScript(const u8 *script) { PlaySE(5); ScriptContext1_SetupScript(script); ScriptContext2_Enable(); }

#elif defined(B5927_OVERWORLD_CREATECONFIRMLEAVETRADEROOMPROMPT)
/* 通信クラブ退出確認: 効果音の後にラベル付きイベントスクリプトを起動。 */
extern void PlaySE(u16 songNum);
extern void ScriptContext1_SetupScript(const u8 *script);
extern void ScriptContext2_Enable(void);
extern const u8 CableClub_EventScript_TerminateLinkPrompt[];
void CreateConfirmLeaveTradeRoomPrompt(void) { PlaySE(6); ScriptContext1_SetupScript(CableClub_EventScript_TerminateLinkPrompt); ScriptContext2_Enable(); }

#elif defined(B5928_OVERWORLD_RUNTERMINATELINKSCRIPT)
/* 通信クラブから退出: ラベル付き終了スクリプトを起動する。 */
extern void ScriptContext1_SetupScript(const u8 *script);
extern void ScriptContext2_Enable(void);
extern const u8 CableClub_EventScript_TerminateLink[];
void RunTerminateLinkScript(void) { ScriptContext1_SetupScript(CableClub_EventScript_TerminateLink); ScriptContext2_Enable(); }

#elif defined(B5929_OVERWORLD_OVERWORLDBASIC)
/* フィールドメインループ: スクリプト・タスク・描画を順番に更新する。 */
extern void ScriptContext2_RunScript(void);
extern void RunTasks(void);
extern void AnimateSprites(void);
extern void CameraUpdate(void);
extern void UpdateCameraPanning(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);
extern void UpdateTilesetAnimations(void);
extern void do_scheduled_bg_tilemap_copies_to_vram(void);
void OverworldBasic(void) {
    ScriptContext2_RunScript();
    RunTasks();
    AnimateSprites();
    CameraUpdate();
    UpdateCameraPanning();
    BuildOamBuffer();
    UpdatePaletteFade();
    UpdateTilesetAnimations();
    do_scheduled_bg_tilemap_copies_to_vram();
}

#elif defined(B5930_OVERWORLD_VBLANKCB_FIELD)
/* フィールド VBlank: OAM・BG・パレット・タイルアニメーションを転送する。 */
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void ScanlineEffect_InitHBlankDmaTransfer(void);
extern void FieldUpdateBgTilemapScroll(void);
extern void TransferPlttBuffer(void);
extern void TransferTilesetAnimsBuffer(void);
void VBlankCB_Field(void) {
    LoadOam();
    ProcessSpriteCopyRequests();
    ScanlineEffect_InitHBlankDmaTransfer();
    FieldUpdateBgTilemapScroll();
    TransferPlttBuffer();
    TransferTilesetAnimsBuffer();
}

#elif defined(B5931_OVERWORLD_WARPINTOMAP)
/* 現在のワープを適用してマップとプレイヤーの座標を更新する。 */
extern void ApplyCurrentWarp(void);
extern void LoadCurrentMapData(void);
extern void SetPlayerCoordsFromWarp(void);
void WarpIntoMap(void) {
    ApplyCurrentWarp();
    LoadCurrentMapData();
    SetPlayerCoordsFromWarp();
}

#elif defined(B5932_OVERWORLD_SUB0808612C)
/* ミラージュタワーのブレンド効果とセーブブロック用ヒープを初期化する。 */
extern void ClearMirageTowerPulseBlend(void);
extern void MoveSaveBlocks_ResetHeap(void);
void ResetMirageTowerAndSaveBlockPtrs(void) {
    ClearMirageTowerPulseBlend();
    MoveSaveBlocks_ResetHeap();
}

#elif defined(B5933_OVERWORLD_SUB080861C4)
/* フィールド描画用のフラッシュ・レジスタ・タイル処理を初期化する。 */
extern void InitCurrentFlashLevelScanlineEffect(void);
extern void InitOverworldGraphicsRegisters(void);
extern void InitTextBoxGfxAndPrinters(void);
extern void mapdata_load_assets_to_gpu_and_full_redraw(void);
void InitViewGraphics(void) {
    InitCurrentFlashLevelScanlineEffect();
    InitOverworldGraphicsRegisters();
    InitTextBoxGfxAndPrinters();
    mapdata_load_assets_to_gpu_and_full_redraw();
}

#elif defined(B5934_OVERWORLD_SUB080863CC)
/* マップ復帰時の背景処理を初期化し、回転ゲートとフィールドスクリプトを処理する。 */
extern void SpawnObjectEventsOnReturnToField(u8 arg0, u8 arg1);
extern void RotatingGate_InitPuzzleAndGraphics(void);
extern void RunOnReturnToFieldMapScript(void);
void InitObjectEventsReturnToField(void) {
    SpawnObjectEventsOnReturnToField(0, 0);
    RotatingGate_InitPuzzleAndGraphics();
    RunOnReturnToFieldMapScript();
}

#elif defined(B5935_OVERWORLD_ZEROEVENTOBJECT)
/* イベントオブジェクト領域（36バイト）をゼロ初期化する。 */
/* agbcc の組み込み memset 宣言と衝突せず、既存の memset シンボルを呼ぶ。 */
#define Overworld_Memset36 memset
void ZeroEventObject(void *object) {
    Overworld_Memset36(object, 0, 0x24);
}

#elif defined(B5936_OVERWORLD_KEYINTERCB_DONOTHINGANDKEEPALIVE)
/* リンク通信待機中にRFUの監視を続け、入力処理を保留する。 */
extern void CheckRfuKeepAliveTimer(void);
u8 KeyInterCB_DoNothingAndKeepAlive(void) {
    CheckRfuKeepAliveTimer();
    return 0x11;
}

#elif defined(B5937_OVERWORLD_SUB08086A50)
/* RFUキープアライブ監視を行い、キー処理の結果0x11を返す。 */
extern void CheckRfuKeepAliveTimer(void);
u8 KeyInterCB_Idle(void) {
    CheckRfuKeepAliveTimer();
    return 0x11;
}

#elif defined(B5938_OVERWORLD_KEYINTERCB_SENDNOTHING2)
/* キー入力を送信しない場合の固定コード 0x11 を返す。 */
u8 KeyInterCB_SendNothing_2(void) {
    return 0x11;
}

#elif defined(B5939_OVERWORLD_KEYINTERCB_SENDNOTHING)
/* キー入力を送信しない場合の固定コード 0x11 を返す。 */
u8 KeyInterCB_SendNothing(void) {
    return 0x11;
}

#elif defined(B5940_OVERWORLD_MOVEMENTEVENTMODECB_IGNORED)
/* 移動イベントモードの無視コールバック。常に 1 を返す。 */
u8 MovementEventModeCB_Ignored(void) {
    return 1;
}

#elif defined(B5941_OVERWORLD_FACINGHANDLER_DONOTHING)
/* 向き変更を行わないコールバック。常に 0 を返す。 */
u8 FacingHandler_DoNothing(void) {
    return 0;
}

#elif defined(B5942_OVERWORLD_ZEROLINKPLAYEREVENTOBJECT)
/* リンクプレイヤーのイベントオブジェクトの先頭32ビットをゼロクリアする。 */
void ZeroLinkPlayerEventObject(u32 *object) {
    *object = 0;
}

#elif defined(B5943_OVERWORLD_MOVEMENTSTATUSHANDLER_ENTERFREEMODE)
/* 移動状態のフリーモードへ移行し、オフセット3の状態フラグをクリアする。 */
void MovementStatusHandler_EnterFreeMode(u8 *status) {
    status[3] = 0;
}

#elif defined(B5945_OVERWORLD_BGMUSICSTOPPED)
/* BGM 再生完了確認の結果を 8 ビットに丸めて返す。 */
extern u32 IsNotWaitingForBGMStop(void);
u8 BGMusicStopped(void) {
    return IsNotWaitingForBGMStop();
}

#elif defined(B5946_OVERWORLD_CLEARLINKPLAYEREVENTOBJECTS)
/* リンクプレイヤー用イベント領域16バイトをゼロクリアする。 */
extern u8 gLinkPlayerObjectEvents[];
/* agbcc の memset 組み込み宣言と衝突しないよう別 C 名で参照。 */
#define Overworld_MemsetLinkObjects memset
void ClearLinkPlayerEventObjects(void) {
    Overworld_MemsetLinkObjects(gLinkPlayerObjectEvents, 0, 16);
}

#elif defined(B5947_OVERWORLD_SETSAVEDMUSIC)
/* 保存済みマップ音楽の曲番号を保存ブロックのオフセット0x2cで管理する。 */
extern u8 *gSaveBlock1Ptr;
void Overworld_SetSavedMusic(u16 music) {
    *(u16 *)(gSaveBlock1Ptr + 0x2c) = music;
}

#elif defined(B5947_OVERWORLD_CLEARSAVEDMUSIC)
/* 保存済みマップ音楽の曲番号を保存ブロックのオフセット0x2cで管理する。 */
extern u8 *gSaveBlock1Ptr;
void Overworld_ClearSavedMusic(void) {
    *(u16 *)(gSaveBlock1Ptr + 0x2c) = 0;
}

#elif defined(B5948_OVERWORLD_QUEUEEXITLINKROOMKEY)
/* リンクルーム退出キー用のコールバックへ切り替える。 */
extern u8 KeyInterCB_SendExitRoomKey(void);
extern void SetKeyInterceptCallback(u8 (*callback)(void));
u8 QueueExitLinkRoomKey(void) {
    SetKeyInterceptCallback(KeyInterCB_SendExitRoomKey);
    return 0;
}

#elif defined(B5949_OVERWORLD_SETTER_B10)
/* キー入力のリンク処理用コールバックへ切り替える。 */
extern u8 KeyInterCB_Ready(void);
extern void SetKeyInterceptCallback(u8 (*callback)(void));
u8 KeyInterCB_SetReady(void) {
    SetKeyInterceptCallback(KeyInterCB_Ready);
    return 0x16;
}

#elif defined(B5949_OVERWORLD_SEND_EXIT_ROOM_KEY)
/* キー入力のリンク処理用コールバックへ切り替える。 */
extern u8 KeyInterCB_WaitForPlayersToExit(void);
extern void SetKeyInterceptCallback(u8 (*callback)(void));
u8 KeyInterCB_SendExitRoomKey(void) {
    SetKeyInterceptCallback(KeyInterCB_WaitForPlayersToExit);
    return 0x17;
}

#elif defined(B5950_OVERWORLD_CABLECLUB_STATE_CBC)
/* リンクルームのプレイヤー状態を判定する (0 または 2 で真)。 */
u8 CanCableClubPlayerPressStart(const u8 *player) {
    u8 state = player[2];
    if (state == 2 || state == 0)
        return 1;
    return 0;
}

#elif defined(B5951_OVERWORLD_RESET_ALL_MULTIPLAYER_STATE)
/* リンク通信の状態を初期化し、待機用のキー入力コールバックを設定する。 */
extern void ResetAllTradingStates(void);
extern u8 KeyInterCB_SelfIdle(u8 playerId);
extern void SetKeyInterceptCallback(u8 (*callback)(u8));
void ResetAllMultiplayerState(void) {
    ResetAllTradingStates();
    SetKeyInterceptCallback(KeyInterCB_SelfIdle);
}

#elif defined(B5952_OVERWORLD_CLEAR_ALL_PLAYER_KEYS)
/* リンクプレイヤーのキー入力状態4人分（各2バイト）を初期化する。 */
extern u16 sSpriteWork7[];
extern void ResetPlayerHeldKeys(u16 *keys);
void ClearAllPlayerKeys(void) {
    ResetPlayerHeldKeys(sSpriteWork7);
}

#elif defined(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST)
/* 通信相手のスプライトをカメラの追跡対象に設定する。 */
extern u8 sRuntimeWork17;
extern u32 GetSpriteForLinkedPlayer(u8 linkPlayerId);
extern void InitCameraUpdateCallback(u8 spriteId);
void SetCameraToTrackGuestPlayer(void) {
    InitCameraUpdateCallback((u8)GetSpriteForLinkedPlayer(sRuntimeWork17));
}

#elif defined(B5953_OVERWORLD_SET_CAMERA_TO_TRACK_GUEST_2)
/* 通信相手のスプライトをカメラの追跡対象に設定する。 */
extern u8 sRuntimeWork17;
extern u32 GetSpriteForLinkedPlayer(u8 linkPlayerId);
extern void InitCameraUpdateCallback(u8 spriteId);
void SetCameraToTrackGuestPlayer_2(void) {
    InitCameraUpdateCallback((u8)GetSpriteForLinkedPlayer(sRuntimeWork17));
}

#elif defined(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT)
/* フィールド復帰時の後処理を設定し、復帰処理を実行する。 */
extern void (*gFieldCallback)(void);
extern void FieldClearVBlankHBlankCallbacks(void);
extern void CB2_ReturnToField(void);
extern void FieldCB_ContinueScript(void);
void CB2_ReturnToFieldContinueScript(void) {
    FieldClearVBlankHBlankCallbacks();
    gFieldCallback = FieldCB_ContinueScript;
    CB2_ReturnToField();
}

#elif defined(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_MUSIC)
/* フィールド復帰時の後処理を設定し、復帰処理を実行する。 */
extern void (*gFieldCallback)(void);
extern void FieldClearVBlankHBlankCallbacks(void);
extern void CB2_ReturnToField(void);
extern void FieldCallback_ReturnToEventScript2(void);
void CB2_ReturnToFieldContinueScriptPlayMapMusic(void) {
    FieldClearVBlankHBlankCallbacks();
    gFieldCallback = FieldCallback_ReturnToEventScript2;
    CB2_ReturnToField();
}

#elif defined(B5954_OVERWORLD_CB2_RETURN_TO_FIELD_SCRIPT_B50)
/* フィールド復帰時の後処理を設定し、復帰処理を実行する。 */
extern void (*gFieldCallback)(void);
extern void FieldClearVBlankHBlankCallbacks(void);
extern void CB2_ReturnToField(void);
extern void FieldCB_WarpExitFadeFromBlack(void);
void CB2_ReturnToFieldFadeFromBlack(void) {
    FieldClearVBlankHBlankCallbacks();
    gFieldCallback = FieldCB_WarpExitFadeFromBlack;
    CB2_ReturnToField();
}

#elif defined(B5955_OVERWORLD_BULK_08085AFC)
/* ASM から完全一致確認済みの小規模関数。 */
extern void (*gFieldCallback2)(void);
extern void FieldClearVBlankHBlankCallbacks(void);
extern void CB2_ReturnToField(void);
extern void FieldCB_ReturnToFieldOpenStartMenu(void);
void CB2_ReturnToFieldWithOpenMenu(void) {
    FieldClearVBlankHBlankCallbacks();
    gFieldCallback2 = FieldCB_ReturnToFieldOpenStartMenu;
    CB2_ReturnToField();
}

#elif defined(B5957_OVERWORLD_BULK_08084BD0)
/* ASM から完全一致確認済みの小規模関数。 */
extern u8 sInitialPlayerAvatarState[];
void ResetInitialPlayerAvatarState(void) { sInitialPlayerAvatarState[1] = 1; sInitialPlayerAvatarState[0] = 1; }

#elif defined(B5958_OVERWORLD_BULK_08084110)
/* ASM から完全一致確認済みの小規模関数。 */
extern void FlagClear(u16);
extern void ChooseAmbientCrySpecies(void);
extern void ResetCyclingRoadChallengeData(void);
extern void UpdateLocationHistoryForRoamer(void);
extern void RoamerMoveToOtherLocationSet(void);
void UpdateMiscOverworldStates(void) {
    FlagClear(2188);
    ChooseAmbientCrySpecies();
    ResetCyclingRoadChallengeData();
    UpdateLocationHistoryForRoamer();
    RoamerMoveToOtherLocationSet();
}

#elif defined(B5959_OVERWORLD_BULK_08083FE8)
/* ASM から完全一致確認済みの小規模関数。 */
extern void ResetInitialPlayerAvatarState(void);
extern void FlagClear(u16);
void Overworld_ResetStateAfterDigEscRope(void) { ResetInitialPlayerAvatarState(); FlagClear(2187); FlagClear(2189); FlagClear(2188); FlagClear(2185); FlagClear(2184); }

#elif defined(B5959_OVERWORLD_BULK_08084024)
/* ASM から完全一致確認済みの小規模関数。 */
extern void ResetInitialPlayerAvatarState(void);
extern void FlagClear(u16);
extern const u8 EventScript_ResetMrBriney[];
extern void ScriptContext2_RunNewScript(const u8 *);
void Overworld_ResetStateAfterTeleport(void) { ResetInitialPlayerAvatarState(); FlagClear(2187); FlagClear(2189); FlagClear(2188); FlagClear(2185); FlagClear(2184); ScriptContext2_RunNewScript(EventScript_ResetMrBriney); }

#elif defined(B5959_OVERWORLD_BULK_0808406C)
/* ASM から完全一致確認済みの小規模関数。 */
extern void ResetInitialPlayerAvatarState(void);
extern void FlagClear(u16);
void Overworld_ResetStateAfterFly(void) { ResetInitialPlayerAvatarState(); FlagClear(2187); FlagClear(2189); FlagClear(2188); FlagClear(2185); FlagClear(2184); }

#elif defined(B5960_OVERWORLD_BULK_080840A8)
/* ASM から完全一致確認済みの小規模関数。 */
extern void ResetInitialPlayerAvatarState(void);
extern void FlagClear(u16);
extern u16 VarGet(u16);
extern void VarSet(u16, u16);
void Overworld_ResetStateAfterWhiteOut(void) {
  ResetInitialPlayerAvatarState();
  FlagClear(2187);
  FlagClear(2189);
  FlagClear(2188);
  FlagClear(2185);
  FlagClear(2184);
  if (VarGet(16441) == 1) {
    VarSet(16441, 0);
    VarSet(16439, 0);
  }
}

#elif defined(B5960_OVERWORLD_BULK_08084308)
/* ASM から完全一致確認済みの小規模関数。 */
extern void *gMapHeader;
extern void move_tilemap_camera_to_upper_left_corner(void);
extern void copy_map_tileset1_tileset2_to_vram(void *);
extern void apply_map_tileset1_tileset2_palette(void *);
extern void DrawWholeMapView(void);
extern void InitTilesetAnimations(void);
void mapdata_load_assets_to_gpu_and_full_redraw(void) {
  move_tilemap_camera_to_upper_left_corner();
  copy_map_tileset1_tileset2_to_vram(gMapHeader);
  apply_map_tileset1_tileset2_palette(gMapHeader);
  DrawWholeMapView();
  InitTilesetAnimations();
}

#elif defined(B5960_OVERWORLD_BULK_080849C0)
/* ASM から完全一致確認済みの小規模関数。 */
extern u8 SetDiveWarp(u8, u16, u16);
u8 SetDiveWarpEmerge(u16 x, u16 y) { return (u8)SetDiveWarp(6, x, y); }

#elif defined(B5960_OVERWORLD_BULK_080849E0)
/* ASM から完全一致確認済みの小規模関数。 */
extern u8 SetDiveWarp(u8, u16, u16);
u8 SetDiveWarpDive(u16 x, u16 y) { return (u8)SetDiveWarp(5, x, y); }
#endif
#endif

#endif /* B6283 ROM-exact matching-C slices */

#endif /* B6286 ROM-exact matching-C slices */

#endif /* B6288 ROM-exact matching-C slices */

#endif /* B6292 ROM-exact matching-C slices */

#endif /* B6294 ROM-exact matching-C slices */

#endif /* B6296 ROM-exact matching-C slices */

#endif /* B6298 ROM-exact matching-C slices */

#endif /* B6300 ROM-exact matching-C slices */

#endif /* B6302 ROM-exact matching-C slices */

#endif /* B6304 ROM-exact matching-C slices */

#endif /* B6306 ROM-exact matching-C slices */

#endif /* B6308 ROM-exact matching-C slices */

#endif /* B6310 ROM-exact matching-C slices */

#endif /* B6312 ROM-exact matching-C slices */

#endif /* B6314 ROM-exact matching-C slices */

#endif /* B6316 ROM-exact matching-C slices */

#endif /* B6318 ROM-exact matching-C slices */

#endif /* B6321 ROM-exact matching-C slices */

#endif /* B6332 ROM-exact matching-C slices */

#endif /* B6335 ROM-exact matching-C slices */

#endif /* B6342 ROM-exact matching-C slices */

#endif /* B6358 ROM-exact matching-C slices */
