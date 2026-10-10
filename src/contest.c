/* Contest field and link callbacks; built individually at original positions. */

typedef unsigned char u8;
typedef unsigned short u16;
extern void PrintContestantMonNameWithColor(u8 index, u8 color);
extern void PrintContestantTrainerNameWithColor(u8 index, u8 color);
#if defined(CONTEST_RESET_LINK_CONTEST_BOOLEAN)
/* The link-contest state is a single byte in the original ROM. */
extern unsigned char gLinkContestFlags;
void ResetLinkContestBoolean(void)
{
    gLinkContestFlags = 0;
}
#elif defined(CONTEST_FIELDCB_CONTEST_RETURN_TO_FIELD)
extern void ScriptContext2_Disable(void);
extern void EnableBothScriptContexts(void);
void FieldCB_ContestReturnToField(void)
{
    ScriptContext2_Disable();
    EnableBothScriptContexts();
}

#elif defined(CONTEST_TASK_DUMMY_1)
void TaskDummy1(void)
{
}
#elif defined(CONTEST_IS_SPECIES_NOT_UNOWN)
u8 IsSpeciesNotUnown(u16 species)
{
    /* Species 201 is Unown in the original species index. */
    if (species == 201)
        return 0;
    return 1;
}
#elif defined(CONTEST_PRINT_CONTESTANT_MON_NAME)
void PrintContestantMonName(u8 index)
{
    PrintContestantMonNameWithColor(index, index + 10);
}
#elif defined(CONTEST_PRINT_CONTESTANT_TRAINER_NAME)
void PrintContestantTrainerName(u8 index)
{
    PrintContestantTrainerNameWithColor(index, index + 10);
}
#endif
