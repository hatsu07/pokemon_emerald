#if defined(B6550_SCRCMD_SCRCMD_COMPARE_VAR_TO_VALUE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 ScriptReadHalfword(void*),*GetVarPointer(u16);extern u8 compare_012(u16,u16);
u8 ScrCmd_compare_var_to_value(u8 *s){u16 a=*GetVarPointer(ScriptReadHalfword(s));u16 b=ScriptReadHalfword(s);s[2]=compare_012(a,b);return 0;}

#elif defined(B6550_SCRCMD_SCRCMD_APPLYMOVEMENT_AT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 ScriptReadHalfword(void*),VarGet(u16),sMovingNpcId;extern u32 ScriptReadWord(void*);extern void ScriptMovement_StartObjectMovementScript(u8,u8,u8,u32);
u8 ScrCmd_applymovement_at(u8 *s){u16 id=VarGet(ScriptReadHalfword(s));u32 addr=ScriptReadWord(s);u8 *ptr=*(u8**)(s+8);u8 x,y;x=*ptr++;*(u8**)(s+8)=ptr;y=*ptr++;*(u8**)(s+8)=ptr;ScriptMovement_StartObjectMovementScript((u8)id,y,x,addr);sMovingNpcId=id;return 0;}

#else
#if defined(B6533_SCRCMD_SCRCMD_WAITMOVEMENT_AT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 sMovingNpcId,sMovingNpcMapGroup,sMovingNpcMapNum;extern u16 ScriptReadHalfword(void*),VarGet(u16);extern void WaitForMovementFinish(void),SetupNativeScript(void*,void(*)(void));
u8 ScrCmd_waitmovement_at(u8*ctx){u16 id;u8 *pc;id=VarGet(ScriptReadHalfword(ctx));if(id)sMovingNpcId=id;pc=*(u8**)(ctx+8);{u8 group=*pc;pc++;*(u8**)(ctx+8)=pc;{u8 num=*pc;pc++;*(u8**)(ctx+8)=pc;sMovingNpcMapGroup=group;sMovingNpcMapNum=num;}}SetupNativeScript(ctx,WaitForMovementFinish);return 1;}

#else
#if defined(B6531_SCRCMD_SCRCMD_WAITMOVEMENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u16 sMovingNpcId,sMovingNpcMapGroup,sMovingNpcMapNum;extern u8 *gSaveBlock1Ptr;extern u16 ScriptReadHalfword(void*),VarGet(u16);extern void WaitForMovementFinish(void),SetupNativeScript(void*,void(*)(void));
u8 ScrCmd_waitmovement(void*ctx){u16 id=VarGet(ScriptReadHalfword(ctx));if(id)sMovingNpcId=id;sMovingNpcMapGroup=(s8)gSaveBlock1Ptr[4];sMovingNpcMapNum=(s8)gSaveBlock1Ptr[5];SetupNativeScript(ctx,WaitForMovementFinish);return 1;}

#else
#if defined(B6522_SCRCMD_SCRCMD_LOCKALL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 IsUpdateLinkStateCBActive(void);extern void ScriptFreezeEventObjects(void),SetupNativeScript(void*,void (*)(void)),IsFreezePlayerFinished(void);
u8 ScrCmd_lockall(void *ctx){if(IsUpdateLinkStateCBActive())return 0;ScriptFreezeEventObjects();SetupNativeScript(ctx,IsFreezePlayerFinished);return 1;}

#else
#if defined(B6520_SCRCMD_SCRCMD_COMPARE_ADDR_TO_ADDR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *ScriptReadWord(void*);extern u8 compare_012(u8,u8);
u8 ScrCmd_compare_addr_to_addr(u8 *ctx){u8 a=*ScriptReadWord(ctx),b=*ScriptReadWord(ctx);ctx[2]=compare_012(a,b);return 0;}

#else
#if defined(B6487_SCRCMD_SCRCMD_GOTOSTD_IF)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gScriptConditionResultTable[];extern u32 gStdScripts[],PetalburgCity_MapScripts[];extern void ScriptJump(void*,const void*);
u8 ScrCmd_gotostd_if(u8 *ctx){u8 *pc=*(u8**)(ctx+8);u8 condition=*pc++;u8 which;*(u8**)(ctx+8)=pc;which=*pc++;*(u8**)(ctx+8)=pc;if(gScriptConditionResultTable[condition*3+ctx[2]]==1){u32 *p=gStdScripts+which;if((u32)p<(u32)PetalburgCity_MapScripts)ScriptJump(ctx,(const void*)*p);}return 0;}

#elif defined(B6487_SCRCMD_SCRCMD_CALLSTD_IF)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 gScriptConditionResultTable[];extern u32 gStdScripts[],PetalburgCity_MapScripts[];extern void ScriptCall(void*,const void*);
u8 ScrCmd_callstd_if(u8 *ctx){u8 *pc=*(u8**)(ctx+8);u8 condition=*pc++;u8 which;*(u8**)(ctx+8)=pc;which=*pc++;*(u8**)(ctx+8)=pc;if(gScriptConditionResultTable[condition*3+ctx[2]]==1){u32 *p=gStdScripts+which;if((u32)p<(u32)PetalburgCity_MapScripts)ScriptCall(ctx,(const void*)*p);}return 0;}

#else
#if defined(B6480_SCRCMD_SCRCMD_GETTIME)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern void RtcCalcLocalTime(void);extern u8 gLocalTime[];extern u16 gSpecialVar_0x8000,gSpecialVar_0x8001,gSpecialVar_0x8002;
u8 ScrCmd_gettime(void){RtcCalcLocalTime();gSpecialVar_0x8000=(s8)gLocalTime[2];gSpecialVar_0x8001=(s8)gLocalTime[3];gSpecialVar_0x8002=(s8)gLocalTime[4];return 0;}

#else
#if defined(B6477_SCRCMD_SCRCMD_YESNOBOX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 ScriptMenu_YesNo(u8,u8);extern void ScriptContext1_Stop(void);
u8 ScrCmd_yesnobox(u8 *ctx){u8 *p=*(u8**)(ctx+8);u8 x=*p++;*(u8**)(ctx+8)=p;{u8 y=*p++;*(u8**)(ctx+8)=p;if(ScriptMenu_YesNo(x,y)==1){ScriptContext1_Stop();return 1;}}return 0;}
#else
#if defined(B6475_SCRCMD_SCRCMD_VBUFFERSTRING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *ScriptReadWord(void*),*StringCopy(u8*,const u8*);extern u8 *sAddressOffset,*gScriptStringVarPointers[];
u8 ScrCmd_vbufferstring(u8 *ctx){u8 *p=*(u8**)(ctx+8);u8 slot=*p;*(u8**)(ctx+8)=p+1;{u8 *src=ScriptReadWord(ctx);u8 *str=(u8*)((u32)src-(u32)sAddressOffset);StringCopy(gScriptStringVarPointers[slot],str);}return 0;}

#elif defined(B6475_SCRCMD_SCRCMD_UPDATEMONEYBOX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *gSaveBlock1Ptr;extern u32 GetMoney(void*);extern void ChangeAmountInMoneyBox(u32);
u8 ScrCmd_updatemoneybox(u8 *ctx){u8 *p=*(u8**)(ctx+8);p++;*(u8**)(ctx+8)=p+1;{u8 v=p[1];p++;*(u8**)(ctx+8)=p+1;if(v==0){u32 m=GetMoney(gSaveBlock1Ptr+0x490);ChangeAmountInMoneyBox(m);}}return 0;}

#else
#if defined(B6472_SCRCMD_SCRCMD_MESSAGEAUTOSCROLL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *ScriptReadWord(void*);extern u8 gTextFlags;extern void ShowFieldAutoScrollMessage(u8*);
u8 ScrCmd_messageautoscroll(u8 *ctx){u8 *msg=ScriptReadWord(ctx);u8 flags;if(msg==0)msg=*(u8**)(ctx+0x64);flags=gTextFlags;flags|=4;flags|=8;gTextFlags=flags;ShowFieldAutoScrollMessage(msg);return 0;}
#else
#if defined(B6470_SCRCMD_SCRCMD_GOTOSTD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gStdScripts[];extern u8 PetalburgCity_MapScripts[];extern void ScriptJump(void*,u8*);
u8 ScrCmd_gotostd(u8 *ctx){u8 *p=*(u8**)(ctx+8);u32 i=*p;*(u8**)(ctx+8)=p+1;if((u8*)(gStdScripts+i)<PetalburgCity_MapScripts){ScriptJump(ctx,gStdScripts[i]);}return 0;}
#elif defined(B6470_SCRCMD_SCRCMD_CALLSTD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *gStdScripts[];extern u8 PetalburgCity_MapScripts[];extern void ScriptCall(void*,u8*);
u8 ScrCmd_callstd(u8 *ctx){u8 *p=*(u8**)(ctx+8);u8 id=*p;u8 **dst;*(u8**)(ctx+8)=p+1;dst=gStdScripts+id;if((u8*)dst<PetalburgCity_MapScripts)ScriptCall(ctx,*dst);return 0;}
#else
#if defined(B6467_SCRCMD_SCRCMD_COMPARE_LOCAL_TO_LOCAL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 compare_012(u8,u8);
u8 ScrCmd_compare_local_to_local(u8 *ctx){u8 *p=*(u8**)(ctx+8);u32 x=(u32)*p<<2;u8 *vars=ctx+100;u8 a=vars[x];p++;*(u8**)(ctx+8)=p;{u32 y=(u32)*p<<2;u8 b=vars[y];p++;*(u8**)(ctx+8)=p;ctx[2]=compare_012(a,b);}return 0;}
#else
#if defined(B6465_SCRCMD_SCRCMD_COMPARE_ADDR_TO_LOCAL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *ScriptReadWord(u8*);extern u8 compare_012(u8,u8);
u8 ScrCmd_compare_addr_to_local(u8 *ctx){u8 x=*ScriptReadWord(ctx);u8 *ptr=*(u8 **)(ctx+8);u32 idx=(u32)*ptr<<2;u8 *base=ctx+100;u8 y=base[idx];ptr++;*(u8 **)(ctx+8)=ptr;ctx[2]=compare_012(x,y);return 0;}
#else
#if defined(B6462_SCRCMD_SCRCMD_COMPARE_LOCAL_TO_VALUE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 compare_012(u8,u8);
u8 ScrCmd_compare_local_to_value(u8 *ctx){u8 *ptr=*(u8 **)(ctx+8);u32 idx=*ptr;u32 offset=idx<<2;u8 *local=ctx+100;u8 a=local[offset];ptr++;*(u8 **)(ctx+8)=ptr;{u8 b=*ptr;ptr++;*(u8 **)(ctx+8)=ptr;ctx[2]=compare_012(a,b);}return 0;}
#else
#if defined(B6460_SCRCMD_WAITFORFIELDEFFECTFINISH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sFieldEffectScriptId;extern u8 FieldEffectActiveListContains(u8);
u8 WaitForFieldEffectFinish(void){u32 found=(u8)FieldEffectActiveListContains(sFieldEffectScriptId);if(found==0)return 1;else return 0;}
#else
#if defined(B6458_SCRCMD_SCRCMD_CMDD8)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 sRuntimeWork21;extern u8 GetCurrentApproachingTrainerEventObjectId(void);
u8 ScrCmd_cmdD8(void){sRuntimeWork21=GetCurrentApproachingTrainerEventObjectId();return 0;}
#else
#if defined(B6455_SCRCMD_WAITFORAORBPRESS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern struct {u8 pad[46];u16 newKeys;} gMain;
u32 WaitForAorBPress(void){u16 keys=gMain.newKeys;u32 value=1;value&=keys;if(value)return 1;value=2;value&=keys;if(value)return 1;return 0;}
#else
#if defined(B6453_SCRCMD_SCRCMD_LOADBYTEFROMADDR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *ScriptReadWord(void *);
u8 ScrCmd_loadbytefromaddr(u8 *ctx){u8 *pos=*(u8 **)(ctx+8);u8 idx=*pos;u8 *read;*(u8 **)(ctx+8)=pos+1;read=ScriptReadWord(ctx);{u32 off=(u32)idx<<2;ctx+=0x64;ctx+=off;*(u32 *)ctx=*read;}return 0;}
#elif defined(B6453_SCRCMD_SCRCMD_SETPTRBYTE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u8 *ScriptReadWord(void *);
u8 ScrCmd_setptrbyte(u8 *ctx){u8 *s=*(u8 **)(ctx+8);u8 idx=*s;u8 *dest;*(u8 **)(ctx+8)=s+1;dest=ScriptReadWord(ctx);{u32 shift=(u32)idx<<2;ctx+=0x64;ctx+=shift;*(u8 *)dest=*(u32 *)ctx;}return 0;}
#else
#if defined(B6451_SCRCMD_SCRCMD_VLOADWORD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);
extern u32 ScriptReadWord(void);extern u32 sAddressOffset;extern u8 gStringVar4[];extern u8 *StringExpandPlaceholders(void *,void *);
u8 ScrCmd_vloadword(void){u32 x=ScriptReadWord();x-=sAddressOffset;StringExpandPlaceholders(gStringVar4,(void *)x);return 0;}
#else
#if defined(B6444_SCRCMD_SCRCMD_LOADWORD)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u32 ScriptReadWord(void *);u8 ScrCmd_loadword(u8 *ctx){u8 *s=*(u8 **)(ctx+8);u8 n=*s;u32 x;*(u8 **)(ctx+8)=s+1;x=ScriptReadWord(ctx);{u32 off=(u32)n<<2;u8 *p=ctx+0x64;p+=off;*(u32 *)p=x;}return 0;}
#else
#if defined(B6442_SCRCMD_SCRCMD_COMPARE_ADDR_TO_VALUE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 *ScriptReadWord(void *);extern u8 compare_012(u8,u8);
u8 ScrCmd_compare_addr_to_value(u8 *ctx){u8 *p=ScriptReadWord(ctx);u8 a=*p;u8 *pc=*(u8 **)(ctx+8);u8 b=*pc;*(u8 **)(ctx+8)=pc+1;ctx[2]=compare_012(a,b);return 0;}
#elif defined(B6442_SCRCMD_WAITFORFANFAREFINISH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 IsFanfareTaskInactive(void);
u8 WaitForFanfareFinish(void){return IsFanfareTaskInactive();}
#else
#if defined(B6437_SCRCMD_WAITFORSOUNDEFFECTFINISH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 IsSEPlaying(void);
u8 WaitForSoundEffectFinish(void) {
    u8 v=IsSEPlaying();
    if(v==0)return 1;
    return 0;
}
#elif defined(B6437_SCRCMD_ISDOORANIMATIONSTOPPED)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern u8 FieldIsDoorAnimationRunning(void);
u8 IsDoorAnimationStopped(void) {
    u8 v=FieldIsDoorAnimationRunning();
    if(v==0)return 1;
    return 0;
}
#else
#if defined(B6435_SCRCMD_SCRCMD_TURNVOBJECT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*BFn)(void);

extern void TurnVirtualObject(u8,u8);
u8 ScrCmd_turnvobject(u8 *script) {
    u8 *p=*(u8 **)(script+8);
    u8 one=*p++;
    *(u8 **)(script+8)=p;
    {u8 two=*p++;*(u8 **)(script+8)=p;TurnVirtualObject(one,two);}
    return 0;
}
#else
#if defined(B6428_SCRCMD_ISPALETTENOTACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u8 gPaletteFade[];
u8 IsPaletteNotActive(void){if((gPaletteFade[7]&0x80)==0)return 1;else return 0;}
#elif defined(B6428_SCRCMD_RUNPAUSETIMER)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef void (*B6424_Fn)(void);

extern u16 sPauseCounter;
u8 RunPauseTimer(void){u32 value=sPauseCounter;value--;sPauseCounter=value;if((value<<16)==0)return 1;return 0;}
#else
#if defined(B6417_SCRCMD_WAITFORMOVEMENTFINISH)
typedef unsigned char B6417_u8;
typedef signed char B6417_s8;
typedef unsigned short B6417_u16;
typedef signed short B6417_s16;
typedef unsigned int B6417_u32;
typedef signed int B6417_s32;

#ifdef B6417_SCRCMD_WAITFORMOVEMENTFINISH
extern B6417_u8 sMovingNpcId;extern B6417_u8 sMovingNpcMapNum;extern B6417_u8 sMovingNpcMapGroup;extern B6417_u8 ScriptMovement_IsObjectMovementFinished(B6417_u8,B6417_u8,B6417_u8);
B6417_u8 WaitForMovementFinish(void){return ScriptMovement_IsObjectMovementFinished(sMovingNpcId,sMovingNpcMapNum,sMovingNpcMapGroup);}
#endif
#else
#if defined(B6397_SCRCMD_COMPARE_012)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_SCRCMD_COMPARE_012
B6397_u8 compare_012(B6397_u16 a,B6397_u16 b){if(a<b)return 0;if(a==b)return 1;return 2;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner scrcmd. */
#if defined(B5764_SCRCMD_SETMOVINGNPCID) || defined(B5961_SCRCMD_BULK_08098C54) || defined(B5961_SCRCMD_BULK_08098C58) || defined(B5961_SCRCMD_BULK_08098C5C) || defined(B5961_SCRCMD_BULK_08098CE4) || defined(B5961_SCRCMD_BULK_08098D08) || defined(B5961_SCRCMD_BULK_08099798) || defined(B5961_SCRCMD_BULK_080997F8) || defined(B5961_SCRCMD_BULK_08099804) || defined(B5961_SCRCMD_BULK_08099EF8) || defined(B5961_SCRCMD_BULK_0809A614) || defined(B5961_SCRCMD_BULK_0809A714) || defined(B5961_SCRCMD_BULK_0809A8E4) || defined(B5961_SCRCMD_BULK_0809AE14) || defined(B5961_SCRCMD_BULK_0809AEBC) || defined(B5961_SCRCMD_BULK_0809B3D4) || defined(B5961_SCRCMD_BULK_0809B48C) || defined(B5961_SCRCMD_BULK_0809B4B4) || defined(B5962_SCRCMD_BULK_08098C68) || defined(B5962_SCRCMD_BULK_08098CD4) || defined(B5962_SCRCMD_BULK_08098CF0) || defined(B5962_SCRCMD_BULK_08098D14) || defined(B5962_SCRCMD_BULK_0809A768) || defined(B5962_SCRCMD_BULK_0809A774) || defined(B5962_SCRCMD_BULK_0809AF80) || defined(B5962_SCRCMD_BULK_0809B05C) || defined(B5962_SCRCMD_BULK_0809B06C) || defined(B5962_SCRCMD_BULK_0809B07C) || defined(B5963_SCRCMD_BULK_08098FB4) || defined(B5963_SCRCMD_BULK_0809959C) || defined(B5963_SCRCMD_BULK_080995B0) || defined(B5963_SCRCMD_BULK_080995E0) || defined(B5963_SCRCMD_BULK_080995F8) || defined(B5963_SCRCMD_BULK_08099614) || defined(B5963_SCRCMD_BULK_080997DC) || defined(B5963_SCRCMD_BULK_08099810) || defined(B5963_SCRCMD_BULK_08099828) || defined(B5963_SCRCMD_BULK_08099E3C) || defined(B5963_SCRCMD_BULK_08099E7C) || defined(B5963_SCRCMD_BULK_08099EE4) || defined(B5963_SCRCMD_BULK_08099F04) || defined(B5963_SCRCMD_BULK_0809AF14) || defined(B5963_SCRCMD_BULK_0809AF30) || defined(B5963_SCRCMD_BULK_0809AF90) || defined(B5963_SCRCMD_BULK_0809AFA4) || defined(B5963_SCRCMD_BULK_0809AFB8) || defined(B5963_SCRCMD_BULK_0809B148) || defined(B5963_SCRCMD_BULK_0809B498) || defined(B5965_SCRCMD_BULK_0809AEA8) || defined(B5965_SCRCMD_BULK_0809AEC8) || defined(B5965_SCRCMD_BULK_0809AEDC) || defined(B5965_SCRCMD_BULK_080995C4) || defined(B5965_SCRCMD_BULK_0809AEF0) || defined(B5965_SCRCMD_BULK_080990A8) || defined(B5965_SCRCMD_BULK_0809908C) || defined(B5965_SCRCMD_BULK_0809B3D8) || defined(B5965_SCRCMD_BULK_08099E68) || defined(B5965_SCRCMD_BULK_08099EA0) || defined(B5965_SCRCMD_BULK_0809A600) || defined(B5965_SCRCMD_BULK_0809A648) || defined(B5965_SCRCMD_BULK_0809B1B4) || defined(B5965_SCRCMD_BULK_0809B2FC) || defined(B5967_SCRCMD_BULK_08099014) || defined(B5967_SCRCMD_BULK_08098F9C) || defined(B5967_SCRCMD_BULK_0809AE78) || defined(B5967_SCRCMD_BULK_0809AE8C) || defined(B5967_SCRCMD_BULK_08099E20) || defined(B5967_SCRCMD_BULK_0809B0CC) || defined(B5967_SCRCMD_BULK_0809B164) || defined(B5967_SCRCMD_BULK_0809929C) || defined(B5968_SCRCMD_BULK_080990CC) || defined(B5968_SCRCMD_BULK_080990F8) || defined(B5968_SCRCMD_BULK_080992C4) || defined(B5968_SCRCMD_BULK_0809A55C) || defined(B5968_SCRCMD_BULK_0809A578) || defined(B5968_SCRCMD_BULK_08099EB4) || defined(B5968_SCRCMD_BULK_0809A0C8) || defined(B5968_SCRCMD_BULK_0809A120) || defined(B5968_SCRCMD_BULK_0809A238) || defined(B5968_SCRCMD_BULK_08098F88) || defined(B5968_SCRCMD_BULK_08099650) || defined(B5969_SCRCMD_BULK_080992F4) || defined(B5969_SCRCMD_BULK_08099760) || defined(B5969_SCRCMD_BULK_08099F4C) || defined(B5969_SCRCMD_BULK_0809B58C) || defined(B5969_SCRCMD_BULK_0809A1E0) || defined(B5971_SCRCMD_BULK_0809AF4C) || defined(B5971_SCRCMD_BULK_0809B17C) || defined(B5971_SCRCMD_BULK_0809B310) || defined(B5971_SCRCMD_BULK_0809B354) || defined(B5971_SCRCMD_BULK_0809AD30) || defined(B5971_SCRCMD_BULK_0809AD64) || defined(B5971_SCRCMD_BULK_0809AD98) || defined(B5971_SCRCMD_BULK_08099DE4) || defined(B5971_SCRCMD_BULK_0809B51C) || defined(B5971_SCRCMD_BULK_0809B554) || defined(B5972_SCRCMD_BULK_0809AE50) || defined(B5972_SCRCMD_BULK_0809B248) || defined(B5972_SCRCMD_BULK_0809B2A0) || defined(B5972_SCRCMD_BULK_0809AFF4) || defined(B5972_SCRCMD_BULK_0809B648) || defined(B5972_SCRCMD_BULK_08099678) || defined(B5972_SCRCMD_BULK_0809B3F8) || defined(B5972_SCRCMD_BULK_0809B430) || defined(B5973_SCRCMD_BULK_08099328) || defined(B5973_SCRCMD_BULK_0809936C) || defined(B5973_SCRCMD_BULK_080993B0) || defined(B5973_SCRCMD_BULK_080993F4) || defined(B5973_SCRCMD_BULK_08099464) || defined(B5973_SCRCMD_BULK_080994A8) || defined(B5973_SCRCMD_BULK_0809AC88) || defined(B5973_SCRCMD_BULK_0809A7D0) || defined(B5973_SCRCMD_BULK_0809B1C8) || defined(B5974_SCRCMD_BULK_0809A364) || defined(B5974_SCRCMD_BULK_0809A398) || defined(B5974_SCRCMD_BULK_0809A7B0) || defined(B5974_SCRCMD_BULK_0809B030) || defined(B5974_SCRCMD_BULK_0809B0A4) || defined(B5974_SCRCMD_BULK_0809B468) || defined(B5974_SCRCMD_BULK_0809973C) || defined(B5974_SCRCMD_BULK_0809B11C) || defined(B5974_SCRCMD_BULK_08099F18) || defined(B5975_SCRCMD_BULK_08099438) || defined(B5975_SCRCMD_BULK_080994EC) || defined(B5975_SCRCMD_BULK_08099518) || defined(B5975_SCRCMD_BULK_08099544) || defined(B5975_SCRCMD_BULK_08099570) || defined(B5975_SCRCMD_BULK_0809AFCC) || defined(B5975_SCRCMD_BULK_0809AC5C) || defined(B5976_SCRCMD_BULK_0809A178) || defined(B5976_SCRCMD_BULK_08099F70) || defined(B5976_SCRCMD_BULK_0809A780) || defined(B5977_SCRCMD_BULK_0809A0F0) || defined(B5977_SCRCMD_BULK_0809A148) || defined(B5977_SCRCMD_BULK_0809A260) || defined(B5977_SCRCMD_BULK_0809A290) || defined(B5977_SCRCMD_BULK_0809B398) || defined(B5978_SCRCMD_BULK_0809A5C4) || defined(B5979_SCRCMD_BULK_0809B68C) || defined(B5979_SCRCMD_BULK_0809B08C) || defined(B5980_SCRCMD_BULK_0809A4CC) || defined(B5980_SCRCMD_BULK_0809A9E8) || defined(B5980_SCRCMD_BULK_0809AA9C) || defined(B5980_SCRCMD_BULK_0809B6A8) || defined(B5980_SCRCMD_BULK_0809B6E4) || defined(B5981_SCRCMD_BULK_0809AB20) || defined(B5981_SCRCMD_BULK_0809AAE0) || defined(B5981_SCRCMD_BULK_0809A90C) || defined(B5981_SCRCMD_BULK_0809AA1C) || defined(B5981_SCRCMD_BULK_0809ABA0) || defined(B5982_SCRCMD_BULK_0809AA60) || defined(B5982_SCRCMD_BULK_0809A8F0) || defined(B5983_SCRCMD_BULK_08098DA4) || defined(B5983_SCRCMD_BULK_08098DC0) || defined(B5983_SCRCMD_BULK_08098DE4) || defined(B5983_SCRCMD_BULK_08098D2C) || defined(B5983_SCRCMD_BULK_08098D68) || defined(B5983_SCRCMD_BULK_08098E08) || defined(B5983_SCRCMD_BULK_08098E4C)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_SCRCMD_SETMOVINGNPCID)
extern u8 sMovingNpcId[];
void SetMovingNpcId(u16 value) { *( u16 *)((u8 *)sMovingNpcId + 0) = (u16)value; }

#elif defined(B5961_SCRCMD_BULK_08098C54)
u32 ScrCmd_nop(void) { return 0; }

#elif defined(B5961_SCRCMD_BULK_08098C58)
u32 ScrCmd_nop1(void) { return 0; }

#elif defined(B5961_SCRCMD_BULK_08098C5C)
extern void StopScript();
u32 ScrCmd_end(void) { StopScript(); return 0; }

#elif defined(B5961_SCRCMD_BULK_08098CE4)
extern void ScriptContext1_Stop();
u32 ScrCmd_waitstate(void) { ScriptContext1_Stop(); return 1; }

#elif defined(B5961_SCRCMD_BULK_08098D08)
extern void ScriptReturn();
u32 ScrCmd_return(void) { ScriptReturn(); return 0; }

#elif defined(B5961_SCRCMD_BULK_08099798)
extern void DoTimeBasedEvents();
u32 ScrCmd_dotimebasedevents(void) { DoTimeBasedEvents(); return 0; }

#elif defined(B5961_SCRCMD_BULK_080997F8)
extern void SetSav1WeatherFromCurrMapHeader();
u32 ScrCmd_doweather(void) { SetSav1WeatherFromCurrMapHeader(); return 0; }

#elif defined(B5961_SCRCMD_BULK_08099804)
extern void DoCurrentWeather();
u32 ScrCmd_resetweather(void) { DoCurrentWeather(); return 0; }

#elif defined(B5961_SCRCMD_BULK_08099EF8)
extern void Overworld_ChangeMusicToDefault();
u32 ScrCmd_fadedefaultbgm(void) { Overworld_ChangeMusicToDefault(); return 0; }

#elif defined(B5961_SCRCMD_BULK_0809A614)
extern void HideFieldMessageBox();
u32 ScrCmd_closemessage(void) { HideFieldMessageBox(); return 0; }

#elif defined(B5961_SCRCMD_BULK_0809A714)
u32 ScrCmd_erasebox(void) { return 0; }

#elif defined(B5961_SCRCMD_BULK_0809A8E4)
extern void ScrCmd_bufferitemnameplural();
u32 ScrCmd_mossdeepgym4(void) { ScrCmd_bufferitemnameplural(); return 0; }

#elif defined(B5961_SCRCMD_BULK_0809AE14)
extern void HideMoneyBox();
u32 ScrCmd_hidemoneybox(void) { HideMoneyBox(); return 0; }

#elif defined(B5961_SCRCMD_BULK_0809AEBC)
extern void BattleSetup_StartTrainerBattle();
u32 ScrCmd_dotrainerbattle(void) { BattleSetup_StartTrainerBattle(); return 1; }

#elif defined(B5961_SCRCMD_BULK_0809B3D4)
u32 ScrCmd_drawbox(void) { return 0; }

#elif defined(B5961_SCRCMD_BULK_0809B48C)
extern void MossdeepGym_TurnEvents();
u32 ScrCmd_turnrotatingtileobjects(void) { MossdeepGym_TurnEvents(); return 0; }

#elif defined(B5961_SCRCMD_BULK_0809B4B4)
extern void FinishMossdeepGymTiles();
u32 ScrCmd_buffercontesttype(void) { FinishMossdeepGymTiles(); return 0; }

#elif defined(B5962_SCRCMD_BULK_08098C68)
extern u32 ScriptReadWord();
extern void SetupNativeScript();
u32 ScrCmd_gotonative(void *ctx) { u32 word = ScriptReadWord(ctx); SetupNativeScript(ctx, word); return 1; }

#elif defined(B5962_SCRCMD_BULK_08098CD4)
extern void ScriptReadWord();
extern void _call_via_r0();
u32 ScrCmd_callnative(void) { ScriptReadWord(); _call_via_r0(); return 0; }

#elif defined(B5962_SCRCMD_BULK_08098CF0)
extern u32 ScriptReadWord();
extern void ScriptJump();
u32 ScrCmd_goto(void *ctx) { u32 word = ScriptReadWord(ctx); ScriptJump(ctx, word); return 0; }

#elif defined(B5962_SCRCMD_BULK_08098D14)
extern u32 ScriptReadWord();
extern void ScriptCall();
u32 ScrCmd_call(void *ctx) { u32 word = ScriptReadWord(ctx); ScriptCall(ctx, word); return 0; }

#elif defined(B5962_SCRCMD_BULK_0809A768)
typedef struct { char reserved[8]; u8 *script; } B5962ScriptContext;
u32 ScrCmd_drawboxtext(B5962ScriptContext *ctx) { ctx->script += 4; return 0; }

#elif defined(B5962_SCRCMD_BULK_0809A774)
typedef struct { char reserved[8]; u8 *script; } B5962ScriptContext;
u32 ScrCmd_mossdeepgym2(B5962ScriptContext *ctx) { ctx->script += 4; return 0; }

#elif defined(B5962_SCRCMD_BULK_0809AF80)
extern void BattleSetup_StartScriptedWildBattle();
extern void ScriptContext1_Stop();
u32 ScrCmd_dowildbattle(void) { BattleSetup_StartScriptedWildBattle(); ScriptContext1_Stop(); return 1; }

#elif defined(B5962_SCRCMD_BULK_0809B05C)
extern void ChooseContestMon();
extern void ScriptContext1_Stop();
u32 ScrCmd_showcontestresults(void) { ChooseContestMon(); ScriptContext1_Stop(); return 1; }

#elif defined(B5962_SCRCMD_BULK_0809B06C)
extern void StartContest();
extern void ScriptContext1_Stop();
u32 ScrCmd_startcontest(void) { StartContest(); ScriptContext1_Stop(); return 1; }

#elif defined(B5962_SCRCMD_BULK_0809B07C)
extern void ShowContestResults();
extern void ScriptContext1_Stop();
u32 ScrCmd_choosecontestmon(void) { ShowContestResults(); ScriptContext1_Stop(); return 1; }

#elif defined(B5963_SCRCMD_BULK_08098FB4)
typedef struct { char reserved[8]; u8 *script; } B5963ScriptContext;
extern void SetMysteryEventScriptStatus();
u32 ScrCmd_setmysteryeventstatus(B5963ScriptContext *ctx) { u8 value = *ctx->script; ctx->script++; SetMysteryEventScriptStatus(value); return 0; }

#elif defined(B5963_SCRCMD_BULK_0809959C)
extern u16 ScriptReadHalfword();
extern void FlagSet();
u32 ScrCmd_setflag(void *ctx) { FlagSet((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5963_SCRCMD_BULK_080995B0)
extern u16 ScriptReadHalfword();
extern void FlagClear();
u32 ScrCmd_clearflag(void *ctx) { FlagClear((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5963_SCRCMD_BULK_080995E0)
typedef struct { char reserved[8]; u8 *script; } B5963ScriptContext;
extern void IncrementGameStat();
u32 ScrCmd_incrementgamestat(B5963ScriptContext *ctx) { u8 value = *ctx->script; ctx->script++; IncrementGameStat(value); return 0; }

#elif defined(B5963_SCRCMD_BULK_080995F8)
typedef struct { char reserved[8]; u8 *script; } B5963ScriptContext;
extern void AnimateFlash();
extern void ScriptContext1_Stop();
u32 ScrCmd_animateflash(B5963ScriptContext *ctx) { u8 value = *ctx->script; ctx->script++; AnimateFlash(value); ScriptContext1_Stop(); return 1; }

#elif defined(B5963_SCRCMD_BULK_08099614)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void Overworld_SetFlashLevel();
u32 ScrCmd_setflashradius(void *ctx) { Overworld_SetFlashLevel((u16)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5963_SCRCMD_BULK_080997DC)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void SetSav1Weather();
u32 ScrCmd_setweather(void *ctx) { SetSav1Weather((u16)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5963_SCRCMD_BULK_08099810)
typedef struct { char reserved[8]; u8 *script; } B5963ScriptContext;
extern void ActivatePerStepCallback();
u32 ScrCmd_setstepcallback(B5963ScriptContext *ctx) { u8 value = *ctx->script; ctx->script++; ActivatePerStepCallback(value); return 0; }

#elif defined(B5963_SCRCMD_BULK_08099828)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void SetCurrentMapLayout();
u32 ScrCmd_setmaplayoutindex(void *ctx) { SetCurrentMapLayout((u16)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5963_SCRCMD_BULK_08099E3C)
extern u16 ScriptReadHalfword();
extern void PlaySE();
u32 ScrCmd_playse(void *ctx) { PlaySE((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5963_SCRCMD_BULK_08099E7C)
extern u16 ScriptReadHalfword();
extern void PlayFanfare();
u32 ScrCmd_playfanfare(void *ctx) { PlayFanfare((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5963_SCRCMD_BULK_08099EE4)
extern u16 ScriptReadHalfword();
extern void Overworld_SetSavedMusic();
u32 ScrCmd_savebgm(void *ctx) { Overworld_SetSavedMusic((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5963_SCRCMD_BULK_08099F04)
extern u16 ScriptReadHalfword();
extern void Overworld_ChangeMusicTo();
u32 ScrCmd_fadenewbgm(void *ctx) { Overworld_ChangeMusicTo((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5963_SCRCMD_BULK_0809AF14)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void ClearTrainerFlag();
u32 ScrCmd_settrainerflag(void *ctx) { ClearTrainerFlag((u16)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5963_SCRCMD_BULK_0809AF30)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void SetTrainerFlag();
u32 ScrCmd_cleartrainerflag(void *ctx) { SetTrainerFlag((u16)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5963_SCRCMD_BULK_0809AF90)
extern u32 ScriptReadWord();
extern void CreatePokemartMenu();
extern void ScriptContext1_Stop();
u32 ScrCmd_pokemart(void *ctx) { CreatePokemartMenu(ScriptReadWord(ctx)); ScriptContext1_Stop(); return 1; }

#elif defined(B5963_SCRCMD_BULK_0809AFA4)
extern u32 ScriptReadWord();
extern void CreateDecorationShop1Menu();
extern void ScriptContext1_Stop();
u32 ScrCmd_pokemartdecoration(void *ctx) { CreateDecorationShop1Menu(ScriptReadWord(ctx)); ScriptContext1_Stop(); return 1; }

#elif defined(B5963_SCRCMD_BULK_0809AFB8)
extern u32 ScriptReadWord();
extern void CreateDecorationShop2Menu();
extern void ScriptContext1_Stop();
u32 ScrCmd_pokemartdecoration2(void *ctx) { CreateDecorationShop2Menu(ScriptReadWord(ctx)); ScriptContext1_Stop(); return 1; }

#elif defined(B5963_SCRCMD_BULK_0809B148)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void SetLastHealLocationWarp();
u32 ScrCmd_setrespawn(void *ctx) { SetLastHealLocationWarp((u8)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5963_SCRCMD_BULK_0809B498)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void InitMossdeepGymTiles();
u32 ScrCmd_mossdeepgym3(void *ctx) { InitMossdeepGymTiles((u8)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }
#elif defined(B5965_SCRCMD_BULK_0809AEA8)
extern u32 BattleSetup_ConfigureTrainerBattle();
u32 ScrCmd_trainerbattle(u8 *ctx) { *(u32 *)(ctx + 8) = BattleSetup_ConfigureTrainerBattle(*(u32 *)(ctx + 8)); return 0; }

#elif defined(B5965_SCRCMD_BULK_0809AEC8)
extern u32 BattleSetup_GetScriptAddrAfterBattle();
u32 ScrCmd_gotobeatenscript(u8 *ctx) { *(u32 *)(ctx + 8) = BattleSetup_GetScriptAddrAfterBattle(); return 0; }

#elif defined(B5965_SCRCMD_BULK_0809AEDC)
extern u32 BattleSetup_GetTrainerPostBattleScript();
u32 ScrCmd_gotopostbattlescript(u8 *ctx) { *(u32 *)(ctx + 8) = BattleSetup_GetTrainerPostBattleScript(); return 0; }

#elif defined(B5965_SCRCMD_BULK_080995C4)
extern u16 ScriptReadHalfword();
extern u8 FlagGet();
u32 ScrCmd_checkflag(u8 *ctx) { ctx[2] = FlagGet((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5965_SCRCMD_BULK_0809AEF0)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 HasTrainerBeenFought();
u32 ScrCmd_checktrainerflag(u8 *ctx) { ctx[2] = HasTrainerBeenFought((u16)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5965_SCRCMD_BULK_080990A8)
extern u16 ScriptReadHalfword();
extern u16 *GetVarPointer();
u32 ScrCmd_setvar(u8 *ctx) { u16 *ptr = GetVarPointer((u16)ScriptReadHalfword(ctx)); *ptr = ScriptReadHalfword(ctx); return 0; }

#elif defined(B5965_SCRCMD_BULK_0809908C)
extern u32 ScriptReadWord();
u32 ScrCmd_copybyte(u8 *ctx) { u8 *dst = (u8 *)ScriptReadWord(ctx); u8 *src = (u8 *)ScriptReadWord(ctx); *dst = *src; return 0; }

#elif defined(B5965_SCRCMD_BULK_0809B3D8)
extern u16 ScriptReadHalfword();
extern u16 *GetVarPointer();
extern u16 GetCoins();
u32 ScrCmd_checkcoins(u8 *ctx) { u16 *ptr = GetVarPointer((u16)ScriptReadHalfword(ctx)); *ptr = GetCoins(); return 0; }

#elif defined(B5965_SCRCMD_BULK_08099E68)
extern u8 WaitForSoundEffectFinish(void);
extern void SetupNativeScript();
u32 ScrCmd_waitse(void *ctx) { SetupNativeScript(ctx, WaitForSoundEffectFinish); return 1; }

#elif defined(B5965_SCRCMD_BULK_08099EA0)
extern u8 WaitForFanfareFinish(void);
extern void SetupNativeScript();
u32 ScrCmd_waitfanfare(void *ctx) { SetupNativeScript(ctx, WaitForFanfareFinish); return 1; }

#elif defined(B5965_SCRCMD_BULK_0809A600)
extern u8 IsFieldMessageBoxHidden(void);
extern void SetupNativeScript();
u32 ScrCmd_waitmessage(void *ctx) { SetupNativeScript(ctx, IsFieldMessageBoxHidden); return 1; }

#elif defined(B5965_SCRCMD_BULK_0809A648)
extern u8 WaitForAorBPress(void);
extern void SetupNativeScript();
u32 ScrCmd_waitbuttonpress(void *ctx) { SetupNativeScript(ctx, WaitForAorBPress); return 1; }

#elif defined(B5965_SCRCMD_BULK_0809B1B4)
extern u8 IsCryFinished(void);
extern void SetupNativeScript();
u32 ScrCmd_waitdooranim(void *ctx) { SetupNativeScript(ctx, IsCryFinished); return 1; }

#elif defined(B5965_SCRCMD_BULK_0809B2FC)
extern u8 IsDoorAnimationStopped(void);
extern void SetupNativeScript();
u32 ScrCmd_waitmoncry(void *ctx) { SetupNativeScript(ctx, IsDoorAnimationStopped); return 1; }

#elif defined(B5967_SCRCMD_BULK_08099014)
extern u32 ScriptReadWord();
u32 ScrCmd_writebytetoaddr(u8 *ctx) { u8 value = **(u8 **)(ctx+8); ++*(u8 **)(ctx+8); *(u8 *)ScriptReadWord(ctx) = value; return 0; }

#elif defined(B5967_SCRCMD_BULK_08098F9C)
extern void ClearRamScript();
extern void StopScript();
u32 ScrCmd_killscript(void *ctx) { ClearRamScript(); StopScript(ctx); return 1; }

#elif defined(B5967_SCRCMD_BULK_0809AE78)
extern void HideCoinsWindow();
u32 ScrCmd_hidecoinsbox(u8 *ctx) { *(u8 **)(ctx+8) += 2; HideCoinsWindow(); return 0; }

#elif defined(B5967_SCRCMD_BULK_0809AE8C)
extern u16 GetCoins();
extern void PrintCoinsString();
u32 ScrCmd_updatecoinsbox(u8 *ctx) { *(u8 **)(ctx+8) += 2; PrintCoinsString((u16)GetCoins()); return 0; }

#elif defined(B5967_SCRCMD_BULK_08099E20)
extern u16 gSpecialVar_Result;
extern u8 CalculatePlayerPartyCount();
u32 ScrCmd_getpartysize(void) { gSpecialVar_Result = (u8)CalculatePlayerPartyCount(); return 0; }

#elif defined(B5967_SCRCMD_BULK_0809B0CC)
extern s32 gFieldEffectArguments[];
extern u16 ScriptReadHalfword();
extern u16 VarGet();
u32 ScrCmd_setfieldeffectarg(u8 *ctx) { u8 i = **(u8 **)(ctx+8); ++*(u8 **)(ctx+8); gFieldEffectArguments[i] = (s16)VarGet((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5967_SCRCMD_BULK_0809B164)
extern u16 gSpecialVar_Result;
extern u8 *gSaveBlock2Ptr;
u32 ScrCmd_checkplayergender(void) { gSpecialVar_Result = *(u8 *)(gSaveBlock2Ptr + 8); return 0; }

#elif defined(B5967_SCRCMD_BULK_0809929C)
extern u16 ScriptReadHalfword();
extern u16 *GetVarPointer();
u32 ScrCmd_addvar(u8 *ctx) { u16 *ptr = GetVarPointer((u16)ScriptReadHalfword(ctx)); *ptr += ScriptReadHalfword(ctx); return 0; }

#elif defined(B5968_SCRCMD_BULK_080990CC)
extern u16 ScriptReadHalfword();
extern u16 *GetVarPointer();
u32 ScrCmd_copyvar(void *ctx) { u16 *dst = GetVarPointer((u16)ScriptReadHalfword(ctx)); *dst = *GetVarPointer((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5968_SCRCMD_BULK_080990F8)
extern u16 ScriptReadHalfword();
extern u16 *GetVarPointer();
extern u16 VarGet();
u32 ScrCmd_setorcopyvar(void *ctx) { u16 *dst = GetVarPointer((u16)ScriptReadHalfword(ctx)); *dst = VarGet((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5968_SCRCMD_BULK_080992C4)
extern u16 ScriptReadHalfword();
extern u16 *GetVarPointer();
extern u16 VarGet();
u32 ScrCmd_subvar(void *ctx) { u16 *dst = GetVarPointer((u16)ScriptReadHalfword(ctx)); *dst -= VarGet((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5968_SCRCMD_BULK_0809A55C)
extern u32 ScriptReadWord();
extern void ShowFieldMessage();
u32 ScrCmd_message(u8 *ctx) { u32 addr = ScriptReadWord(ctx); if (addr == 0) addr = *(u32 *)(ctx+0x64); ShowFieldMessage(addr); return 0; }

#elif defined(B5968_SCRCMD_BULK_0809A578)
extern u32 ScriptReadWord();
extern void ShowPokenavFieldMessage();
u32 ScrCmd_pokenavcall(u8 *ctx) { u32 addr = ScriptReadWord(ctx); if (addr == 0) addr = *(u32 *)(ctx+0x64); ShowPokenavFieldMessage(addr); return 0; }

#elif defined(B5968_SCRCMD_BULK_08099EB4)
extern u16 ScriptReadHalfword();
extern void Overworld_SetSavedMusic();
extern void PlayNewMapMusic();
u32 ScrCmd_playbgm(u8 *ctx) { u16 song = ScriptReadHalfword(ctx); u8 mode = **(u8 **)(ctx+8); ++*(u8 **)(ctx+8); if (mode == 1) Overworld_SetSavedMusic(song); PlayNewMapMusic(song); return 0; }

#elif defined(B5968_SCRCMD_BULK_0809A0C8)
extern u8 *gSaveBlock1Ptr;
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void RemoveEventObjectByLocalIdAndMap();
u32 ScrCmd_removeobject(void *ctx) { u8 id = (u8)VarGet((u16)ScriptReadHalfword(ctx)); RemoveEventObjectByLocalIdAndMap(id, gSaveBlock1Ptr[5], gSaveBlock1Ptr[4]); return 0; }

#elif defined(B5968_SCRCMD_BULK_0809A120)
extern u8 *gSaveBlock1Ptr;
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void TrySpawnEventObject();
u32 ScrCmd_addobject(void *ctx) { u8 id = (u8)VarGet((u16)ScriptReadHalfword(ctx)); TrySpawnEventObject(id, gSaveBlock1Ptr[5], gSaveBlock1Ptr[4]); return 0; }

#elif defined(B5968_SCRCMD_BULK_0809A238)
extern u8 *gSaveBlock1Ptr;
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void TryOverrideEventObjectTemplateCoords();
u32 ScrCmd_moveobjectoffscreen(void *ctx) { u8 id = (u8)VarGet((u16)ScriptReadHalfword(ctx)); TryOverrideEventObjectTemplateCoords(id, gSaveBlock1Ptr[5], gSaveBlock1Ptr[4]); return 0; }

#elif defined(B5968_SCRCMD_BULK_08098F88)
extern u32 gRamScriptRetAddr;
extern void ScriptJump();
u32 ScrCmd_returnram(void *ctx) { ScriptJump(ctx, gRamScriptRetAddr); return 0; }

#elif defined(B5968_SCRCMD_BULK_08099650)
extern u8 IsPaletteNotActive(void);
extern void FadeScreen();
extern void SetupNativeScript();
u32 ScrCmd_fadescreen(u8 *ctx) { u8 mode = **(u8 **)(ctx+8); ++*(u8 **)(ctx+8); FadeScreen(mode, 0); SetupNativeScript(ctx, IsPaletteNotActive); return 1; }

#elif defined(B5969_SCRCMD_BULK_080992F4)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u16 Random();
extern u16 gSpecialVar_Result;
u32 ScrCmd_random(void *ctx) { u16 bound=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u16)((u16)((u32)(u16)Random()%(u32)bound)); return 0; }

#elif defined(B5969_SCRCMD_BULK_08099760)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void RtcInitLocalTimeOffset();
u32 ScrCmd_initclock(void *ctx) { u8 hour=(u8)VarGet((u16)ScriptReadHalfword(ctx)); u8 minute=(u8)VarGet((u16)ScriptReadHalfword(ctx)); RtcInitLocalTimeOffset(hour,minute); return 0; }

#elif defined(B5969_SCRCMD_BULK_08099F4C)
extern void FadeOutBGM();
u32 ScrCmd_fadeinbgm(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 count=*pc; *(u8 **)(ctx+8)=pc+1; if (count) FadeOutBGM((u8)(count<<2)); else FadeOutBGM(4); return 0; }

#elif defined(B5969_SCRCMD_BULK_0809B58C)
extern u32 gRamScriptRetAddr;
extern u32 GetSavedRamScriptIfValid();
extern void ScriptJump();
u32 ScrCmd_gotoram(u8 *ctx) { u32 ptr=GetSavedRamScriptIfValid(); if(ptr) { gRamScriptRetAddr=*(u32 *)(ctx+8); ScriptJump(ctx,ptr); } return 0; }

#elif defined(B5969_SCRCMD_BULK_0809A1E0)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void Overworld_SetEventObjTemplateCoords();
u32 ScrCmd_setobjectxyperm(void *ctx) { u16 id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 x=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 y=(u16)VarGet((u16)ScriptReadHalfword(ctx)); Overworld_SetEventObjTemplateCoords((u8)id,(s16)x,(s16)y); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809AF4C)
extern u16 ScriptReadHalfword();
extern void CreateScriptedWildMon();
u32 ScrCmd_setwildbattle(u8 *ctx) { u16 species = (u16)ScriptReadHalfword(ctx); u8 *pc=*(u8 **)(ctx+8); u8 level=*pc; *(u8 **)(ctx+8)=pc+1; CreateScriptedWildMon(species, level, (u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809B17C)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void PlayCry5();
u32 ScrCmd_playmoncry(void *ctx) { u16 species=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u8 mode=(u8)VarGet((u16)ScriptReadHalfword(ctx)); PlayCry5(species,mode); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809B310)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void FieldSetDoorOpened();
u32 ScrCmd_setdooropen(void *ctx) { u16 x=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 y=(u16)VarGet((u16)ScriptReadHalfword(ctx)); FieldSetDoorOpened((u16)(x+7), (u16)(y+7)); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809B354)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void FieldSetDoorClosed();
u32 ScrCmd_setdoorclosed(void *ctx) { u16 x=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 y=(u16)VarGet((u16)ScriptReadHalfword(ctx)); FieldSetDoorClosed((u16)(x+7), (u16)(y+7)); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809AD30)
extern u32 ScriptReadWord();
extern u8 *gSaveBlock1Ptr;
extern void AddMoney();
u32 ScrCmd_givemoney(u8 *ctx) { u32 amt=ScriptReadWord(ctx); u8 *pc=*(u8 **)(ctx+8); u8 mode=*pc; *(u8 **)(ctx+8)=pc+1; if (mode==0) AddMoney((u32 *)(gSaveBlock1Ptr+0x490),amt); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809AD64)
extern u32 ScriptReadWord();
extern u8 *gSaveBlock1Ptr;
extern void RemoveMoney();
u32 ScrCmd_takemoney(u8 *ctx) { u32 amt=ScriptReadWord(ctx); u8 *pc=*(u8 **)(ctx+8); u8 mode=*pc; *(u8 **)(ctx+8)=pc+1; if (mode==0) RemoveMoney((u32 *)(gSaveBlock1Ptr+0x490),amt); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809AD98)
extern u32 ScriptReadWord();
extern u8 *gSaveBlock1Ptr;
extern u16 gSpecialVar_Result;
extern u8 IsEnoughMoney();
u32 ScrCmd_checkmoney(u8 *ctx) { u32 amt=ScriptReadWord(ctx); u8 *pc=*(u8 **)(ctx+8); u8 mode=*pc; *(u8 **)(ctx+8)=pc+1; if (mode==0) gSpecialVar_Result=(u8)IsEnoughMoney((u32 *)(gSaveBlock1Ptr+0x490),amt); return 0; }

#elif defined(B5971_SCRCMD_BULK_08099DE4)
extern u16 ScriptReadHalfword();
extern u16 *GetVarPointer();
extern u8 *gSaveBlock1Ptr;
u32 ScrCmd_getplayerxy(void *ctx) { u16 *x=GetVarPointer((u16)ScriptReadHalfword(ctx)); u16 *y=GetVarPointer((u16)ScriptReadHalfword(ctx)); *x=*(u16 *)gSaveBlock1Ptr; *y=*(u16 *)(gSaveBlock1Ptr+2); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809B51C)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 gPlayerParty[];
extern void SetMonData();
u32 ScrCmd_setmonobedient(void *ctx) { u8 obedient=1; u16 partyIndex=(u16)VarGet((u16)ScriptReadHalfword(ctx)); SetMonData(gPlayerParty+100*partyIndex,0x50,&obedient); return 0; }

#elif defined(B5971_SCRCMD_BULK_0809B554)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 gPlayerParty[];
extern u32 GetMonData();
extern u16 gSpecialVar_Result;
u32 ScrCmd_checkmonobedience(void *ctx) { u16 partyIndex=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u16)GetMonData(gPlayerParty+100*partyIndex,0x50,0); return 0; }

#elif defined(B5972_SCRCMD_BULK_0809AE50)
extern u16 GetCoins();
extern void ShowCoinsWindow();
u32 ScrCmd_showcoinsbox(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 x,y; x=*pc; *(u8 **)(ctx+8)=pc+1; pc=*(u8 **)(ctx+8); y=*pc; *(u8 **)(ctx+8)=pc+1; ShowCoinsWindow((u16)GetCoins(),x,y); return 0; }

#elif defined(B5972_SCRCMD_BULK_0809B248)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u16 GetDoorSoundEffect();
extern void PlaySE();
extern void FieldAnimateDoorOpen();
u32 ScrCmd_opendoor(void *ctx) { u16 x=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 y=(u16)VarGet((u16)ScriptReadHalfword(ctx)); x=(u16)(x+7); y=(u16)(y+7); PlaySE((u16)GetDoorSoundEffect(x,y)); FieldAnimateDoorOpen(x,y); return 0; }

#elif defined(B5972_SCRCMD_BULK_0809B2A0)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void FieldAnimateDoorClose();
u32 ScrCmd_closedoor(void *ctx) { u16 x=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 y=(u16)VarGet((u16)ScriptReadHalfword(ctx)); FieldAnimateDoorClose((u16)(x+7),(u16)(y+7)); return 0; }

#elif defined(B5972_SCRCMD_BULK_0809AFF4)
extern void PlantBerryTree();
u32 ScrCmd_setberrytree(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 id,berry,growth; id=*pc; *(u8 **)(ctx+8)=pc+1; pc=*(u8 **)(ctx+8); berry=*pc; *(u8 **)(ctx+8)=pc+1; pc=*(u8 **)(ctx+8); growth=*pc; *(u8 **)(ctx+8)=pc+1; if (berry==0) PlantBerryTree(id,0,growth,0); else PlantBerryTree(id,berry,growth,0); return 0; }

#elif defined(B5972_SCRCMD_BULK_0809B648)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 gPlayerParty[];
extern void SetMonData();
u32 ScrCmd_setmonmetlocation(u8 *ctx) { u16 index=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u8 *pc=*(u8 **)(ctx+8); u8 metLocation=*pc; *(u8 **)(ctx+8)=pc+1; if(index<=5) SetMonData(gPlayerParty+100*index,0x23,&metLocation); return 0; }

#elif defined(B5972_SCRCMD_BULK_08099678)
extern void FadeScreen();
extern void SetupNativeScript();
extern u8 IsPaletteNotActive();
u32 ScrCmd_fadescreenspeed(u8 *ctx) { u8 *pc; u8 mode; s8 speed; pc=*(u8 **)(ctx+8); mode=*pc; *(u8 **)(ctx+8)=pc+1; pc=*(u8 **)(ctx+8); speed=(s8)*pc; *(u8 **)(ctx+8)=pc+1; FadeScreen(mode,speed); SetupNativeScript(ctx,IsPaletteNotActive); return 1; }

#elif defined(B5972_SCRCMD_BULK_0809B3F8)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 GiveCoins();
extern u16 gSpecialVar_Result;
u32 ScrCmd_givecoins(void *ctx) { if ((u8)GiveCoins((u16)VarGet((u16)ScriptReadHalfword(ctx)))==1) gSpecialVar_Result=0; else gSpecialVar_Result=1; return 0; }

#elif defined(B5972_SCRCMD_BULK_0809B430)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 TakeCoins();
extern u16 gSpecialVar_Result;
u32 ScrCmd_takecoins(void *ctx) { if ((u8)TakeCoins((u16)VarGet((u16)ScriptReadHalfword(ctx)))==1) gSpecialVar_Result=0; else gSpecialVar_Result=1; return 0; }

#elif defined(B5973_SCRCMD_BULK_08099328)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 AddBagItem();
extern u16 gSpecialVar_Result;
u32 ScrCmd_giveitem(void *ctx) { u16 item=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 quantity=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u8)AddBagItem(item,(u8)quantity); return 0; }

#elif defined(B5973_SCRCMD_BULK_0809936C)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 RemoveBagItem();
extern u16 gSpecialVar_Result;
u32 ScrCmd_takeitem(void *ctx) { u16 item=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 quantity=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u8)RemoveBagItem(item,(u8)quantity); return 0; }

#elif defined(B5973_SCRCMD_BULK_080993B0)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 CheckBagHasSpace();
extern u16 gSpecialVar_Result;
u32 ScrCmd_checkitemspace(void *ctx) { u16 item=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 quantity=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u8)CheckBagHasSpace(item,(u8)quantity); return 0; }

#elif defined(B5973_SCRCMD_BULK_080993F4)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 CheckBagHasItem();
extern u16 gSpecialVar_Result;
u32 ScrCmd_checkitem(void *ctx) { u16 item=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 quantity=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u8)CheckBagHasItem(item,(u8)quantity); return 0; }

#elif defined(B5973_SCRCMD_BULK_08099464)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 AddPCItem();
extern u16 gSpecialVar_Result;
u32 ScrCmd_givepcitem(void *ctx) { u16 item=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 quantity=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u8)AddPCItem(item,(u16)quantity); return 0; }

#elif defined(B5973_SCRCMD_BULK_080994A8)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern u8 CheckPCHasItem();
extern u16 gSpecialVar_Result;
u32 ScrCmd_checkpcitem(void *ctx) { u16 item=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 quantity=(u16)VarGet((u16)ScriptReadHalfword(ctx)); gSpecialVar_Result=(u8)CheckPCHasItem(item,(u16)quantity); return 0; }

#elif defined(B5973_SCRCMD_BULK_0809AC88)
extern u16 ScriptReadHalfword();
extern void ScriptSetMonMoveSlot();
u32 ScrCmd_setmonmove(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 mon,slot; mon=*pc; *(u8 **)(ctx+8)=pc+1; pc=*(u8 **)(ctx+8); slot=*pc; *(u8 **)(ctx+8)=pc+1; ScriptSetMonMoveSlot(mon,(u16)ScriptReadHalfword(ctx),slot); return 0; }

#elif defined(B5973_SCRCMD_BULK_0809A7D0)
extern void SetContestWinnerForPainting();
extern void ShowContestWinner();
extern void ScriptContext1_Stop();
u32 ScrCmd_showcontestwinner(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 choice=*pc; *(u8 **)(ctx+8)=pc+1; if (choice!=0) SetContestWinnerForPainting(choice); ShowContestWinner(); ScriptContext1_Stop(); return 1; }

#elif defined(B5973_SCRCMD_BULK_0809B1C8)
extern u16 ScriptReadHalfword();
extern u16 VarGet();
extern void MapGridSetMetatileIdAt();
u32 ScrCmd_setmetatile(void *ctx) { u16 x=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 y=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 metatile=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 impassable=(u16)VarGet((u16)ScriptReadHalfword(ctx)); x=(u16)(x+7); y=(u16)(y+7); if (impassable==0) MapGridSetMetatileIdAt(x,y,metatile); else MapGridSetMetatileIdAt(x,y,metatile|0xC00); return 0; }

#elif defined(B5974_SCRCMD_BULK_0809A364)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 *gSaveBlock1Ptr; extern void EventObjectTurnByLocalIdAndMap();
u32 ScrCmd_turnobject(u8 *ctx) { u8 *pc; u8 facing; u16 id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); pc=*(u8 **)(ctx+8); facing=*pc; *(u8 **)(ctx+8)=pc+1; EventObjectTurnByLocalIdAndMap((u8)id,gSaveBlock1Ptr[5],gSaveBlock1Ptr[4],facing); return 0; }

#elif defined(B5974_SCRCMD_BULK_0809A398)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void Overworld_SetEventObjTemplateMovementType();
u32 ScrCmd_setobjectmovementtype(u8 *ctx) { u8 *pc; u8 movement; u16 id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); pc=*(u8 **)(ctx+8); movement=*pc; *(u8 **)(ctx+8)=pc+1; Overworld_SetEventObjTemplateMovementType((u8)id,movement); return 0; }

#elif defined(B5974_SCRCMD_BULK_0809A7B0)
extern void *ScriptMenu_GetPicboxWaitFunc(); extern void SetupNativeScript();
u32 ScrCmd_hidemonpic(void *ctx) { void *fn=ScriptMenu_GetPicboxWaitFunc(); if(fn==0) return 0; SetupNativeScript(ctx,fn); return 1; }

#elif defined(B5974_SCRCMD_BULK_0809B030)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 GetPriceReduction(); extern u16 gSpecialVar_Result;
u32 ScrCmd_getpricereduction(void *ctx) { u16 id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 *result=&gSpecialVar_Result; *result=(u8)GetPriceReduction((u8)id); return 0; }

#elif defined(B5974_SCRCMD_BULK_0809B0A4)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u32 gRamScriptRetAddr; extern void FieldEffectStart();
u32 ScrCmd_dofieldeffect(void *ctx) { u16 id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); *(u16 *)((u8 *)&gRamScriptRetAddr+16)=id; FieldEffectStart((u8)id); return 0; }

#elif defined(B5974_SCRCMD_BULK_0809B468)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u32 gRamScriptRetAddr; extern u16 MossdeepGym_MoveEvents();
u32 ScrCmd_mossdeepgym1(void *ctx) { *(u16 *)((u8 *)&gRamScriptRetAddr+10)=(u16)MossdeepGym_MoveEvents((u8)VarGet((u16)ScriptReadHalfword(ctx))); return 0; }

#elif defined(B5974_SCRCMD_BULK_0809973C)
extern u16 ScriptReadHalfword(); extern u32 gRamScriptRetAddr; extern void SetupNativeScript(); extern u8 RunPauseTimer(void);
u32 ScrCmd_delay(void *ctx) { *(u16 *)((u8 *)&gRamScriptRetAddr+8)=ScriptReadHalfword(ctx); SetupNativeScript(ctx,RunPauseTimer); return 1; }

#elif defined(B5974_SCRCMD_BULK_0809B11C)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u32 gRamScriptRetAddr; extern void SetupNativeScript(); extern u8 WaitForFieldEffectFinish(void);
u32 ScrCmd_waitfieldeffect(void *ctx) { *(u16 *)((u8 *)&gRamScriptRetAddr+16)=(u16)VarGet((u16)ScriptReadHalfword(ctx)); SetupNativeScript(ctx,WaitForFieldEffectFinish); return 1; }

#elif defined(B5974_SCRCMD_BULK_08099F18)
extern void FadeInBGM(); extern void SetupNativeScript(); extern u8 IsBGMPausedOrStopped(void);
u32 ScrCmd_fadeoutbgm(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 count=*pc; *(u8 **)(ctx+8)=pc+1; if(count) FadeInBGM((u8)(count<<2)); else FadeInBGM(4); SetupNativeScript(ctx,IsBGMPausedOrStopped); return 1; }

#elif defined(B5975_SCRCMD_BULK_08099438)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 GetPocketByItemId(); extern u16 gSpecialVar_Result;
u32 ScrCmd_checkitemtype(void *ctx) { u16 var=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 *out=&gSpecialVar_Result; *out=(u8)GetPocketByItemId((u16)var); return 0; }

#elif defined(B5975_SCRCMD_BULK_080994EC)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 DecorationAdd(); extern u16 gSpecialVar_Result;
u32 ScrCmd_givedecoration(void *ctx) { u16 var=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 *out=&gSpecialVar_Result; *out=(u8)DecorationAdd((u8)var); return 0; }

#elif defined(B5975_SCRCMD_BULK_08099518)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern s8 DecorationRemove(); extern u16 gSpecialVar_Result;
u32 ScrCmd_takedecoration(void *ctx) { u16 var=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 *out=&gSpecialVar_Result; *out=(s8)DecorationRemove((u8)var); return 0; }

#elif defined(B5975_SCRCMD_BULK_08099544)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 DecorationCheckSpace(); extern u16 gSpecialVar_Result;
u32 ScrCmd_checkdecorspace(void *ctx) { u16 var=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 *out=&gSpecialVar_Result; *out=(u8)DecorationCheckSpace((u8)var); return 0; }

#elif defined(B5975_SCRCMD_BULK_08099570)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 CheckHasDecoration(); extern u16 gSpecialVar_Result;
u32 ScrCmd_checkdecor(void *ctx) { u16 var=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 *out=&gSpecialVar_Result; *out=(u8)CheckHasDecoration((u8)var); return 0; }

#elif defined(B5975_SCRCMD_BULK_0809AFCC)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void PlaySlotMachine(); extern void ScriptContext1_Stop(); extern u8 CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
u32 ScrCmd_playslotmachine(void *ctx) { PlaySlotMachine((u8)VarGet((u16)ScriptReadHalfword(ctx)),CB2_ReturnToFieldContinueScriptPlayMapMusic); ScriptContext1_Stop(); return 1; }

#elif defined(B5975_SCRCMD_BULK_0809AC5C)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 ScriptGiveEgg(); extern u16 gSpecialVar_Result;
u32 ScrCmd_giveegg(void *ctx) { u16 mon=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 *out=&gSpecialVar_Result; *out=(u8)ScriptGiveEgg(mon); return 0; }

#elif defined(B5976_SCRCMD_BULK_0809A178)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void TryMoveEventObjectToMapCoords(); extern u8 *gSaveBlock1Ptr;
u32 ScrCmd_setobjectxy(void *ctx) { u16 id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 x=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u16 y=(u16)VarGet((u16)ScriptReadHalfword(ctx)); TryMoveEventObjectToMapCoords((u8)id,gSaveBlock1Ptr[5],gSaveBlock1Ptr[4],(s16)x,(s16)y); return 0; }

#elif defined(B5976_SCRCMD_BULK_08099F70)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u32 ScriptReadWord(); extern void ScriptMovement_StartObjectMovementScript(); extern u8 *gSaveBlock1Ptr; extern u32 gRamScriptRetAddr;
u32 ScrCmd_applymovement(void *ctx) { u16 id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); u32 movement=ScriptReadWord(ctx); ScriptMovement_StartObjectMovementScript((u8)id,gSaveBlock1Ptr[5],gSaveBlock1Ptr[4],(void *)movement); *(u16 *)((u8 *)&gRamScriptRetAddr+10)=id; return 0; }

#elif defined(B5976_SCRCMD_BULK_0809A780)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void ScriptMenu_ShowPokemonPic();
u32 ScrCmd_showmonpic(u8 *ctx) { u16 species; u8 x,y; u8 *pc; species=(u16)VarGet((u16)ScriptReadHalfword(ctx)); pc=*(u8 **)(ctx+8); x=*pc++; *(u8 **)(ctx+8)=pc; y=*pc++; *(u8 **)(ctx+8)=pc; ScriptMenu_ShowPokemonPic(species,x,y); return 0; }

#elif defined(B5977_SCRCMD_BULK_0809A0F0)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void RemoveEventObjectByLocalIdAndMap();
u32 ScrCmd_removeobject_at(u8 *ctx) { u16 id; u8 group,num; u8 *pc; id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); pc=*(u8 **)(ctx+8); group=*pc++; *(u8 **)(ctx+8)=pc; num=*pc++; *(u8 **)(ctx+8)=pc; RemoveEventObjectByLocalIdAndMap((u8)id,num,group); return 0; }

#elif defined(B5977_SCRCMD_BULK_0809A148)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void TrySpawnEventObject();
u32 ScrCmd_addobject_at(u8 *ctx) { u16 id; u8 group,num; u8 *pc; id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); pc=*(u8 **)(ctx+8); group=*pc++; *(u8 **)(ctx+8)=pc; num=*pc++; *(u8 **)(ctx+8)=pc; TrySpawnEventObject((u8)id,num,group); return 0; }

#elif defined(B5977_SCRCMD_BULK_0809A260)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void npc_by_local_id_and_map_set_field_1_bit_x20();
u32 ScrCmd_showobject_at(u8 *ctx) { u16 id; u8 group,num; u8 *pc; id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); pc=*(u8 **)(ctx+8); group=*pc++; *(u8 **)(ctx+8)=pc; num=*pc++; *(u8 **)(ctx+8)=pc; npc_by_local_id_and_map_set_field_1_bit_x20((u8)id,num,group,0); return 0; }

#elif defined(B5977_SCRCMD_BULK_0809A290)
extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void npc_by_local_id_and_map_set_field_1_bit_x20();
u32 ScrCmd_hideobject_at(u8 *ctx) { u16 id; u8 group,num; u8 *pc; id=(u16)VarGet((u16)ScriptReadHalfword(ctx)); pc=*(u8 **)(ctx+8); group=*pc++; *(u8 **)(ctx+8)=pc; num=*pc++; *(u8 **)(ctx+8)=pc; npc_by_local_id_and_map_set_field_1_bit_x20((u8)id,num,group,1); return 0; }

#elif defined(B5977_SCRCMD_BULK_0809B398)
extern u16 ScriptReadHalfword(); extern u16 VarGet();
u32 ScrCmd_addelevmenuitem(u8 *ctx) { (*(u8 **)(ctx+8))++; VarGet((u16)ScriptReadHalfword(ctx)); VarGet((u16)ScriptReadHalfword(ctx)); VarGet((u16)ScriptReadHalfword(ctx)); return 0; }

#elif defined(B5978_SCRCMD_BULK_0809A5C4)
extern u32 ScriptReadWord(); extern void LoadMessageBoxAndBorderGfx(); extern void ClearDialogWindowAndFrame(); extern void AddTextPrinterParameterized();
u32 ScrCmd_cmdDB(u8 *ctx) { u32 raw=ScriptReadWord(ctx); u32 text=raw; if(text==0) text=*(u32 *)(ctx+0x64); LoadMessageBoxAndBorderGfx(raw); ClearDialogWindowAndFrame(0,1); AddTextPrinterParameterized(0,1,(void *)text,0,2,0,0); return 0; }

#elif defined(B5979_SCRCMD_BULK_0809B68C)
extern u8 sScrCmdWork1; extern void DrawStdWindowFrame(); extern void RemoveWindow();
void ScrCmd_bufferitemnameplural(void) { u8 *win=&sScrCmdWork1; DrawStdWindowFrame(*win,1); RemoveWindow(*win); }

#elif defined(B5979_SCRCMD_BULK_0809B08C)
extern u8 gSpecialVar_ContestCategory; extern void ContestLinkTransfer(); extern void ScriptContext1_Stop();
u32 ScrCmd_contestlinktransfer(void *ctx) { ContestLinkTransfer(gSpecialVar_ContestCategory); ScriptContext1_Stop(); return 1; }

#elif defined(B5980_SCRCMD_BULK_0809A4CC)
extern u8 gObjectEvents[]; extern void HideFieldMessageBox(); extern u8 GetEventObjectIdByLocalIdAndMap(); extern void ObjectEventClearHeldMovementIfFinished(); extern void ScriptMovement_UnfreezeObjectEvents(); extern void UnfreezeEventObjects();
u32 ScrCmd_releaseall(void *ctx) { u8 id; HideFieldMessageBox(); id=(u8)GetEventObjectIdByLocalIdAndMap(0xff,0,0); ObjectEventClearHeldMovementIfFinished(gObjectEvents+36*(u32)id); ScriptMovement_UnfreezeObjectEvents(); UnfreezeEventObjects(); return 0; }

#elif defined(B5980_SCRCMD_BULK_0809A9E8)
extern u8 *gScriptStringVarPointers[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void CopyItemName();
u32 ScrCmd_bufferitemname(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 item; *(u8 **)(ctx+8)=pc+1; item=(u16)VarGet((u16)ScriptReadHalfword(ctx)); CopyItemName(item,gScriptStringVarPointers[idx]); return 0; }

#elif defined(B5980_SCRCMD_BULK_0809AA9C)
extern u8 *gScriptStringVarPointers[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 CountDigits(); extern void ConvertIntToDecimalStringN();
u32 ScrCmd_buffernumberstring(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 num; u8 digits; *(u8 **)(ctx+8)=pc+1; num=(u16)VarGet((u16)ScriptReadHalfword(ctx)); digits=(u8)CountDigits(num); ConvertIntToDecimalStringN(gScriptStringVarPointers[idx],num,0,digits); return 0; }

#elif defined(B5980_SCRCMD_BULK_0809B6A8)
extern u8 *gScriptStringVarPointers[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 *GetTrainerClassNameFromId(); extern void StringCopy();
u32 ScrCmd_buffertrainerclassname(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 trainer; u8 *dest; u8 *name; *(u8 **)(ctx+8)=pc+1; trainer=(u16)VarGet((u16)ScriptReadHalfword(ctx)); dest=gScriptStringVarPointers[idx]; name=GetTrainerClassNameFromId(trainer); StringCopy(dest,name); return 0; }

#elif defined(B5980_SCRCMD_BULK_0809B6E4)
extern u8 *gScriptStringVarPointers[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 *GetTrainerNameFromId(); extern void StringCopy();
u32 ScrCmd_buffertrainername(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 trainer; u8 *dest; u8 *name; *(u8 **)(ctx+8)=pc+1; trainer=(u16)VarGet((u16)ScriptReadHalfword(ctx)); dest=gScriptStringVarPointers[idx]; name=GetTrainerNameFromId(trainer); StringCopy(dest,name); return 0; }

#elif defined(B5981_SCRCMD_BULK_0809AB20)
extern u8 *gScriptStringVarPointers[]; extern u32 ScriptReadWord(); extern void StringCopy();
u32 ScrCmd_bufferstring(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u8 *src; *(u8 **)(ctx+8)=pc+1; src=(u8 *)ScriptReadWord(ctx); StringCopy(gScriptStringVarPointers[idx],src); return 0; }

#elif defined(B5981_SCRCMD_BULK_0809AAE0)
extern u8 *gScriptStringVarPointers[]; extern u8 *gStdStrings[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void StringCopy();
u32 ScrCmd_bufferstdstring(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 string; *(u8 **)(ctx+8)=pc+1; string=(u16)VarGet((u16)ScriptReadHalfword(ctx)); StringCopy(gScriptStringVarPointers[idx],gStdStrings[string]); return 0; }

#elif defined(B5981_SCRCMD_BULK_0809A90C)
extern u8 *gScriptStringVarPointers[]; extern u8 gSpeciesNames[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void StringCopy();
u32 ScrCmd_buffermovename(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 move; *(u8 **)(ctx+8)=pc+1; move=(u16)VarGet((u16)ScriptReadHalfword(ctx)); StringCopy(gScriptStringVarPointers[idx],gSpeciesNames+(u32)move*6); return 0; }

#elif defined(B5981_SCRCMD_BULK_0809AA1C)
extern u8 *gScriptStringVarPointers[]; extern u8 gDecorationNameFields[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void StringCopy();
u32 ScrCmd_bufferspeciesname(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 species; *(u8 **)(ctx+8)=pc+1; species=(u16)VarGet((u16)ScriptReadHalfword(ctx)); StringCopy(gScriptStringVarPointers[idx],gDecorationNameFields+(u32)species*28); return 0; }

#elif defined(B5981_SCRCMD_BULK_0809ABA0)
extern u8 *gScriptStringVarPointers[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern u8 *GetBoxNamePtr(); extern void StringCopy();
u32 ScrCmd_bufferboxname(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 box; u8 *dest; u8 *name; *(u8 **)(ctx+8)=pc+1; box=(u16)VarGet((u16)ScriptReadHalfword(ctx)); dest=gScriptStringVarPointers[idx]; name=GetBoxNamePtr((u8)box); StringCopy(dest,name); return 0; }

#elif defined(B5982_SCRCMD_BULK_0809AA60)
extern u8 *gScriptStringVarPointers[]; extern u8 gMoveNames[]; extern u16 ScriptReadHalfword(); extern u16 VarGet(); extern void StringCopy();
u32 ScrCmd_bufferdecorationname(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 idx=*pc; u16 decoration; *(u8 **)(ctx+8)=pc+1; decoration=(u16)VarGet((u16)ScriptReadHalfword(ctx)); StringCopy(gScriptStringVarPointers[idx],gMoveNames+(u32)decoration*8); return 0; }

#elif defined(B5982_SCRCMD_BULK_0809A8F0)
extern u8 gRamScriptRetAddr[]; extern u32 ScriptReadWord(); extern void ShowFieldMessage();
u32 ScrCmd_vmessage(u8 *ctx) { u32 addr=ScriptReadWord(ctx); ShowFieldMessage((u8 *)(addr-*(u32 *)(gRamScriptRetAddr+4))); return 0; }

#elif defined(B5983_SCRCMD_BULK_08098DA4)
extern u8 gRamScriptRetAddr[]; extern u32 ScriptReadWord();
u32 ScrCmd_setvaddress(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8)-1; u32 addr=ScriptReadWord(ctx); *(u32 *)(gRamScriptRetAddr+4)=addr-(u32)pc; return 0; }

#elif defined(B5983_SCRCMD_BULK_08098DC0)
extern u8 gRamScriptRetAddr[]; extern u32 ScriptReadWord(); extern void ScriptJump();
u32 ScrCmd_vgoto(u8 *ctx) { u32 target=ScriptReadWord(ctx); ScriptJump(ctx,(u8 *)(target-*(u32 *)(gRamScriptRetAddr+4))); return 0; }

#elif defined(B5983_SCRCMD_BULK_08098DE4)
extern u8 gRamScriptRetAddr[]; extern u32 ScriptReadWord(); extern void ScriptCall();
u32 ScrCmd_vcall(u8 *ctx) { u32 target=ScriptReadWord(ctx); ScriptCall(ctx,(u8 *)(target-*(u32 *)(gRamScriptRetAddr+4))); return 0; }

#elif defined(B5983_SCRCMD_BULK_08098D2C)
extern u8 gScriptConditionResultTable[]; extern u32 ScriptReadWord(); extern void ScriptJump();
u32 ScrCmd_goto_if(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 cond=*pc; u32 target; *(u8 **)(ctx+8)=pc+1; target=ScriptReadWord(ctx); if (gScriptConditionResultTable[(u32)cond*3+ctx[2]]==1) ScriptJump(ctx,(u8 *)target); return 0; }

#elif defined(B5983_SCRCMD_BULK_08098D68)
extern u8 gScriptConditionResultTable[]; extern u32 ScriptReadWord(); extern void ScriptCall();
u32 ScrCmd_call_if(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 cond=*pc; u32 target; *(u8 **)(ctx+8)=pc+1; target=ScriptReadWord(ctx); if (gScriptConditionResultTable[(u32)cond*3+ctx[2]]==1) ScriptCall(ctx,(u8 *)target); return 0; }

#elif defined(B5983_SCRCMD_BULK_08098E08)
extern u8 gRamScriptRetAddr[]; extern u8 gScriptConditionResultTable[]; extern u32 ScriptReadWord(); extern void ScriptJump();
u32 ScrCmd_vgoto_if(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 cond=*pc; u32 target; *(u8 **)(ctx+8)=pc+1; target=ScriptReadWord(ctx)-*(u32 *)(gRamScriptRetAddr+4); if (gScriptConditionResultTable[(u32)cond*3+ctx[2]]==1) ScriptJump(ctx,(u8 *)target); return 0; }

#elif defined(B5983_SCRCMD_BULK_08098E4C)
extern u8 gRamScriptRetAddr[]; extern u8 gScriptConditionResultTable[]; extern u32 ScriptReadWord(); extern void ScriptCall();
u32 ScrCmd_vcall_if(u8 *ctx) { u8 *pc=*(u8 **)(ctx+8); u8 cond=*pc; u32 target; *(u8 **)(ctx+8)=pc+1; target=ScriptReadWord(ctx)-*(u32 *)(gRamScriptRetAddr+4); if (gScriptConditionResultTable[(u32)cond*3+ctx[2]]==1) ScriptCall(ctx,(u8 *)target); return 0; }

#endif
#endif

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6417 ROM-exact matching-C slices */

#endif /* Batch6426 proven ROM-exact pure-C slices */

#endif /* Batch6435 proven ROM-exact pure-C slices */

#endif /* Batch6437 proven ROM-exact pure-C slices */

#endif /* Batch6442 proven ROM-exact pure-C slices */

#endif /* Batch6444 proven ROM-exact pure-C slices */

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

#endif /* Batch6477 proven ROM-exact pure-C slices */

#endif /* Batch6480 proven ROM-exact pure-C slices */

#endif /* Batch6487 proven ROM-exact pure-C slices */

#endif /* Batch6520 proven ROM-exact pure-C slices */

#endif /* Batch6522 proven ROM-exact pure-C slices */

#endif /* Batch6531 proven ROM-exact pure-C slices */

#endif /* Batch6533 proven ROM-exact pure-C slices */

#endif /* Batch6550 proven ROM-exact pure-C slices */

/* batch6611: ROM-exact pure-C functions linked-proven by batch6610; original canonical owner. */

#if defined(B6611_SCRCMD_SCRCMD_BUFFERLEADMONSPECIESNAME)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 *gScriptStringVarPointers[],gPlayerParty[],gSpeciesNames[];extern u8 GetLeadMonIndex(void);extern u32 GetMonData(void*,u32,void*);extern u8 *StringCopy(u8*,const u8*);u8 ScrCmd_bufferleadmonspeciesname(u8 *ctx){u8 *p=*(u8**)(ctx+8);u8 dest=*p;*(u8**)(ctx+8)=p+1;StringCopy(gScriptStringVarPointers[dest],gSpeciesNames+6*GetMonData(gPlayerParty+100*GetLeadMonIndex(),11,0));return 0;}
#endif /* B6611_SCRCMD_SCRCMD_BUFFERLEADMONSPECIESNAME */
