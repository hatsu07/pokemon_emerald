/* Batch5760: matching C functions from original ASM owner battle_pyramid. */
#if defined(B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID) || defined(B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_BATTLE_PYRAMID_GETINBATTLEPYRAMID)
extern u8 InBattlePyramid(void);
extern u16 gSpecialVar_Result;
void GetInBattlePyramid(void) { gSpecialVar_Result = InBattlePyramid(); }
#elif defined(B5771_BATTLE_PYRAMID_SETPYRAMIDFLOORPALETTE)
extern void Task_SetPyramidFloorPalette(void);
extern u8 CreateTask(void (*)(void),u8);
void SetPyramidFloorPalette(void) { CreateTask(Task_SetPyramidFloorPalette, 0); }
#endif
#endif
