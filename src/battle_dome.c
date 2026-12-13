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

/* Batch6912: Battle Dome trainer metadata getters. Offsets correspond to
 * byte positions in gTrainers confirmed against the original ASM literals. */
#if defined(B6912_DOME_CALL_BATTLE_DOME_FUNCTION) || defined(B6912_DOME_GET_DOME_BRAIN_TRAINER_CLASS)
typedef unsigned char B6912_u8;
extern B6912_u8 gTrainers[];
#if defined(B6912_DOME_CALL_BATTLE_DOME_FUNCTION)
B6912_u8 CallBattleDomeFunction(void)
{
    return gTrainers[0x64C3];
}
#elif defined(B6912_DOME_GET_DOME_BRAIN_TRAINER_CLASS)
B6912_u8 GetDomeBrainTrainerClass(void)
{
    return gTrainers[0x64C1];
}
#endif
#endif
