/*
 * Japanese Trainer Hill matching-C prefix.
 *
 * The local compatibility layouts intentionally model the JP data accessed by
 * this converted prefix. The remaining Trainer Hill implementation stays in
 * asm/trainer_hill.s until it is converted.
 */
#include "trainer_hill.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef int bool32;

#define FALSE 0
#define TRUE 1

#define TRAINER_HILL_FLOORS 4
#define TRAINERS_PER_FLOOR 2
#define TRAINER_NAME_BYTES 8
#define TRAINER_RECORD_SIZE 0x144
#define TRAINER_HILL_FLOOR_SIZE 0x3B0
#define TRAINER_HILL_DATA_SIZE 0xECC
#define TRAINER_HILL_PAYLOAD_SIZE 0xEC8
#define TRAINER_HILL_CPUSET_COPY 0x040003B2

struct TrainerHillTrainerCompat
{
    u8 name[TRAINER_NAME_BYTES];
    u8 facilityClass;
    u8 pad09[3];
    u16 speechBefore[6];
    u16 speechWin[6];
    u16 speechLose[6];
    u16 speechAfter[6];
    u8 rest[TRAINER_RECORD_SIZE - 0x3C];
};

struct TrainerHillFloorCompat
{
    u8 trainerNum1;
    u8 trainerNum2;
    u8 pad02[2];
    struct TrainerHillTrainerCompat trainers[TRAINERS_PER_FLOOR];
    u8 rest[TRAINER_HILL_FLOOR_SIZE - 4 - TRAINERS_PER_FLOOR * TRAINER_RECORD_SIZE];
};

struct TrainerHillChallengeCompat
{
    u8 bytes[8];
};

struct TrainerHillDataCompat
{
    u8 floorId;
    u8 pad01[3];
    struct TrainerHillChallengeCompat challenge;
    struct TrainerHillFloorCompat floors[TRAINER_HILL_FLOORS];
};

struct FloorTrainersCompat
{
    u8 name[TRAINERS_PER_FLOOR][TRAINER_NAME_BYTES];
    u8 facilityClass[TRAINERS_PER_FLOOR];
    u8 pad12[2];
};

struct TrainerHillSaveCompat
{
    u32 timer;
    u32 bestTime;
    u8 unk_3D6C;
    u8 unk_3D6D;
    u8 receivedPrize : 1;
    u8 checkedFinalTime : 1;
    u8 spokeToOwner : 1;
    u8 unusedBit3 : 1;
    u8 maybeECardScanDuringChallenge : 1;
    u8 eReaderOrDefaultMode : 1;
    u8 unusedBit6 : 1;
    u8 unusedBit7 : 1;
};

struct SaveBlock1TrainerHillCompat
{
    u8 pad0000[0x3D64];
    struct TrainerHillSaveCompat trainerHill;
};

struct SaveBlock2TrainerHillCompat
{
    u8 pad0000[0xEE0];
    u8 trainerFlags;
    u8 pad0EE1[0x18];
    u8 unk_EF9 : 7;
    u8 savedGame : 1;
};

struct MapHeaderTrainerHillCompat
{
    u8 pad00[0x12];
    u8 mapLayoutId;
};

extern struct SaveBlock1TrainerHillCompat *gSaveBlock1Ptr;
extern struct SaveBlock2TrainerHillCompat *gSaveBlock2Ptr;
extern struct MapHeaderTrainerHillCompat gMapHeader;

extern u16 gSpecialVar_0x8004;
extern u8 gBattleOutcome;

extern const u8 gFacilityClassToTrainerClass[];
extern const u8 gFacilityClassToPicIndex[];

extern struct TrainerHillDataCompat *sTrainerHillDataStruct;
extern struct FloorTrainersCompat *sTrainerHillBattleStruct;

extern void (*const sHillFunctions[])(void);
extern const u8 sChallenge_JPDefault[];

void *AllocZeroed(u32 size);
void Free(void *ptr);
void CpuSet(const void *src, void *dst, u32 control);
void FrontierSpeechToString(const u16 *src);
void SetTrainerHillVBlankCounter(u32 *counter);
int ReadTrainerHillAndValidate(void);
int TryReadTrainerHill(struct TrainerHillChallengeCompat *challenge);
void TrainerHill_ResetRunStateIfCourseChanged(void);

void SetUpDataStruct(void);
void FreeDataStruct(void);
u8 GetFloorId(void);

typedef char AssertTrainerRecordSize[
    sizeof(struct TrainerHillTrainerCompat) == TRAINER_RECORD_SIZE ? 1 : -1];
typedef char AssertTrainerFloorSize[
    sizeof(struct TrainerHillFloorCompat) == TRAINER_HILL_FLOOR_SIZE ? 1 : -1];
typedef char AssertTrainerDataSize[
    sizeof(struct TrainerHillDataCompat) == TRAINER_HILL_DATA_SIZE ? 1 : -1];
typedef char AssertFloorTrainersSize[
    sizeof(struct FloorTrainersCompat) == 0x14 ? 1 : -1];

void CallTrainerHillFunction(void)
{
    SetUpDataStruct();
    sHillFunctions[gSpecialVar_0x8004]();
    FreeDataStruct();
}

void ResetTrainerHillResults(void)
{
    gSaveBlock2Ptr->savedGame = 0;
    gSaveBlock2Ptr->unk_EF9 = 0;
    gSaveBlock1Ptr->trainerHill.bestTime = 0;
}

u8 GetFloorId(void)
{
    return gMapHeader.mapLayoutId + 0x61;
}

u8 GetTrainerHillOpponentClass(u16 trainerId)
{
    u8 id = trainerId - 1;
    return gFacilityClassToTrainerClass[sTrainerHillBattleStruct->facilityClass[id]];
}

void GetTrainerHillTrainerName(u8 *dst, u16 trainerId)
{
    s32 i;
    u8 id = trainerId - 1;

    for (i = 0; i < TRAINER_NAME_BYTES; i++)
        dst[i] = sTrainerHillBattleStruct->name[id][i];
}

u8 GetTrainerHillTrainerFrontSpriteId(u16 trainerId)
{
    u8 id;
    u8 facilityClass;

    SetUpDataStruct();
    id = trainerId - 1;
    facilityClass =
        sTrainerHillDataStruct
            ->floors[sTrainerHillDataStruct->floorId]
            .trainers[id]
            .facilityClass;
    FreeDataStruct();

    return gFacilityClassToPicIndex[facilityClass];
}

void InitTrainerHillBattleStruct(void)
{
    s32 i;
    s32 j;

    SetUpDataStruct();
    sTrainerHillBattleStruct = AllocZeroed(sizeof(*sTrainerHillBattleStruct));

    for (i = 0; i < TRAINERS_PER_FLOOR; i++)
    {
        for (j = 0; j < TRAINER_NAME_BYTES; j++)
        {
            sTrainerHillBattleStruct->name[i][j] =
                sTrainerHillDataStruct
                    ->floors[sTrainerHillDataStruct->floorId]
                    .trainers[i]
                    .name[j];
        }

        sTrainerHillBattleStruct->facilityClass[i] =
            sTrainerHillDataStruct
                ->floors[sTrainerHillDataStruct->floorId]
                .trainers[i]
                .facilityClass;
    }

    SetTrainerHillVBlankCounter(&gSaveBlock1Ptr->trainerHill.timer);
    FreeDataStruct();
}

void FreeTrainerHillBattleStruct(void)
{
    if (sTrainerHillBattleStruct != 0)
    {
        Free(sTrainerHillBattleStruct);
        sTrainerHillBattleStruct = 0;
    }
}

void SetUpDataStruct(void)
{
    if (sTrainerHillDataStruct == 0)
    {
        sTrainerHillDataStruct = AllocZeroed(sizeof(*sTrainerHillDataStruct));
        sTrainerHillDataStruct->floorId = gMapHeader.mapLayoutId + 0x61;

        if (ReadTrainerHillAndValidate() == TRUE)
        {
            TryReadTrainerHill(&sTrainerHillDataStruct->challenge);
        }
        else
        {
            CpuSet(sChallenge_JPDefault,
                   &sTrainerHillDataStruct->challenge,
                   TRAINER_HILL_CPUSET_COPY);
            TrainerHill_ResetRunStateIfCourseChanged();
        }
    }
}

void FreeDataStruct(void)
{
    if (sTrainerHillDataStruct != 0)
    {
        Free(sTrainerHillDataStruct);
        sTrainerHillDataStruct = 0;
    }
}

void CopyTrainerHillTrainerText(u8 which, u16 localId)
{
    u8 id, floorId;

    SetUpDataStruct();
    floorId = GetFloorId();
    id = localId - 1;

    switch (which)
    {
    case 2:
        FrontierSpeechToString(
            sTrainerHillDataStruct->floors[floorId].trainers[id].speechBefore);
        break;
    case 3:
        FrontierSpeechToString(
            sTrainerHillDataStruct->floors[floorId].trainers[id].speechWin);
        break;
    case 4:
        FrontierSpeechToString(
            sTrainerHillDataStruct->floors[floorId].trainers[id].speechLose);
        break;
    case 5:
        FrontierSpeechToString(
            sTrainerHillDataStruct->floors[floorId].trainers[id].speechAfter);
        break;
    }

    FreeDataStruct();
}

void TrainerHillStartChallenge(void)
{
    TrainerHill_ResetRunStateIfCourseChanged();

    if (!ReadTrainerHillAndValidate())
        gSaveBlock1Ptr->trainerHill.eReaderOrDefaultMode = 1;
    else
        gSaveBlock1Ptr->trainerHill.eReaderOrDefaultMode = 0;

    gSaveBlock1Ptr->trainerHill.unk_3D6C = 0;
    SetTrainerHillVBlankCounter(&gSaveBlock1Ptr->trainerHill.timer);
    gSaveBlock1Ptr->trainerHill.timer = 0;
    gSaveBlock1Ptr->trainerHill.spokeToOwner = 0;
    gSaveBlock1Ptr->trainerHill.checkedFinalTime = 0;
    gSaveBlock1Ptr->trainerHill.maybeECardScanDuringChallenge = 0;
    gSaveBlock2Ptr->trainerFlags = 0;
    gBattleOutcome = 0;
    gSaveBlock1Ptr->trainerHill.receivedPrize = 0;
}
