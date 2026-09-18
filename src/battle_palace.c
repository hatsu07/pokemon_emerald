#if defined(BATTLE_PALACE_MATCHING)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char bool8;

#define FALSE 0
#define TRUE 1

#define WARP_ID_NONE (-1)
#define VAR_FRONTIER_BATTLE_MODE 0x40CE
#define VAR_TEMP_CHALLENGE_STATUS 0x4000

#define PALACE_DATA_PRIZE 0
#define PALACE_DATA_WIN_STREAK 1
#define PALACE_DATA_WIN_STREAK_ACTIVE 2

#define FRONTIER_TRAINERS_COUNT 300
#define MAX_STREAK 9999

struct BattlePalaceFrontierData
{
    u8 challengeStatus;
    u8 lvlMode:2;
    u8 challengePaused:1;
    u8 disableRecordBattle:1;
    u8 fillerFlags:4;
    u8 filler02[8];
    u16 curChallengeBattleNum;
    u8 filler0C[0x28];
    u32 winStreakActiveFlags;
    u8 filler38[0xE6];
    u16 palacePrize;
    u16 palaceWinStreaks[2][2];
    u16 palaceRecordWinStreaks[2][2];
};

struct BattlePalaceSaveBlock2
{
    u8 filler0000[0xCA8];
    struct BattlePalaceFrontierData frontier;
};

struct BattlePalaceLocation
{
    s8 mapGroup;
    s8 mapNum;
};

struct BattlePalaceSaveBlock1
{
    u8 filler0000[4];
    struct BattlePalaceLocation location;
};

struct BattlePalaceFacilityTrainer
{
    u8 filler00[12];
    u16 speechBefore[6];
    u8 filler18[28];
};

extern struct BattlePalaceSaveBlock1 *gSaveBlock1Ptr;
extern struct BattlePalaceSaveBlock2 *gSaveBlock2Ptr;
extern struct BattlePalaceFacilityTrainer *gFacilityTrainers;

extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern u16 gSpecialVar_0x8006;
extern u16 gSpecialVar_Result;
extern u16 gTrainerBattleOpponent_A;
extern u8 gStringVar1[];

extern u16 VarGet(u16 varId);
extern void VarSet(u16 varId, u16 value);
extern u16 Random(void);
extern void SetDynamicWarp(u8 warpId, s8 mapGroup, s8 mapNum, s8 targetWarpId);
extern void SetBattleFacilityTrainerGfxId(u16 trainerId, u8 battlerId);
extern void FrontierSpeechToString(const u16 *speech);
extern void SaveGameFrontier(void);
extern bool8 AddBagItem(u16 itemId, u16 count);
extern void CopyItemName(u16 itemId, u8 *dst);

#else

#include "global.h"
#include "event_data.h"
#include "battle_setup.h"
#include "overworld.h"
#include "random.h"
#include "battle_tower.h"
#include "frontier_util.h"
#include "item.h"
#include "string_util.h"
#include "constants/battle_frontier.h"
#include "constants/battle_palace.h"
#include "constants/frontier_util.h"
#include "constants/trainers.h"

#endif

extern void (*const gBattlePalaceFunctions[])(void);
extern const u32 gBattlePalaceWinStreakFlags[][2];
extern const u32 gBattlePalaceWinStreakMasks[][2];
extern const u16 gBattlePalaceHeldItemPrizes[9];
extern const u16 gBattlePalaceVitaminPrizes[6];

void InitPalaceChallenge(void);
void GetPalaceData(void);
void SetPalaceData(void);
void GetPalaceCommentId(void);
void SetPalaceOpponent(void);
void BufferOpponentIntroSpeech(void);
void IncrementPalaceStreak(void);
void SavePalaceChallenge(void);
void SetRandomPalacePrize(void);
void GivePalacePrize(void);

void CallBattlePalaceFunction(void)
{
    gBattlePalaceFunctions[gSpecialVar_0x8004]();
}

void InitPalaceChallenge(void)
{
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;
    u32 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE);

    gSaveBlock2Ptr->frontier.challengeStatus = 0;
    gSaveBlock2Ptr->frontier.curChallengeBattleNum = 0;
    gSaveBlock2Ptr->frontier.challengePaused = FALSE;
    gSaveBlock2Ptr->frontier.disableRecordBattle = FALSE;

    if (!(gSaveBlock2Ptr->frontier.winStreakActiveFlags
        & gBattlePalaceWinStreakFlags[battleMode][lvlMode]))
    {
        gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode] = 0;
    }

    SetDynamicWarp(0, gSaveBlock1Ptr->location.mapGroup,
                   gSaveBlock1Ptr->location.mapNum, WARP_ID_NONE);
    gTrainerBattleOpponent_A = 0;
}

void GetPalaceData(void)
{
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;
    u32 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE);

    switch (gSpecialVar_0x8005)
    {
    case PALACE_DATA_PRIZE:
        gSpecialVar_Result = gSaveBlock2Ptr->frontier.palacePrize;
        break;
    case PALACE_DATA_WIN_STREAK:
        gSpecialVar_Result = gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode];
        break;
    case PALACE_DATA_WIN_STREAK_ACTIVE:
        gSpecialVar_Result = ((gSaveBlock2Ptr->frontier.winStreakActiveFlags
                            & gBattlePalaceWinStreakFlags[battleMode][lvlMode]) != 0);
        break;
    }
}

void SetPalaceData(void)
{
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;
    u32 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE);

    switch (gSpecialVar_0x8005)
    {
    case PALACE_DATA_PRIZE:
        gSaveBlock2Ptr->frontier.palacePrize = gSpecialVar_0x8006;
        break;
    case PALACE_DATA_WIN_STREAK:
        gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode] = gSpecialVar_0x8006;
        break;
    case PALACE_DATA_WIN_STREAK_ACTIVE:
        if (gSpecialVar_0x8006)
            gSaveBlock2Ptr->frontier.winStreakActiveFlags
                |= gBattlePalaceWinStreakFlags[battleMode][lvlMode];
        else
            gSaveBlock2Ptr->frontier.winStreakActiveFlags
                &= gBattlePalaceWinStreakMasks[battleMode][lvlMode];
        break;
    }
}

void GetPalaceCommentId(void)
{
    u32 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE);
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;

    if (gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode] < 50)
        gSpecialVar_Result = Random() % 3;
    else if (gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode] < 99)
        gSpecialVar_Result = 3;
    else
        gSpecialVar_Result = 4;
}

void SetPalaceOpponent(void)
{
    gTrainerBattleOpponent_A = 5 * (Random() % 255) / 64u;
    SetBattleFacilityTrainerGfxId(gTrainerBattleOpponent_A, 0);
}

void BufferOpponentIntroSpeech(void)
{
    if (gTrainerBattleOpponent_A < FRONTIER_TRAINERS_COUNT)
        FrontierSpeechToString(gFacilityTrainers[gTrainerBattleOpponent_A].speechBefore);
}

void IncrementPalaceStreak(void)
{
    u8 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;
    u8 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE);

    if (gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode] < MAX_STREAK)
    {
        gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode]++;

        if (gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode]
            [(lvlMode > gSaveBlock2Ptr->frontier.palaceRecordWinStreaks[battleMode][lvlMode]) ? 1 : 0])
        {
            gSaveBlock2Ptr->frontier.palaceRecordWinStreaks[battleMode][lvlMode]
                = gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode];
        }
    }
}

void SavePalaceChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = gSpecialVar_0x8005;
    VarSet(VAR_TEMP_CHALLENGE_STATUS, 0);
    gSaveBlock2Ptr->frontier.challengePaused = TRUE;
    SaveGameFrontier();
}

void SetRandomPalacePrize(void)
{
    u32 battleMode = VarGet(VAR_FRONTIER_BATTLE_MODE);
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;

    if (gSaveBlock2Ptr->frontier.palaceWinStreaks[battleMode][lvlMode] > 41)
        gSaveBlock2Ptr->frontier.palacePrize = gBattlePalaceHeldItemPrizes[Random() % 9];
    else
        gSaveBlock2Ptr->frontier.palacePrize = gBattlePalaceVitaminPrizes[Random() % 6];
}

void GivePalacePrize(void)
{
    if (AddBagItem(gSaveBlock2Ptr->frontier.palacePrize, 1) == TRUE)
    {
        CopyItemName(gSaveBlock2Ptr->frontier.palacePrize, gStringVar1);
        gSaveBlock2Ptr->frontier.palacePrize = 0;
        gSpecialVar_Result = TRUE;
    }
    else
    {
        gSpecialVar_Result = FALSE;
    }
}
