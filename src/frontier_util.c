#if defined(B6400_FRONTIER_UTIL_ISWINSTREAKACTIVE)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_FRONTIER_UTIL_ISWINSTREAKACTIVE
extern B6400_u8 *gSaveBlock2Ptr;
B6400_u8 IsWinStreakActive(B6400_u32 mask){B6400_u32 v=*(B6400_u32 *)(gSaveBlock2Ptr+0xcdc);if(v&mask)return 1;return 0;}
#endif
#else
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

#endif /* B6400 ROM-exact matching-C slices */
