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
