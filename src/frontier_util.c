/* Batch5760: matching C functions from original ASM owner frontier_util. */
#if defined(B5771_FRONTIER_UTIL_SETFRONTIERTRAINERS) || defined(B5771_FRONTIER_UTIL_GETFRONTIERBRAINTRAINERPICINDEX) || defined(B5882_FRONTIER_UTIL_DOSOFTRESET_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_FRONTIER_UTIL_SETFRONTIERTRAINERS)
extern u8 gBattleFrontierTrainers[];
extern u8 * gFacilityTrainers;
void SetFrontierTrainers(void) { gFacilityTrainers = gBattleFrontierTrainers; }
#elif defined(B5771_FRONTIER_UTIL_GETFRONTIERBRAINTRAINERPICINDEX)
extern u16 VarGet(u16);
extern u8 SetFrontierBrainEventObjGfx(u8);
void GetFrontierBrainTrainerPicIndex(void) { SetFrontierBrainEventObjGfx((u8)VarGet(0x40cf)); }
#elif defined(B5882_FRONTIER_UTIL_DOSOFTRESET_)
extern void DoSoftReset(void);

void DoSoftReset_(void) { DoSoftReset(); }

#endif
#endif
