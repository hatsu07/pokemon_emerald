/* Contest field and link callbacks; built individually at original positions. */

typedef unsigned char u8;
typedef unsigned short u16;
extern void PrintContestantMonNameWithColor(u8 index, u8 color);
extern void PrintContestantTrainerNameWithColor(u8 index, u8 color);

/* Task data layout: 40 bytes, callback at 0 and data[0] at 8. */
typedef void (*ContestTaskCallback)(u8);
struct ContestTaskLayout {
    ContestTaskCallback func;
    u8 pad4[4];
    u16 data[16];
};
extern struct ContestTaskLayout gTasks[];
extern void Task_ReadyStartLinkContest(u8 taskId);
extern void Task_LinkContest_CommunicateMonIdxs(u8 taskId);
extern void Task_EndCommunicateMonIdxs(u8 taskId);
extern void SetTaskFuncWithFollowupFunc(u8 taskId, ContestTaskCallback first, ContestTaskCallback followup);
extern u8 gLinkContestFlags;
extern u8 gContestPlayerMonIndex;
extern void ContestBG_FillBoxWithIncrementingTile(u8 bg, u8 x, u8 y, u8 tile, u8 width, u8 height, u8 palette, u8 step);
extern void ContestBG_FillBoxWithTile(u8 bg, u8 x, u8 y, u8 tile, u8 width, u8 height, u8 palette);

/* The contest resources link-state pointer is at offset zero. */
typedef signed char s8;
struct ContestLinkStateLayout { u8 pad0[7]; u8 flags; };
struct ContestLinkResourcesLayout {
    struct ContestLinkStateLayout *linkState;
    void *status;
    void *runtime;
};
extern struct ContestLinkResourcesLayout *gContestResources;
extern void DestroyTask(u8 taskId);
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
#elif defined(CONTEST_TASK_COMMUNICATE_MON_IDXS)
void Task_CommunicateMonIdxs(u8 taskId)
{
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateMonIdxs, Task_EndCommunicateMonIdxs);
}
#elif defined(CONTEST_TASK_END_COMMUNICATE_MON_IDXS)
void Task_EndCommunicateMonIdxs(u8 taskId)
{
    gTasks[taskId].data[0] = 1;
    gTasks[taskId].func = Task_ReadyStartLinkContest;
}
#elif defined(CONTEST_DRAW_MOVE_SELECT_ARROW)
void DrawMoveSelectArrow(u8 index)
{
    ContestBG_FillBoxWithIncrementingTile(2, 1, 1, 2 * index + 31, 1, 2, 17, 1);
}
#elif defined(CONTEST_ERASE_MOVE_SELECT_ARROW)
void EraseMoveSelectArrow(u8 index)
{
    ContestBG_FillBoxWithTile(2, 12, 1, 2 * index + 31, 1, 2, 17);
}
#elif defined(CONTEST_TRY_PUT_PLAYER_LAST)
void TryPutPlayerLast(void)
{
    if (!(gLinkContestFlags & 1))
        gContestPlayerMonIndex = 3;
}
#elif defined(CONTEST_TASK_END_WAIT_FOR_LINK)
void Task_EndWaitForLink(u8 taskId)
{
    s8 *p = (s8 *)&gContestResources->linkState->flags;
    *p &= -5;
    DestroyTask(taskId);
}
#endif
