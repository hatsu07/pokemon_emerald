/* Berry Blender debug-stage getters/setters: byte-exact matching C. */
/* sBerryBlenderWork3 and sBerryBlenderWork4 are IWRAM linker symbols. */
#if defined(BERRY_DEBUG_SET_MAX_RPM) || defined(BERRY_DEBUG_GET_MAX_RPM) || defined(BERRY_DEBUG_SET_GAME_TIME) || defined(BERRY_DEBUG_GET_GAME_TIME) || defined(BERRY_GET_BLENDER_ARROW_POSITION)
typedef signed char s8;
typedef signed int s32;
typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef unsigned int u32;

#if defined(BERRY_DEBUG_SET_MAX_RPM)
extern u16 sBerryBlenderWork3;
void Debug_SetMaxRPMStage(u16 value) { sBerryBlenderWork3 = value; }
#elif defined(BERRY_DEBUG_GET_MAX_RPM)
extern s16 sBerryBlenderWork3;
s16 Debug_GetMaxRPMStage(void) { return sBerryBlenderWork3; }
#elif defined(BERRY_DEBUG_SET_GAME_TIME)
extern u16 sBerryBlenderWork4;
void Debug_SetGameTimeStage(u16 value) { sBerryBlenderWork4 = value; }
#elif defined(BERRY_DEBUG_GET_GAME_TIME)
extern s16 sBerryBlenderWork4;
s16 Debug_GetGameTimeStage(void) { return sBerryBlenderWork4; }
#elif defined(BERRY_GET_BLENDER_ARROW_POSITION)
extern u8 *sBerryBlender;
u16 GetBlenderArrowPosition(void) { return *(u16 *)((u8 *)sBerryBlender + 0x4a); }
#endif
#endif
