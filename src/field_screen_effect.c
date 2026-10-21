#if defined(B6358_FIELD_SCREEN_EFFECT_FIELDCB_CONTINUESCRIPTUNIONROOM) || defined(B6358_FIELD_SCREEN_EFFECT_FIELDCALLBACK_RETURNTOEVENTSCRIPT2) || defined(B6358_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDCABLELINK) || defined(B6358_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDWIRELESSLINK) || defined(B6358_FIELD_SCREEN_EFFECT_MAPLDR_DEFAULT) || defined(B6358_FIELD_SCREEN_EFFECT_FIELDCB_WARPEXITFADEFROMWHITE) || defined(B6358_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDNOSCRIPTCHECKMUSIC)
typedef unsigned char B6358_u8;
typedef signed char B6358_s8;
typedef unsigned short B6358_u16;
typedef signed short B6358_s16;
typedef unsigned int B6358_u32;
typedef signed int B6358_s32;

#ifdef B6358_FIELD_SCREEN_EFFECT_FIELDCB_CONTINUESCRIPTUNIONROOM
extern void ScriptContext2_Enable(void);extern void Overworld_PlaySpecialMapMusic(void);extern void pal_fill_black(void);extern void palette_bg_faded_fill_black(void);extern B6358_u8 CreateTask(void (*)(B6358_u8),B6358_u8);extern void task0A_nop_for_a_while(B6358_u8);
void FieldCB_ContinueScriptUnionRoom(void){ScriptContext2_Enable();Overworld_PlaySpecialMapMusic();pal_fill_black();CreateTask(task0A_nop_for_a_while,10);}
#endif
#ifdef B6358_FIELD_SCREEN_EFFECT_FIELDCALLBACK_RETURNTOEVENTSCRIPT2
extern void ScriptContext2_Enable(void);extern void Overworld_PlaySpecialMapMusic(void);extern void pal_fill_black(void);extern void palette_bg_faded_fill_black(void);extern B6358_u8 CreateTask(void (*)(B6358_u8),B6358_u8);extern void task0A_asap_script_env_2_enable_and_set_ctx_running(B6358_u8);
void FieldCallback_ReturnToEventScript2(void){ScriptContext2_Enable();Overworld_PlaySpecialMapMusic();pal_fill_black();CreateTask(task0A_asap_script_env_2_enable_and_set_ctx_running,10);}
#endif
#ifdef B6358_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDCABLELINK
extern void ScriptContext2_Enable(void);extern void Overworld_PlaySpecialMapMusic(void);extern void pal_fill_black(void);extern void palette_bg_faded_fill_black(void);extern B6358_u8 CreateTask(void (*)(B6358_u8),B6358_u8);extern void Task_ReturnToFieldCableLink(B6358_u8);
void FieldCB_ReturnToFieldCableLink(void){ScriptContext2_Enable();Overworld_PlaySpecialMapMusic();palette_bg_faded_fill_black();CreateTask(Task_ReturnToFieldCableLink,10);}
#endif
#ifdef B6358_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDWIRELESSLINK
extern void ScriptContext2_Enable(void);extern void Overworld_PlaySpecialMapMusic(void);extern void pal_fill_black(void);extern void palette_bg_faded_fill_black(void);extern B6358_u8 CreateTask(void (*)(B6358_u8),B6358_u8);extern void Task_ReturnToFieldWirelessLink(B6358_u8);
void FieldCB_ReturnToFieldWirelessLink(void){ScriptContext2_Enable();Overworld_PlaySpecialMapMusic();palette_bg_faded_fill_black();CreateTask(Task_ReturnToFieldWirelessLink,10);}
#endif
#ifdef B6358_FIELD_SCREEN_EFFECT_MAPLDR_DEFAULT
extern void Overworld_PlaySpecialMapMusic(void);extern void pal_fill_for_maplights(void);extern void SetUpWarpExitTask(void);extern void ScriptContext2_Enable(void);
void mapldr_default(void){Overworld_PlaySpecialMapMusic();pal_fill_for_maplights();SetUpWarpExitTask();ScriptContext2_Enable();}
#endif
#ifdef B6358_FIELD_SCREEN_EFFECT_FIELDCB_WARPEXITFADEFROMWHITE
extern void Overworld_PlaySpecialMapMusic(void);extern void FadeInFromWhite(void);extern void SetUpWarpExitTask(void);extern void ScriptContext2_Enable(void);
void FieldCB_WarpExitFadeFromWhite(void){Overworld_PlaySpecialMapMusic();FadeInFromWhite();SetUpWarpExitTask();ScriptContext2_Enable();}
#endif
#ifdef B6358_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDNOSCRIPTCHECKMUSIC
extern void ScriptContext2_Enable(void);extern void Overworld_PlaySpecialMapMusic(void);extern void pal_fill_black(void);extern void palette_bg_faded_fill_black(void);extern B6358_u8 CreateTask(void (*)(B6358_u8),B6358_u8);extern void Task_ReturnToFieldNoScript(B6358_u8);
void FieldCB_ReturnToFieldNoScriptCheckMusic(void){ScriptContext2_Enable();Overworld_PlaySpecialMapMusic();pal_fill_black();CreateTask(Task_ReturnToFieldNoScript,10);}
#endif
#else
#if defined(B6296_FIELD_SCREEN_EFFECT_SETFLASH2SCANLINEEFFECTWINDOWBOUNDARY) || defined(B6296_FIELD_SCREEN_EFFECT_STARTUPDATEFLASHLEVELEFFECT) || defined(B6296_FIELD_SCREEN_EFFECT_STARTUPDATEORBFLASHEFFECT)
typedef unsigned char B6296_u8;
typedef signed char B6296_s8;
typedef unsigned short B6296_u16;
typedef signed short B6296_s16;
typedef unsigned int B6296_u32;
typedef signed int B6296_s32;

#ifdef B6296_FIELD_SCREEN_EFFECT_SETFLASH2SCANLINEEFFECTWINDOWBOUNDARY
void SetFlash2ScanlineEffectWindowBoundary(B6296_u16 *dst,B6296_u32 row,B6296_s32 upper,B6296_s32 lower){if(row<=160){if(upper<0)upper=0;if(upper>240)upper=240;if(lower<0)lower=0;if(lower>240)lower=240;dst[row]=(upper<<8)|lower;}}
#endif
#ifdef B6296_FIELD_SCREEN_EFFECT_STARTUPDATEFLASHLEVELEFFECT
extern B6296_u8 CreateTask(void (*)(B6296_u8),B6296_u8);extern void UpdateFlashLevelEffect(B6296_u8);extern B6296_u8 sTaskWork1[];
B6296_u8 StartUpdateFlashLevelEffect(int a,int b,int from,int to,int config,B6296_u8 speed){B6296_u8 id=CreateTask(UpdateFlashLevelEffect,80);B6296_u8 *t=sTaskWork1+id*40;*(B6296_u16 *)(t+6)=from;*(B6296_u16 *)(t+8)=to;*(B6296_u16 *)(t+2)=a;*(B6296_u16 *)(t+4)=b;*(B6296_u16 *)(t+12)=config;*(B6296_u16 *)(t+10)=from<to?speed:-speed;return id;}
#endif
#ifdef B6296_FIELD_SCREEN_EFFECT_STARTUPDATEORBFLASHEFFECT
extern B6296_u8 CreateTask(void (*)(B6296_u8),B6296_u8);extern void UpdateFlash2LevelEffect(B6296_u8);extern B6296_u8 sTaskWork1[];
B6296_u8 StartUpdateOrbFlashEffect(int a,int b,int from,int to,int config,B6296_u8 speed){B6296_u8 id=CreateTask(UpdateFlash2LevelEffect,80);B6296_u8 *t=sTaskWork1+id*40;*(B6296_u16 *)(t+6)=from;*(B6296_u16 *)(t+8)=to;*(B6296_u16 *)(t+2)=a;*(B6296_u16 *)(t+4)=b;*(B6296_u16 *)(t+12)=config;*(B6296_u16 *)(t+10)=from<to?speed:-speed;return id;}
#endif
#else
#if defined(B6294_FIELD_SCREEN_EFFECT_TASK0A_ASAP_SCRIPT_ENV_2_ENABLE_AND_SET_CTX_RUNNING) || defined(B6294_FIELD_SCREEN_EFFECT_FIELDCB_CONTINUESCRIPT) || defined(B6294_FIELD_SCREEN_EFFECT_TASK_WAITFORFADESHOWSTARTMENU) || defined(B6294_FIELD_SCREEN_EFFECT_RETURNTOFIELDOPENSTARTMENU) || defined(B6294_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDNOSCRIPT) || defined(B6294_FIELD_SCREEN_EFFECT_DOPORTHOLEWARP) || defined(B6294_FIELD_SCREEN_EFFECT_SETFLASHSCANLINEEFFECTWINDOWBOUNDARY) || defined(B6294_FIELD_SCREEN_EFFECT_TASK_WAITFORFLASHUPDATE) || defined(B6294_FIELD_SCREEN_EFFECT_STARTWAITFORFLASHUPDATE) || defined(B6294_FIELD_SCREEN_EFFECT_WRITEFLASHSCANLINEEFFECTBUFFER) || defined(B6294_FIELD_SCREEN_EFFECT_WRITEBATTLEPYRAMIDVIEWSCANLINEEFFECTBUFFER) || defined(B6294_FIELD_SCREEN_EFFECT_TASK_ENABLESCRIPTAFTERMUSICFADE)
typedef unsigned char B6294_u8;
typedef signed char B6294_s8;
typedef unsigned short B6294_u16;
typedef signed short B6294_s16;
typedef unsigned int B6294_u32;
typedef signed int B6294_s32;

#ifdef B6294_FIELD_SCREEN_EFFECT_TASK0A_ASAP_SCRIPT_ENV_2_ENABLE_AND_SET_CTX_RUNNING
extern int WaitForWeatherFadeIn(void);extern void DestroyTask(B6294_u8);extern void EnableBothScriptContexts(void);
void task0A_asap_script_env_2_enable_and_set_ctx_running(B6294_u8 taskId) {if(WaitForWeatherFadeIn()==1) {DestroyTask(taskId);EnableBothScriptContexts();}}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_FIELDCB_CONTINUESCRIPT
extern void ScriptContext2_Enable(void); extern void pal_fill_black(void);extern B6294_u8 CreateTask(void (*func)(B6294_u8),B6294_u8 priority);
extern void task0A_asap_script_env_2_enable_and_set_ctx_running(B6294_u8);
void FieldCB_ContinueScript(void) {ScriptContext2_Enable();pal_fill_black();CreateTask(task0A_asap_script_env_2_enable_and_set_ctx_running,10);}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_TASK_WAITFORFADESHOWSTARTMENU
extern int WaitForWeatherFadeIn(void);extern void DestroyTask(B6294_u8);extern void Task_ShowStartMenu(B6294_u8);extern B6294_u8 CreateTask(void (*)(B6294_u8),B6294_u8);
void Task_WaitForFadeShowStartMenu(B6294_u8 taskId) {if(WaitForWeatherFadeIn()==1){DestroyTask(taskId);CreateTask(Task_ShowStartMenu,80);}}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_RETURNTOFIELDOPENSTARTMENU
extern void ScriptContext2_Enable(void); extern void pal_fill_black(void);extern B6294_u8 CreateTask(void (*func)(B6294_u8),B6294_u8 priority);
extern void Task_WaitForFadeShowStartMenu(B6294_u8);
void ReturnToFieldOpenStartMenu(void) {pal_fill_black();CreateTask(Task_WaitForFadeShowStartMenu,80);ScriptContext2_Enable();}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDNOSCRIPT
extern void ScriptContext2_Enable(void); extern void pal_fill_black(void);extern B6294_u8 CreateTask(void (*func)(B6294_u8),B6294_u8 priority);
extern void Task_ReturnToFieldNoScript(B6294_u8);
void FieldCB_ReturnToFieldNoScript(void) {ScriptContext2_Enable();pal_fill_black();CreateTask(Task_ReturnToFieldNoScript,10);}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_DOPORTHOLEWARP
extern void ScriptContext2_Enable(void);extern void WarpFadeScreen(void);extern void Task_WarpAndLoadMap(B6294_u8);extern void FieldCB_ShowPortholeView(void);extern void (*gFieldCallback)(void);extern B6294_u8 CreateTask(void (*)(B6294_u8),B6294_u8);
void DoPortholeWarp(void) {ScriptContext2_Enable();WarpFadeScreen();CreateTask(Task_WarpAndLoadMap,10);gFieldCallback=FieldCB_ShowPortholeView;}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_SETFLASHSCANLINEEFFECTWINDOWBOUNDARY
void SetFlashScanlineEffectWindowBoundary(B6294_u16 *dst,B6294_u32 row,B6294_s32 upper,B6294_s32 lower){if(row<=160){if(upper<0)upper=0;if(upper>255)upper=255;if(lower<0)lower=0;if(lower>255)lower=255;dst[row]=(upper<<8)|lower;}}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_TASK_WAITFORFLASHUPDATE
extern B6294_u8 FuncIsActiveTask(void (*)(B6294_u8));extern void UpdateFlashLevelEffect(B6294_u8);extern void DestroyTask(B6294_u8);extern void EnableBothScriptContexts(void);
void Task_WaitForFlashUpdate(B6294_u8 taskId) {if((B6294_u8)FuncIsActiveTask(UpdateFlashLevelEffect)==0) {EnableBothScriptContexts();DestroyTask(taskId);}}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_STARTWAITFORFLASHUPDATE
extern void Task_WaitForFlashUpdate(B6294_u8);extern B6294_u8 FuncIsActiveTask(void (*)(B6294_u8));extern B6294_u8 CreateTask(void (*)(B6294_u8),B6294_u8);
void StartWaitForFlashUpdate(void) {if((B6294_u8)FuncIsActiveTask(Task_WaitForFlashUpdate)==0)CreateTask(Task_WaitForFlashUpdate,80);}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_WRITEFLASHSCANLINEEFFECTBUFFER
extern B6294_u16 gScanlineEffectRegBuffers[];extern B6294_u8 *gSaveBlock2Ptr;extern const B6294_u16 sFlashLevelToRadius[];
extern void SetFlashScanlineEffectWindowBoundaries(B6294_u16 *buf,int a,int b,int c);
extern void CpuFastSet(const void *,void *,B6294_u32);
void WriteFlashScanlineEffectBuffer(B6294_u8 level){if(level!=0){B6294_u16 *buf=gScanlineEffectRegBuffers;B6294_u16 radius=sFlashLevelToRadius[level];SetFlashScanlineEffectWindowBoundaries(buf,120,80,radius);CpuFastSet(buf,buf+0x3c0,0x1e0);}}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_WRITEBATTLEPYRAMIDVIEWSCANLINEEFFECTBUFFER
extern B6294_u16 gScanlineEffectRegBuffers[];extern B6294_u8 *gSaveBlock2Ptr;extern const B6294_u16 sFlashLevelToRadius[];
extern void SetFlashScanlineEffectWindowBoundaries(B6294_u16 *buf,int a,int b,int c);
extern void CpuFastSet(const void *,void *,B6294_u32);
void WriteBattlePyramidViewScanlineEffectBuffer(void){B6294_u16 *buf=gScanlineEffectRegBuffers;B6294_u8 radius=gSaveBlock2Ptr[0xe68];SetFlashScanlineEffectWindowBoundaries(buf,120,80,radius);CpuFastSet(buf,buf+0x3c0,0x1e0);}
#endif
#ifdef B6294_FIELD_SCREEN_EFFECT_TASK_ENABLESCRIPTAFTERMUSICFADE
extern B6294_u8 BGMusicStopped(void);extern void DestroyTask(B6294_u8);extern void EnableBothScriptContexts(void);
void Task_EnableScriptAfterMusicFade(B6294_u8 taskId) {if((B6294_u8)BGMusicStopped()==1) {DestroyTask(taskId);EnableBothScriptContexts();}}
#endif
#else
#if defined(B6292_FIELD_SCREEN_EFFECT_TASK0A_NOP_FOR_A_WHILE) || defined(B6292_FIELD_SCREEN_EFFECT_WAITFORWEATHERFADEIN) || defined(B6292_FIELD_SCREEN_EFFECT_FADEOUTORBEFFECT)
typedef unsigned char B6292_u8;
typedef signed char B6292_s8;
typedef unsigned short B6292_u16;
typedef signed short B6292_s16;
typedef unsigned int B6292_u32;
typedef signed int B6292_s32;

#ifdef B6292_FIELD_SCREEN_EFFECT_TASK0A_NOP_FOR_A_WHILE
extern int WaitForWeatherFadeIn(void);extern void DestroyTask(B6292_u8);
void task0A_nop_for_a_while(B6292_u8 taskId) {if(WaitForWeatherFadeIn()==1)DestroyTask(taskId);}
#endif
#ifdef B6292_FIELD_SCREEN_EFFECT_WAITFORWEATHERFADEIN
extern B6292_u8 IsWeatherNotFadingIn(void);
B6292_u8 WaitForWeatherFadeIn(void) {B6292_u8 r=IsWeatherNotFadingIn();if(r==1)return 1;return 0;}
#endif
#ifdef B6292_FIELD_SCREEN_EFFECT_FADEOUTORBEFFECT
extern void Task_OrbEffect(B6292_u8); extern B6292_u8 FindTaskIdByFunc(void (*)(B6292_u8));
struct TaskView {B6292_u8 before[8]; B6292_s16 data[16];}; extern struct TaskView gTasks[];
void FadeOutOrbEffect(void) {B6292_u8 id=FindTaskIdByFunc(Task_OrbEffect);gTasks[id].data[0]=6;}
#endif
#else
#if defined(B6290_FIELD_SCREEN_EFFECT_PALETTE_BG_FADED_FILL_WHITE) || defined(B6290_FIELD_SCREEN_EFFECT_PALETTE_BG_FADED_FILL_BLACK) || defined(B6290_FIELD_SCREEN_EFFECT_DODOORWARP) || defined(B6290_FIELD_SCREEN_EFFECT_DOESCALATORWARP) || defined(B6290_FIELD_SCREEN_EFFECT_DOSPINENTERWARP) || defined(B6290_FIELD_SCREEN_EFFECT_DOSPINEXITWARP) || defined(B6290_FIELD_SCREEN_EFFECT_SCRIPT_FADEOUTMAPMUSIC)
typedef unsigned char B6290_u8;
typedef signed char B6290_s8;
typedef unsigned short B6290_u16;
typedef signed short B6290_s16;
typedef unsigned int B6290_u32;
typedef signed int B6290_s32;

#ifdef B6290_FIELD_SCREEN_EFFECT_PALETTE_BG_FADED_FILL_WHITE
extern B6290_u16 gPlttBufferFaded[];
extern void CpuFastSet(const void *,void *,B6290_u32);
void palette_bg_faded_fill_white(void) { B6290_u32 color=0x7fff7fff; CpuFastSet(&color,gPlttBufferFaded,0x1000100); }
#endif
#ifdef B6290_FIELD_SCREEN_EFFECT_PALETTE_BG_FADED_FILL_BLACK
extern B6290_u16 gPlttBufferFaded[];
extern void CpuFastSet(const void *,void *,B6290_u32);
void palette_bg_faded_fill_black(void) { B6290_u32 color=0; CpuFastSet(&color,gPlttBufferFaded,0x1000100); }
#endif
#ifdef B6290_FIELD_SCREEN_EFFECT_DODOORWARP
extern void ScriptContext2_Enable(void);
extern void mapldr_default(void);
extern void Task_DoDoorWarp(B6290_u8);
extern void (*gFieldCallback)(void);
extern B6290_u8 CreateTask(void (*)(B6290_u8),B6290_u8);
void DoDoorWarp(void) { ScriptContext2_Enable(); gFieldCallback=mapldr_default; CreateTask(Task_DoDoorWarp,10); }
#endif
#ifdef B6290_FIELD_SCREEN_EFFECT_DOESCALATORWARP
extern void ScriptContext2_Enable(void);
extern void StartEscalatorWarp(B6290_u8,B6290_u8);
void DoEscalatorWarp(B6290_u8 direction) { ScriptContext2_Enable(); StartEscalatorWarp(direction,10); }
#endif
#ifdef B6290_FIELD_SCREEN_EFFECT_DOSPINENTERWARP
extern void ScriptContext2_Enable(void);
extern void Task_WarpAndLoadMap(B6290_u8);
extern void FieldCB_SpinEnterWarp(void);
extern void (*gFieldCallback)(void);
extern B6290_u8 CreateTask(void (*)(B6290_u8),B6290_u8);
void DoSpinEnterWarp(void) { ScriptContext2_Enable(); CreateTask(Task_WarpAndLoadMap,10); gFieldCallback=FieldCB_SpinEnterWarp; }
#endif
#ifdef B6290_FIELD_SCREEN_EFFECT_DOSPINEXITWARP
extern void ScriptContext2_Enable(void);
extern void Task_SpinExitWarp(B6290_u8);
extern void mapldr_default(void);
extern void (*gFieldCallback)(void);
extern B6290_u8 CreateTask(void (*)(B6290_u8),B6290_u8);
void DoSpinExitWarp(void) { ScriptContext2_Enable(); gFieldCallback=mapldr_default; CreateTask(Task_SpinExitWarp,10); }
#endif
#ifdef B6290_FIELD_SCREEN_EFFECT_SCRIPT_FADEOUTMAPMUSIC
extern void Overworld_FadeOutMapMusic(void);
extern void Task_EnableScriptAfterMusicFade(B6290_u8);
extern B6290_u8 CreateTask(void (*)(B6290_u8),B6290_u8);
void Script_FadeOutMapMusic(void) { Overworld_FadeOutMapMusic(); CreateTask(Task_EnableScriptAfterMusicFade,0x50); }
#endif
#else
#if defined(B6286_FIELD_SCREEN_EFFECT_FADEINFROMWHITE) || defined(B6286_FIELD_SCREEN_EFFECT_PAL_FILL_BLACK) || defined(B6286_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDOPENSTARTMENU) || defined(B6286_FIELD_SCREEN_EFFECT_DOFALLWARP) || defined(B6286_FIELD_SCREEN_EFFECT_DOLAVARIDGEGYMB1FWARP) || defined(B6286_FIELD_SCREEN_EFFECT_DOLAVARIDGEGYM1FWARP) || defined(B6286_FIELD_SCREEN_EFFECT_RETURNFROMLINKROOM)
typedef unsigned char B6286_u8;
typedef signed char B6286_s8;
typedef unsigned short B6286_u16;
typedef signed short B6286_s16;
typedef unsigned int B6286_u32;

#ifdef B6286_FIELD_SCREEN_EFFECT_FADEINFROMWHITE
extern void palette_bg_faded_fill_white(void);
extern void FadeScreen(B6286_u8,B6286_u8);
void FadeInFromWhite(void) { palette_bg_faded_fill_white(); FadeScreen(2,8); }
#endif
#ifdef B6286_FIELD_SCREEN_EFFECT_PAL_FILL_BLACK
extern void palette_bg_faded_fill_black(void);
extern void FadeScreen(B6286_u8,B6286_u8);
void pal_fill_black(void) { palette_bg_faded_fill_black(); FadeScreen(0,0); }
#endif
#ifdef B6286_FIELD_SCREEN_EFFECT_FIELDCB_RETURNTOFIELDOPENSTARTMENU
extern void ShowReturnToFieldStartMenu(void);
B6286_u8 FieldCB_ReturnToFieldOpenStartMenu(void) { ShowReturnToFieldStartMenu(); return 0; }
#endif
#ifdef B6286_FIELD_SCREEN_EFFECT_DOFALLWARP
extern void DoDiveWarp(void);
extern void FieldCB_FallWarpExit(void);
extern void (*gFieldCallback)(void);
void DoFallWarp(void) { DoDiveWarp(); gFieldCallback=FieldCB_FallWarpExit; }
#endif
#ifdef B6286_FIELD_SCREEN_EFFECT_DOLAVARIDGEGYMB1FWARP
extern void ScriptContext2_Enable(void);
extern void StartLavaridgeGymB1FWarp(B6286_u8);
void DoLavaridgeGymB1FWarp(void) { ScriptContext2_Enable(); StartLavaridgeGymB1FWarp(10); }
#endif
#ifdef B6286_FIELD_SCREEN_EFFECT_DOLAVARIDGEGYM1FWARP
extern void ScriptContext2_Enable(void);
extern void StartLavaridgeGym1FWarp(B6286_u8);
void DoLavaridgeGym1FWarp(void) { ScriptContext2_Enable(); StartLavaridgeGym1FWarp(10); }
#endif
#ifdef B6286_FIELD_SCREEN_EFFECT_RETURNFROMLINKROOM
extern void Task_ReturnToWorldFromLinkRoom(B6286_u8);
extern B6286_u8 CreateTask(void (*)(B6286_u8),B6286_u8);
void ReturnFromLinkRoom(void) { CreateTask(Task_ReturnToWorldFromLinkRoom,10); }
#endif
#else
#if defined(B6283_FIELD_SCREEN_EFFECT_PALETTEFADEACTIVE)
typedef unsigned char B6283_u8;
typedef signed char B6283_s8;
typedef unsigned short B6283_u16;
typedef signed short B6283_s16;
typedef unsigned int B6283_u32;

#ifdef B6283_FIELD_SCREEN_EFFECT_PALETTEFADEACTIVE
extern B6283_u8 gPaletteFade[];
B6283_u8 PaletteFadeActive(void) { return gPaletteFade[7] >> 7; }
#endif
#else
/* Batch5760: matching C functions from original ASM owner field_screen_effect. */
#if defined(B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY)
extern void SetPlayerInvisibility(u8);
void SetPlayerVisibility(u8 visible) { SetPlayerInvisibility(!visible); }
#endif
#endif

#endif /* B6283 ROM-exact matching-C slices */

#endif /* B6286 ROM-exact matching-C slices */

#endif /* B6290 ROM-exact matching-C slices */

#endif /* B6292 ROM-exact matching-C slices */

#endif /* B6294 ROM-exact matching-C slices */

#endif /* B6296 ROM-exact matching-C slices */

#endif /* B6358 ROM-exact matching-C slices */
