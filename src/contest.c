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
/* Original callbacks take no explicit call arguments; r0 is preserved. */
extern void SetBgForCurtainDrop(void);
extern void UpdateContestantBoxOrder(void);
extern void Task_StartDropCurtainAtRoundEnd(u8);
extern void Task_TryStartNextRoundOfAppeals(u8);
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
typedef signed short s16;
struct ContestLinkStateLayout { u8 pad0[7]; u8 flags; };
struct ContestMonStatusLayout { u8 pad0[6]; u16 move; u8 pad8[20]; };
struct ContestLinkResourcesLayout {
    struct ContestLinkStateLayout *linkState;
    struct ContestMonStatusLayout *status;
    void *runtime;
};
extern struct ContestLinkResourcesLayout *gContestResources;
extern void Task_DisplayAppealNumberText(u8);
extern u8 *StringCopy(u8 *, const u8 *);
extern u8 gDisplayedStringBattle[];
extern const u8 gText_HighlightTransparentColorTemplate[];

typedef unsigned int u32;
struct ContestLinkStateProbe { u8 pad0[6]; u16 flags; u8 currentTask; };
struct ContestPaletteFadeProbe { u8 pad0[7]; u8 flags; };
extern struct ContestPaletteFadeProbe gPaletteFade;
extern void CpuSet(const void *, void *, u32);
extern u8 SlidersDoneUpdating(void);
extern void Task_RestorePlttBufferUnfaded(u8);
extern void Task_DropCurtainAtRoundEnd(u8);
extern void Task_HideMoveSelectScreen(u8);
extern void Task_StartContestWaitFade(u8);
extern void Task_TryStartLinkContest(u8);
extern void Task_AppealSetup(u8);

extern void DestroyTask(u8 taskId);
extern u8 gContestLinkLeaderIndex;
extern u16 gContestMonRound1Points[4];
extern u16 CalculateContestantRound1Points(u8 contestant, u8 category);
extern void DrawMoveEffectSymbol(u16 move, u8 index);
extern void ShowHideNextTurnGfx(u8);
extern void Task_UpdateHeartSliders(u8 taskId);
struct ContestSpriteLayout {
    u8 pad0[28];
    void (*callback)(struct ContestSpriteLayout *);
    s16 x;
    s16 y;
    s16 pos2x;
    s16 pos2y;
    u8 pad28[6];
    s16 data[8];
    u8 flags;
};
extern void gPriorityABattleAnimSpriteCallbackDummy(struct ContestSpriteLayout *);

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
#elif defined(CONTEST_SPRITECB_MON_SLIDE_IN)
void SpriteCB_MonSlideIn(struct ContestSpriteLayout *sprite)
{
    if (sprite->pos2x)
        sprite->pos2x -= 2;
    else
    {
        sprite->data[0]++;
        if (sprite->data[0] == 31)
        {
            sprite->data[0] = 0;
            sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
        }
    }
}
#elif defined(CONTEST_CALCULATE_ROUND1_POINTS)
void CalculateRound1Points(u8 category)
{
    int i;
    for (i = 0; i < 4; i++)
        gContestMonRound1Points[i] = CalculateContestantRound1Points((u8)i, category);
}
#elif defined(CONTEST_IS_PLAYER_LINK_LEADER)
u8 IsPlayerLinkLeader(void)
{
    if (gContestPlayerMonIndex == gContestLinkLeaderIndex)
        return 1;
    return 0;
}
#elif defined(CONTEST_DRAW_MOVE_EFFECT_SYMBOLS)
void DrawMoveEffectSymbols(void)
{
    int i;
    for (i = 0; i < 4; i++)
        DrawMoveEffectSymbol(gContestResources->status[i].move, (u8)i);
}
#elif defined(CONTEST_TASK_READY_UPDATE_HEART_SLIDERS)
void Task_ReadyUpdateHeartSliders(u8 taskId)
{
    ShowHideNextTurnGfx(0);
    gTasks[taskId].data[0] = 0;
    gTasks[taskId].data[1] = 0;
    gTasks[taskId].func = Task_UpdateHeartSliders;
}
#elif defined(CONTEST_SPRITECB_MON_SLIDE_OUT)
void SpriteCB_MonSlideOut(struct ContestSpriteLayout *sprite)
{
    u8 *flags;
    sprite->pos2x-=6;
    if (sprite->x + sprite->pos2x < -32) {
        sprite->callback=gPriorityABattleAnimSpriteCallbackDummy;
        flags=(u8*)sprite+0x3e;
        *flags|=4;
    }
}
#elif defined(CONTEST_TASK_DROP_CURTAIN_AT_ROUND_END)
void Task_DropCurtainAtRoundEnd(u8 taskId)
{
    SetBgForCurtainDrop();
    gTasks[taskId].func=Task_StartDropCurtainAtRoundEnd;
}
#elif defined(CONTEST_TASK_UPDATE_CONTESTANT_BOX_ORDER)
void Task_UpdateContestantBoxOrder(u8 taskId)
{
    UpdateContestantBoxOrder();
    gTasks[taskId].func=Task_TryStartNextRoundOfAppeals;
}
#elif defined(CONTEST_SWAP_MOVE_DESC_AND_CONTEST_TILEMAPS)
void SwapMoveDescAndContestTilemaps(void)
{
    u8 *a=*(u8 **)((u8 *)gContestResources+0x24);
    CpuSet(a,a+0x500,320);
    a=*(u8 **)((u8 *)gContestResources+0x2c);
    CpuSet(a,a+0x500,320);
}
#elif defined(CONTEST_TASK_WAIT_FOR_HEART_SLIDERS)
void Task_WaitForHeartSliders(u8 taskId)
{
    if (SlidersDoneUpdating()) {
        gTasks[taskId].func=Task_RestorePlttBufferUnfaded;
    }
}
#elif defined(CONTEST_TASK_WAIT_FOR_HEART_SLIDERS_AGAIN)
void Task_WaitForHeartSlidersAgain(u8 taskId)
{
    if (SlidersDoneUpdating()) {
        gTasks[taskId].data[0]=0;
        gTasks[taskId].func=Task_DropCurtainAtRoundEnd;
    }
}
#elif defined(CONTEST_TASK_END_COMMUNICATE_MOVE_SELECTIONS)
void Task_EndCommunicateMoveSelections(u8 taskId)
{
    DestroyTask(taskId);
    gTasks[((struct ContestLinkStateProbe *)gContestResources->linkState)->currentTask].func=Task_HideMoveSelectScreen;
}
#elif defined(CONTEST_TASK_START_CONTEST_WAIT_FADE)
void Task_StartContestWaitFade(u8 taskId)
{
    if (!(gPaletteFade.flags & 0x80)) {
        gTasks[taskId].data[0]=0;
        gTasks[taskId].func=Task_TryStartLinkContest;
    }
}
#elif defined(CONTEST_TASK_WAIT_HIDE_APPLAUSE_METER_FOR_APPEAL_START)
void Task_WaitHideApplauseMeterForAppealStart(u8 taskId)
{
    if (!(((struct ContestLinkStateProbe *)gContestResources->linkState)->flags & 0x240))
        gTasks[taskId].func=Task_AppealSetup;
}
#elif defined(CONTEST_TASK_START_NEW_ROUND_OF_APPEALS)
void Task_StartNewRoundOfAppeals(u8 taskId)
{
    if (!((((u8 *)gContestResources->linkState)[6]) & 0x40))
        gTasks[taskId].func=Task_DisplayAppealNumberText;
}
#elif defined(CONTEST_COPY_STRING_WITH_COLOR)
u8 *Contest_CopyStringWithColor(const u8 *source, u8 color)
{
    u8 *dest=StringCopy(gDisplayedStringBattle,gText_HighlightTransparentColorTemplate);
    *dest=color;
    return StringCopy(dest+1,source);
}
#endif
