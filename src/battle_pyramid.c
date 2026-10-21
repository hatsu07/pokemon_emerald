#if defined(B6403_BATTLE_PYRAMID_CALLBATTLEPYRAMIDFUNCTION)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_BATTLE_PYRAMID_CALLBATTLEPYRAMIDFUNCTION
extern void (*sBattlePyramidFunctions[])(void);extern B6403_u16 gSpecialVar_0x8004;
void CallBattlePyramidFunction(void){sBattlePyramidFunctions[gSpecialVar_0x8004]();}
#endif
#else
#if defined(B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERSPEECHBEFORE) || defined(B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERWINSPEECH) || defined(B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERLOSESPEECH)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERSPEECHBEFORE
extern B6400_u8 *gFacilityTrainers;extern void FrontierSpeechToString(const void *);
void CopyPyramidTrainerSpeechBefore(B6400_u16 id){FrontierSpeechToString(gFacilityTrainers+0x34*(B6400_u16)id+12);}
#endif
#ifdef B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERWINSPEECH
extern B6400_u8 *gFacilityTrainers;extern void FrontierSpeechToString(const void *);
void CopyPyramidTrainerWinSpeech(B6400_u16 id){FrontierSpeechToString(gFacilityTrainers+0x34*(B6400_u16)id+24);}
#endif
#ifdef B6400_BATTLE_PYRAMID_COPYPYRAMIDTRAINERLOSESPEECH
extern B6400_u8 *gFacilityTrainers;extern void FrontierSpeechToString(const void *);
void CopyPyramidTrainerLoseSpeech(B6400_u16 id){FrontierSpeechToString(gFacilityTrainers+0x34*(B6400_u16)id+36);}
#endif
#else
#if defined(B6371_BATTLE_PYRAMID_INITPYRAMIDFACILITYTRAINERS)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_BATTLE_PYRAMID_INITPYRAMIDFACILITYTRAINERS
extern B6371_u8 gBattleFrontierTrainers[];extern B6371_u8 *gFacilityTrainers;
void InitPyramidFacilityTrainers(void){gFacilityTrainers=gBattleFrontierTrainers;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_pyramid. */
#if defined(B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID) || defined(B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE) || defined(B5785_BATTLE_PYRAMID_GETPYRAMIDRUNMULTIPLIER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID)
extern u8 InBattlePyramid(void);
extern u16 gSpecialVar_Result;
void GetInBattlePyramid(void) { gSpecialVar_Result = InBattlePyramid(); }
#elif defined(B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE)
extern void Task_SetPyramidFloorPalette(void);
extern u8 CreateTask(void (*)(void),u8);
void SetPyramidFloorPalette(void) { CreateTask(Task_SetPyramidFloorPalette, 0); }
#elif defined(B5785_BATTLE_PYRAMID_GETPYRAMIDRUNMULTIPLIER)
extern u8 GetPyramidFloorTemplateId(void);
extern u8 sPyramidFloorTemplates[];
u8 GetPyramidRunMultiplier(void) { u8 idx=GetPyramidFloorTemplateId(); u8 *base=(u8 *)sPyramidFloorTemplates; return *(base+((u16)idx<<4)+4); }
#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */
