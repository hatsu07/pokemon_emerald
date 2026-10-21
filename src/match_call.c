#if defined(B6403_MATCH_CALL_POPULATEBATTLEFRONTIERFACILITYNAME)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_MATCH_CALL_POPULATEBATTLEFRONTIERFACILITYNAME
extern B6403_u8 *sBattleFrontierFacilityNames[];extern B6403_u16 sBattleFrontierStreakInfo;extern B6403_u8 *StringCopy(B6403_u8 *,const B6403_u8 *);
void PopulateBattleFrontierFacilityName(B6403_u8 unused,B6403_u8 *dst){StringCopy(dst,sBattleFrontierFacilityNames[sBattleFrontierStreakInfo]);}
#endif
#else
#if defined(B6397_MATCH_CALL_UPDATEMATCHCALLSTEPCOUNTER)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_MATCH_CALL_UPDATEMATCHCALLSTEPCOUNTER
extern B6397_u8 sMatchCallState[];
B6397_u8 UpdateMatchCallStepCounter(void){B6397_u8 x=++sMatchCallState[6];if(x>9){sMatchCallState[6]=0;return 1;}return 0;}
#endif
#else
#if defined(B6386_MATCH_CALL_GETCURRENTTOTALMINUTES)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_MATCH_CALL_GETCURRENTTOTALMINUTES
B6386_s32 GetCurrentTotalMinutes(void *time){B6386_u8 *p=(B6386_u8 *)time;return (B6386_s16)(*(B6386_s16 *)p)*1440+(B6386_s8)p[2]*60+(B6386_s8)p[3];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner match_call. */
#if defined(B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE) || defined(B5783_MATCH_CALL_GETREMATCHTRAINERLOCATION) || defined(B5785_MATCH_CALL_GETTRAINERMATCHCALLID) || defined(B5897_MATCH_CALL_DRAW_TEXTBOX_BORDER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_MATCH_CALL_ISMATCHCALLTASKACTIVE)
extern void ExecuteMatchCall(void);
extern u8 FuncIsActiveTask(void (*)(void));
u8 IsMatchCallTaskActive(void) { return FuncIsActiveTask(ExecuteMatchCall); }
#elif defined(B5783_MATCH_CALL_GETREMATCHTRAINERLOCATION)
typedef struct {u8 unused[10];u16 group;u16 number;u8 tail[2];} Rematch;
extern Rematch gRematchTable[];
extern const u8 * Overworld_GetMapHeaderByGroupAndId(u16,u16);
u8 GetRematchTrainerLocation(u32 id) { Rematch *p=gRematchTable; return Overworld_GetMapHeaderByGroupAndId(p[id].group,p[id].number)[20]; }

#elif defined(B5785_MATCH_CALL_GETTRAINERMATCHCALLID)
extern u8 gMatchCallTrainers[];
u32 GetTrainerMatchCallId(u32 id) { u32 n=0; const u8 *p=gMatchCallTrainers; for (;;) { if (*(const u16 *)p == id) return n; p += 20; ++n; } }

#elif defined(B5897_MATCH_CALL_DRAW_TEXTBOX_BORDER)
/* The original Thumb wrapper forwards r0/r1/r2 without narrowing.
 * The known caller supplies a u16 window ID, u16 tile index and u8 palette.
 * Use full register-width parameters here to preserve the original ABI. */
#include "match_call.h"
extern void DrawMatchCallTextBoxBorder(unsigned int, unsigned int, unsigned int);
void MatchCall_DrawTextBoxBorder(unsigned int windowId, unsigned int tileStart, unsigned int paletteNum)
{
    DrawMatchCallTextBoxBorder(windowId, tileStart, paletteNum);
}

#endif
#endif

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */
