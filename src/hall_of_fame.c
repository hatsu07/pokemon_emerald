#if defined(B6386_HALL_OF_FAME_TASK_HOF_SETMONDISPLAYTASK)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_HALL_OF_FAME_TASK_HOF_SETMONDISPLAYTASK
typedef struct{void (*callback)(B6386_u8);B6386_u8 rest[36];} TaskShort;extern TaskShort gTasks[];extern void Task_Hof_DisplayMon(B6386_u8);
void Task_Hof_SetMonDisplayTask(B6386_u8 id){gTasks[(B6386_u8)id].callback=Task_Hof_DisplayMon;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner hall_of_fame. */
#if defined(B5791_HALL_OF_FAME_SETCALLBACK2AFTERHALLOFFAMEDISPLAY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_HALL_OF_FAME_SETCALLBACK2AFTERHALLOFFAMEDISPLAY)
extern void SetMainCallback2(void (*callback)(void));
extern void CB2_StartCreditsSequence(void);
void SetCallback2AfterHallOfFameDisplay(void) { SetMainCallback2(CB2_StartCreditsSequence); }
#endif
#endif

#endif /* B6386 ROM-exact matching-C slices */
