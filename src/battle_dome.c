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

/* Batch6915: Battle Dome trainer-name selection and copying. */
#if defined(B6915_DOME_COPY_TRAINER_NAME)
typedef unsigned char B6915_u8;
typedef unsigned short B6915_u16;

extern void *gSaveBlock2Ptr;
extern void *gFacilityTrainers;
extern B6915_u8 SetFacilityPtrsGetLevel(void);
extern void CopyDomeBrainTrainerName(B6915_u8 *str);

/* JP: バトルドームのトレーナー名を、元のtrainer IDに応じてコピーする。 */
void CopyDomeTrainerName(B6915_u8 *str, B6915_u16 trainerId)
{
    int i = 0;

    SetFacilityPtrsGetLevel();
    if (trainerId == 0x03FE)
    {
        CopyDomeBrainTrainerName(str);
    }
    else
    {
        if (trainerId == 0x03FF)
        {
            for (i = 0; i <= 6; i++)
                str[i] = ((B6915_u8 *)gSaveBlock2Ptr)[i];
        }
        else if (trainerId <= 0x012B)
        {
            for (i = 0; i <= 6; i++)
                str[i] = ((B6915_u8 *)gFacilityTrainers)[trainerId * 0x34 + 4 + i];
        }
        str[i] = 0xFF;
    }
}
#endif /* B6915_DOME_COPY_TRAINER_NAME */

/* Batch6916: Battle Dome brain trainer name. */
#if defined(B6916_DOME_COPY_BRAIN_TRAINER_NAME)
typedef unsigned char B6916_u8;
extern B6916_u8 gStevenTrainerName[];

/* JP: バトルドームのブレーン名をコピーする。 */
void CopyDomeBrainTrainerName(B6916_u8 *str)
{
    int i;

    for (i = 0; i <= 6; i++)
        str[i] = gStevenTrainerName[0x40 + i];
    str[i] = 0xFF;
}
#endif /* B6916_DOME_COPY_BRAIN_TRAINER_NAME */
