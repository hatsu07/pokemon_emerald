#if defined(B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS)
typedef unsigned char B6389_u8;
typedef signed char B6389_s8;
typedef unsigned short B6389_u16;
typedef signed short B6389_s16;
typedef unsigned int B6389_u32;
typedef signed int B6389_s32;

#ifdef B6389_BATTLE_DOME_INITDOMEFACILITYTRAINERSANDMONS
extern void *gFacilityTrainerMons;extern void *gFacilityTrainers;extern B6389_u8 gBattleFrontierMons[];extern B6389_u8 gBattleFrontierTrainers[];
void InitDomeFacilityTrainersAndMons(void){gFacilityTrainerMons=gBattleFrontierMons;gFacilityTrainers=gBattleFrontierTrainers;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner battle_dome. */
#if defined(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5774_BATTLE_DOME_GETDOMEBRAINTRAINERPICID)
extern void ReducePlayerPartyToSelectedMons(void);
void GetDomeBrainTrainerPicId(void) { ReducePlayerPartyToSelectedMons(); }



#endif
#endif

#endif /* B6389 ROM-exact matching-C slices */
