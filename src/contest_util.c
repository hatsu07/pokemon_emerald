#include "core/global.h"
#include "contest_util.h"
#include "graphics/sprite.h"

typedef void (*SpriteCallback)(struct Sprite *);
typedef u32 bool32;
#include "graphics/sprite_full_compat.h"
#include "pokemon/pokemon_compat.h"

#define CpuFill32(value, dest, size) \
{ \
    vu32 tmp = (vu32)(value); \
    CpuSet((void *)&tmp, dest, 0x05000000 | ((size) / 4 & 0x1FFFFF)); \
}

#define CONTESTANT_COUNT 4
#define PARTY_SIZE 6
#define MAX_FRONTIER_PARTY_SIZE 4
#define TASK_NONE 0xFF

#define LINK_CONTEST_FLAG_IS_LINK       1
#define LINK_CONTEST_FLAG_IS_WIRELESS   2
#define LINK_CONTEST_FLAG_HAS_RS_PLAYER 4

#define CONTEST_RANK_MASTER 3
#define CONTEST_SAVE_FOR_MUSEUM ((u8)0xFF)
#define NUM_CUTIES_RIBBONS 4

#define VERSION_RUBY 1
#define VERSION_SAPPHIRE 2
#define MALE 0

#define OBJ_EVENT_GFX_LINK_RS_BRENDAN 235
#define OBJ_EVENT_GFX_LINK_RS_MAY 236

#define VAR_OBJ_GFX_ID_0 0x4010
#define VAR_FRONTIER_FACILITY 0x40CF
#define FACILITY_MULTI_OR_EREADER 9

#define ITEM_ENIGMA_BERRY 0xAF
#define SPECIES_NONE 0
#define SPECIES_EGG 412

#define USE_RANDOM_IVS 32
#define OT_ID_PLAYER_ID 0

#define MON_GIVEN_TO_PARTY 0
#define MON_GIVEN_TO_PC 1

#define PLAYER_HAS_TWO_USABLE_MONS 0
#define PLAYER_HAS_ONE_MON 1
#define PLAYER_HAS_ONE_USABLE_MON 2

#define FLAG_SET_SEEN 2
#define FLAG_SET_CAUGHT 3

#define MON_DATA_SPECIES 11
#define MON_DATA_HELD_ITEM 12
#define MON_DATA_MOVE1 13
#define MON_DATA_PP1 17
#define MON_DATA_PP_BONUSES 21
#define MON_DATA_IS_EGG 45
#define MON_DATA_STATUS 55
#define MON_DATA_HP 57
#define MON_DATA_MAX_HP 58
#define MON_DATA_SPECIES_OR_EGG 65
#define MON_DATA_ARTIST_RIBBON 70
#define MON_DATA_COOL_RIBBON 50
#define MON_DATA_BEAUTY_RIBBON 51
#define MON_DATA_CUTE_RIBBON 52
#define MON_DATA_SMART_RIBBON 53
#define MON_DATA_TOUGH_RIBBON 54

#define B_POSITION_OPPONENT_LEFT 1

struct ContestPokemonCompat
{
    u16 species;
    u8 nickname[11];
    u8 trainerName[8];
    u8 trainerGfxId;
    u8 filler16[0x16];
    u8 highestRank;
    u8 gameCleared;
    u8 filler2E[10];
    u32 personality;
    u32 otId;
};

struct ContestWinnerCompat
{
    u32 personality;
    u32 trainerId;
    u16 species;
    u8 filler0A[0x16];
};

struct SaveBlock1ContestScriptCompat
{
    u8 filler00[4];
    u8 locationMapGroup;
    u8 locationMapNum;
    u8 filler06[0x139C - 6];
    u16 vars[0x100];
    u8 filler159C[0x2E90 - 0x159C];
    struct ContestWinnerCompat contestWinners[13];
};

typedef void (*TaskFuncCompat)(u8);

struct TaskCompat
{
    TaskFuncCompat func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct ObjectEventCompat
{
    u8 filler00[4];
    u8 spriteId;
    u8 filler05[0x24 - 5];
};

struct LinkPlayerCompat
{
    u16 version;
    u8 filler02[0x11];
    u8 gender;
    u8 filler14[8];
};

struct CompressedSpriteSheetCompat
{
    const u8 *data;
    u16 size;
    u16 tag;
};

struct CompressedSpritePaletteCompat
{
    const u8 *data;
    u16 tag;
    u16 padding;
};

struct MonSpritesGfxCompat
{
    u8 filler00[8];
    union
    {
        void *ptr[4];
    } sprites;
};

struct ContestTextPrinterTemplateCompat
{
    const u8 *currentChar;
    u8 windowId;
    u8 fontId;
    u8 x;
    u8 y;
    u8 currentX;
    u8 currentY;
    u8 letterSpacing;
    u8 lineSpacing;
    u8 unk:4;
    u8 fgColor:4;
    u8 bgColor:4;
    u8 shadowColor:4;
};

struct ContestResultsBarStateCompat
{
    u8 filler00[3];
    u8 highlightWinnerTaskId;
    u8 filler04;
    u8 numStandingsPrinted;
    u8 winnerMonSlidingState;
    u8 confettiCount;
    u8 filler08;
    bool8 destroyConfetti;
    u8 filler0A[2];
    s16 barLength[4];
    u8 numBarsUpdating;
};

struct ContestMonResultsCompat
{
    s32 relativePreliminaryPoints;
    s32 relativeRound2Points;
    u32 barLengthPreliminary;
    u32 barLengthRound2;
    bool8 lostPoints;
    u8 numStars;
    u8 numHearts;
};

struct ContestResultsCompat
{
    struct ContestResultsBarStateCompat *data;
    struct ContestMonResultsCompat (*monResults)[4];
    void *unusedBg;
    void *tilemapBuffers[4];
    void *unused;
};

typedef char ContestPokemonCompatSizeCheck[(sizeof(struct ContestPokemonCompat) == 0x40) ? 1 : -1];
typedef char ContestWinnerCompatSizeCheck[(sizeof(struct ContestWinnerCompat) == 0x20) ? 1 : -1];
typedef char SaveVarsOffsetCheck[
    (((u32)&((struct SaveBlock1ContestScriptCompat *)0)->vars) == 0x139C) ? 1 : -1];
typedef char SaveContestWinnersOffsetCheck[
    (((u32)&((struct SaveBlock1ContestScriptCompat *)0)->contestWinners) == 0x2E90) ? 1 : -1];
typedef char TaskCompatSizeCheck[(sizeof(struct TaskCompat) == 0x28) ? 1 : -1];
typedef char ObjectEventCompatSizeCheck[(sizeof(struct ObjectEventCompat) == 0x24) ? 1 : -1];
typedef char LinkPlayerCompatSizeCheck[(sizeof(struct LinkPlayerCompat) == 0x1C) ? 1 : -1];
typedef char ContestTextPrinterTemplateCompatSizeCheck[(sizeof(struct ContestTextPrinterTemplateCompat) == 0x10) ? 1 : -1];
typedef char ContestResultsCompatSizeCheck[(sizeof(struct ContestResultsCompat) == 0x20) ? 1 : -1];
typedef char ContestResultsBarValuesOffsetCheck[
    ((u32)&((struct ContestResultsBarStateCompat *)0)->barLength == 0xC) ? 1 : -1];
typedef char ContestMonResultsCompatSizeCheck[(sizeof(struct ContestMonResultsCompat) == 0x14) ? 1 : -1];

extern struct SaveBlock1ContestScriptCompat *gSaveBlock1Ptr;
extern struct ContestPokemonCompat gContestMons[];
extern s16 gContestMonRound1Points[4];
extern s16 gContestMonTotalPoints[4];
extern s16 gContestMonRound2Points[4];
extern u8 gContestFinalStandings[4];
extern u8 gContestPlayerMonIndex;
extern u8 gContestMonPartyIndex;
extern u8 gNumLinkContestPlayers;
extern u8 gLinkContestFlags;
extern u8 gContestLinkLeaderIndex;

extern struct LinkPlayerCompat gLinkPlayers[];
extern struct ObjectEventCompat gObjectEvents[];
extern struct Sprite gSprites[];
extern struct TaskCompat gTasks[];
extern u8 gPaletteFade[];

extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];
extern u8 gPlayerPartyCount;
extern u8 gSelectedOrderFromParty[];
extern struct ContestResultsCompat *sContestResults;

extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern u16 gSpecialVar_0x8006;
extern u16 gSpecialVar_ContestCategory;
extern u16 gSpecialVar_ContestRank;
extern u16 gSpecialVar_Result;

extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar3[];

extern u32 sTaskWork8;
extern u8 sLinkWork37;
extern const u8 sContestantLocalIds[];

extern u8 gReservedSpritePaletteCount;
extern const u16 gObjectEventPal_RubySapphireMay[];
extern const u16 gObjectEventPal_May[];
extern const u16 gObjectEventPal_RubySapphireBrendan[];
extern const u16 gObjectEventPal_Brendan[];

extern const struct CompressedSpriteSheetCompat gMonFrontPicTable[];
extern struct MonSpritesGfxCompat *gMonSpritesGfxPtr;
extern struct SpriteTemplate gMultiuseSpriteTemplate;
extern const struct SpriteTemplate sContestResultsConfettiSpriteTemplate;
extern const u16 gContestResultsTitle_Link_Tilemap[];
extern const u16 gContestResultsTitle_Normal_Tilemap[];
extern const u16 gContestResultsTitle_Super_Tilemap[];
extern const u16 gContestResultsTitle_Hyper_Tilemap[];
extern const u16 gContestResultsTitle_Master_Tilemap[];
extern const u16 gContestResultsTitle_Cool_Tilemap[];
extern const u16 gContestResultsTitle_Beauty_Tilemap[];
extern const u16 gContestResultsTitle_Cute_Tilemap[];
extern const u16 gContestResultsTitle_Smart_Tilemap[];
extern const u16 gContestResultsTitle_Tough_Tilemap[];
extern const u16 gContestResultsTitle_Tilemap[];

struct MainSavedCallbackCompat
{
    void (*callback1)(void);
    void (*callback2)(void);
    void (*savedCallback)(void);
    /* main.h: input fields between savedCallback (+0x08) and newKeys (+0x2E). */
    u8 filler0C[0x22];
    u16 newKeys;
};
extern struct MainSavedCallbackCompat gMain;

void BufferContestantTrainerName(void);
void BufferContestantMonNickname(void);
void BufferContestantMonSpecies(void);
void GiveMonContestRibbon(void);
bool8 HasMonWonThisContestBefore(void);
void TryEnterContestMon(void);
void Task_UpdateContestResultBar(u8 taskId);
void Task_HighlightWinnersBox(u8 taskId);
void Task_BounceMonIconInBox(u8 taskId);
u8 GetNumPreliminaryPoints(u8 contestant, bool8 isAtResults);
s8 GetNumRound2Points(u8 contestant, bool8 isAtResults);
void SaveContestWinner(u8 rank);
void SetMainCallback2(void (*callback)(void));
void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
void CB2_ContestPainting(void);
bool8 VarSet(u16 id, u16 value);
u8 GetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
void LoadPalette(const void *src, u16 offset, u16 size);

u32 GetMonData(struct PokemonCompat *mon, s32 field);
void SetMonData(struct PokemonCompat *mon, s32 field, const void *data);
u8 GetRibbonCount(struct PokemonCompat *mon);
void TryPutSpotTheCutiesOnAir(struct PokemonCompat *mon, u8 ribbonField);
u8 GetContestEntryEligibility(struct PokemonCompat *mon);
void SetContestants(u8 category, u8 rank);

u8 FindTaskIdByFunc(TaskFuncCompat func);
u8 CreateTask(TaskFuncCompat func, u8 priority);
void DestroyTask(u8 taskId);
void AllocateMonSpritesGfx(void);
void FreeMonSpritesGfx(void);

void HandleLoadSpecialPokePic_2(const struct CompressedSpriteSheetCompat *src, void *dest, u16 species, u32 personality);
void HandleLoadSpecialPokePic_DontHandleDeoxys(const struct CompressedSpriteSheetCompat *src, void *dest, u16 species, u32 personality);
const struct CompressedSpritePaletteCompat *GetMonSpritePalStructFromOtIdPersonality(u16 species, u32 otId, u32 personality);
void LoadCompressedSpritePalette(const struct CompressedSpritePaletteCompat *palette);
void SetMultiuseSpriteTemplateToPokemon(u16 species, u8 battlerPosition);
u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
void DoMonFrontSpriteAnimation(struct Sprite *sprite, u16 species, bool8 noCry, u8 arg);
void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);
void PlayCry1(u16 species, s8 pan);
void BlendPalette(u16 start, u16 num, u8 coeff, u16 blendColor);
void CopyToBgTilemapBufferRect_ChangePalette(u8 bg, const void *src, u8 destX, u8 destY, u8 rectWidth, u8 rectHeight, u8 palette);
void CopyToBgTilemapBufferRect(u8 bg, const void *src, u8 destX, u8 destY, u8 width, u8 height);
void WriteSequenceToBgTilemapBuffer(u8 bg, u16 firstTileNum, u8 x, u8 y, u8 width, u8 height, u8 paletteSlot, s16 tileNumDelta);

u8 CreateWindowFromRect(u8 left, u8 top, u8 width, u8 height);
void SetStandardWindowBorderStyle(u8 windowId, bool8 copyToVram);
u16 GetSpritePaletteTagByPaletteNum(u8 paletteNum);
void FreeSpritePaletteByTag(u16 tag);
void FreeOamMatrix(u8 matrixNum);
void DestroySprite(struct Sprite *sprite);
void SpriteCB_Confetti(struct Sprite *sprite);
s16 Sin(s16 angle, s16 amplitude);
void ClearToTransparentAndRemoveWindow(u8 windowId);
void AddTextPrinter(struct ContestTextPrinterTemplateCompat *template, u8 speed, void *callback);
void PutWindowTilemap(u8 windowId);
void *AllocZeroed(u32 size);
void Free(void *ptr);
void FillBgTilemapBufferRect_Palette0(u8 bg, u16 tileNum, u8 x, u8 y, u8 width, u8 height);
void PlaySE(u16 songNum);
void LoadContestMonIcon(u16 species, u8 monIndex, u8 srcOffset, bool8 useDmaNow, u32 personality);

u8 GetMultiplayerId(void);
u16 Random(void);
bool8 IsLinkTaskFinished(void);
void SetLinkStandbyCallback(void);
void EnableBothScriptContexts(void);
void LoadWirelessStatusIndicatorSpriteGfx(void);
void CreateWirelessStatusIndicatorSprite(u8 x, u8 y);
void DestroyWirelessStatusIndicatorSprite(void);

u8 CalculatePPWithBonus(u16 move, u8 ppBonuses, u8 moveIndex);
void CreateMon(struct PokemonCompat *mon, u16 species, u8 level, u8 fixedIV, bool8 hasFixedPersonality, u32 personality, u8 otIdType, u32 fixedOtId);
u8 GiveMonToPlayer(struct PokemonCompat *mon);
u16 HoennToNationalOrder(u16 species);
bool8 GetSetPokedexFlag(u16 nationalNum, u8 caseId);
void CreateEgg(struct PokemonCompat *mon, u16 species, bool8 setHotSpringsLocation);
u8 GetMonsStateToDoubles(void);
u8 ItemIdToBerryType(u16 item);
void GetBerryNameByBerryType(u8 berry, u8 *string);
void ZeroEnemyPartyMons(void);
void SetMonMoveSlot(struct PokemonCompat *mon, u16 move, u8 slot);
void InitChooseHalfPartyForBattle(u8 arg);
void CalculatePlayerPartyCount(void);

void CpuSet(const void *src, void *dest, u32 control);
u8 *StringCopy(u8 *dest, const u8 *src);
void CB2_StartContest(void);
void CB2_StartShowContestResults(void);
void CB2_SetStartContestCallback(void);
void Task_StartContest(u8 taskId);
void Task_StartShowContestResults(u8 taskId);
void ScriptContext2_Enable(void);
void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 color);
void SetTaskFuncWithFollowupFunc(u8 taskId, TaskFuncCompat func, TaskFuncCompat followupFunc);
void Task_LinkContest_Init(u8 taskId);
void Task_StartCommunication(u8 taskId);
void CreateContestMonFromParty(u8 partyIndex);
void Task_LinkContest_CommunicateMonsRS(u8 taskId);
void Task_StartCommunicateRngRS(u8 taskId);
void Task_LinkContest_CommunicateRngRS(u8 taskId);
void Task_StartCommunicateLeaderIdsRS(u8 taskId);
void Task_LinkContest_CommunicateLeaderIdsRS(u8 taskId);
void Task_StartCommunicateCategoryRS(u8 taskId);
void Task_LinkContest_CommunicateCategoryRS(u8 taskId);
void Task_LinkContest_SetUpContestRS(u8 taskId);
void Task_LinkContest_CommunicateRound1Points(u8 taskId);
void Task_LinkContest_CalculateTurnOrderRS(u8 taskId);
void Task_LinkContest_CommunicateRngJP(u8 taskId);
void Task_LinkContest_FinalizeConnection(u8 taskId);
void Task_LinkContest_WaitDisconnect(u8 taskId);
void Task_LinkContest_Disconnect(u8 taskId);
void GetContestWinnerId(void);
void GetContestMonCondition(void);
void GetContestMonConditionRanking(void);
void BufferContestWinnerTrainerName(void);
void BufferContestWinnerMonName(void);
void Task_LinkContest_StartCommunicationEm(u8 taskId);
void SortContestants(bool8 arg);
void CalculateRound1Points(u8 category);
u8 LinkContest_GetLeaderIndex(u8 *leaderIds);
void SetCloseLinkCallback(void);
void ScriptContext2_Disable(void);
void EnableBothScriptContexts(void);
u8 *StringGetEnd10(u8 *str);
void SetDynamicWarp(u8 warpId, s8 mapGroup, s8 mapNum, s8 warpNum);

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_CB2_SET_START_CONTEST_CALLBACK)
void CB2_SetStartContestCallback(void)
{
    SetMainCallback2(CB2_StartContest);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_START_CONTEST)
void Task_StartContest(u8 taskId)
{
    if (!(gPaletteFade[7] & 0x80))
    {
        DestroyTask(taskId);
        SetMainCallback2(CB2_SetStartContestCallback);
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_START_CONTEST)
void StartContest(void)
{
    ScriptContext2_Enable();
    CreateTask(Task_StartContest, 10);
    BeginNormalPaletteFade((u32)-1, 0, 0, 16, 0);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_BUFFER_CONTESTANT_MON_SPECIES)
void BufferContestantMonSpecies(void)
{
    gSpecialVar_0x8004 = gContestMons[gSpecialVar_0x8006].species;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_START_SHOW_CONTEST_RESULTS)
void Task_StartShowContestResults(u8 taskId)
{
    if (!(gPaletteFade[7] & 0x80))
    {
        DestroyTask(taskId);
        SetMainCallback2(CB2_StartShowContestResults);
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SHOW_CONTEST_RESULTS)
void ShowContestResults(void)
{
    ScriptContext2_Enable();
    CreateTask(Task_StartShowContestResults, 10);
    BeginNormalPaletteFade((u32)-1, 0, 0, 16, 0);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GET_CONTEST_PLAYER_ID)
void GetContestPlayerId(void)
{
    gSpecialVar_0x8004 = gContestPlayerMonIndex;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_CONTEST_LINK_TRANSFER)
void ContestLinkTransfer(u8 category)
{
    u8 taskId;

    ScriptContext2_Enable();
    taskId = CreateTask(Task_LinkContest_Init, 0);
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_Init, Task_StartCommunication);
    gTasks[taskId].data[9] = category;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_START_COMMUNICATION)
void Task_StartCommunication(u8 taskId)
{
    if (gLinkContestFlags & LINK_CONTEST_FLAG_HAS_RS_PLAYER)
    {
        CreateContestMonFromParty(gContestMonPartyIndex);
        SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateMonsRS,
                                    Task_StartCommunicateRngRS);
    }
    else
    {
        CreateContestMonFromParty(gContestMonPartyIndex);
        gTasks[taskId].func = Task_LinkContest_StartCommunicationEm;
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_START_COMMUNICATE_RNG_RS)
void Task_StartCommunicateRngRS(u8 taskId)
{
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateRngRS,
                                Task_StartCommunicateLeaderIdsRS);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_START_COMMUNICATE_LEADER_IDS_RS)
void Task_StartCommunicateLeaderIdsRS(u8 taskId)
{
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateLeaderIdsRS,
                                Task_StartCommunicateCategoryRS);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_START_COMMUNICATE_CATEGORY_RS)
void Task_StartCommunicateCategoryRS(u8 taskId)
{
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateCategoryRS,
                                Task_LinkContest_SetUpContestRS);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_LINK_CONTEST_SET_UP_CONTEST_RS)
void Task_LinkContest_SetUpContestRS(u8 taskId)
{
    u8 i;
    u8 categories[CONTESTANT_COUNT];
    u8 leaderIds[CONTESTANT_COUNT];

    *(u32 *)categories = 0;
    *(u32 *)leaderIds = 0;

    for (i = 0; i < gNumLinkContestPlayers; i++)
        categories[i] = gTasks[taskId].data[i + 1];

    for (i = 0; i < gNumLinkContestPlayers && categories[0] == categories[i]; i++)
        ;

    if (i == gNumLinkContestPlayers)
        gSpecialVar_0x8004 = FALSE;
    else
        gSpecialVar_0x8004 = TRUE;

    for (i = 0; i < gNumLinkContestPlayers; i++)
        leaderIds[i] = gTasks[taskId].data[i + 5];

    gContestLinkLeaderIndex = LinkContest_GetLeaderIndex(leaderIds);
    CalculateRound1Points(gSpecialVar_ContestCategory);
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateRound1Points,
                                Task_LinkContest_CalculateTurnOrderRS);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_LINK_CONTEST_CALCULATE_TURN_ORDER_RS)
void Task_LinkContest_CalculateTurnOrderRS(u8 taskId)
{
    SortContestants(FALSE);
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateRngJP,
                                Task_LinkContest_FinalizeConnection);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_LINK_CONTEST_FINALIZE_CONNECTION)
void Task_LinkContest_FinalizeConnection(u8 taskId)
{
    s32 i;

    if (gSpecialVar_0x8004 == 1)
    {
        if (IsLinkTaskFinished())
            gTasks[taskId].func = Task_LinkContest_Disconnect;
    }
    else
    {
        for (i = 0; i < CONTESTANT_COUNT; i++)
        {
            gContestMons[i].trainerName[5] |= 0xFF;
            StringGetEnd10(gContestMons[i].nickname);
        }
        DestroyTask(taskId);
        SetDynamicWarp(0, gSaveBlock1Ptr->locationMapGroup,
                       gSaveBlock1Ptr->locationMapNum, -1);
        ScriptContext2_Disable();
        EnableBothScriptContexts();
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GET_CONTEST_WINNER_ID)
void GetContestWinnerId(void)
{
    u8 i = 0;

    if (gContestFinalStandings[i] != 0)
    {
        do
        {
            i++;
            if (i > 3)
                break;
        } while (gContestFinalStandings[i] != 0);
    }
    gSpecialVar_0x8005 = i;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GET_CONTEST_MON_CONDITION)
void GetContestMonCondition(void)
{
    gSpecialVar_0x8004 = gContestMonRound1Points[gSpecialVar_0x8006];
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GET_CONTEST_MON_CONDITION_RANKING)
void GetContestMonConditionRanking(void)
{
    u8 i = 0;
    u8 rank = 0;
    u16 *result = &gSpecialVar_0x8004;
    s16 *points = gContestMonRound1Points;
    s16 condition = points[gSpecialVar_0x8006];

    for (; i <= 3; i++)
    {
        if (condition < points[i])
            rank++;
    }
    *result = rank;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_BUFFER_CONTESTANT_MON_NICKNAME)
void BufferContestantMonNickname(void)
{
    StringCopy(gStringVar3, gContestMons[gSpecialVar_0x8006].nickname);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_BUFFER_CONTESTANT_TRAINER_NAME)
void BufferContestantTrainerName(void)
{
    StringCopy(gStringVar1, gContestMons[gSpecialVar_0x8006].trainerName);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_BUFFER_CONTEST_WINNER_TRAINER_NAME)
void BufferContestWinnerTrainerName(void)
{
    u8 i = 0;

    if (gContestFinalStandings[i] != 0)
    {
        do
        {
            i++;
            if (i > 3)
                break;
        } while (gContestFinalStandings[i] != 0);
    }
    StringCopy(gStringVar3, gContestMons[i].trainerName);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_BUFFER_CONTEST_WINNER_MON_NAME)
void BufferContestWinnerMonName(void)
{
    u8 i = 0;

    if (gContestFinalStandings[i] != 0)
    {
        do
        {
            i++;
            if (i > 3)
                break;
        } while (gContestFinalStandings[i] != 0);
    }
    StringCopy(gStringVar1, gContestMons[i].nickname);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LINK_CONTEST_GET_LEADER_INDEX)
u8 LinkContest_GetLeaderIndex(u8 *leaderIds)
{
    u8 leaderIndex = 0;
    s32 i;

    for (i = 1; i < gNumLinkContestPlayers; i++)
    {
        if (leaderIds[leaderIndex] < leaderIds[i])
            leaderIndex = (u8)i;
    }
    return leaderIndex;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_LINK_CONTEST_DISCONNECT)
void Task_LinkContest_Disconnect(u8 taskId)
{
    SetCloseLinkCallback();
    gTasks[taskId].func = Task_LinkContest_WaitDisconnect;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_LINK_CONTEST_WAIT_DISCONNECT)
void Task_LinkContest_WaitDisconnect(u8 taskId)
{
    if (sLinkWork37 == 0)
    {
        DestroyTask(taskId);
        ScriptContext2_Disable();
        EnableBothScriptContexts();
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_BOUNCE_MON_ICON_IN_BOX)
void Task_BounceMonIconInBox(u8 taskId)
{
    u8 monIndex = gTasks[taskId].data[0];

    if (gTasks[taskId].data[10]++ == gTasks[taskId].data[1])
    {
        gTasks[taskId].data[10] = 0;
        LoadContestMonIcon(gTasks[taskId].data[2], monIndex, gTasks[taskId].data[11], FALSE, gContestMons[monIndex].personality);
        gTasks[taskId].data[11] ^= 1;
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_BOUNCE_MON_ICON_IN_BOX)
void BounceMonIconInBox(u8 monIndex, u8 numFrames)
{
    u8 taskId = CreateTask(Task_BounceMonIconInBox, 8);

    gTasks[taskId].data[0] = monIndex;
    gTasks[taskId].data[1] = numFrames;
    gTasks[taskId].data[2] = gContestMons[monIndex].species;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SPRITE_CB_CONFETTI)
void SpriteCB_Confetti(struct Sprite *sprite)
{
    s16 delta;

    sprite->data[3] += sprite->data[0];
    sprite->x2 = Sin(sprite->data[3] >> 8, sprite->data[1]);
    delta = sprite->data[4] + sprite->data[2];
    sprite->x += delta >> 8;
    sprite->data[4] += sprite->data[2];
    sprite->data[4] &= 0xff;

    sprite->y++;
    if (sContestResults->data->destroyConfetti)
        sprite->invisible = TRUE;
    if (sprite->x > 248 || sprite->y > 116)
    {
        DestroySprite(sprite);
        sContestResults->data->confettiCount--;
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_CREATE_CONFETTI)
void Task_CreateConfetti(u8 taskId)
{
    if (++gTasks[taskId].data[0] == 5)
    {
        gTasks[taskId].data[0] = 0;
        if (sContestResults->data->confettiCount < 40)
        {
            u8 spriteId = CreateSprite(&sContestResultsConfettiSpriteTemplate, (Random() % 240) - 20, 44, 5);
            gSprites[spriteId].data[0] = Random() % 512;
            gSprites[spriteId].data[1] = (Random() % 24) + 16;
            gSprites[spriteId].data[2] = (Random() % 256) + 48;
            gSprites[spriteId].oam.tileNum += Random() % 17;
            sContestResults->data->confettiCount++;
        }
    }
    if (sContestResults->data->destroyConfetti)
        DestroyTask(taskId);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_OUT)
void SpriteCB_WinnerMonSlideOut(struct Sprite *sprite)
{
    s16 delta = sprite->data[1] + 0x600;

    sprite->x -= delta >> 8;
    sprite->data[1] += 0x600;
    sprite->data[1] &= 0xFF;
    if (sprite->x < -32)
    {
        sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
        sprite->invisible = TRUE;
        sContestResults->data->winnerMonSlidingState = 2;
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SPRITE_CB_WINNER_MON_SLIDE_IN)
void SpriteCB_WinnerMonSlideIn(struct Sprite *sprite)
{
    if (sprite->data[0] < 10)
    {
        if (++sprite->data[0] == 10)
        {
            PlayCry1(sprite->data[1], 0);
            sprite->data[1] = 0;
        }
    }
    else
    {
        s16 delta = sprite->data[1] + 0x600;

        sprite->x -= delta >> 8;
        sprite->data[1] += 0x600;
        sprite->data[1] &= 0xFF;
        if (sprite->x < 120)
            sprite->x = 120;
        if (sprite->x == 120)
        {
            sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
            sprite->data[1] = 0;
            sContestResults->data->winnerMonSlidingState = 1;
        }
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_HIGHLIGHT_WINNERS_BOX)
void Task_HighlightWinnersBox(u8 taskId)
{
    if (++gTasks[taskId].data[11] == 1)
    {
        gTasks[taskId].data[11] = 0;
        BlendPalette(0x91, 1, gTasks[taskId].data[12], 0x6F8D);
        if (gTasks[taskId].data[13] == 0)
        {
            if (++gTasks[taskId].data[12] == 16)
                gTasks[taskId].data[13] = 1;
        }
        else
        {
            if (--gTasks[taskId].data[12] == 0)
                gTasks[taskId].data[13] = 0;
        }
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_START_HIGHLIGHT_WINNERS_BOX)
void Task_StartHighlightWinnersBox(u8 taskId)
{
    int i;

    for (i = 0; i < 4; i++)
    {
        if (gContestFinalStandings[i] == 0)
            break;
    }
    CopyToBgTilemapBufferRect_ChangePalette(2, i * 0xC0 + 0x100 + sContestResults->tilemapBuffers[2], 0, i * 3 + 4, 32, 3, 9);
    gTasks[taskId].data[10] = i;
    gTasks[taskId].data[12] = 1;
    gTasks[taskId].func = Task_HighlightWinnersBox;
    sContestResults->data->highlightWinnerTaskId = taskId;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_DRAW_FINAL_STANDING_NUMBER)
void Task_DrawFinalStandingNumber(u8 taskId)
{
    u16 firstTileNum;

    if (gTasks[taskId].data[10] == 0)
    {
        gTasks[taskId].data[11] = (3 - gTasks[taskId].data[0]) * 40;
        gTasks[taskId].data[10]++;
    }
    else if (gTasks[taskId].data[10] == 1)
    {
        if (--gTasks[taskId].data[11] == -1)
        {
            firstTileNum = gTasks[taskId].data[0] * 2 + 0x5043;
            WriteSequenceToBgTilemapBuffer(2, firstTileNum, 1, gTasks[taskId].data[1] * 3 + 5, 2, 1, 17, 1);
            WriteSequenceToBgTilemapBuffer(2, firstTileNum + 0x10, 1, gTasks[taskId].data[1] * 3 + 6, 2, 1, 17, 1);
            sContestResults->data->numStandingsPrinted++;
            DestroyTask(taskId);
            PlaySE(0x18);
        }
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GET_NUM_ROUND2_POINTS)
s8 GetNumRound2Points(u8 contestant, bool8 isAtResults)
{
    u32 r4, numHearts;
    s16 results;
    s8 points;

    results = gContestMonRound2Points[contestant];
    if (results < 0)
        r4 = -results << 16;
    else
        r4 = results << 16;
    numHearts = r4 / 80;
    if (numHearts & 0xFFFF)
        numHearts += 0x10000;

    numHearts >>= 16;
    if (numHearts == 0 && r4 != 0)
        numHearts = 1;

    if (isAtResults && numHearts > 10)
        numHearts = 10;

    if (gContestMonRound2Points[contestant] < 0)
        points = -numHearts;
    else
        points = numHearts;

    return points;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GET_NUM_PRELIMINARY_POINTS)
u8 GetNumPreliminaryPoints(u8 contestant, bool8 isAtResults)
{
    u32 condition = gContestMonRound1Points[contestant] << 16;
    u32 numStars = condition / 0x3F;

    if (numStars & 0xFFFF)
        numStars += 0x10000;

    numStars >>= 16;
    if (numStars == 0 && condition)
        numStars = 1;

    if (isAtResults && numStars > 10)
        numStars = 10;

    return numStars;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LOAD_CONTEST_RESULTS_TITLE_BAR_TILEMAPS)
void LoadContestResultsTitleBarTilemaps(void)
{
    u8 palette;
    int titleX;
    int x, y, categoryX;

    x = 0;
    y = 1;
    if (gLinkContestFlags & 1)
    {
        x = 1;
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Link_Tilemap, 5, y, 8, 2);
    }
    else if (gSpecialVar_ContestRank == 0)
    {
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Normal_Tilemap, 5, y, 8, 2);
    }
    else if (gSpecialVar_ContestRank == 1)
    {
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Super_Tilemap, 5, y, 8, 2);
    }
    else if (gSpecialVar_ContestRank == 2)
    {
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Hyper_Tilemap, 5, y, 8, 2);
    }
    else
    {
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Master_Tilemap, 5, y, 8, 2);
    }
    categoryX = x + 13;
    x = 0;
    if (gSpecialVar_ContestCategory == 0)
    {
        palette = 0;
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Cool_Tilemap, categoryX, y, 5, 2);
    }
    else if (gSpecialVar_ContestCategory == 1)
    {
        palette = 1;
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Beauty_Tilemap, categoryX, y, 5, 2);
    }
    else if (gSpecialVar_ContestCategory == 2)
    {
        palette = 2;
        x--;
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Cute_Tilemap, categoryX, y, 5, 2);
    }
    else if (gSpecialVar_ContestCategory == 3)
    {
        palette = 3;
        x--;
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Smart_Tilemap, categoryX, y, 5, 2);
    }
    else
    {
        palette = 4;
        CopyToBgTilemapBufferRect(2, gContestResultsTitle_Tough_Tilemap, categoryX, y, 5, 2);
    }
    titleX = x + 19;
    CopyToBgTilemapBufferRect(2, gContestResultsTitle_Tilemap, titleX, y, 5, 2);
    CopyToBgTilemapBufferRect_ChangePalette(2, sContestResults->tilemapBuffers[2], 0, 0, 32, 4, palette);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SCRIPT_POKEMON_UTIL)
void SetContestTrainerGfxIds(void)
{
    gSaveBlock1Ptr->vars[0x10] = gContestMons[0].trainerGfxId;
    gSaveBlock1Ptr->vars[0x11] = gContestMons[1].trainerGfxId;
    gSaveBlock1Ptr->vars[0x12] = gContestMons[2].trainerGfxId;
}

void GetNpcContestantLocalId(void)
{
    u16 localId;
    u8 contestant = gSpecialVar_0x8005;

    switch (contestant)
    {
    case 0:
        localId = 3;
        break;
    case 1:
        localId = 4;
        break;
    case 2:
        localId = 5;
        break;
    default:
        localId = 100;
        break;
    }

    gSpecialVar_0x8004 = localId;
}

void BufferContestTrainerAndMonNames(void)
{
    BufferContestantTrainerName();
    BufferContestantMonNickname();
    BufferContestantMonSpecies();
}

void DoesContestCategoryHaveMuseumPainting(void)
{
    int contestWinner;
    switch (gSpecialVar_ContestCategory)
    {
    case 0:
        contestWinner = 8;
        break;
    case 1:
        contestWinner = 9;
        break;
    case 2:
        contestWinner = 10;
        break;
    case 3:
        contestWinner = 11;
        break;
    case 4:
    default:
        contestWinner = 12;
        break;
    }

    if (gSaveBlock1Ptr->contestWinners[contestWinner].species == SPECIES_NONE)
        gSpecialVar_0x8004 = FALSE;
    else
        gSpecialVar_0x8004 = TRUE;
}

void SaveMuseumContestPainting(void)
{
    SaveContestWinner(CONTEST_SAVE_FOR_MUSEUM);
}

void ShouldReadyContestArtist(void)
{
    if (gContestFinalStandings[gContestPlayerMonIndex] == 0
     && gSpecialVar_ContestRank == CONTEST_RANK_MASTER
     && gContestMonTotalPoints[gContestPlayerMonIndex] >= 800)
        gSpecialVar_0x8004 = TRUE;
    else
        gSpecialVar_0x8004 = FALSE;
}

u8 CountPlayerContestPaintings(void)
{
    int i;
    u8 count = 0;

    for (i = 0; i < 5; i++)
    {
        if (gSaveBlock1Ptr->contestWinners[8 + i].species)
            count++;
    }
    return count;
}

void GetContestantNamesAtRank(void)
{
    s16 conditions[CONTESTANT_COUNT];
    int i, j;
    s16 condition;
    s8 numAtCondition;
    u8 contestantOffset;
    u8 tieRank;
    u8 rank;

    for (i = 0; i < CONTESTANT_COUNT; i++)
        conditions[i] = gContestMonRound1Points[i];

    for (i = 0; i < CONTESTANT_COUNT - 1; i++)
    {
        for (j = CONTESTANT_COUNT - 1; j > i; j--)
        {
            if (conditions[j - 1] < conditions[j])
            {
                int temp;
                temp = conditions[j];
                conditions[j] = conditions[j - 1];
                conditions[j - 1] = temp;
            }
        }
    }

    condition = conditions[gSpecialVar_0x8006];

    numAtCondition = 0;
    tieRank = 0;
    for (i = 0; i < CONTESTANT_COUNT; i++)
    {
        if (conditions[i] == condition)
        {
            numAtCondition++;
            if (i == gSpecialVar_0x8006)
                tieRank = numAtCondition;
        }
    }

    for (i = 0; i < CONTESTANT_COUNT; i++)
    {
        if (conditions[i] == condition)
            break;
    }
    rank = i;

    contestantOffset = tieRank;
    for (i = 0; i < CONTESTANT_COUNT; i++)
    {
        if (condition == gContestMonRound1Points[i])
        {
            if (contestantOffset == 1)
                break;
            contestantOffset--;
        }
    }

    StringCopy(gStringVar1, gContestMons[i].nickname);
    StringCopy(gStringVar2, gContestMons[i].trainerName);

    if (numAtCondition == 1)
        gSpecialVar_0x8006 = rank;
    else if (tieRank == numAtCondition)
        gSpecialVar_0x8006 = rank;
    else
        gSpecialVar_0x8006 = rank + CONTESTANT_COUNT;
}

void ShowContestWinnerCleanup(void)
{
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

void ShowContestWinner(void)
{
    SetMainCallback2(CB2_ContestPainting);
    gMain.savedCallback = ShowContestWinnerCleanup;
}

void SetLinkContestPlayerGfx(void)
{
    int i;

    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK)
    {
        for (i = 0; i < gNumLinkContestPlayers; i++)
        {
            int version = (u8)gLinkPlayers[i].version;
            if (version == VERSION_RUBY || version == VERSION_SAPPHIRE)
            {
                if (gLinkPlayers[i].gender == MALE)
                    gContestMons[i].trainerGfxId = OBJ_EVENT_GFX_LINK_RS_BRENDAN;
                else
                    gContestMons[i].trainerGfxId = OBJ_EVENT_GFX_LINK_RS_MAY;
            }
        }

        VarSet(VAR_OBJ_GFX_ID_0 + 0, gContestMons[0].trainerGfxId);
        VarSet(VAR_OBJ_GFX_ID_0 + 1, gContestMons[1].trainerGfxId);
        VarSet(VAR_OBJ_GFX_ID_0 + 2, gContestMons[2].trainerGfxId);
        VarSet(VAR_OBJ_GFX_ID_0 + 3, gContestMons[3].trainerGfxId);
    }
}

void LoadLinkContestPlayerPalettes(void)
{
    int i;
    u8 objectEventId;
    int version;
    struct Sprite *sprite;

    gReservedSpritePaletteCount = 12;
    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK)
    {
        for (i = 0; i < gNumLinkContestPlayers; i++)
        {
            objectEventId = GetEventObjectIdByLocalIdAndMap(
                sContestantLocalIds[i],
                gSaveBlock1Ptr->locationMapNum,
                gSaveBlock1Ptr->locationMapGroup);
            sprite = &gSprites[gObjectEvents[objectEventId].spriteId];
            sprite->oam.paletteNum = 6 + i;
            version = (u8)gLinkPlayers[i].version;
            if (version == VERSION_RUBY || version == VERSION_SAPPHIRE)
            {
                if (gLinkPlayers[i].gender == MALE)
                    LoadPalette(gObjectEventPal_RubySapphireMay, 0x100 + (6 + i) * 16, 32);
                else
                    LoadPalette(gObjectEventPal_May, 0x100 + (6 + i) * 16, 32);
            }
            else
            {
                if (gLinkPlayers[i].gender == MALE)
                    LoadPalette(gObjectEventPal_RubySapphireBrendan, 0x100 + (6 + i) * 16, 32);
                else
                    LoadPalette(gObjectEventPal_Brendan, 0x100 + (6 + i) * 16, 32);
            }
        }
    }
}

bool8 GiveMonArtistRibbon(void)
{
    u8 hasArtistRibbon;

    hasArtistRibbon = GetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_ARTIST_RIBBON);
    if (!hasArtistRibbon
        && gContestFinalStandings[gContestPlayerMonIndex] == 0
        && gSpecialVar_ContestRank == CONTEST_RANK_MASTER
        && gContestMonTotalPoints[gContestPlayerMonIndex] >= 800)
    {
        hasArtistRibbon = 1;
        SetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_ARTIST_RIBBON, &hasArtistRibbon);
        if (GetRibbonCount(&gPlayerParty[gContestMonPartyIndex]) > NUM_CUTIES_RIBBONS)
            TryPutSpotTheCutiesOnAir(&gPlayerParty[gContestMonPartyIndex], MON_DATA_ARTIST_RIBBON);
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

bool8 IsContestDebugActive(void)
{
    return FALSE;
}

#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GIVE_MON_CONTEST_RIBBON)
void GiveMonContestRibbon(void)
{
    u8 ribbonRank;

    if (gContestFinalStandings[gContestPlayerMonIndex] != 0)
        return;

    switch (gSpecialVar_ContestCategory)
    {
    case 0:
        ribbonRank = GetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_COOL_RIBBON);
        if (ribbonRank <= gSpecialVar_ContestRank && ribbonRank <= 3)
        {
            ribbonRank++;
            SetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_COOL_RIBBON, &ribbonRank);
            if (GetRibbonCount(&gPlayerParty[gContestMonPartyIndex]) > NUM_CUTIES_RIBBONS)
                TryPutSpotTheCutiesOnAir(&gPlayerParty[gContestMonPartyIndex], MON_DATA_COOL_RIBBON);
        }
        break;
    case 1:
        ribbonRank = GetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_BEAUTY_RIBBON);
        if (ribbonRank <= gSpecialVar_ContestRank && ribbonRank <= 3)
        {
            ribbonRank++;
            SetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_BEAUTY_RIBBON, &ribbonRank);
            if (GetRibbonCount(&gPlayerParty[gContestMonPartyIndex]) > NUM_CUTIES_RIBBONS)
                TryPutSpotTheCutiesOnAir(&gPlayerParty[gContestMonPartyIndex], MON_DATA_BEAUTY_RIBBON);
        }
        break;
    case 2:
        ribbonRank = GetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_CUTE_RIBBON);
        if (ribbonRank <= gSpecialVar_ContestRank && ribbonRank <= 3)
        {
            ribbonRank++;
            SetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_CUTE_RIBBON, &ribbonRank);
            if (GetRibbonCount(&gPlayerParty[gContestMonPartyIndex]) > NUM_CUTIES_RIBBONS)
                TryPutSpotTheCutiesOnAir(&gPlayerParty[gContestMonPartyIndex], MON_DATA_CUTE_RIBBON);
        }
        break;
    case 3:
        ribbonRank = GetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_SMART_RIBBON);
        if (ribbonRank <= gSpecialVar_ContestRank && ribbonRank <= 3)
        {
            ribbonRank++;
            SetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_SMART_RIBBON, &ribbonRank);
            if (GetRibbonCount(&gPlayerParty[gContestMonPartyIndex]) > NUM_CUTIES_RIBBONS)
                TryPutSpotTheCutiesOnAir(&gPlayerParty[gContestMonPartyIndex], MON_DATA_SMART_RIBBON);
        }
        break;
    case 4:
        ribbonRank = GetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_TOUGH_RIBBON);
        if (ribbonRank <= gSpecialVar_ContestRank && ribbonRank <= 3)
        {
            ribbonRank++;
            SetMonData(&gPlayerParty[gContestMonPartyIndex], MON_DATA_TOUGH_RIBBON, &ribbonRank);
            if (GetRibbonCount(&gPlayerParty[gContestMonPartyIndex]) > NUM_CUTIES_RIBBONS)
                TryPutSpotTheCutiesOnAir(&gPlayerParty[gContestMonPartyIndex], MON_DATA_TOUGH_RIBBON);
        }
        break;
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_HAS_MON_WON_THIS_CONTEST_BEFORE)
bool8 HasMonWonThisContestBefore(void)
{
    bool8 hasWon = FALSE;
    struct PokemonCompat *mon = &gPlayerParty[gContestMonPartyIndex];

    switch (gSpecialVar_ContestCategory)
    {
    case 0:
        if (GetMonData(mon, MON_DATA_COOL_RIBBON) > gSpecialVar_ContestRank)
            hasWon = TRUE;
        break;
    case 1:
        if (GetMonData(mon, MON_DATA_BEAUTY_RIBBON) > gSpecialVar_ContestRank)
            hasWon = TRUE;
        break;
    case 2:
        if (GetMonData(mon, MON_DATA_CUTE_RIBBON) > gSpecialVar_ContestRank)
            hasWon = TRUE;
        break;
    case 3:
        if (GetMonData(mon, MON_DATA_SMART_RIBBON) > gSpecialVar_ContestRank)
            hasWon = TRUE;
        break;
    case 4:
        if (GetMonData(mon, MON_DATA_TOUGH_RIBBON) > gSpecialVar_ContestRank)
            hasWon = TRUE;
        break;
    }
    return hasWon;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TRY_ENTER_CONTEST_MON)
void TryEnterContestMon(void)
{
    u8 result = GetContestEntryEligibility(&gPlayerParty[gContestMonPartyIndex]);

    if (result != 0)
    {
        SetContestants(gSpecialVar_ContestCategory, gSpecialVar_ContestRank);
        CalculateRound1Points(gSpecialVar_ContestCategory);
    }
    gSpecialVar_Result = result;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_ADD_CONTEST_TEXT_PRINTER)
void AddContestTextPrinter(u32 windowId, const u8 *str)
{
    struct ContestTextPrinterTemplateCompat template;

    template.currentChar = str;
    template.windowId = windowId;
    template.fontId = 1;
    template.x = 0;
    template.y = 2;
    template.currentX = 0;
    template.currentY = 2;
    template.letterSpacing = 0;
    template.lineSpacing = 0;
    template.unk = 0;
    template.fgColor = 1;
    template.bgColor = 0;
    template.shadowColor = 8;
    AddTextPrinter(&template, 0, NULL);
    PutWindowTilemap(windowId);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_FREE_CONTEST_RESULTS)
void FreeContestResults(void)
{
    Free(sContestResults->data);
    sContestResults->data = NULL;
    Free(sContestResults->monResults);
    sContestResults->monResults = NULL;
    Free(sContestResults->unusedBg);
    sContestResults->unusedBg = NULL;
    Free(sContestResults->tilemapBuffers[0]);
    sContestResults->tilemapBuffers[0] = NULL;
    Free(sContestResults->tilemapBuffers[1]);
    sContestResults->tilemapBuffers[1] = NULL;
    Free(sContestResults->tilemapBuffers[2]);
    sContestResults->tilemapBuffers[2] = NULL;
    Free(sContestResults->tilemapBuffers[3]);
    sContestResults->tilemapBuffers[3] = NULL;
    Free(sContestResults->unused);
    sContestResults->unused = NULL;
    Free(sContestResults);
    sContestResults = NULL;
    FreeMonSpritesGfx();
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_ALLOC_CONTEST_RESULTS)
void AllocContestResults(void)
{
    sContestResults = AllocZeroed(0x20);
    sContestResults->data = AllocZeroed(0x18);
    sContestResults->monResults = AllocZeroed(0x50);
    sContestResults->unusedBg = AllocZeroed(0x800);
    sContestResults->tilemapBuffers[0] = AllocZeroed(0x800);
    sContestResults->tilemapBuffers[1] = AllocZeroed(0x800);
    sContestResults->tilemapBuffers[2] = AllocZeroed(0x800);
    sContestResults->tilemapBuffers[3] = AllocZeroed(0x800);
    sContestResults->unused = AllocZeroed(0x1000);
    AllocateMonSpritesGfx();
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_UPDATE_CONTEST_RESULT_BAR)
void Task_UpdateContestResultBar(u8 taskId)
{
    int i;
    bool32 minMaxReached = FALSE;
    bool32 targetReached = FALSE;
    u8 monId = gTasks[taskId].data[0];
    s16 target = gTasks[taskId].data[1];
    s16 direction = gTasks[taskId].data[2];

    if (direction != 0)
    {
        if (sContestResults->data->barLength[monId] <= 0)
            minMaxReached = TRUE;
    }
    else
    {
        if (sContestResults->data->barLength[monId] >= 0x58)
            minMaxReached = TRUE;
    }

    if (sContestResults->data->barLength[monId] == target)
        targetReached = TRUE;

    if (!targetReached)
    {
        if (minMaxReached)
        {
            sContestResults->data->barLength[monId] = target;
        }
        else if (direction != 0)
        {
            sContestResults->data->barLength[monId]--;
        }
        else
        {
            sContestResults->data->barLength[monId]++;
        }
    }

    if (!minMaxReached && !targetReached)
    {
        u8 tileOffset;
        u16 tileNum;

        for (i = 0; i < 11; i++)
        {
            if (sContestResults->data->barLength[monId] >= (i + 1) * 8)
                tileOffset = 8;
            else if (sContestResults->data->barLength[monId] >= i * 8)
                tileOffset = sContestResults->data->barLength[monId] % 8;
            else
                tileOffset = 0;

            if (tileOffset < 4)
                tileNum = 0x504C + tileOffset;
            else
                tileNum = 0x5057 + tileOffset;
            FillBgTilemapBufferRect_Palette0(2, tileNum, i + 7, monId * 3 + 6, 1, 1);
        }
    }

    if (targetReached)
    {
        sContestResults->data->numBarsUpdating--;
        DestroyTask(taskId);
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_UPDATE_CONTEST_RESULT_BARS)
void UpdateContestResultBars(bool8 isRound2, u8 numUpdates)
{
    int i, taskId;
    u32 target;
    u8 numIncreasing = 0, numDecreasing = 0;

    if (!isRound2)
    {
        for (i = 0; i < 4; i++)
        {
            u8 numStars = (*sContestResults->monResults)[i].numStars;
            if (numUpdates < numStars)
            {
                FillBgTilemapBufferRect_Palette0(1, 0x60B3, ((19 + numStars) - numUpdates) - 1, i * 3 + 5, 1, 1);
                taskId = CreateTask(Task_UpdateContestResultBar, 10);
                target = (((*sContestResults->monResults)[i].barLengthPreliminary << 16) / (*sContestResults->monResults)[i].numStars) * (numUpdates + 1);
                if ((target & 0xFFFF) > 0x7FFF)
                    target += 0x10000;
                gTasks[taskId].data[0] = i;
                gTasks[taskId].data[1] = target >> 16;
                sContestResults->data->numBarsUpdating++;
                numIncreasing++;
            }
        }
    }
    else
    {
        for (i = 0; i < 4; i++)
        {
            s8 numHearts = (*sContestResults->monResults)[i].numHearts;
            u32 tile = (*sContestResults->monResults)[i].lostPoints ? 0x60A5 : 0x60A3;
            if (numUpdates < numHearts)
            {
                FillBgTilemapBufferRect_Palette0(1, tile, ((19 + numHearts) - numUpdates) - 1, i * 3 + 6, 1, 1);
                taskId = CreateTask(Task_UpdateContestResultBar, 10);
                target = (((*sContestResults->monResults)[i].barLengthRound2 << 16) / (*sContestResults->monResults)[i].numHearts) * (numUpdates + 1);
                if ((target & 0xFFFF) > 0x7FFF)
                    target += 0x10000;
                gTasks[taskId].data[0] = i;
                if ((*sContestResults->monResults)[i].lostPoints)
                {
                    gTasks[taskId].data[2] = TRUE;
                    numDecreasing++;
                }
                else
                {
                    numIncreasing++;
                }
                if ((*sContestResults->monResults)[i].lostPoints)
                    gTasks[taskId].data[1] = -(target >> 16) + (*sContestResults->monResults)[i].barLengthPreliminary;
                else
                    gTasks[taskId].data[1] = (target >> 16) + (*sContestResults->monResults)[i].barLengthPreliminary;
                sContestResults->data->numBarsUpdating++;
            }
        }
    }

    if (numDecreasing)
        PlaySE(0x16);
    if (numIncreasing)
        PlaySE(0x15);
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_CALCULATE_CONTESTANTS_RESULT_DATA)
void CalculateContestantsResultData(void)
{
    int i, relativePoints;
    u32 barLength;
    s16 highestPoints;
    s8 round2Points;

    highestPoints = gContestMonTotalPoints[0];
    for (i = 1; i < 4; i++)
    {
        if (highestPoints < gContestMonTotalPoints[i])
            highestPoints = gContestMonTotalPoints[i];
    }
    if (highestPoints < 0)
    {
        highestPoints = gContestMonTotalPoints[0];
        for (i = 1; i < 4; i++)
        {
            if (highestPoints > gContestMonTotalPoints[i])
                highestPoints = gContestMonTotalPoints[i];
        }
    }
    for (i = 0; i < 4; i++)
    {
        relativePoints = (gContestMonRound1Points[i] * 1000) / abs(highestPoints);
        if (relativePoints % 10 > 4)
            relativePoints += 10;
        (*sContestResults->monResults)[i].relativePreliminaryPoints = relativePoints / 10;
        relativePoints = (abs(gContestMonRound2Points[i]) * 1000) / abs(highestPoints);
        if (relativePoints % 10 > 4)
            relativePoints += 10;
        (*sContestResults->monResults)[i].relativeRound2Points = relativePoints / 10;

        if (gContestMonRound2Points[i] < 0)
            (*sContestResults->monResults)[i].lostPoints = TRUE;
        barLength = ((*sContestResults->monResults)[i].relativePreliminaryPoints * 0x5800) / 100;
        if ((barLength & 0xFF) > 0x7F)
            barLength += 0x100;
        (*sContestResults->monResults)[i].barLengthPreliminary = barLength >> 8;

        barLength = ((*sContestResults->monResults)[i].relativeRound2Points * 0x5800) / 100;
        if ((barLength & 0xFF) > 0x7F)
            barLength += 0x100;
        (*sContestResults->monResults)[i].barLengthRound2 = barLength >> 8;
        (*sContestResults->monResults)[i].numStars = GetNumPreliminaryPoints(i, TRUE);
        round2Points = GetNumRound2Points(i, TRUE);
        (*sContestResults->monResults)[i].numHearts = abs(round2Points);

        if (gContestFinalStandings[i])
        {
            s16 barLengthPreliminary = (*sContestResults->monResults)[i].barLengthPreliminary;
            s16 barLengthRound2 = (*sContestResults->monResults)[i].barLengthRound2;
            if ((*sContestResults->monResults)[i].lostPoints)
                barLengthRound2 *= -1;

            if (barLengthPreliminary + barLengthRound2 == 0x58)
            {
                if (barLengthRound2 > 0)
                    (*sContestResults->monResults)[i].barLengthRound2--;
                else if (barLengthPreliminary > 0)
                    (*sContestResults->monResults)[i].barLengthPreliminary--;
            }
        }
    }
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SCRIPT_POKEMON_UTIL)
void ShowContestEntryMonPic(void)
{
    const struct CompressedSpritePaletteCompat *palette;
    u32 personality, otId;
    u16 species;
    u8 spriteId;
    u8 taskId;
    u8 left, top;

    if (FindTaskIdByFunc(Task_ShowContestEntryMonPic) == TASK_NONE)
    {
        AllocateMonSpritesGfx();
        left = 10;
        top = 3;
        species = gContestMons[gSpecialVar_0x8006].species;
        personality = gContestMons[gSpecialVar_0x8006].personality;
        otId = gContestMons[gSpecialVar_0x8006].otId;
        taskId = CreateTask(Task_ShowContestEntryMonPic, 0x50);
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].data[1] = species;
        if (gSpecialVar_0x8006 == gContestPlayerMonIndex)
            HandleLoadSpecialPokePic_2(&gMonFrontPicTable[species], gMonSpritesGfxPtr->sprites.ptr[0], species, personality);
        else
            HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonFrontPicTable[species], gMonSpritesGfxPtr->sprites.ptr[0], species, personality);

        palette = GetMonSpritePalStructFromOtIdPersonality(species, otId, personality);
        LoadCompressedSpritePalette(palette);
        SetMultiuseSpriteTemplateToPokemon(species, B_POSITION_OPPONENT_LEFT);
        gMultiuseSpriteTemplate.paletteTag = palette->tag;
        spriteId = CreateSprite(&gMultiuseSpriteTemplate, (left + 1) * 8 + 32, top * 8 + 40, 0);

        if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK)
        {
            if (!(gLinkContestFlags & LINK_CONTEST_FLAG_HAS_RS_PLAYER))
                DoMonFrontSpriteAnimation(&gSprites[spriteId], species, FALSE, 0);
        }
        else
        {
            DoMonFrontSpriteAnimation(&gSprites[spriteId], species, FALSE, 0);
        }

        gTasks[taskId].data[2] = spriteId;
        gTasks[taskId].data[3] = left;
        gTasks[taskId].data[4] = top;
        gSprites[spriteId].callback = gPriorityABattleAnimSpriteCallbackDummy;
        gSprites[spriteId].oam.priority = 0;
    }
}

void HideContestEntryMonPic(void)
{
    u8 taskId = FindTaskIdByFunc(Task_ShowContestEntryMonPic);
    if (taskId != TASK_NONE)
    {
        gTasks[taskId].data[0]++;
        FreeMonSpritesGfx();
    }
}

void Task_ShowContestEntryMonPic(u8 taskId)
{
    struct TaskCompat *task = &gTasks[taskId];
    struct Sprite *sprite;

    switch (task->data[0])
    {
    case 0:
        task->data[0]++;
        break;
    case 1:
        task->data[5] = CreateWindowFromRect(10, 3, 8, 8);
        SetStandardWindowBorderStyle(task->data[5], TRUE);
        task->data[0]++;
        break;
    case 2:
        break;
    case 3:
        sprite = &gSprites[task->data[2]];
        FreeSpritePaletteByTag(GetSpritePaletteTagByPaletteNum(sprite->oam.paletteNum));
        if (sprite->oam.affineMode)
            FreeOamMatrix(sprite->oam.matrixNum);
        DestroySprite(sprite);
        task->data[0]++;
        break;
    case 4:
        ClearToTransparentAndRemoveWindow(gTasks[taskId].data[5]);
        DestroyTask(taskId);
        break;
    }
}

void ScriptGetMultiplayerId(void)
{
    if ((gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK)
        && gNumLinkContestPlayers == CONTESTANT_COUNT
        && !(gLinkContestFlags & LINK_CONTEST_FLAG_IS_WIRELESS))
        gSpecialVar_Result = GetMultiplayerId();
    else
        gSpecialVar_Result = 4;
}

void ScriptRandom(void)
{
    u16 random;
    u16 *result;

    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK)
    {
        sTaskWork8 = 1103515245 * sTaskWork8 + 24691;
        random = sTaskWork8 >> 16;
        result = &gSpecialVar_Result;
    }
    else
    {
        result = &gSpecialVar_Result;
        random = Random();
    }
    *result = random % *result;
}

u16 GetContestRand(void)
{
    sTaskWork8 = 1103515245 * sTaskWork8 + 24691;
    return sTaskWork8 >> 16;
}

bool8 LinkContestWaitForConnection(void)
{
    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_WIRELESS)
    {
        CreateTask(Task_LinkContestWaitForConnection, 5);
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void Task_LinkContestWaitForConnection(u8 taskId)
{
    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            SetLinkStandbyCallback();
            gTasks[taskId].data[0]++;
        }
        break;
    case 1:
        gTasks[taskId].data[0]++;
        break;
    default:
        if (IsLinkTaskFinished() == 1)
        {
            EnableBothScriptContexts();
            DestroyTask(taskId);
        }
        break;
    }
}

void LinkContestTryShowWirelessIndicator(void)
{
    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_WIRELESS)
    {
        if (sLinkWork37)
        {
            LoadWirelessStatusIndicatorSpriteGfx();
            CreateWirelessStatusIndicatorSprite(8, 8);
        }
    }
}

void LinkContestTryHideWirelessIndicator(void)
{
    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_WIRELESS)
    {
        if (sLinkWork37)
            DestroyWirelessStatusIndicatorSprite();
    }
}

bool8 IsContestWithRSPlayer(void)
{
    if (gLinkContestFlags & LINK_CONTEST_FLAG_HAS_RS_PLAYER)
        return TRUE;
    else
        return FALSE;
}

void ClearLinkContestFlags(void)
{
    gLinkContestFlags = 0;
}

bool8 IsWirelessContest(void)
{
    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_WIRELESS)
        return TRUE;
    else
        return FALSE;
}

void HealPlayerParty(void)
{
    u8 i, j;
    u8 ppBonuses;
    u8 arg[4];

    for (i = 0; i < gPlayerPartyCount; i++)
    {
        u16 maxHP = GetMonData(&gPlayerParty[i], MON_DATA_MAX_HP);
        arg[0] = maxHP;
        arg[1] = maxHP >> 8;
        SetMonData(&gPlayerParty[i], MON_DATA_HP, arg);
        ppBonuses = GetMonData(&gPlayerParty[i], MON_DATA_PP_BONUSES);

        for (j = 0; j < 4; j++)
        {
            arg[0] = CalculatePPWithBonus(GetMonData(&gPlayerParty[i], MON_DATA_MOVE1 + j), ppBonuses, j);
            SetMonData(&gPlayerParty[i], MON_DATA_PP1 + j, arg);
        }

        arg[0] = 0;
        arg[1] = 0;
        arg[2] = 0;
        arg[3] = 0;
        SetMonData(&gPlayerParty[i], MON_DATA_STATUS, arg);
    }
}

u8 ScriptGiveMon(u16 species, u8 level, u16 item, u32 unused1, u32 unused2, u8 unused3)
{
    u16 nationalDexNum;
    int sentToPc;
    u8 heldItem[2];
    struct PokemonCompat mon;

    CreateMon(&mon, species, level, USE_RANDOM_IVS, FALSE, 0, OT_ID_PLAYER_ID, 0);
    heldItem[0] = item;
    heldItem[1] = item >> 8;
    SetMonData(&mon, MON_DATA_HELD_ITEM, heldItem);
    sentToPc = GiveMonToPlayer(&mon);
    nationalDexNum = HoennToNationalOrder(species);

    switch (sentToPc)
    {
    case MON_GIVEN_TO_PARTY:
    case MON_GIVEN_TO_PC:
        GetSetPokedexFlag(nationalDexNum, FLAG_SET_SEEN);
        GetSetPokedexFlag(nationalDexNum, FLAG_SET_CAUGHT);
        break;
    }
    return sentToPc;
}

u8 ScriptGiveEgg(u16 species)
{
    struct PokemonCompat mon;
    u8 isEgg;

    CreateEgg(&mon, species, TRUE);
    isEgg = TRUE;
    SetMonData(&mon, MON_DATA_IS_EGG, &isEgg);
    return GiveMonToPlayer(&mon);
}

void HasEnoughMonsForDoubleBattle(void)
{
    switch (GetMonsStateToDoubles())
    {
    case PLAYER_HAS_TWO_USABLE_MONS:
        gSpecialVar_Result = PLAYER_HAS_TWO_USABLE_MONS;
        break;
    case PLAYER_HAS_ONE_MON:
        gSpecialVar_Result = PLAYER_HAS_ONE_MON;
        break;
    case PLAYER_HAS_ONE_USABLE_MON:
        gSpecialVar_Result = PLAYER_HAS_ONE_USABLE_MON;
        break;
    }
}

bool8 CheckPartyMonHasHeldItem(u16 item)
{
    int i;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        u16 species = GetMonData(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG);
        if (species != SPECIES_NONE && species != SPECIES_EGG
            && GetMonData(&gPlayerParty[i], MON_DATA_HELD_ITEM) == item)
            return TRUE;
    }
    return FALSE;
}

bool8 DoesPartyHaveEnigmaBerry(void)
{
    bool8 hasItem = CheckPartyMonHasHeldItem(ITEM_ENIGMA_BERRY);
    if (hasItem == TRUE)
        GetBerryNameByBerryType(ItemIdToBerryType(ITEM_ENIGMA_BERRY), gStringVar1);
    return hasItem;
}

void CreateScriptedWildMon(u16 species, u8 level, u16 item)
{
    u8 heldItem[2];

    ZeroEnemyPartyMons();
    CreateMon(&gEnemyParty[0], species, level, USE_RANDOM_IVS, 0, 0, OT_ID_PLAYER_ID, 0);
    if (item)
    {
        heldItem[0] = item;
        heldItem[1] = item >> 8;
        SetMonData(&gEnemyParty[0], MON_DATA_HELD_ITEM, heldItem);
    }
}

void ScriptSetMonMoveSlot(u8 monIndex, u16 move, u8 slot)
{
    if (monIndex > PARTY_SIZE)
        monIndex = gPlayerPartyCount - 1;
    SetMonMoveSlot(&gPlayerParty[monIndex], move, slot);
}

void ChooseHalfPartyForBattle(void)
{
    gMain.savedCallback = CB2_ReturnFromChooseHalfParty;
    VarSet(VAR_FRONTIER_FACILITY, FACILITY_MULTI_OR_EREADER);
    InitChooseHalfPartyForBattle(0);
}

void CB2_ReturnFromChooseHalfParty(void)
{
    switch (gSelectedOrderFromParty[0])
    {
    case 0:
        gSpecialVar_Result = FALSE;
        break;
    default:
        gSpecialVar_Result = TRUE;
        break;
    }
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

void ChoosePartyForBattleFrontier(void)
{
    gMain.savedCallback = CB2_ReturnFromChooseBattleFrontierParty;
    InitChooseHalfPartyForBattle(gSpecialVar_0x8004 + 1);
}

void CB2_ReturnFromChooseBattleFrontierParty(void)
{
    switch (gSelectedOrderFromParty[0])
    {
    case 0:
        gSpecialVar_Result = FALSE;
        break;
    default:
        gSpecialVar_Result = TRUE;
        break;
    }
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

void ReducePlayerPartyToSelectedMons(void)
{
    struct PokemonCompat party[MAX_FRONTIER_PARTY_SIZE];
    int i;

    CpuFill32(0, party, sizeof(party));

    for (i = 0; i < MAX_FRONTIER_PARTY_SIZE; i++)
    {
        if (gSelectedOrderFromParty[i])
            party[i] = gPlayerParty[gSelectedOrderFromParty[i] - 1];
    }

    CpuFill32(0, gPlayerParty, sizeof(struct PokemonCompat) * PARTY_SIZE);

    for (i = 0; i < MAX_FRONTIER_PARTY_SIZE; i++)
        gPlayerParty[i] = party[i];

    CalculatePlayerPartyCount();
}
#endif


/* Contest results: sliding text box, owned by contest_util.c. */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_START_TEXT_BOX_SLIDE_IN)
void SpriteCB_TextBoxSlideIn(struct Sprite *sprite);
void StartTextBoxSlideIn(s16 x, s16 y, u16 duration, s16 speed)
{
    struct Sprite *sprite = &gSprites[((u8 *)sContestResults->data)[0]];
    sprite->x = 272;
    sprite->y = y;
    sprite->x2 = 0;
    sprite->y2 = 0;
    sprite->data[4] = x + 32;
    sprite->data[5] = duration;
    sprite->data[6] = speed;
    sprite->data[7] = 0;
    sprite->callback = SpriteCB_TextBoxSlideIn;
    ((u8 *)sContestResults->data)[4] = 1;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_START_TEXT_BOX_SLIDE_OUT)
void SpriteCB_TextBoxSlideOut(struct Sprite *sprite);
void StartTextBoxSlideOut(u16 speed)
{
    struct Sprite *sprite = &gSprites[((u8 *)sContestResults->data)[0]];
    sprite->x += sprite->x2;
    sprite->y += sprite->y2;
    sprite->y2 = 0;
    sprite->x2 = 0;
    sprite->data[6] = speed;
    sprite->data[7] = 0;
    sprite->callback = SpriteCB_TextBoxSlideOut;
    ((u8 *)sContestResults->data)[4] = 3;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_END_TEXT_BOX_SLIDE_OUT)
void EndTextBoxSlideOut(struct Sprite *sprite)
{
    sprite->x = 272;
    sprite->y = 144;
    sprite->y2 = 0;
    sprite->x2 = 0;
    sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
    ((u8 *)sContestResults->data)[4] = 0;
}
#endif

/* Contest result text box: byte-matched callbacks. */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_GET_RESULTS_TEXT_WINDOW_X)
extern u32 StringLength(const u8 *string);
u16 GetResultsTextWindowX(const u8 *str)
{
    u32 width = (120 - ((u8)StringLength(str) << 2)) << 16;
    return (width + 0xFFF80000) >> 16;
}
#endif

#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_OUT)
void EndTextBoxSlideOut(struct Sprite *sprite);
void SpriteCB_TextBoxSlideOut(struct Sprite *sprite)
{
    s32 i;
    s32 step = (u16)sprite->data[6] + (u16)sprite->data[7];
    sprite->x -= (s16)step >> 8;
    sprite->data[7] = step & 0xFF;
    for (i = 0; i < 3; ++i)
        gSprites[sprite->data[i]].x = sprite->x + sprite->x2 + (i + 1) * 64;
    if (sprite->x + sprite->x2 < -224)
        EndTextBoxSlideOut(sprite);
}
#endif

/* Contest result text box slide-in callback (batch5066 prelink match). */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SPRITE_CB_TEXT_BOX_SLIDE_IN)
void SpriteCB_EndTextBoxSlideIn(struct Sprite *sprite);
void SpriteCB_TextBoxSlideIn(struct Sprite *sprite)
{
    s32 i;
    s32 step;
    s16 x;
    step = (u16)sprite->data[6] + (u16)sprite->data[7];
    x = (sprite->x -= (s16)step >> 8);
    sprite->data[7] = step & 0xFF;
    if (x < sprite->data[4])
        sprite->x = sprite->data[4];
    for (i = 0; i < 3; ++i)
        gSprites[sprite->data[i]].x = sprite->x + sprite->x2 + (i + 1) * 64;
    if (sprite->x == sprite->data[4])
        sprite->callback = SpriteCB_EndTextBoxSlideIn;
}
#endif


/* Contest result text box: transition to the slide-out callback. */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SPRITE_CB_END_TEXT_BOX_SLIDE_IN)
void SpriteCB_EndTextBoxSlideIn(struct Sprite *sprite)
{
    ((u8 *)sContestResults->data)[4] = 2;
    if ((u16)sprite->data[5] != 0xFFFF)
    {
        sprite->data[5]--;
        if (sprite->data[5] == -1)
            StartTextBoxSlideOut(sprite->data[6]);
    }
}
#endif


/* Print the four contest Pokemon names and upload the results tilemap. */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LOAD_ALL_CONTEST_MON_NAMES)
void LoadContestMonName(u8 contestMonIndex);
void CopyBgTilemapBufferToVram(u8 bg);

void LoadAllContestMonNames(void)
{
    s32 i;
    for (i = 0; i < 4; i++)
        LoadContestMonName(i);
    CopyBgTilemapBufferToVram(1);
}
#endif


/* Scroll the contest results BG3 in both axes. */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_SLIDE_CONTEST_RESULTS_BG)
extern u16 gBattle_BG3_X;
extern u16 gBattle_BG3_Y;
void Task_SlideContestResultsBg(u8 taskId)
{
    u32 x, y;
    u32 nextX, nextY;
    x = gBattle_BG3_X;
    nextX = x + 2;
    gBattle_BG3_X = nextX;
    y = gBattle_BG3_Y;
    nextY = y + 1;
    gBattle_BG3_Y = nextY;
    if (gBattle_BG3_X > 255)
        gBattle_BG3_X -= 255;
    if (gBattle_BG3_Y > 255)
        gBattle_BG3_Y -= 255;
}
#endif


/* Load all four contest Pokemon icon frames. */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICONS)
void LoadAllContestMonIcons(u8 srcOffset, u8 useDmaNow)
{
    s32 i = 0;
    struct ContestPokemonCompat *mon = gContestMons;
    for (; i <= 3; mon++, i++)
        LoadContestMonIcon(mon->species, i, srcOffset, useDmaNow, mon->personality);
}
#endif


/* コンテスト参加ポケモン4匹のアイコンパレットをロードする。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LOAD_ALL_CONTEST_MON_ICON_PALETTES)
extern const u8 gMonIconPaletteIndices[];
extern const u16 gMonIconPalette0[];
u16 GetIconSpecies(u16 species, u32 personality);
void LoadPalette(const void *src, u16 offset, u16 size);
void LoadAllContestMonIconPalettes(void)
{
    s32 i = 0;
    const u8 *indices = gMonIconPaletteIndices;
    u32 pos = 0xA00000;
    while (i <= 3)
    {
        u16 species = GetIconSpecies(gContestMons[i].species, 0);
        /* オペランド順序を維持し、元ASMの adds r0, r0, r6 と一致させる。 */
        LoadPalette(gMonIconPalette0 + ((*(const u8 *)((u32)species + (u32)indices)) << 4), pos >> 16, 0x20);
        pos += 0x100000;
        i++;
    }
}
#endif


/* 通信コンテスト結果のテキストボックスを表示してWIN0を設定する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_SHOW_LINK_RESULTS_TEXT_BOX)
extern u16 gBattle_WIN0H;
extern u16 gBattle_WIN0V;
void DrawResultsTextWindow(const u8 *str, u8 spriteId);
u16 GetResultsTextWindowX(const u8 *str);
void SetGpuReg(u16 regOffset, u16 value);
void ShowLinkResultsTextBox(const u8 *str)
{
    s32 i;
    u16 x;
    struct Sprite *parentSprite;

    DrawResultsTextWindow(str, sContestResults->data->filler00[1]);
    x = GetResultsTextWindowX(str);
    parentSprite = &gSprites[sContestResults->data->filler00[1]];
    parentSprite->x = x + 32;
    parentSprite->y = 80;
    parentSprite->invisible = FALSE;
    for (i = 0; i < 3; i++)
    {
        gSprites[parentSprite->data[i]].x = parentSprite->x + parentSprite->x2 + (i + 1) * 64;
        gSprites[parentSprite->data[i]].y = parentSprite->y;
        gSprites[parentSprite->data[i]].invisible = FALSE;
    }
    gBattle_WIN0H = 0xF0;
    gBattle_WIN0V = ((parentSprite->y - 16) << 8) | (parentSprite->y + 16);
    SetGpuReg(0x48, 0x3F3E);
}
#endif


/* 通信コンテスト結果のテキストボックスを非表示にしてWIN0をリセットする。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_HIDE_LINK_RESULTS_TEXT_BOX)
extern u16 gBattle_WIN0H;
extern u16 gBattle_WIN0V;
void SetGpuReg(u16 regOffset, u16 value);
void HideLinkResultsTextBox(void)
{
    struct Sprite *parentSprite = &gSprites[sContestResults->data->filler00[1]];
    s32 i;
    parentSprite->invisible = TRUE;
    for (i = 0; i < 3; i++)
    {
        gSprites[parentSprite->data[i]].invisible = TRUE;
    }
    gBattle_WIN0H = 0;
    gBattle_WIN0V = 0;
    SetGpuReg(0x40, 0);
    SetGpuReg(0x44, gBattle_WIN0V);
    SetGpuReg(0x48, 0x3F3F);
}
#endif


/* 通信コンテスト結果画面で無線表示スプライトと背景窓を準備する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TRY_CREATE_WIRELESS_SPRITES)
extern u8 sWirelessStatusIndicatorSpriteId;
extern const struct SpriteSheet sContestResultsWirelessIndicatorWindowSpriteSheet;
extern const struct SpriteTemplate sContestResultsWirelessIndicatorWindowSpriteTemplate;
u16 LoadSpriteSheet(const struct SpriteSheet *spriteSheet);
s16 RequestDma3Fill(s32 value, void *dest, u16 size, u8 mode);
void TryCreateWirelessSprites(void)
{
    u8 spriteId;
    u8 *spriteBase;
    u16 sheetTag;

    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_WIRELESS)
    {
        LoadWirelessStatusIndicatorSpriteGfx();
        CreateWirelessStatusIndicatorSprite(8, 8);
        spriteBase = (u8 *)gSprites;
        spriteBase[(u32)sWirelessStatusIndicatorSpriteId * sizeof(struct Sprite) + 0x43] = 1;
        sheetTag = LoadSpriteSheet(&sContestResultsWirelessIndicatorWindowSpriteSheet);
        RequestDma3Fill(-1, (void *)(0x06010000 + (((u32)sheetTag & 0xFFFF) << 5)), 0x80, 1);
        spriteId = CreateSprite(&sContestResultsWirelessIndicatorWindowSpriteTemplate, 8, 8, 0);
        gSprites[spriteId].oam.objMode = 2;
    }
}
#endif


/* コンテスト結果画面の文字ウィンドウ用スプライト8個を生成する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_CREATE_RESULTS_TEXT_WINDOW_SPRITES)
extern const struct SpriteTemplate sContestResultsTextWindowSpriteTemplate;
extern const struct SpriteSheet sContestResultsTextWindowSpriteSheets[];
extern const struct SpritePalette sContestResultsTextWindowSpritePalette;
u16 LoadSpriteSheet(const struct SpriteSheet *sheet);
u8 LoadSpritePalette(const struct SpritePalette *palette);
void HideLinkResultsTextBox(void);
void CreateResultsTextWindowSprites(void)
{
    struct SpriteTemplate template = sContestResultsTextWindowSpriteTemplate;
    u8 ids[8];
    const struct SpriteSheet *sheet;
    s32 i;
    u8 *idBase = ids;

    sheet = sContestResultsTextWindowSpriteSheets;
    for (i = 7; i >= 0; i--)
    {
        LoadSpriteSheet(sheet);
        sheet++;
    }
    LoadSpritePalette(&sContestResultsTextWindowSpritePalette);
    for (i = 0; i <= 7; i++)
    {
        idBase[i] = CreateSprite(&template, 0x110, 0x90, 10);
        template.tileTag++;
    }
    gSprites[idBase[0]].data[0] = idBase[1];
    gSprites[idBase[0]].data[1] = idBase[2];
    gSprites[idBase[0]].data[2] = idBase[3];
    gSprites[idBase[4]].data[0] = idBase[5];
    gSprites[idBase[4]].data[1] = idBase[6];
    gSprites[idBase[4]].data[2] = idBase[7];
    sContestResults->data->filler00[0] = idBase[0];
    sContestResults->data->filler00[4] = 0;
    sContestResults->data->filler00[1] = idBase[4];
    HideLinkResultsTextBox();
}
#endif

/* コンテスト結果画面：リンク通信関連のタスクをC化したもの（batch5105）。 */

/* コンテスト結果画面の毎フレーム処理。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_CB2_SHOW_CONTEST_RESULTS)
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void RunTasks(void);
extern void UpdatePaletteFade(void);
extern void CopyBgTilemapBufferToVram(u8 bg);
void CB2_ShowContestResults(void)
{
    AnimateSprites();
    BuildOamBuffer();
    RunTasks();
    UpdatePaletteFade();
    CopyBgTilemapBufferToVram(1);
    CopyBgTilemapBufferToVram(2);
}
#endif

/* リンク相手の準備を待ち、参加ポケモンの通信タスクへ引き継ぐ。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_BEFORE_RESULTS)
extern u8 CreateTask(TaskFuncCompat func, u8 priority);
extern void TaskDummy(u8 taskId);
extern void Task_CommunicateMonIdxsForResults(u8 taskId);
void Task_WaitForLinkPartnersBeforeResults(u8 taskId)
{
    if (sLinkWork37)
    {
        CreateTask(Task_CommunicateMonIdxsForResults, 0);
        gTasks[taskId].func = TaskDummy;
    }
}
#endif

/* 結果表示用の参加ポケモン番号を通信するタスクを設定する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_COMMUNICATE_MON_IDXS_FOR_RESULTS)
extern void Task_LinkContest_CommunicateMonIdxs(u8 taskId);
extern void Task_WaitForLinkPartnerMonIdxs(u8 taskId);
extern void SetTaskFuncWithFollowupFunc(u8 taskId, TaskFuncCompat function, TaskFuncCompat followup);
void Task_CommunicateMonIdxsForResults(u8 taskId)
{
    SetTaskFuncWithFollowupFunc(taskId, Task_LinkContest_CommunicateMonIdxs, Task_WaitForLinkPartnerMonIdxs);
}
#endif

/* 参加ポケモン番号の通信完了後に予選結果の発表へ移行する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNER_MON_IDXS)
extern bool8 IsLinkTaskFinished(void);
extern void DestroyTask(u8 taskId);
extern void HideLinkResultsTextBox(void);
extern void Task_AnnouncePreliminaryResults(u8 taskId);
void Task_WaitForLinkPartnerMonIdxs(u8 taskId)
{
    if (IsLinkTaskFinished())
    {
        DestroyTask(taskId);
        gTasks[sContestResults->data->filler00[2]].func = Task_AnnouncePreliminaryResults;
        HideLinkResultsTextBox();
    }
}
#endif

/* リンク切断を待ち、インタビュー情報の更新へ移行する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_WAIT_FOR_LINK_PARTNERS_DISCONNECT)
extern void DestroyWirelessStatusIndicatorSprite(void);
extern void HideLinkResultsTextBox(void);
extern void Task_TrySetContestInterviewData(u8 taskId);
void Task_WaitForLinkPartnersDisconnect(u8 taskId)
{
    if (!sLinkWork37)
    {
        if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_WIRELESS)
            DestroyWirelessStatusIndicatorSprite();
        HideLinkResultsTextBox();
        gTasks[taskId].func = Task_TrySetContestInterviewData;
    }
}
#endif

/* 結果表示終了処理の一致済みC実装（batch5106 v2 prelink proof）。 */

/* コンテスト結果通信の終了処理へ分岐する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_TRY_DISCONNECT_LINK_PARTNERS)
extern void ShowLinkResultsTextBox(const u8 *text);
extern void SetCloseLinkCallback(void);
extern const u8 gText_CommunicationStandby[];
extern void Task_WaitForLinkPartnersDisconnect(u8 taskId);
extern void Task_TrySetContestInterviewData(u8 taskId);
void Task_TryDisconnectLinkPartners(u8 taskId)
{
    if (gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK)
    {
        if (gTasks[taskId].data[10] == 0)
        {
            ShowLinkResultsTextBox(gText_CommunicationStandby);
            SetCloseLinkCallback();
            gTasks[taskId].func = Task_WaitForLinkPartnersDisconnect;
        }
    }
    else
        gTasks[taskId].func = Task_TrySetContestInterviewData;
}
#endif

/* インタビュー情報を更新し、結果画面の終了処理へ移る。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_TRY_SET_CONTEST_INTERVIEW_DATA)
extern void BravoTrainerPokemonProfile_BeforeInterview2(u8 standing);
extern void BeginHardwarePaletteFade(u8 blendCnt, u8 delay, u8 start, u8 target, u16 color);
extern void Task_EndShowContestResults(u8 taskId);
void Task_TrySetContestInterviewData(u8 taskId)
{
    if (!(gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK))
        BravoTrainerPokemonProfile_BeforeInterview2(gContestFinalStandings[gContestPlayerMonIndex]);
    BeginHardwarePaletteFade(0xFF, 0, 0, 16, 0);
    gTasks[taskId].func = Task_EndShowContestResults;
}
#endif

/* コンテスト優勝後、図鑑の「見た」を更新する。0x0001 はAボタン。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_SET_SEEN_WINNER_MON)
extern u16 HoennToNationalOrder(u16 species);
extern u8 GetSetPokedexFlag(u16 species, u8 caseId);
extern void Task_TryDisconnectLinkPartners(u8 taskId);
void Task_SetSeenWinnerMon(u8 taskId)
{
    if (gMain.newKeys & 1)
    {
        if (!(gLinkContestFlags & LINK_CONTEST_FLAG_IS_LINK))
        {
            s32 i;
            for (i = 0; i < 4; ++i)
                GetSetPokedexFlag(HoennToNationalOrder(gContestMons[i].species), 2);
        }
        gTasks[taskId].data[10] = 0;
        gTasks[taskId].func = Task_TryDisconnectLinkPartners;
    }
}
#endif

/* コンテスト結果の審査別進行タスク。元ASMとprelink完全一致。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_SHOW_PRELIMINARY_RESULTS)
extern void UpdateContestResultBars(u8 roundId, u8 step);
extern void StartTextBoxSlideOut(u16 speed);
extern void Task_AnnounceRound2Results(u8 taskId);
void Task_ShowPreliminaryResults(u8 taskId)
{
    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (sContestResults->data->filler00[10] == 0)
        {
            UpdateContestResultBars(0, (u8)gTasks[taskId].data[2]++);
            if (sContestResults->data->filler00[20] == 0)
                gTasks[taskId].data[0] = 2;
            else
                gTasks[taskId].data[0]++;
        }
        break;
    case 1:
        if (sContestResults->data->filler00[20] == 0)
            gTasks[taskId].data[0] = 0;
        break;
    case 2:
        StartTextBoxSlideOut(0x440);
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].data[2] = 0;
        gTasks[taskId].func = Task_AnnounceRound2Results;
        break;
    }
}
#endif
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_SHOW_ROUND2_RESULTS)
extern void UpdateContestResultBars(u8 roundId, u8 step);
extern void StartTextBoxSlideOut(u16 speed);
extern void Task_AnnounceWinner(u8 taskId);
void Task_ShowRound2Results(u8 taskId)
{
    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (sContestResults->data->filler00[10] == 0)
        {
            UpdateContestResultBars(1, (u8)gTasks[taskId].data[2]++);
            if (sContestResults->data->filler00[20] == 0)
                gTasks[taskId].data[0] = 2;
            else
                gTasks[taskId].data[0]++;
        }
        break;
    case 1:
        if (sContestResults->data->filler00[20] == 0)
            gTasks[taskId].data[0] = 0;
        break;
    case 2:
        StartTextBoxSlideOut(0x440);
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].func = Task_AnnounceWinner;
        break;
    }
}
#endif

/* コンテストの最終順位を表示し、優勝ポケモン演出へ進む。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_ANNOUNCE_WINNER)
extern void Task_DrawFinalStandingNumber(u8 taskId);
extern void Task_StartHighlightWinnersBox(u8 taskId);
extern void Task_ShowWinnerMonBanner(u8 taskId);
extern void BounceMonIconInBox(u8 monIndex, u8 numFrames);
extern void DrawResultsTextWindow(const u8 *str, u8 spriteId);
extern void StringExpandPlaceholders(u8 *dest, const u8 *src);
extern const u8 gText_ContestantsMonWon[];
void Task_AnnounceWinner(u8 taskId)
{
    s32 i;

    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (sContestResults->data->filler04 == 0)
            gTasks[taskId].data[0]++;
        break;
    case 1:
        if (++gTasks[taskId].data[1] == 31)
        {
            gTasks[taskId].data[1] = 0;
            gTasks[taskId].data[0]++;
        }
        break;
    case 2:
        for (i = 0; i < 4; i++)
        {
            u8 newTaskId = CreateTask(Task_DrawFinalStandingNumber, 10);

            gTasks[newTaskId].data[0] = gContestFinalStandings[i];
            gTasks[newTaskId].data[1] = i;
        }
        gTasks[taskId].data[0]++;
        break;
    case 3:
        if (sContestResults->data->numStandingsPrinted == 4)
        {
            if (++gTasks[taskId].data[1] == 31)
            {
                gTasks[taskId].data[1] = 0;
                CreateTask(Task_StartHighlightWinnersBox, 10);
                gTasks[taskId].data[0]++;
                for (i = 0; i < 4 && gContestFinalStandings[i] != 0; i++)
                    ;
                BounceMonIconInBox(i, 14);
            }
        }
        break;
    case 4:
        if (++gTasks[taskId].data[1] == 21)
        {
            u8 winnerTextBuffer[100];
            s16 x;

            gTasks[taskId].data[1] = 0;
            for (i = 0; i < 4 && gContestFinalStandings[i] != 0; i++)
                ;
            StringCopy(gStringVar1, gContestMons[i].trainerName);
            StringCopy(gStringVar2, gContestMons[i].nickname);
            StringExpandPlaceholders(winnerTextBuffer, gText_ContestantsMonWon);
            DrawResultsTextWindow(winnerTextBuffer, sContestResults->data->filler00[0]);
            x = GetResultsTextWindowX(winnerTextBuffer);
            StartTextBoxSlideIn(x, 0x90, 0xFFFF, 0x440);
            gTasks[taskId].data[0]++;
        }
        break;
    case 5:
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].func = Task_ShowWinnerMonBanner;
        break;
    }
}
#endif

/* コンテスト優勝ポケモンのバナー表示を進行する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_SHOW_WINNER_MON_BANNER)
extern u16 gBattle_WIN0H;
extern u16 gBattle_WIN0V;
extern const struct CompressedSpriteSheetCompat sContestResultsConfettiSpriteSheet;
extern const struct CompressedSpritePaletteCompat sContestResultsConfettiSpritePalette;
extern void LoadCompressedSpriteSheet(const struct CompressedSpriteSheetCompat *sheet);
extern void SpriteCB_WinnerMonSlideIn(struct Sprite *sprite);
extern void SpriteCB_WinnerMonSlideOut(struct Sprite *sprite);
extern void Task_CreateConfetti(u8 taskId);
extern void Task_SetSeenWinnerMon(u8 taskId);
void Task_ShowWinnerMonBanner(u8 taskId)
{
    s32 i;
    u8 spriteId;
    u16 species;
    u32 otId;
    u32 personality;
    const struct CompressedSpritePaletteCompat *pokePal;

    switch (gTasks[taskId].data[0])
    {
    case 0:
        gBattle_WIN0H = 0xF0;
        gBattle_WIN0V = 0x5050;
        for (i = 0; i < 4 && gContestFinalStandings[i] != 0; i++)
            ;
        species = gContestMons[i].species;
        personality = gContestMons[i].personality;
        otId = gContestMons[i].otId;
        if (i == gContestPlayerMonIndex)
        {
            HandleLoadSpecialPokePic_2(&gMonFrontPicTable[species], gMonSpritesGfxPtr->sprites.ptr[0], species, personality);
        }
        else
        {
            HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonFrontPicTable[species], gMonSpritesGfxPtr->sprites.ptr[0], species, personality);
        }
        pokePal = GetMonSpritePalStructFromOtIdPersonality(species, otId, personality);
        LoadCompressedSpritePalette(pokePal);
        SetMultiuseSpriteTemplateToPokemon(species, 1);
        gMultiuseSpriteTemplate.paletteTag = pokePal->tag;
        spriteId = CreateSprite(&gMultiuseSpriteTemplate, 272, 80, 10);
        gSprites[spriteId].data[1] = species;
        gSprites[spriteId].oam.priority = 0;
        gSprites[spriteId].callback = SpriteCB_WinnerMonSlideIn;
        sContestResults->data->filler08 = spriteId;
        LoadCompressedSpriteSheet(&sContestResultsConfettiSpriteSheet);
        LoadCompressedSpritePalette(&sContestResultsConfettiSpritePalette);
        CreateTask(Task_CreateConfetti, 10);
        gTasks[taskId].data[0]++;
        break;
    case 1:
        if (++gTasks[taskId].data[3] == 1)
        {
            u8 counter;

            gTasks[taskId].data[3] = 0;
            gTasks[taskId].data[2] += 2;
            if (gTasks[taskId].data[2] > 32)
                gTasks[taskId].data[2] = 32;
            counter = gTasks[taskId].data[2];
            gBattle_WIN0V = ((80 - counter) << 8) | (counter + 80);
            if (counter == 32)
                gTasks[taskId].data[0]++;
        }
        break;
    case 2:
        if (sContestResults->data->winnerMonSlidingState == 1)
            gTasks[taskId].data[0]++;
        break;
    case 3:
        if (++gTasks[taskId].data[1] == 121)
        {
            gTasks[taskId].data[1] = 0;
            gSprites[sContestResults->data->filler08].callback = SpriteCB_WinnerMonSlideOut;
            gTasks[taskId].data[0]++;
        }
        break;
    case 4:
        if (sContestResults->data->winnerMonSlidingState == 2)
        {
            u8 top = gBattle_WIN0V >> 8;

            top += 2;
            if (top > 80)
                top = 80;
            gBattle_WIN0V = (top << 8) | (160 - top);
            if (top == 80)
                gTasks[taskId].data[0]++;
        }
        break;
    case 5:
        if (sContestResults->data->winnerMonSlidingState == 2)
        {
            sContestResults->data->destroyConfetti = TRUE;
            gTasks[taskId].data[0] = 0;
            gTasks[taskId].func = Task_SetSeenWinnerMon;
        }
        break;
    }
}
#endif

/* コンテスト結果表示の星・ハートの点滅。元ASMとprelink完全一致。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_FLASH_STARS_AND_HEARTS)
void Task_FlashStarsAndHearts(u8 taskId)
{
    if (++gTasks[taskId].data[0] == 2)
    {
        gTasks[taskId].data[0] = 0;
        if (gTasks[taskId].data[2] == 0)
            gTasks[taskId].data[1]++;
        else
            gTasks[taskId].data[1]--;
        if (gTasks[taskId].data[1] == 16)
            gTasks[taskId].data[2] = 1;
        else if (gTasks[taskId].data[1] == 0)
            gTasks[taskId].data[2] = 0;
        BlendPalette(0x6B, 1, (u8)gTasks[taskId].data[1], 0x2EDE);
        BlendPalette(0x68, 1, (u8)gTasks[taskId].data[1], 0x7FFF);
        BlendPalette(0x6E, 1, (u8)gTasks[taskId].data[1], 0x77BE);
    }
    if (gTasks[taskId].data[1] == 0)
        sContestResults->data->filler0A[0] = 0;
    else
        sContestResults->data->filler0A[0] = 1;
}
#endif

/* コンテスト結果画面を終了し、フィールドへ戻る。元ASMとprelink完全一致。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_END_SHOW_CONTEST_RESULTS)
extern void BlendPalettes(u32 mask, u8 coeff, u16 color);
extern void DestroyTask(u8 taskId);
extern void SetGpuReg(u16 reg, u16 value);
extern void FreeAllWindowBuffers(void);
extern void SetMainCallback2(void (*callback)(void));
extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
extern void FreeContestResults(void);
void Task_EndShowContestResults(u8 taskId)
{
    if (!(gPaletteFade[7] & 0x80))
    {
        if (gTasks[taskId].data[1] == 0)
        {
            DestroyTask(sContestResults->data->highlightWinnerTaskId);
            BlendPalettes(0xFFFF, 16, 0);
            gTasks[taskId].data[1]++;
        }
        else if (gTasks[taskId].data[1] == 1)
        {
            BlendPalettes(0xFFFF0000, 16, 0);
            gTasks[taskId].data[1]++;
        }
        else
        {
            SetGpuReg(0x50, 0);
            SetGpuReg(0x54, 0);
            DestroyTask(taskId);
            FreeAllWindowBuffers();
            SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
            FreeContestResults();
        }
    }
}
#endif

/* コンテスト結果画面のVBlank処理。GPU状態を反映して描画転送を行う。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_VBLANK_SHOW_CONTEST_RESULTS)
extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u16 gBattle_BG1_X;
extern u16 gBattle_BG1_Y;
extern u16 gBattle_BG2_X;
extern u16 gBattle_BG2_Y;
extern u16 gBattle_BG3_X;
extern u16 gBattle_BG3_Y;
extern u16 gBattle_WIN0H;
extern u16 gBattle_WIN0V;
extern u16 gBattle_WIN1H;
extern u16 gBattle_WIN1V;
void SetGpuReg(u16 regOffset, u16 value);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void ScanlineEffect_InitHBlankDmaTransfer(void);
void VBlankCB_ShowContestResults(void)
{
    SetGpuReg(0x10, gBattle_BG0_X);
    SetGpuReg(0x12, gBattle_BG0_Y);
    SetGpuReg(0x14, gBattle_BG1_X);
    SetGpuReg(0x16, gBattle_BG1_Y);
    SetGpuReg(0x18, gBattle_BG2_X);
    SetGpuReg(0x1A, gBattle_BG2_Y);
    SetGpuReg(0x1C, gBattle_BG3_X);
    SetGpuReg(0x1E, gBattle_BG3_Y);
    SetGpuReg(0x40, gBattle_WIN0H);
    SetGpuReg(0x44, gBattle_WIN0V);
    SetGpuReg(0x42, gBattle_WIN1H);
    SetGpuReg(0x46, gBattle_WIN1V);
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ScanlineEffect_InitHBlankDmaTransfer();
}
#endif

/* コンテスト結果画面のポケモンアイコンをVRAMへ転送し、必要に応じてBGへ配置する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LOAD_CONTEST_MON_ICON)
extern const u8 *GetMonIconPtr(u16 species, u32 personality, bool8 isPlayer);
extern void RequestDma3Copy(const void *src, void *dest, u16 size, u8 mode);
void LoadContestMonIcon(u16 species, u8 monIndex, u8 frameId, bool8 writeTilemap, u32 personality)
{
    const u8 *image;
    bool8 isPlayer;
    u32 high;
    u32 low;
    if (monIndex == gContestPlayerMonIndex)
        isPlayer = TRUE;
    else
        isPlayer = FALSE;
    image = GetMonIconPtr(species, personality, isPlayer);
    image += (frameId << 9) + 0x80;
    if (writeTilemap)
    {
        RequestDma3Copy(image, (void *)(0x06004000 + (monIndex << 9)), 0x180, 1);
        high = ((u32)(monIndex + 10) << 28);
        low = (((u32)monIndex << 20) + ((u32)0x80 << 18));
        WriteSequenceToBgTilemapBuffer(1, (u16)((low | high) >> 16), 3, (u8)(3 * monIndex + 4), 4, 3, 17, 1);
    }
    else
    {
        RequestDma3Copy(image, (void *)(0x06004000 + (monIndex << 9)), 0x180, 1);
    }
}
#endif

/* コンテスト結果の保存・表示を進めるタスク。フェード後は独立したスコープでタスクを再取得する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_SHOW_CONTEST_RESULTS)
extern void SaveLinkContestResults(void);
extern void IncrementGameStat(u8 stat);
extern void InterviewBefore(void);
extern void InterviewAfter(void);
extern void TryGainNewFanFromCounter(u8 source);
extern void SaveContestWinner(u8 index);
extern u8 GetContestWinnerSaveIdx(u8 index, u8 which);
extern u16 VarGet(u16 id);
extern void SetContinueGameWarpStatusToDynamicWarp(void);
extern u8 TrySavingData(u8 mode);
extern void ClearContinueGameWarpStatus(void);
extern bool8 IsLinkTaskFinished(void);
extern void SetLinkStandbyCallback(void);
extern void PlayBGM(u16 songId);
extern const u8 gText_CommunicationStandby[];
extern void ShowLinkResultsTextBox(const u8 *text);
extern void Task_WaitForLinkPartnersBeforeResults(u8 taskId);
extern void Task_AnnouncePreliminaryResults(u8 taskId);
extern u8 gCurContestWinnerIsForArtist;
extern u8 gCurContestWinnerSaveIdx;
void Task_ShowContestResults(u8 taskId)
{
    struct TaskCompat *task;
    struct TaskCompat *base;
    u16 savedVar;
    u8 fadeU8;
    u16 fadeU16;
    u32 fadeU32;
    if (!(gLinkContestFlags & 1))
        goto finish_state;
    base = gTasks; task = &base[taskId];
    switch (task->data[0])
    {
    case 0:
            SaveLinkContestResults();
            if (gContestFinalStandings[gContestPlayerMonIndex] == 0)
            {
                IncrementGameStat(0x23);
                gSpecialVar_0x8005 = 8;
                InterviewBefore();
                if (gSpecialVar_Result != 1)
                    InterviewAfter();
            }
            TryGainNewFanFromCounter(2);
            SaveContestWinner(gSpecialVar_ContestRank);
            SaveContestWinner(0xFE);
            gCurContestWinnerIsForArtist = 1;
            gCurContestWinnerSaveIdx = GetContestWinnerSaveIdx(0xFE, 0);
            savedVar = VarGet(0x4086);
            VarSet(0x4086, 0);
            SetContinueGameWarpStatusToDynamicWarp();
            TrySavingData(1);
            ClearContinueGameWarpStatus();
            VarSet(0x4086, savedVar);
            gTasks[taskId].data[0]++;
        break;
    case 1:
            task->data[0]++;
            if (!(gLinkContestFlags & 2))
                task->data[0] = 100;
        break;
    case 2:
            if (IsLinkTaskFinished())
            {
                SetLinkStandbyCallback();
                task->data[0]++;
            }
            return;
        break;
    case 3:
            if ((u8)IsLinkTaskFinished() != 1)
                return;
            PlayBGM(0x1BE);
            gPaletteFade[8] &= 0x7F;
            task->data[0]++;
        break;
    }
finish_state:
    {
        struct TaskCompat *task; struct TaskCompat *base; u8 fadeU8; u16 fadeU16; u32 fadeU32;
    if (!(gPaletteFade[7] & 0x80))
    {
        base = gTasks;
        task = &base[taskId];
        task->data[0] = 0;
        if (gLinkContestFlags & 1)
        {
            ShowLinkResultsTextBox(gText_CommunicationStandby);
            task->func = Task_WaitForLinkPartnersBeforeResults;
        }
        else
        {
            IncrementGameStat(0x24);
            if (gContestFinalStandings[gContestPlayerMonIndex] == 0)
                IncrementGameStat(0x25);
            SaveContestWinner(gSpecialVar_ContestRank);
            SaveContestWinner(0xFE);
            gCurContestWinnerIsForArtist = 1;
            gCurContestWinnerSaveIdx = GetContestWinnerSaveIdx(0xFE, 0);
            TryGainNewFanFromCounter(2);
            task->func = Task_AnnouncePreliminaryResults;
        }
    }
    }
}

#endif

/* コンテスト予選結果の表示とテキストウィンドウのスライド処理。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_ANNOUNCE_PRELIMINARY_RESULTS)
extern void DrawResultsTextWindow(const u8 *str, u8 spriteId);
extern const u8 gText_AnnouncingResults[];
extern const u8 gText_PreliminaryResults[];
extern void Task_FlashStarsAndHearts(u8 taskId);
extern void Task_ShowPreliminaryResults(u8 taskId);
void Task_AnnouncePreliminaryResults(u8 taskId)
{
    if (gTasks[taskId].data[0] == 0)
    {
        CreateTask(Task_FlashStarsAndHearts, 20);
        DrawResultsTextWindow(gText_AnnouncingResults, sContestResults->data->filler00[0]);
        StartTextBoxSlideIn(GetResultsTextWindowX(gText_AnnouncingResults), 0x90, 0x78, 0x440);
        gTasks[taskId].data[0]++;
    }
else if (gTasks[taskId].data[0] == 1)
    {
        if (sContestResults->data->filler00[4] == 0) { gTasks[taskId].data[1] = 0; gTasks[taskId].data[0]++; }
    }
else if (gTasks[taskId].data[0] == 2)
    {
        if (++gTasks[taskId].data[1] == 21) { gTasks[taskId].data[1] = 0; gTasks[taskId].data[0]++; }
    }
else if (gTasks[taskId].data[0] == 3)
    {
        DrawResultsTextWindow(gText_PreliminaryResults, sContestResults->data->filler00[0]);
        StartTextBoxSlideIn(GetResultsTextWindowX(gText_PreliminaryResults), 0x90, 0xFFFF, 0x440);
        gTasks[taskId].data[0]++;
    }
else if (gTasks[taskId].data[0] == 4)
    {
        if (sContestResults->data->filler00[4] == 2) { gTasks[taskId].data[0] = 0; gTasks[taskId].func = Task_ShowPreliminaryResults; }
    }
}
#endif

/* コンテスト第2ラウンドの結果を告知する。スライド完了後に表示タスクへ遷移する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_TASK_ANNOUNCE_ROUND2_RESULTS)
extern void DrawResultsTextWindow(const u8 *str, u8 spriteId);
extern const u8 gText_Round2Results[];
extern void Task_ShowRound2Results(u8 taskId);
void Task_AnnounceRound2Results(u8 taskId)
{
    if (sContestResults->data->filler00[4] == 0)
    {
        if (++gTasks[taskId].data[1] == 21)
        {
            gTasks[taskId].data[1] = 0;
            DrawResultsTextWindow(gText_Round2Results, sContestResults->data->filler00[0]);
            StartTextBoxSlideIn(GetResultsTextWindowX(gText_Round2Results), 0x90, 0xFFFF, 0x440);
        }
    }
    else if (sContestResults->data->filler00[4] == 2)
        gTasks[taskId].func = Task_ShowRound2Results;
    end:;
}
#endif


/* コンテストのポケモン名とトレーナー名を結果表示ウィンドウに描画する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LOAD_CONTEST_MON_NAME)
extern u8 gDisplayedStringBattle[];
extern const u8 gText_ColorDarkGray[];
extern const u8 gText_Slash[];
u8 *StringAppend(u8 *dest, const u8 *src);
void AddContestTextPrinter(u32 windowId, const u8 *str);
void LoadContestMonName(u8 monIndex)
{

    u8 *ptr;
    if (monIndex == gContestPlayerMonIndex)
        ptr = StringCopy(gDisplayedStringBattle, gText_ColorDarkGray);
    else
        ptr = gDisplayedStringBattle;
    StringCopy(ptr, gContestMons[monIndex].nickname);
    AddContestTextPrinter(monIndex, gDisplayedStringBattle);
    if (monIndex == gContestPlayerMonIndex)
        ptr = StringCopy(gDisplayedStringBattle, gText_ColorDarkGray);
    else
        ptr = gDisplayedStringBattle;
    StringCopy(ptr, gText_Slash);
    StringAppend(ptr, gContestMons[monIndex].trainerName);
    AddContestTextPrinter(monIndex + 4, gDisplayedStringBattle);
}
#endif

/* コンテスト結果画面の初期化。パレットベースアドレスを保持して元ROMと一致させる。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_CB2_START_SHOW_CONTEST_RESULTS)
extern void AllocContestResults(void);
extern void InitContestResultsDisplay(void);
extern void LoadContestResultsBgGfx(void);
extern void LoadAllContestMonIconPalettes(void);
extern void LoadAllContestMonIcons(u8 srcOffset, u8 useDmaNow);
extern void LoadAllContestMonNames(void);
extern void CreateResultsTextWindowSprites(void);
extern void TryCreateWirelessSprites(void);
extern void CalculateContestantsResultData(void);
extern void Task_ShowContestResults(u8 taskId);
extern void Task_SlideContestResultsBg(u8 taskId);
extern void CB2_ShowContestResults(void);
extern void VBlankCB_ShowContestResults(void);
extern void ScanlineEffect_Clear(void);
extern void ResetPaletteFade(void);
extern void ResetSpriteData(void);
extern void ResetTasks(void);
extern void FreeAllSpritePalettes(void);
extern void SetVBlankCallback(void (*callback)(void));
extern void SetMainCallback2(void (*callback)(void));
extern void PlayBGM(u16 songId);
extern u16 gBattle_WIN1H;
extern u16 gBattle_WIN1V;
void CB2_StartShowContestResults(void)
{
    u8 *paletteBase = gPaletteFade;
    paletteBase[8] |= 0x80;
    SetVBlankCallback(0);
    AllocContestResults();
    InitContestResultsDisplay();
    ScanlineEffect_Clear();
    ResetPaletteFade();
    ResetSpriteData();
    ResetTasks();
    FreeAllSpritePalettes();
    LoadContestResultsBgGfx();
    LoadAllContestMonIconPalettes();
    LoadAllContestMonIcons(0, 1);
    LoadAllContestMonNames();
    memset(sContestResults->data, 0, 0x18);
    memset(sContestResults->monResults, 0, 0x50);
    CreateResultsTextWindowSprites();
    TryCreateWirelessSprites();
    BeginNormalPaletteFade(-1, 0, 0x10, 0, 0);
    paletteBase[8] &= 0x7F;
    sContestResults->data->filler00[2] = CreateTask(Task_ShowContestResults, 5);
    SetMainCallback2(CB2_ShowContestResults);
    gBattle_WIN1H = 0xF0;
    gBattle_WIN1V = 0x80A0;
    CreateTask(Task_SlideContestResultsBg, 20);
    CalculateContestantsResultData();
    if (gLinkContestFlags & 2)
        paletteBase[8] |= 0x80;
    else
        PlayBGM(0x1BE);
    SetVBlankCallback(VBlankCB_ShowContestResults);
}
#endif

/* コンテスト結果画面の背景・ウィンドウ・表示レジスタを初期化する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_INIT_CONTEST_RESULTS_DISPLAY)
/* Forward-declare file-scope structure tags before prototypes.  Without
 * these, old GCC creates parameter-list-scoped tags, which triggers -Werror
 * and makes sContestResultsBgTemplates incompatible with the function ABI.
 * Keep the actual structures, not replacement layouts or fake definitions. */
struct BgTemplate;
struct WindowTemplate;
/* These APIs are implemented outside this C compilation candidate. */
extern void SetGpuReg(u16 regOffset, u16 value);
extern void ResetBgsAndClearDma3BusyFlags(u8 bgMode);
extern void InitBgsFromTemplates(u8 bgMode, const struct BgTemplate *templates, u8 count);
extern void SetBgTilemapBuffer(u8 bg, void *tilemap);
extern bool8 InitWindows(const struct WindowTemplate *templates);
extern void DeactivateAllTextPrinters(void);
extern void SetGpuRegBits(u16 regOffset, u16 mask);
extern const struct BgTemplate sContestResultsBgTemplates[];
extern const struct WindowTemplate sContestResultsWindowTemplates[];
extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u16 gBattle_BG1_X;
extern u16 gBattle_BG1_Y;
extern u16 gBattle_BG2_X;
extern u16 gBattle_BG2_Y;
extern u16 gBattle_BG3_X;
extern u16 gBattle_BG3_Y;
extern u16 gBattle_WIN0H;
extern u16 gBattle_WIN0V;
extern u16 gBattle_WIN1H;
extern u16 gBattle_WIN1V;

void InitContestResultsDisplay(void)
{
    s32 i;
    SetGpuReg(0, 0x40);
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sContestResultsBgTemplates, 4);
    for (i = 0; i < 4; i++)
        SetBgTilemapBuffer(i, sContestResults->tilemapBuffers[i]);
    InitWindows(sContestResultsWindowTemplates);
    DeactivateAllTextPrinters();
    SetGpuReg(0x4C, 0x0);
    SetGpuReg(0x48, 0x3F3F);
    SetGpuReg(0x4A, 0x3F2E);
    SetGpuReg(0x40, 0x0);
    SetGpuReg(0x44, 0x0);
    SetGpuReg(0x42, 0x0);
    SetGpuReg(0x46, 0x0);
    SetGpuReg(0x50, 0x0);
    SetGpuReg(0x52, 0x0);
    SetGpuReg(0x54, 0x0);
    SetGpuReg(0x10, 0x0);
    SetGpuReg(0x12, 0x0);
    SetGpuReg(0x14, 0x0);
    SetGpuReg(0x16, 0x0);
    SetGpuReg(0x18, 0x0);
    SetGpuReg(0x1A, 0x0);
    SetGpuReg(0x1C, 0x0);
    SetGpuReg(0x1E, 0x0);
    SetGpuRegBits(0, 0xFF00);
    gBattle_BG0_X = 0;
    gBattle_BG0_Y = 0;
    gBattle_BG1_X = 0;
    gBattle_BG1_Y = 0;
    gBattle_BG2_X = 0;
    gBattle_BG2_Y = 0;
    gBattle_BG3_X = 0;
    gBattle_BG3_Y = 0;
    gBattle_WIN0H = 0;
    gBattle_WIN0V = 0;
    gBattle_WIN1H = 0;
    gBattle_WIN1V = 0;
}
#endif

/* コンテスト結果画面の背景と得点バーを転送し、BGを表示する。 */
#if !defined(CONTEST_UTIL_FUNCTION_MODE) || defined(CONTEST_UTIL_LOAD_CONTEST_RESULTS_BG_GFX)
/* Temporary translation unit-local declarations; match existing ABI. */
extern void LZDecompressWram(const void *src, void *dst);
extern void CopyToBgTilemapBuffer(u8 bg, const void *src, u16 mode, u8 palette);
extern void LoadContestResultsTitleBarTilemaps(void);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void FillBgTilemapBufferRect_Palette0(u8 bg, u16 tile, u8 x, u8 y, u8 width, u8 height);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void ShowBg(u8 bg);
extern u8 GetNumPreliminaryPoints(u8 contestant, bool8 isAtResults);
extern s8 GetNumRound2Points(u8 contestant, bool8 isAtResults);
extern const u8 gContestResults_Gfx[];
extern const u8 gContestResults_Bg_Tilemap[];
extern const u8 gContestResults_Interface_Tilemap[];
extern const u8 gContestResults_WinnerBanner_Tilemap[];
extern const u16 gContestResults_Pal[];
extern const u16 sContestResultsTextWindowPal[];

void LoadContestResultsBgGfx(void)
{
    s32 i;
    s32 j;
    s8 prelim;
    s8 round2;
    s32 n;
    u16 tile1;
    u16 tile2;
    LZDecompressWram(gContestResults_Gfx, (void *)0x6000000);
    CopyToBgTilemapBuffer(3, gContestResults_Bg_Tilemap, 0, 0);
    CopyToBgTilemapBuffer(2, gContestResults_Interface_Tilemap, 0, 0);
    CopyToBgTilemapBuffer(0, gContestResults_WinnerBanner_Tilemap, 0, 0);
    LoadContestResultsTitleBarTilemaps();
    LoadCompressedPalette(gContestResults_Pal, 0, 0x200);
    LoadPalette(sContestResultsTextWindowPal, 0xF0, 0x20);
    for (i = 0; i < 4; i++)
    {
        prelim = (s8)GetNumPreliminaryPoints((u8)i, TRUE);
        round2 = GetNumRound2Points((u8)i, TRUE);
        for (j = 0; j < 10; j++)
        {
            tile1 = 0;
            tile2 = 0;
            tile1 = j < (s8)prelim ? 0x60B4 : 0x60B2;
            n = (s8)round2 < 0 ? -(s8)round2 : (s8)round2;
            tile2 = j >= n ? 0x60A2 : ((s8)round2 < 0 ? 0x60A6 : 0x60A4);
            FillBgTilemapBufferRect_Palette0(1, tile1, (u8)(j + 19), (u8)(i * 3 + 5), 1, 1);
            FillBgTilemapBufferRect_Palette0(1, tile2, (u8)(j + 19), (u8)(i * 3 + 6), 1, 1);
        }
    }
    CopyBgTilemapBufferToVram(0);
    CopyBgTilemapBufferToVram(1);
    CopyBgTilemapBufferToVram(2);
    CopyBgTilemapBufferToVram(3);
    ShowBg(0);
    ShowBg(1);
    ShowBg(2);
    ShowBg(3);
}
#endif
