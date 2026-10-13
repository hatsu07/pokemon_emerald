/* Matching Contest AI command owner.
 * Selected functions are compiled into separate original-position C slices.
 * gContestResources is a linker-defined EWRAM symbol.
 */
#if defined(CONTEST_AI_GET_TURN) || defined(CONTEST_AI_GET_EXCITEMENT) || defined(CONTEST_AI_GET_CONTEST_TYPE) || defined(CONTEST_AI_JUMP)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef unsigned int u32;
/* ContestResources fields used here: status at +0, AI work at +12. */
typedef struct { u8 *status; u8 reserved[8]; u8 *ai; } ContestAICommandResources;
extern ContestAICommandResources *gContestResources;
extern u8 *gAIScriptPtr;
extern u16 gSpecialVar_ContestCategory;
#if defined(CONTEST_AI_GET_TURN)
void ContestAICmd_get_turn(void) { *(u16 *)(gContestResources->ai + 24) = gContestResources->status[1]; gAIScriptPtr++; }
#elif defined(CONTEST_AI_GET_EXCITEMENT)
void ContestAICmd_get_excitement(void) { *(u16 *)(gContestResources->ai + 24) = (s8)gContestResources->status[19]; gAIScriptPtr++; }
#elif defined(CONTEST_AI_GET_CONTEST_TYPE)
void ContestAICmd_get_contest_type(void) { *(u16 *)(gContestResources->ai + 24) = gSpecialVar_ContestCategory; gAIScriptPtr++; }
#elif defined(CONTEST_AI_JUMP)
void ContestAICmd_jump(void) { u8 *p = gAIScriptPtr; gAIScriptPtr = (u8 *)((u32)p[1] | ((u32)p[2] << 8) | ((u32)p[3] << 16) | ((u32)p[4] << 24)); }
#endif
#endif
