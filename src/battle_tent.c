typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0
#define ITEM_NONE 0
#define VAR_TEMP_CHALLENGE_STATUS 0x4000
#define WARP_ID_NONE (-1)
#define FRONTIER_TRAINERS_COUNT 300

#define PARTY_SIZE 6
#define FRONTIER_PARTY_SIZE 3
#define RENTAL_MONS_COUNT 6
#define NUM_SLATEPORT_TENT_MONS 70
#define NUM_BATTLE_TENT_TRAINERS 30
#define TENT_STAGES_PER_CHALLENGE 3

#define MAPSEC_SLATEPORT_CITY 8
#define LAYOUT_BATTLE_TENT_CORRIDOR 0x181
#define LAYOUT_BATTLE_TENT_BATTLE_ROOM 0x182

struct WarpDataCompat
{
    u8 filler00[4];
    s8 mapGroup;
    s8 mapNum;
};

struct SaveBlock1Compat
{
    struct WarpDataCompat location;
};

struct RentalMonCompat
{
    u16 monId;
    u8 filler02[10];
};

struct FrontierCompat
{
    u8 challengeStatus;
    u8 filler01:2;
    u8 challengePaused:1;
    u8 filler01Hi:5;
    u8 filler02[8];
    u16 curChallengeBattleNum;
    u16 trainerIds[3];
    u8 filler12[0x1B0];
    u16 verdanturfTentPrize;
    u16 fallarborTentPrize;
    u16 slateportTentPrize;
    struct RentalMonCompat rentalMons[RENTAL_MONS_COUNT];
};

struct SaveBlock2Compat
{
    u8 filler0000[0xCA8];
    struct FrontierCompat frontier;
};

struct FacilityMonCompat
{
    u16 species;
    u8 filler02[8];
    u8 itemTableId;
    u8 filler0B[5];
};

struct FacilityTrainerCompat
{
    u8 filler00[0x0C];
    u16 speechBefore[18];
    const u16 *monSet;
};

struct MapHeaderCompat
{
    u8 filler00[0x12];
    u16 mapLayoutId;
    u8 regionMapSectionId;
};

extern struct SaveBlock1Compat *gSaveBlock1Ptr;
extern struct SaveBlock2Compat *gSaveBlock2Ptr;

extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern u16 gSpecialVar_0x8006;
extern u16 gSpecialVar_Result;
extern u16 gTrainerBattleOpponent_A;
extern u8 gStringVar1[];

extern struct FacilityTrainerCompat *gFacilityTrainers;
extern struct FacilityMonCompat *gFacilityTrainerMons;
extern struct FacilityTrainerCompat gSlateportBattleTentTrainers[];
extern struct FacilityMonCompat gSlateportBattleTentMons[];
extern const u16 gBattleFrontierHeldItems[];
extern struct MapHeaderCompat gMapHeader;

extern void (*const sVerdanturfTentFuncs[])(void);
extern const u16 sVerdanturfTentRewards[];
extern void (*const sFallarborTentFuncs[])(void);
extern const u16 sFallarborTentRewards[];
extern void (*const sSlateportTentFuncs[])(void);
extern const u16 sSlateportTentRewards[];

/*
 * JP shared scratch. These semantic correspondences are owner-local evidence;
 * the symbols remain shared by other Frontier modules, so do not globally rename.
 */
extern u16 sBattleTentWork1;          /* canonical sRandMonId here */
extern u16 sSaveAndFrontendWork13[];  /* canonical gFrontierTempParty here */

extern void SetDynamicWarp(u8 warpId, s8 mapGroup, s8 mapNum, s8 warpNum);
extern u16 Random(void);
extern void SetBattleFacilityTrainerGfxId(u16 trainerId, u8 facility);
extern void FrontierSpeechToString(const u16 *speech);
extern void VarSet(u16 varId, u16 value);
extern void SaveGameFrontier(void);
extern bool8 AddBagItem(u16 itemId, u16 count);
extern void CopyItemName(u16 itemId, u8 *dst);
extern void GetFrontierTrainerName(u8 *dst, u16 trainerId);
extern void ZeroPlayerPartyMons(void);
extern void DoBattleFactorySelectScreen(void);
extern void DoBattleFactorySwapScreen(void);

/* Verdanturf */
void CallVerdanturfTentFunction(void)
{
    sVerdanturfTentFuncs[gSpecialVar_0x8004]();
}

void InitVerdanturfTentChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = 0;
    gSaveBlock2Ptr->frontier.curChallengeBattleNum = 0;
    gSaveBlock2Ptr->frontier.challengePaused = FALSE;
    SetDynamicWarp(0, gSaveBlock1Ptr->location.mapGroup, gSaveBlock1Ptr->location.mapNum, WARP_ID_NONE);
}

void GetVerdanturfTentPrize(void)
{
    gSpecialVar_Result = gSaveBlock2Ptr->frontier.verdanturfTentPrize;
}

void SetVerdanturfTentPrize(void)
{
    gSaveBlock2Ptr->frontier.verdanturfTentPrize = gSpecialVar_0x8006;
}

void SetVerdanturfTentTrainerGfx(void)
{
    gTrainerBattleOpponent_A = (u32)((Random() % 255) * 5) / 64;
    SetBattleFacilityTrainerGfxId(gTrainerBattleOpponent_A, 0);
}

void BufferVerdanturfTentTrainerIntro(void)
{
    if (gTrainerBattleOpponent_A < FRONTIER_TRAINERS_COUNT)
        FrontierSpeechToString(gFacilityTrainers[gTrainerBattleOpponent_A].speechBefore);
}

void SaveVerdanturfTentChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = gSpecialVar_0x8005;
    VarSet(VAR_TEMP_CHALLENGE_STATUS, 0);
    gSaveBlock2Ptr->frontier.challengePaused = TRUE;
    SaveGameFrontier();
}

void SetRandomVerdanturfTentPrize(void)
{
    gSaveBlock2Ptr->frontier.verdanturfTentPrize = sVerdanturfTentRewards[Random() % 1];
}

void GiveVerdanturfTentPrize(void)
{
    if (AddBagItem(gSaveBlock2Ptr->frontier.verdanturfTentPrize, 1) == TRUE)
    {
        CopyItemName(gSaveBlock2Ptr->frontier.verdanturfTentPrize, gStringVar1);
        gSaveBlock2Ptr->frontier.verdanturfTentPrize = ITEM_NONE;
        gSpecialVar_Result = TRUE;
    }
    else
    {
        gSpecialVar_Result = FALSE;
    }
}

/* Fallarbor */
void CallFallarborTentFunction(void)
{
    sFallarborTentFuncs[gSpecialVar_0x8004]();
}

void InitFallarborTentChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = 0;
    gSaveBlock2Ptr->frontier.curChallengeBattleNum = 0;
    gSaveBlock2Ptr->frontier.challengePaused = FALSE;
    SetDynamicWarp(0, gSaveBlock1Ptr->location.mapGroup, gSaveBlock1Ptr->location.mapNum, WARP_ID_NONE);
}

void GetFallarborTentPrize(void)
{
    gSpecialVar_Result = gSaveBlock2Ptr->frontier.fallarborTentPrize;
}

void SetFallarborTentPrize(void)
{
    gSaveBlock2Ptr->frontier.fallarborTentPrize = gSpecialVar_0x8006;
}

void SaveFallarborTentChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = gSpecialVar_0x8005;
    VarSet(VAR_TEMP_CHALLENGE_STATUS, 0);
    gSaveBlock2Ptr->frontier.challengePaused = TRUE;
    SaveGameFrontier();
}

void SetRandomFallarborTentPrize(void)
{
    gSaveBlock2Ptr->frontier.fallarborTentPrize = sFallarborTentRewards[Random() % 1];
}

void GiveFallarborTentPrize(void)
{
    if (AddBagItem(gSaveBlock2Ptr->frontier.fallarborTentPrize, 1) == TRUE)
    {
        CopyItemName(gSaveBlock2Ptr->frontier.fallarborTentPrize, gStringVar1);
        gSaveBlock2Ptr->frontier.fallarborTentPrize = ITEM_NONE;
        gSpecialVar_Result = TRUE;
    }
    else
    {
        gSpecialVar_Result = FALSE;
    }
}

void BufferFallarborTentTrainerName(void)
{
    GetFrontierTrainerName(gStringVar1, gTrainerBattleOpponent_A);
}

/* Slateport */
void CallSlateportTentFunction(void)
{
    sSlateportTentFuncs[gSpecialVar_0x8004]();
}

void InitSlateportTentChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = 0;
    gSaveBlock2Ptr->frontier.curChallengeBattleNum = 0;
    gSaveBlock2Ptr->frontier.challengePaused = FALSE;
    SetDynamicWarp(0, gSaveBlock1Ptr->location.mapGroup, gSaveBlock1Ptr->location.mapNum, WARP_ID_NONE);
}

void GetSlateportTentPrize(void)
{
    gSpecialVar_Result = gSaveBlock2Ptr->frontier.slateportTentPrize;
}

void SetSlateportTentPrize(void)
{
    gSaveBlock2Ptr->frontier.slateportTentPrize = gSpecialVar_0x8006;
}

void SaveSlateportTentChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = gSpecialVar_0x8005;
    VarSet(VAR_TEMP_CHALLENGE_STATUS, 0);
    gSaveBlock2Ptr->frontier.challengePaused = TRUE;
    SaveGameFrontier();
}

void SetRandomSlateportTentPrize(void)
{
    gSaveBlock2Ptr->frontier.slateportTentPrize = sSlateportTentRewards[Random() % 1];
}

void GiveSlateportTentPrize(void)
{
    if (AddBagItem(gSaveBlock2Ptr->frontier.slateportTentPrize, 1) == TRUE)
    {
        CopyItemName(gSaveBlock2Ptr->frontier.slateportTentPrize, gStringVar1);
        gSaveBlock2Ptr->frontier.slateportTentPrize = ITEM_NONE;
        gSpecialVar_Result = TRUE;
    }
    else
    {
        gSpecialVar_Result = FALSE;
    }
}

void SlateportTent_SelectInitialRentalMons(void)
{
    ZeroPlayerPartyMons();
    DoBattleFactorySelectScreen();
}

void SlateportTent_SwapRentalMons(void)
{
    DoBattleFactorySwapScreen();
}

bool8 InSlateportBattleTent(void)
{
    return gMapHeader.regionMapSectionId == MAPSEC_SLATEPORT_CITY
        && (gMapHeader.mapLayoutId == LAYOUT_BATTLE_TENT_CORRIDOR
         || gMapHeader.mapLayoutId == LAYOUT_BATTLE_TENT_BATTLE_ROOM);
}

void SlateportTent_GenerateInitialRentalMons(void)
{
    s32 i, j;
    u8 firstMonId;
    u16 monSetId;
    u16 currSpecies;
    u16 species[PARTY_SIZE];
    u16 monIds[PARTY_SIZE];
    u16 heldItems[PARTY_SIZE];

    firstMonId = 0;
    gFacilityTrainers = gSlateportBattleTentTrainers;
    for (i = 0; i < PARTY_SIZE; i++)
    {
        species[i] = 0;
        monIds[i] = 0;
        heldItems[i] = 0;
    }
    gFacilityTrainerMons = gSlateportBattleTentMons;
    currSpecies = 0;
    i = 0;
    while (i != PARTY_SIZE)
    {
        monSetId = Random() % NUM_SLATEPORT_TENT_MONS;
        for (j = firstMonId; j < firstMonId + i; j++)
        {
            if (monIds[j] == monSetId)
                break;
            if (species[j] == gFacilityTrainerMons[monSetId].species)
            {
                if (currSpecies == 0)
                    currSpecies = gFacilityTrainerMons[monSetId].species;
                else
                    break;
            }
        }
        if (j != i + firstMonId)
            continue;

        for (j = firstMonId; j < i + firstMonId; j++)
        {
            if (heldItems[j] != 0
             && heldItems[j] == gBattleFrontierHeldItems[gFacilityTrainerMons[monSetId].itemTableId])
            {
                if (gFacilityTrainerMons[monSetId].species == currSpecies)
                    currSpecies = 0;
                break;
            }
        }
        if (j != i + firstMonId)
            continue;

        gSaveBlock2Ptr->frontier.rentalMons[i].monId = monSetId;
        species[i] = gFacilityTrainerMons[monSetId].species;
        heldItems[i] = gBattleFrontierHeldItems[gFacilityTrainerMons[monSetId].itemTableId];
        monIds[i] = monSetId;
        i++;
    }
}

void SlateportTent_GenerateOpponentMons(void)
{
    u16 trainerId;
    s32 i, j, k;
    const u16 *monSet;
    u16 species[FRONTIER_PARTY_SIZE];
    u16 heldItems[FRONTIER_PARTY_SIZE];
    s32 numMons = 0;

    gFacilityTrainers = gSlateportBattleTentTrainers;
    gFacilityTrainerMons = gSlateportBattleTentMons;

    while (1)
    {
        do
        {
            trainerId = Random() % NUM_BATTLE_TENT_TRAINERS;
            for (i = 0; i < gSaveBlock2Ptr->frontier.curChallengeBattleNum; i++)
            {
                if (gSaveBlock2Ptr->frontier.trainerIds[i] == trainerId)
                    break;
            }
        } while (i != gSaveBlock2Ptr->frontier.curChallengeBattleNum);

        gTrainerBattleOpponent_A = trainerId;
        monSet = gFacilityTrainers[gTrainerBattleOpponent_A].monSet;
        while (monSet[numMons] != 0xFFFF)
            numMons++;
        if (numMons > 8)
            break;
        numMons = 0;
    }

    if (gSaveBlock2Ptr->frontier.curChallengeBattleNum < TENT_STAGES_PER_CHALLENGE - 1)
        gSaveBlock2Ptr->frontier.trainerIds[gSaveBlock2Ptr->frontier.curChallengeBattleNum] = gTrainerBattleOpponent_A;

    monSet = gFacilityTrainers[gTrainerBattleOpponent_A].monSet;
    i = 0;
    while (i != FRONTIER_PARTY_SIZE)
    {
        sBattleTentWork1 = monSet[Random() % numMons];

        for (j = 0; j < RENTAL_MONS_COUNT; j++)
        {
            if (gFacilityTrainerMons[sBattleTentWork1].species
             == gFacilityTrainerMons[gSaveBlock2Ptr->frontier.rentalMons[j].monId].species)
                break;
        }
        if (j != RENTAL_MONS_COUNT)
            continue;

        for (k = 0; k < i; k++)
        {
            if (species[k] == gFacilityTrainerMons[sBattleTentWork1].species)
                break;
        }
        if (k != i)
            continue;

        for (k = 0; k < i; k++)
        {
            if (heldItems[k] != ITEM_NONE
             && heldItems[k] == gBattleFrontierHeldItems[gFacilityTrainerMons[sBattleTentWork1].itemTableId])
                break;
        }
        if (k != i)
            continue;

        species[i] = gFacilityTrainerMons[sBattleTentWork1].species;
        heldItems[i] = gBattleFrontierHeldItems[gFacilityTrainerMons[sBattleTentWork1].itemTableId];
        sSaveAndFrontendWork13[i] = sBattleTentWork1;
        i++;
    }
}
