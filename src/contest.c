#if defined(CONTEST_TASK_TRY_START_LINK_CONTEST)
#include "contest_matching_try_start_link_contest.h"
void Task_TryStartLinkContest(u8 taskId)
{
    struct ContestLinkStartTask *task;
    if (gLinkContestFlags & 1) {
      if (gLinkContestFlags & 2) {
        switch ((s16)gTasks[taskId].data[0]) {
        case 0:
            ContestPrintLinkStandby();
            gTasks[taskId].data[0]++;
        case 1:
            if (IsLinkTaskFinished()) {
                SetLinkStandbyCallback();
                gTasks[taskId].data[0]++;
            }
            return;
        case 2:
            if (IsLinkTaskFinished() != 1)
                return;
            gTasks[taskId].data[0]++;
            break;
        }
      }
    if (gPaletteFade[7] & 0x80) return;
    gPaletteFade[8] &= 0x7f;
    if (!(gLinkContestFlags & 2)) ContestPrintLinkStandby();
    CreateTask(Task_CommunicateMonIdxs, 0);
    gTasks[taskId].data[0] = 0;
    gTasks[taskId].func = TaskDummy1;
    return;
    }
    gTasks[taskId].func = Task_WaitToRaiseCurtainAtStart;

}

#else
#if defined(CONTEST_TASK_APPEAL_SETUP)
#include "contest_matching_task_appeal_setup.h"
void Task_AppealSetup(u8 taskId)
{
    int i;
    u16 move;
    struct ContestAppealTask *task;
    struct ContestAppealResources *resources;
    struct ContestAppealLinkState *state;


    if (++gTasks[taskId].data[0] > 19) {
        gContestResources->linkState->flag10 = 0;
        gContestResources->linkState->seed18 = gRngValue;
        if ((gLinkContestFlags & 1) && IsPlayerLinkLeader()) {
            for (i = 0; i + (int)gNumLinkContestPlayers <= 3; i++) {
                (&gContestResources->status[(int)gNumLinkContestPlayers + i])->currMove = GetChosenMove((u8)((int)gNumLinkContestPlayers + i));
            }
        }
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].func = Task_DoAppeals;
    }
}

#else
#if defined(CONTEST_GET_CONTEST_ENTRY_ELIGIBILITY)
#include "contest_matching_entry_eligibility.h"

u8 GetContestEntryEligibility(struct Pokemon *mon)
{
u8 value;u16 *rankp;int outcome;
if(GetMonData(mon,45)!=0)return 3;
if(GetMonData(mon,57)==0)return 4;
switch(gSpecialVar_ContestCategory){case 0: value=GetMonData(mon,50); break;case 1: value=GetMonData(mon,51); break;case 2: value=GetMonData(mon,52); break;case 3: value=GetMonData(mon,53); break;case 4: value=GetMonData(mon,54); break;default:return 0;}
evaluate:
rankp=&gSpecialVar_ContestRank;

if(value>*rankp){outcome=2;goto done;}outcome=0;if(value>=*rankp)outcome=1;done:return outcome;
}

#else
#if defined(CONTEST_GET_MOVE_EFFECT_SYMBOL_TILE_OFFSET_JP)
#include "contest_matching_move_effect_symbol_tile_offset_jp.h"

u16 GetMoveEffectSymbolTileOffset_JP(u16 move,u8 index)
{
s16 val;
u8 type;

type=gContestEffects[gContestMoves[move].effect].type;
switch(type){case 0:case 1:case 8:val=0x9082;break;case 2:case 3:val=0x9088;break;default:val=0x9086;break;}
{int io=((u32)index<<12)+0x9000;return (u16)((s16)val+io);}
}

#else
#if defined(CONTEST_TASK_TRY_START_NEXT_ROUND_OF_APPEALS)
#include "contest_matching_try_start_next_round.h"

void Task_TryStartNextRoundOfAppeals(u8 taskId)
{
u16 bg0;u16 bg1;
bg0=GetGpuReg(8);
bg1=GetGpuReg(12);

((struct PriorityBits *)&bg0)->priority= 0;
((struct PriorityBits *)&bg1)->priority= 0;
SetGpuReg(8,bg0);
SetGpuReg(12,bg1);
gContestResources->contest->round++;
if(gContestResources->contest->round==5){gTasks[taskId].func=Task_EndAppeals;}
else{StartMoveApplauseMeterOnscreen();gTasks[taskId].func=Task_StartNewRoundOfAppeals;}

}

#else
#if defined(CONTEST_TASK_PRINT_ROUND_RESULT_TEXT)
#include "contest_matching_round_result_text.h"

void Task_PrintRoundResultText(u8 taskId) {
register u8 *root __asm__("r2")=(u8 *)gTasks;
register u32 offset __asm__("r1")=((((u32)taskId<<2)+(u32)taskId)<<3);
struct TaskProbe *task=(struct TaskProbe *)((u32)offset+(u32)root);
u8 effect;
if(task->data[0]==0) {
effect=gContestResources->status[(u32)gContestPlayerMonIndex*28+26];
ContestClearGeneralTextWindow();
StringCopy(gStringVar1,(gContestMons+2+((u32)gContestPlayerMonIndex<<6)));
StringExpandPlaceholders(gStringVar4,sRoundResultTexts[effect]);
Contest_StartTextPrinter(gStringVar4,1);
task->data[0]++;
} else if(Contest_RunTextPrinters()==0) {
task->data[0]=0;
task->func=Task_ReUpdateHeartSliders;
ContestDebugDoPrint();
}
}

#else
#if defined(CONTEST_CREATE_JUDGE_SPRITE)
#include "contest_matching_judge_sprite.h"

u8 CreateJudgeSprite(void)
{
register u8 *root __asm__("r4");
register u8 *spr __asm__("r5");
register u32 offset __asm__("r2");
u8 id;
register u32 byteValue __asm__("r3");
register u32 result __asm__("r1");
LoadCompressedSpriteSheet(sSpriteSheet_Judge);
LoadCompressedPalette(gContest2Pal,272,32);
id=CreateSprite(sSpriteTemplate_Judge,112,36,30);
root=gSprites;
offset=(u32)id << 4;
offset+=(u32)id;
offset<<=2;
spr=(u8 *)(offset + (u32)root);
byteValue=spr[5];
result=15;
result &= byteValue;
byteValue=16;
result |= byteValue;
spr[5]=(u8)result;
root+=28;
offset+=(u32)root;
*(void (**)(void *))(u8 *)offset=gPriorityABattleAnimSpriteCallbackDummy;

return id;
}

#else
#if defined(CONTEST_CREATE_JUDGE_SPEECH_BUBBLE_SPRITE)
typedef unsigned char u8; typedef signed char s8;
typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32;
typedef void (*ContestTaskCallback)(u8);
struct ContestTaskProbe { ContestTaskCallback func; u8 pad4[4]; u16 data[16]; };
extern struct ContestTaskProbe gTasks[];
struct ContestLinkStateProbe { u8 pad0[8]; u8 currentTask; };
struct ContestResourcesProbe { struct ContestLinkStateProbe *linkState; void *status; void *runtime; u8 padC[0x18]; void *tilemaps[4]; };
extern struct ContestResourcesProbe *gContestResources;
extern u8 gContestantTurnOrder[]; extern u8 gContestMons[];
extern u8 gDisplayedStringBattle[];
extern u8 gPaletteFade[];
extern u8 gLinkContestFlags; extern u8 gTextFlags;
extern u16 gBattle_BG1_X; extern u16 gBattle_BG1_Y;
extern u8 sContestBgTemplates[]; extern u8 sContestWindowTemplates[];
extern u8 sContestBgCopyFlags;
extern u8 sContestTextPal[]; extern u16 gPlttBufferUnfaded[];
extern u8 sSpriteSheet_JudgeSymbols[];
extern u8 sSpritePalette_JudgeSymbols[];
extern u8 sSpriteTemplate_JudgeSpeechBubble[];
extern u8 sSpriteSheet_Judge[]; extern u8 gContest2Pal[];
extern u8 sSpriteTemplate_Judge[];
extern void gPriorityABattleAnimSpriteCallbackDummy(void *);
extern u8 gSprites[];
extern u8 gText_Slash[];
extern u32 gRngValue, sTaskWork8;
extern void Task_WaitHideApplauseMeterForAppealStart(u8);
extern void Task_DropCurtainAtAppealsEnd(u8);
extern void Task_EndCommunicateFinalStandings(u8);
extern void Task_WaitToRaiseCurtainAtStart(u8);
extern void FieldCB_ContestReturnToField(void);
extern void TaskDummy1(u8);
extern void Task_LinkContest_CommunicateFinalStandings(u8);
extern void TryMoveApplauseMeterOffscreen(void);
extern void AnimateSliderHearts(u8);
extern void ResetBgsAndClearDma3BusyFlags(u8);
extern void InitBgsFromTemplates(u8, const void *, u8);
extern void SetBgAttribute(u8,u8,u8);
extern void SetBgTilemapBuffer(u8, void *);
extern void AnimateSprites(void); extern void RunTasks(void);
extern void BuildOamBuffer(void); extern void UpdatePaletteFade(void);
extern void CopyBgTilemapBufferToVram(u8);
extern void InitWindows(const void *); extern void DeactivateAllTextPrinters(void);
extern u8 Contest_RunTextPrinters(void);
extern void SetBgForCurtainDrop(void);
extern void PlaySE12WithPanning(u16,s8);
extern u8 CreateTask(ContestTaskCallback,u8);
extern void SetTaskFuncWithFollowupFunc(u8,ContestTaskCallback,ContestTaskCallback);
extern void ContestPrintLinkStandby(void);
extern void SetBottomSliderHeartsInvisibility(u8);
extern void LoadCompressedSpriteSheet(const void *);
extern void LoadCompressedSpritePalette(const void *);
extern void LoadCompressedPalette(const void *,u16,u16);
extern u8 CreateSprite(const void *,s16,s16,u8);
extern void LoadPalette(const void *,u16,u16);
extern void FillPalette(u16,u16,u16);
extern void DestroyTask(u8);
extern void FreeAllWindowBuffers(void);
extern void FreeContestResources(void);
extern void FreeMonSpritesGfx(void);
extern void SetMainCallback2(void (*)(void));
extern void CB2_ReturnToField(void);
extern void (*gFieldCallback)(void);
extern u8 *StringCopy(u8 *,const u8 *);
extern u8 *StringAppend(u8 *,const u8 *);
extern u8 *Contest_CopyStringWithColor(const u8 *,u8);
extern void Contest_PrintTextToBg0WindowStd(u8,u8 *);
extern u8 GetMultiplayerId(void);
extern u16 GetGpuReg(u16);
extern void SetGpuReg(u16,u16);
extern void PlaySE(u16);
extern u8 Contest_IsMonsTurnDisabled(u8);
extern void Task_ShowMoveSelectScreen(u8);
extern void Task_SelectedMove(u8);
extern void Task_EndAppeals(u8);
extern void Task_StartNewRoundOfAppeals(u8);
extern void StartMoveApplauseMeterOnscreen(void);
extern void Task_CommunicateFinalStandings(u8);
extern void Task_ContestReturnToField(u8);
extern void BeginNormalPaletteFade(u32,s8,u8,u8,u16);
extern void Task_WaitForHeartSliders(u8);
extern void UpdateHeartSliders(void);
extern void ContestClearGeneralTextWindow(void);
extern u8 gContestPlayerMonIndex;
extern u8 gStringVar1[];
extern u8 gStringVar4[];
extern const u8 *sRoundResultTexts[];
extern void StringExpandPlaceholders(u8 *,const u8 *);
extern void Contest_StartTextPrinter(const u8 *,u8);
extern void ContestDebugDoPrint(void);
extern void Task_ReUpdateHeartSliders(u8);
extern u16 GetChosenMove(u8);
extern void GetAllChosenMoves(void);
extern void Task_LinkContest_CommunicateMoveSelections(u8);
extern void Task_EndCommunicateMoveSelections(u8);
extern void Task_HideMoveSelectScreen(u8);
extern void LZDecompressWram(const void *,void *);
extern void CopyToBgTilemapBuffer(u8,const void *,u16,u16);
extern u8 gContestInterfaceGfx[];
extern u8 gContestAudienceGfx[];
extern u8 gContestAudienceTilemap[];
extern u8 gContestInterfaceAudiencePalette[];
extern u8 sContestAppealMoveScratch[];
extern u8 gMain[];
extern u16 gSpecialVar_ContestCategory;
extern u16 gSpecialVar_ContestRank;
extern u32 GetMonData(void *,u32);
struct ContestEffectSymbolMove {u8 effect; u8 pad[7];};
struct ContestEffectSymbolEffect {u8 category;u8 pad[3];};
extern struct ContestEffectSymbolMove gContestMoves[];
extern struct ContestEffectSymbolEffect gContestEffects[];



struct ResourcePtrs { void *p[16]; };
extern void *AllocZeroed(u32);
extern void Free(void *);
extern void *gBattleAnimBgTileBuffer,*gBattleAnimBgTilemapBuffer;

void CreateJudgeSpeechBubbleSprite(void) __attribute__((naked));
void CreateJudgeSpeechBubbleSprite(void)
{
u8 id;u8 *spr;u32 a;
u8 *root;register u32 part __asm__("r2");
register u8 *flag __asm__("r12");
register u8 value __asm__("r1");
register u32 mask __asm__("r3");
register u32 attrbits __asm__("r1");
__asm__ __volatile__("push {lr}" : : : "memory");
LoadCompressedSpriteSheet(sSpriteSheet_JudgeSymbols);
LoadCompressedSpritePalette(sSpritePalette_JudgeSymbols);
id=CreateSprite(sSpriteTemplate_JudgeSpeechBubble,96,10,29);
root=gSprites;part=(u32)id<<4;part+=(u32)id;part<<=2;spr=(u8 *)((u32)root+part);
__asm__ __volatile__(".hword 0x213e\n\t.hword 0x1889\n\t.hword 0x468c\n\t.hword 0x7809\n\t.hword 0x2304\n\t.hword 0x4319\n\t.hword 0x4663\n\t.hword 0x7019" : : : "r1","r3","r12","memory","cc");
attrbits=*(u16 *)(spr+4);attrbits<<=22;attrbits>>=22;*(u16 *)(spr+46)=(u16)attrbits;
__asm__ __volatile__("pop {r1}\n\tbx r1" : : : "memory");

}
#else
/* Contest field and link callbacks; built individually at original positions. */

typedef unsigned char u8;
typedef unsigned short u16;
extern void PrintContestantMonNameWithColor(u8 index, u8 color);
extern void PrintContestantTrainerNameWithColor(u8 index, u8 color);

#if defined(CONTEST_TASK_END_APPEALS)
extern u16 gBattle_BG0_Y;
extern u16 gBattle_BG2_Y;
extern u16 gContestMonAppealPointTotals[];
extern const u8 gText_Contest_AppealTimeEnded[];
extern u8 gStringVar4[];
extern void CalculateFinalScores(void);
extern void CalculateContestLiveUpdateData(void);
extern void SetConestLiveUpdateTVData(void);
extern void ContestDebugPrintBitStrings(void);
extern void BravoTrainerPokemonProfile_BeforeInterview1(u16);
extern void ContestClearGeneralTextWindow(void);
extern void StringExpandPlaceholders(u8 *, const u8 *);
extern void Contest_StartTextPrinter(const u8 *,u8);
extern void Task_WaitForOutOfTimeMsg(u8);
#endif
#if defined(CONTEST_TASK_FINISH_ROUND_OF_APPEALS)
extern u8 IsPlayerLinkLeader(void);
extern void RankContestants(void);
extern void SetAttentionLevels(void);
extern void Task_LinkContest_CommunicateAppealsState(u8);
extern void Task_EndWaitForLink(u8);
extern void Task_ReadyUpdateHeartSliders(u8);
#endif

#if defined(CONTEST_TASK_DISPLAY_APPEAL_NUMBER_TEXT)
extern u16 gBattle_BG0_Y, gBattle_BG2_Y;
extern const u8 gText_Contest_AppealTurnPrompt[];
extern const u8 gText_Contest_AppealTurnCannotParticipate[];
extern void ContestDebugDoPrint(void);
extern u8 Contest_IsMonsTurnDisabled(u8);
extern u8 *ConvertIntToDecimalStringN(u8 *, int, u8, u8);
extern void ContestClearGeneralTextWindow(void);
extern void StringExpandPlaceholders(u8 *, const u8 *);
extern void Contest_StartTextPrinter(const u8 *, u8);
extern void Task_TryShowMoveSelectScreen(u8);
extern u8 gStringVar4[];
#endif

/* Task data layout: 40 bytes, callback at 0 and data[0] at 8. */
typedef void (*ContestTaskCallback)(u8);
struct ContestTaskLayout {
    ContestTaskCallback func;
    u8 pad4[4];
#if defined(CONTEST_TASK_DISPLAY_APPEAL_NUMBER_TEXT)
    signed short data[16];
#else
    u16 data[16];
#endif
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
#if defined(CONTEST_DRAW_MOVE_EFFECT_SYMBOL)
extern void ContestBG_FillBoxWithIncrementingTile(u8 bg, u16 tile, u8 x, u8 y, u8 width, u8 height, u8 palette, u8 step);
#else
extern void ContestBG_FillBoxWithIncrementingTile(u8 bg, u8 x, u8 y, u8 tile, u8 width, u8 height, u8 palette, u8 step);
#endif
extern void ContestBG_FillBoxWithTile(u8 bg, u8 x, u8 y, u8 tile, u8 width, u8 height, u8 palette);

/* The contest resources link-state pointer is at offset zero. */
typedef signed char s8;
typedef signed short s16;
struct ContestLinkStateLayout { u8 pad0[7]; u8 flags; u8 currentTask; };
struct ContestMonStatusLayout { u8 pad0[6]; u16 move; u8 pad8[20]; };
struct ContestLinkResourcesLayout {
    struct ContestLinkStateLayout *linkState;
    struct ContestMonStatusLayout *status;
    void *runtime;
    u8 padC[0x18];
    void *tilemaps[4];
};
extern struct ContestLinkResourcesLayout *gContestResources;
extern void UpdateHeartSliders(void);
extern void Task_WaitPrintRoundResult(u8);
extern void Task_WaitForHeartSlidersAgain(u8);
extern void FillWindowPixelBuffer(u8, u8);
extern void PrintContestantMonName(u8);
extern void PrintContestantTrainerName(u8);
extern u8 sContestTilemapBufferA[];
extern u16 gPlttBufferUnfaded[];

extern u8 gContestantTurnOrder[];
#if defined(CONTEST_CALCULATE_CONTESTANT_ROUND1_POINTS)
struct Round1ContestMonProbe {u8 pad[0x26];u8 cool,beauty,cute,smart,tough,sheen;u8 rest[0x14];};
extern struct Round1ContestMonProbe gContestMons[];
#else
extern u8 gContestMons[];
#endif
extern u16 gBattle_BG1_Y;
extern void Task_PrintRoundResultText(u8);
extern void Task_RaiseCurtainAtStart(u8);
#if defined(CONTEST_PRINT_CONTESTANT_MON_NAME_WITH_COLOR)
extern void Contest_PrintTextToBg0WindowStd(int, u8 *);
#else
extern void Contest_PrintTextToBg0WindowStd(u8, u8 *);
#endif
extern u8 *Contest_CopyStringWithColor(const u8 *, u8);
extern void Task_TryCommunicateFinalStandings(u8);
extern void Task_ContestReturnToField(u8);
extern void BeginNormalPaletteFade(unsigned int, s8, u8, u8, u16);

extern void Task_DisplayAppealNumberText(u8);
extern u8 *StringCopy(u8 *, const u8 *);
extern u8 gDisplayedStringBattle[];
extern const u8 gText_HighlightTransparentColorTemplate[];

typedef unsigned int u32;
struct ContestLinkStateProbe { u8 pad0[6]; u16 flags; u8 currentTask; };
struct ContestPaletteFadeProbe { u8 pad0[7]; u8 flags; };
#if defined(CONTEST_TASK_WAIT_TO_RAISE_CURTAIN_AT_START) || defined(CONTEST_TASK_CONTEST_RETURN_TO_FIELD)
extern u8 gPaletteFade[];
#else
extern struct ContestPaletteFadeProbe gPaletteFade;
#endif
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
/* Japanese contest ASM: these signatures and aliases reproduce AGBCC codegen. */
extern s8 gTextFlags;
extern u8 sContestWindowTemplates[];
extern void InitWindows(const void *);
extern void DeactivateAllTextPrinters(void);
extern int Contest_RunTextPrinters(void);
extern u16 gBattle_BG1_X;
extern void PlaySE12WithPanning(u16, s8);
extern u8 sContestTextPal[];
extern void LoadPalette(const void *,u16,u16);
extern void FillPalette(u16,u16,u16);
extern u8 gText_Slash[];
extern u8 *StringAppend(u8 *,const u8 *);
extern u8 GetMultiplayerId(void);
extern u32 gRngValue;
extern u32 sTaskWork8;
extern void TryMoveApplauseMeterOffscreen(void);
extern void AnimateSliderHearts(u8);
extern void Task_WaitHideApplauseMeterForAppealStart(u8);
extern void Task_WaitToRaiseCurtainAtStart(u8);
extern void Task_DropCurtainAtAppealsEnd(u8);

extern u8 sContestBgTemplates[];
extern u8 sContestBgCopyFlags;
extern void ResetBgsAndClearDma3BusyFlags(u8);
extern void InitBgsFromTemplates(u8, const void *, u8);
extern void SetBgAttribute(u8, u8, u8);
extern void SetBgTilemapBuffer(u8, void *);
extern void AnimateSprites(void);
extern void RunTasks(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);
extern void CopyBgTilemapBufferToVram(u8);
extern u8 CreateTask(ContestTaskCallback, u8);
extern void Task_LinkContest_CommunicateFinalStandings(u8);
extern u16 GetChosenMove(u8);
extern void GetAllChosenMoves(void);
extern void Task_LinkContest_CommunicateMoveSelections(u8);
extern void Task_EndCommunicateMoveSelections(u8);
extern void Task_CommunicateFinalStandings(u8);

extern void Task_EndCommunicateFinalStandings(u8);
extern void ContestPrintLinkStandby(void);
extern void SetBottomSliderHeartsInvisibility(u8);
extern void FreeAllWindowBuffers(void);
extern void FreeContestResources(void);
extern void FreeMonSpritesGfx(void);
extern void SetMainCallback2(void (*)(void));
extern void CB2_ReturnToField(void);
extern void (*gFieldCallback)(void);
extern void FieldCB_ContestReturnToField(void);
#if !defined(CONTEST_TASK_DUMMY_1)
extern void TaskDummy1(u8);
#endif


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
#elif defined(CONTEST_TASK_WAIT_PRINT_ROUND_RESULT)
void Task_WaitPrintRoundResult(u8 taskId)
{
if((s16)(++gTasks[taskId].data[0])>2) {
gTasks[taskId].data[0]=0; gTasks[taskId].data[1]--; if(gTasks[taskId].data[1]==0) gTasks[taskId].func=Task_PrintRoundResultText;
}
}
#elif defined(CONTEST_TASK_WAIT_TO_RAISE_CURTAIN_AT_START)
void Task_WaitToRaiseCurtainAtStart(u8 taskId)
{
gPaletteFade[8]&=0x7f;
if(!(gPaletteFade[7]&0x80)){
gTasks[taskId].data[0]=0; gTasks[taskId].data[1]=0; gTasks[taskId].func=Task_RaiseCurtainAtStart;}
}
#elif defined(CONTEST_PRINT_CONTESTANT_TRAINER_NAME_WITH_COLOR)
void PrintContestantTrainerNameWithColor(u8 index,u8 color)
{
Contest_CopyStringWithColor(gContestMons+2+((u32)index<<6),color);
Contest_PrintTextToBg0WindowStd(gContestantTurnOrder[index],gDisplayedStringBattle);
}
#elif defined(CONTEST_TASK_DROP_CURTAIN_AT_APPEALS_END)
void Task_DropCurtainAtAppealsEnd(u8 taskId)
{
gBattle_BG1_Y-=7;
if((s16)gBattle_BG1_Y<0) gBattle_BG1_Y=0;
if(gBattle_BG1_Y==0){gTasks[taskId].func=Task_TryCommunicateFinalStandings;gTasks[taskId].data[0]=0;}
}
#elif defined(CONTEST_TASK_END_COMMUNICATE_FINAL_STANDINGS)
void Task_EndCommunicateFinalStandings(u8 taskId)
{
DestroyTask(taskId);
BeginNormalPaletteFade(0xffffffff,0,0,16,0);
gTasks[gContestResources->linkState->currentTask].func=Task_ContestReturnToField;
}
#elif defined(CONTEST_TASK_RE_UPDATE_HEART_SLIDERS)
void Task_ReUpdateHeartSliders(u8 taskId)
{
s16 old=(s16)(gTasks[taskId].data[0]++);
if((s16)old>29) {
gTasks[taskId].data[0]=0;
UpdateHeartSliders();
gTasks[taskId].func=Task_WaitForHeartSlidersAgain;
}
}
#elif defined(CONTEST_TASK_RESTORE_PLTT_BUFFER_UNFADED)
void Task_RestorePlttBufferUnfaded(u8 taskId)
{
u32 source=(u32)sContestTilemapBufferA;
u32 destination=(u32)gPlttBufferUnfaded;
volatile u32 *reg=((volatile u32 *)0x040000D4);
reg[0]=source;
reg[1]=destination;
reg[2]=0x84000100;
(void)*(volatile u32 *)&reg[2];
gTasks[taskId].data[0]=0;
gTasks[taskId].data[1]=2;
gTasks[taskId].func=Task_WaitPrintRoundResult;
}
#elif defined(CONTEST_DRAW_CONTESTANT_WINDOW_TEXT)
void DrawContestantWindowText(void)
{
int i;
for(i=0;i<4;i++) {
u8 *order=&gContestantTurnOrder[i];
u8 j;
FillWindowPixelBuffer(*order,0);
FillWindowPixelBuffer((u8)(*order+4),0);
j=(u8)i;
PrintContestantMonName(j);
PrintContestantTrainerName(j);
}
}
#elif defined(CONTEST_INIT_CONTEST_INFO_BGS)
void InitContestInfoBgs(void)
{
int i;
ResetBgsAndClearDma3BusyFlags(0); InitBgsFromTemplates(0,sContestBgTemplates,4); SetBgAttribute(3,6,1);
for(i=0;i<4;i++){
SetBgTilemapBuffer((u8)i,gContestResources->tilemaps[i]);
}
}
#elif defined(CONTEST_CB2_CONTEST_MAIN)
void CB2_ContestMain(void)
{
int i;
AnimateSprites();RunTasks();BuildOamBuffer();UpdatePaletteFade();
for(i=0;i<4;i++) { if(((sContestBgCopyFlags>>i)&1)) CopyBgTilemapBufferToVram((u8)i);}
sContestBgCopyFlags=0;
}
#elif defined(CONTEST_TASK_COMMUNICATE_FINAL_STANDINGS)
void Task_CommunicateFinalStandings(u8 taskId)
{
u8 created;
created=CreateTask(Task_LinkContest_CommunicateFinalStandings,0);
SetTaskFuncWithFollowupFunc((u8)created,Task_LinkContest_CommunicateFinalStandings,Task_EndCommunicateFinalStandings);
gTasks[taskId].func=TaskDummy1;
ContestPrintLinkStandby();SetBottomSliderHeartsInvisibility(0);
}
#elif defined(CONTEST_TASK_CONTEST_RETURN_TO_FIELD)
void Task_ContestReturnToField(u8 taskId)
{
if(!(gPaletteFade[7]&0x80)){DestroyTask(taskId);gFieldCallback=FieldCB_ContestReturnToField;FreeAllWindowBuffers();FreeContestResources();FreeMonSpritesGfx();SetMainCallback2(CB2_ReturnToField);}
}
#elif defined(CONTEST_TASK_HIDE_APPLAUSE_METER_FOR_APPEAL_START)
void Task_HideApplauseMeterForAppealStart(u8 taskId)
{
struct ContestTaskLayout *array=gTasks;
struct ContestTaskLayout *t=&array[taskId];
t->data[0]=t->data[0]+1;
if((s16)t->data[0]>2){
t->data[0]=0;
t->data[1]=t->data[1]+1;
if((s16)t->data[1]==2) {TryMoveApplauseMeterOffscreen();AnimateSliderHearts(1);t->func=Task_WaitHideApplauseMeterForAppealStart;}
}
}
#elif defined(CONTEST_INIT_CONTEST_WINDOWS)
void InitContestWindows(void)
{
InitWindows(sContestWindowTemplates);DeactivateAllTextPrinters();
if(gLinkContestFlags&1){gTextFlags=(u8)(gTextFlags & -2);}else{gTextFlags|=1;}
}
#elif defined(CONTEST_TASK_WAIT_FOR_OUT_OF_TIME_MSG)
void Task_WaitForOutOfTimeMsg(u8 taskId)
{
int result=Contest_RunTextPrinters();
if(result==0){
SetBgForCurtainDrop();gBattle_BG1_X=0;gBattle_BG1_Y=160;PlaySE12WithPanning(98,0);
gTasks[taskId].data[0]=0;gTasks[taskId].func=Task_DropCurtainAtAppealsEnd;
}
}
#elif defined(CONTEST_LOAD_CONTEST_PALETTES)
void LoadContestPalettes(void)
{
int i;
LoadPalette(sContestTextPal,240,32);FillPalette(0,0,2);
for(i=10;i<=13;i++){
LoadPalette(gPlttBufferUnfaded+241,(u16)(i+250-10),2);
}
FillPalette(0x7e3f,243,2);
}
#elif defined(CONTEST_PRINT_CONTESTANT_MON_NAME_WITH_COLOR)
void PrintContestantMonNameWithColor(u8 contestant,u8 color)
{
u8 buffer[32];
StringCopy(buffer,gText_Slash);
StringAppend(buffer,gContestMons+13+((u32)contestant<<6));Contest_CopyStringWithColor(buffer,color);
Contest_PrintTextToBg0WindowStd(gContestantTurnOrder[contestant]+4,gDisplayedStringBattle);
}
#elif defined(CONTEST_TASK_READY_START_LINK_CONTEST)
void Task_ReadyStartLinkContest(u8 taskId)
{
struct ContestTaskLayout *tasks=gTasks;
struct ContestTaskLayout *t=&tasks[taskId];
u16 next=--t->data[0];
if((s16)next<=0) {
GetMultiplayerId();DestroyTask(taskId);
tasks[gContestResources->linkState->currentTask].func=Task_WaitToRaiseCurtainAtStart;
gRngValue=sTaskWork8;}
}

#elif defined(CONTEST_TASK_TRY_COMMUNICATE_FINAL_STANDINGS)
void Task_TryCommunicateFinalStandings(u8 taskId)
{
struct ContestTaskLayout *t; s16 prev;
struct ContestTaskLayout *array=gTasks;t=array+taskId;
prev=(s16)(t->data[0]++);
if(prev>49){t->data[0]=0;if(gLinkContestFlags&1)t->func=Task_CommunicateFinalStandings;else{BeginNormalPaletteFade(0xffffffff,0,0,16,0);t->func=Task_ContestReturnToField;}}
}

#elif defined(CONTEST_TASK_SELECTED_MOVE)
void Task_SelectedMove(u8 taskId)
{
u8 newTask;
if(gLinkContestFlags&1){
u16 move=GetChosenMove(gContestPlayerMonIndex);((u16 *)((u8 *)gContestResources->status+((u32)gContestPlayerMonIndex*28)+6))[0]=move;
newTask=CreateTask(Task_LinkContest_CommunicateMoveSelections,0);SetTaskFuncWithFollowupFunc(newTask,Task_LinkContest_CommunicateMoveSelections,Task_EndCommunicateMoveSelections);
gTasks[taskId].func=TaskDummy1;ContestPrintLinkStandby();SetBottomSliderHeartsInvisibility(0);
}else{GetAllChosenMoves();gTasks[taskId].func=Task_HideMoveSelectScreen;}
}

#elif defined(CONTEST_TASK_UPDATE_HEART_SLIDERS)
extern void Task_WaitForHeartSliders(u8);
void Task_UpdateHeartSliders(u8 taskId)
{
struct ContestTaskLayout *base=gTasks;struct ContestTaskLayout *t=base+taskId;
s16 current=(s16)t->data[0];
switch(current){
case 0:t->data[1]++;if((s16)t->data[1]>20){AnimateSliderHearts(2);t->data[1]=0;t->data[0]++;}break;
case 1:if(!(((u8 *)gContestResources->linkState)[7]&2)){t->data[1]++;if((s16)t->data[1]>20){t->data[1]=0;t->data[0]++;}}break;
case 2:UpdateHeartSliders();t->data[0]=0;t->data[1]=0;t->func=Task_WaitForHeartSliders;break;
}
}

#elif defined(CONTEST_LOAD_CONTEST_BG_AFTER_MOVE_ANIM)
/* Restore the contest background after move animation (original JP ordering). */
extern void LZDecompressWram(const void *, void *);
extern void CopyToBgTilemapBuffer(u8, const void *, u16, u16);
extern void LoadCompressedPalette(const void *, u16, u16);
extern void LoadContestPalettes(void);
extern u8 gContestInterfaceGfx[];
extern u8 gContestAudienceGfx[];
extern u8 gContestAudienceTilemap[];
extern u8 gContestInterfaceAudiencePalette[];
extern u8 sContestAppealMoveScratch[];
void LoadContestBgAfterMoveAnim(void)
{
int i; int src;
LZDecompressWram(gContestInterfaceGfx,(void *)0x06000000);
LZDecompressWram(gContestAudienceGfx,(void *)0x06002000);
CopyToBgTilemapBuffer(3,gContestAudienceTilemap,0,0);
CopyBgTilemapBufferToVram(3);
LoadCompressedPalette(gContestInterfaceAudiencePalette,0,512);
LoadContestPalettes();
i=0;src=0xa0;
while(i<4){
LoadPalette(sContestAppealMoveScratch+src,(u16)((gContestantTurnOrder[i]+5)<<4),32);
src+=32;i++;
}
}

#elif defined(CONTEST_TASK_TRY_SHOW_MOVE_SELECT_SCREEN)
/* Contest move-selection callback, keeping the JP AGBCC register lifetimes. */
struct ContestMainKeys { u8 pad[46]; u16 key; };
extern struct ContestMainKeys gMain;
extern void PlaySE(u16);
extern u8 Contest_IsMonsTurnDisabled(u8);
extern void Task_ShowMoveSelectScreen(u8);
extern void Task_SelectedMove(u8);
void Task_TryShowMoveSelectScreen(u8 taskId)
{
int id=taskId;u8 copy=id;u16 key=gMain.key;if((key&1)||key==2){PlaySE(5);if(!Contest_IsMonsTurnDisabled(gContestPlayerMonIndex)){SetBottomSliderHeartsInvisibility(1);gTasks[id].func=Task_ShowMoveSelectScreen;}else{gTasks[copy].func=Task_SelectedMove;}}
}

#elif defined(CONTEST_SETUP_CONTEST_GPU_REGS)
/* GBA contest GPU-register initialization in the original JP call order. */
extern void SetGpuReg(u16,u16);
extern void SetGpuRegBits(u16,u16);
extern u16 gBattle_BG0_X, gBattle_BG0_Y, gBattle_BG2_X, gBattle_BG2_Y;
extern u16 gBattle_BG3_X, gBattle_BG3_Y;
extern u16 gBattle_WIN0H, gBattle_WIN0V, gBattle_WIN1H, gBattle_WIN1V;
void SetupContestGpuRegs(void)
{
SetGpuReg(0,0x40);SetGpuReg(0x50,0);SetGpuReg(0x52,0);SetGpuReg(0x54,0);
SetGpuReg(0x48,0x3f3f);SetGpuReg(0x4a,0x3f3f);
SetGpuRegBits(0,0x7f00);
gBattle_BG0_X=0;
gBattle_BG0_Y=0;
gBattle_BG1_X=0;
gBattle_BG1_Y=0;
gBattle_BG2_X=0;
gBattle_BG2_Y=0;
gBattle_BG3_X=0;
gBattle_BG3_Y=0;
gBattle_WIN0H=0;
gBattle_WIN0V=0;
gBattle_WIN1H=0;
gBattle_WIN1V=0;
}

#elif defined(CONTEST_FREE_CONTEST_RESOURCES)
/* Resource slots are pointers at successive 4-byte offsets in JP ASM. */
struct ContestResourcePtrSlots { void *p[16]; };
extern void Free(void *);
extern void *gBattleAnimBgTileBuffer, *gBattleAnimBgTilemapBuffer;
void FreeContestResources(void)
{
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[0]);((struct ContestResourcePtrSlots *)gContestResources)->p[0]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[1]);((struct ContestResourcePtrSlots *)gContestResources)->p[1]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[2]);((struct ContestResourcePtrSlots *)gContestResources)->p[2]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[3]);((struct ContestResourcePtrSlots *)gContestResources)->p[3]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[4]);((struct ContestResourcePtrSlots *)gContestResources)->p[4]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[5]);((struct ContestResourcePtrSlots *)gContestResources)->p[5]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[6]);((struct ContestResourcePtrSlots *)gContestResources)->p[6]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[7]);((struct ContestResourcePtrSlots *)gContestResources)->p[7]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[8]);((struct ContestResourcePtrSlots *)gContestResources)->p[8]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[9]);((struct ContestResourcePtrSlots *)gContestResources)->p[9]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[10]);((struct ContestResourcePtrSlots *)gContestResources)->p[10]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[11]);((struct ContestResourcePtrSlots *)gContestResources)->p[11]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[12]);((struct ContestResourcePtrSlots *)gContestResources)->p[12]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[13]);((struct ContestResourcePtrSlots *)gContestResources)->p[13]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[14]);((struct ContestResourcePtrSlots *)gContestResources)->p[14]=0;
Free(((struct ContestResourcePtrSlots *)gContestResources)->p[15]);((struct ContestResourcePtrSlots *)gContestResources)->p[15]=0;
Free((void *)gContestResources);gContestResources=0;
gBattleAnimBgTileBuffer=0;gBattleAnimBgTilemapBuffer=0;

}

#elif defined(CONTEST_VBLANK_CB_BATTLE)
/* Transfer the contest window/BG registers in original VBlank order. */
extern void SetGpuReg(u16,u16);
extern u16 gBattle_BG0_X, gBattle_BG0_Y, gBattle_BG2_X, gBattle_BG2_Y;
extern u16 gBattle_BG3_X, gBattle_BG3_Y;
extern u16 gBattle_WIN0H, gBattle_WIN0V, gBattle_WIN1H, gBattle_WIN1V;
extern void TransferPlttBuffer(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void ScanlineEffect_InitHBlankDmaTransfer(void);
void vblank_cb_battle(void)
{
SetGpuReg(16,(u16)gBattle_BG0_X);
SetGpuReg(18,(u16)gBattle_BG0_Y);
SetGpuReg(20,(u16)gBattle_BG1_X);
SetGpuReg(22,(u16)gBattle_BG1_Y);
SetGpuReg(24,(u16)gBattle_BG2_X);
SetGpuReg(26,(u16)gBattle_BG2_Y);
SetGpuReg(28,(u16)gBattle_BG3_X);
SetGpuReg(30,(u16)gBattle_BG3_Y);
SetGpuReg(64,(u16)gBattle_WIN0H);
SetGpuReg(68,(u16)gBattle_WIN0V);
SetGpuReg(66,(u16)gBattle_WIN1H);
SetGpuReg(70,(u16)gBattle_WIN1V);
TransferPlttBuffer();LoadOam();ProcessSpriteCopyRequests();ScanlineEffect_InitHBlankDmaTransfer();
}

#elif defined(CONTEST_DRAW_MOVE_EFFECT_SYMBOL)
/* The JP move tile index is 16-bit; all other fill arguments are 8-bit. */
extern u16 GetMoveEffectSymbolTileOffset_JP(u16,u8);
extern u8 Contest_IsMonsTurnDisabled(u8);
void DrawMoveEffectSymbol(u16 move,u8 index)
{
u8 y=(u8)(gContestantTurnOrder[index]*5+2);
if(!Contest_IsMonsTurnDisabled(index) && move!=0) {
u16 val=GetMoveEffectSymbolTileOffset_JP(move,index);
ContestBG_FillBoxWithIncrementingTile(0,(u16)val,20,(u8)y,2,1,17,1);
ContestBG_FillBoxWithIncrementingTile(0,(u16)(val+16),20,(u8)(y+1),2,1,17,1);
}else{ContestBG_FillBoxWithTile(0,0,20,(u8)y,2,2,17);}

}

#elif defined(CONTEST_ALLOC_CONTEST_RESOURCES)
/* Exact JP contest heap-slot allocation sizes: four 0x1000-byte blocks. */
struct ContestAllocResourcePtrSlots { void *p[16]; };
extern void *AllocZeroed(u32);
extern void *gBattleAnimBgTileBuffer, *gBattleAnimBgTilemapBuffer;
void AllocContestResources(void)
{
gContestResources=AllocZeroed(0x40);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[0]=AllocZeroed(92);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[1]=AllocZeroed(112);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[2]=AllocZeroed(20);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[3]=AllocZeroed(68);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[4]=AllocZeroed(16);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[5]=AllocZeroed(16);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[6]=AllocZeroed(20);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[7]=AllocZeroed(64);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[8]=AllocZeroed(12);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[9]=AllocZeroed(0x1000);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[10]=AllocZeroed(0x1000);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[11]=AllocZeroed(0x1000);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[12]=AllocZeroed(0x1000);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[13]=AllocZeroed(2048);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[14]=AllocZeroed(2048);
((struct ContestAllocResourcePtrSlots *)gContestResources)->p[15]=AllocZeroed(8192);
gBattleAnimBgTileBuffer=((struct ContestAllocResourcePtrSlots *)gContestResources)->p[15];
gBattleAnimBgTilemapBuffer=((struct ContestAllocResourcePtrSlots *)gContestResources)->p[10];

}

#elif defined(CONTEST_TASK_HIDE_MOVE_SELECT_SCREEN)
/* Hide move-selection windows and reproduce the original DMA3 ordering. */
extern u16 gBattle_BG0_Y, gBattle_BG2_Y;
extern void ContestClearGeneralTextWindow(void);
extern void PutWindowTilemap(u8);
extern void CopyWindowToVram(u8, u8);
extern void Contest_SetBgCopyFlags(u8);
extern u8 gPlttBufferFaded[];
extern u8 sContestTilemapBufferB[];
extern void Task_HideApplauseMeterForAppealStart(u8);
void Task_HideMoveSelectScreen(u8 taskId)
{
int i; u32 pos; u32 length; u32 src; u32 dst; volatile u32 *dma3;
struct DmaRegs {volatile u32 src,dst,cnt;}; struct DmaRegs *regs;
ContestClearGeneralTextWindow();gBattle_BG0_Y=0;gBattle_BG2_Y=0;SetBottomSliderHeartsInvisibility(0);
for(i=0;i<4;i++){u8 win=(u8)(i+9);FillWindowPixelBuffer(win,0);PutWindowTilemap(win);CopyWindowToVram(win,2);}
Contest_SetBgCopyFlags(0);
src=(u32)gPlttBufferFaded;dst=(u32)sContestTilemapBufferB;length=0x80u<<3;
dma3=(volatile u32 *)0x040000D4;
dma3[0]=src;dma3[1]=dst;dma3[2]=((u32)0x84<<24)|(length>>2);(void)dma3[2];
LoadPalette((u8 *)sContestTilemapBufferB-0x400,0,0x400);
gTasks[taskId].data[0]=0;gTasks[taskId].data[1]=0;gTasks[taskId].func=Task_HideApplauseMeterForAppealStart;

}

#elif defined(CONTEST_CALCULATE_CONTESTANT_ROUND1_POINTS)
/* First-round contest category score; preserve the original JP switch table. */
u16 CalculateContestantRound1Points(u8 contestant,u8 category)
{
u8 current,left,right;u8 *a;struct Round1ContestMonProbe *m;u32 ix;
switch(category) {
case 0:
current=gContestMons[contestant].cool;
left=gContestMons[contestant].tough;
right=gContestMons[contestant].beauty;
break;
case 1:
current=gContestMons[contestant].beauty;
left=gContestMons[contestant].cool;
right=gContestMons[contestant].cute;
break;
case 2:
current=gContestMons[contestant].cute;
left=gContestMons[contestant].beauty;
right=gContestMons[contestant].smart;
break;
case 3:
current=gContestMons[contestant].smart;
left=gContestMons[contestant].cute;
right=gContestMons[contestant].tough;
break;
case 4:
current=gContestMons[contestant].tough;
left=gContestMons[contestant].smart;
right=gContestMons[contestant].cool;
break;
default:
current=gContestMons[contestant].tough;
left=gContestMons[contestant].smart;
right=gContestMons[contestant].cool;
break;
}
return (u16)(current+(s16)((left+right+gContestMons[contestant].sheen)/2));
}

#elif defined(CONTEST_TASK_FINISH_ROUND_OF_APPEALS)
/* JP contest appeal task; ROM-exact AGBCC codegen. */
void Task_FinishRoundOfAppeals(u8 taskId)
{
switch((s16)gTasks[taskId].data[0]){case 0:if((gLinkContestFlags&1)){((u8 *)gContestResources->linkState)[7]|=4;
if(IsPlayerLinkLeader()){RankContestants();SetAttentionLevels();}
SetTaskFuncWithFollowupFunc(CreateTask(Task_LinkContest_CommunicateAppealsState,0),Task_LinkContest_CommunicateAppealsState,Task_EndWaitForLink);
ContestPrintLinkStandby();
gTasks[taskId].data[0]=1;}else{RankContestants();SetAttentionLevels();
gTasks[taskId].data[0]=2;}
break;case 1:if(!(((u8 *)gContestResources->linkState)[7]&4)){gTasks[taskId].data[0]=2;}
break;case 2:gTasks[taskId].data[0]=0;gTasks[taskId].func=Task_ReadyUpdateHeartSliders;
break;default:break;}

}

#elif defined(CONTEST_TASK_END_APPEALS)
/* JP contest appeal task; ROM-exact AGBCC codegen. */
void Task_EndAppeals(u8 taskId)
{
int i;
gBattle_BG0_Y=0;gBattle_BG2_Y=0;
for(i=0;i<4;i++){
gContestMonAppealPointTotals[i]=*(u16 *)(((u8 *)gContestResources->status+(u32)i*28)+4);
}
CalculateFinalScores();ContestClearGeneralTextWindow();
if((gLinkContestFlags&1)==0){BravoTrainerPokemonProfile_BeforeInterview1(*(u16 *)((u8 *)gContestResources->status+(u32)gContestPlayerMonIndex*28+8));
}else{CalculateContestLiveUpdateData();SetConestLiveUpdateTVData();ContestDebugPrintBitStrings();
}
sTaskWork8=gRngValue;StringExpandPlaceholders(gStringVar4,gText_Contest_AppealTimeEnded);Contest_StartTextPrinter(gStringVar4,1);
gTasks[taskId].data[2]=0;gTasks[taskId].func=Task_WaitForOutOfTimeMsg;
}

#elif defined(CONTEST_TASK_DISPLAY_APPEAL_NUMBER_TEXT)
/* Contest appeal-number text and original DMA3 operation order. */
void Task_DisplayAppealNumberText(u8 taskId)
{
u8 *word; u32 src; u32 dst; volatile u32 *dma3; struct DmaRegisters {volatile u32 src,dst,ctrl;}; struct DmaRegisters *regs;
if(gTasks[taskId].data[0]==0) {
gBattle_BG0_Y=0;gBattle_BG2_Y=0;ContestDebugDoPrint();
src=(u32)gPlttBufferUnfaded;dst=(u32)sContestTilemapBufferA;
dma3=(volatile u32 *)0x040000D4;dma3[0]=src;dma3[1]=dst;dma3[2]=0x84000100u;(void)dma3[2];
word=ConvertIntToDecimalStringN(gDisplayedStringBattle,(((u8 *)gContestResources->linkState)[1]+1),0,1);
if(!Contest_IsMonsTurnDisabled(gContestPlayerMonIndex)){StringCopy(word,gText_Contest_AppealTurnPrompt);}else{StringCopy(word,gText_Contest_AppealTurnCannotParticipate);}
ContestClearGeneralTextWindow();StringExpandPlaceholders(gStringVar4,gDisplayedStringBattle);Contest_StartTextPrinter(gStringVar4,1);
gTasks[taskId].data[0]++;
}else if(!Contest_RunTextPrinters()){gTasks[taskId].data[0]=0;gTasks[taskId].func=Task_TryShowMoveSelectScreen;}
}
#endif
#endif
#endif
#endif
#endif
#endif
#endif

#endif

#endif
