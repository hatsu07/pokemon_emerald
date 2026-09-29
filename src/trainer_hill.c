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

#define TRAINER_HILL_MONS_PER_TRAINER_COMPAT 6
#define TRAINER_HILL_MON_SIZE_COMPAT 0x2C

struct TrainerHillMonCompat
{
    u8 bytes[TRAINER_HILL_MON_SIZE_COMPAT];
};

struct TrainerHillTrainerCompat
{
    u8 name[TRAINER_NAME_BYTES];
    u8 facilityClass;
    u8 pad09[3];
    u16 speechBefore[6];
    u16 speechWin[6];
    u16 speechLose[6];
    u16 speechAfter[6];
    struct TrainerHillMonCompat mons[TRAINER_HILL_MONS_PER_TRAINER_COMPAT];
};

struct TrainerHillFloorCompat
{
    u8 trainerNum1;
    u8 trainerNum2;
    u8 pad02[2];
    struct TrainerHillTrainerCompat trainers[TRAINERS_PER_FLOOR];
    u8 metatileData[256];
    u16 collisionData[16];
    u8 trainerCoords[TRAINERS_PER_FLOOR];
    u8 trainerDirections;
    u8 trainerRanges;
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
    u8 hasLost : 1;
    u8 maybeECardScanDuringChallenge : 1;
    u8 eReaderOrDefaultMode : 1;
    u8 unusedBit6 : 1;
    u8 unusedBit7 : 1;
};

struct TrainerHillObjectEventTemplateCompat
{
    u8 localId;
    u8 graphicsId;
    u8 pad02[2];
    u16 x;
    u16 y;
    u8 pad08;
    u8 movementType;
    u8 pad0A[4];
    u16 trainerRange_berryTreeId;
    const u8 *script;
    u8 pad14[4];
};

struct SaveBlock1TrainerHillCompat
{
    u16 posX;
    u16 posY;
    u8 pad0004[0xC6C];
    struct TrainerHillObjectEventTemplateCompat objectEventTemplates[64];
    u8 pad1270[0x3D64 - 0x1270];
    struct TrainerHillSaveCompat trainerHill;
};

struct SaveBlock2TrainerHillCompat
{
    u8 pad0000[0xCB4];
    u16 trainerIds[TRAINERS_PER_FLOOR];
    u8 pad0CB8[0xEE0 - 0xCB8];
    u8 trainerFlags;
    u8 pad0EE1[0x18];
    u8 unk_EF9 : 7;
    u8 savedGame : 1;
};

struct TrainerHillMapLayoutCompat
{
    u32 width;
    u32 height;
    const u16 *border;
    const u16 *map;
};

struct TrainerHillWarpEventCompat
{
    u8 bytes[8];
};

struct TrainerHillMapEventsWarpCompat
{
    u8 pad00[8];
    const struct TrainerHillWarpEventCompat *warps;
};

struct MapHeaderTrainerHillCompat
{
    struct TrainerHillMapLayoutCompat *mapLayout;
    const struct TrainerHillMapEventsWarpCompat *events;
    u8 pad08[0x0A];
    u8 mapLayoutId;
};

struct TrainerHillRuntimeMapLayoutCompat
{
    u32 width;
    u32 height;
    u16 *map;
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

#define HILL_MAX_TIME 215999
#define VAR_TRAINER_HILL_IS_ACTIVE 0x40D6
#define TRAINER_HILL_ENTRANCE_LAYOUT 0x019E
struct MapHeaderLayout16Compat { u8 pad00[0x12]; u16 layoutId16; };
#define TRAINER_HILL_MAP_LAYOUT_ID16 (((struct MapHeaderLayout16Compat *)&gMapHeader)->layoutId16)

#define STR_CONV_MODE_LEFT_ALIGN 0
#define STR_CONV_MODE_RIGHT_ALIGN 1
#define STR_CONV_MODE_LEADING_ZEROS 2

extern u16 gSpecialVar_Result;
extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar3[];

void ClearTrainerHillVBlankCounter(void);
u8 AddBagItem(u16 itemId, u16 count);
void CopyItemName(u16 itemId, u8 *dst);
u8 *ConvertIntToDecimalStringN(u8 *dst, s32 value, u8 mode, u8 n);
u16 VarGet(u16 id);
u8 GetCurrentTrainerHillMapId(void);
u16 TrainerHill_GetPrizeItemId(void);

u32 GetTimerValue(u32 *src);
void SetTimerValue(u32 *dst, u32 value);

void GetOwnerState(void)
{
    ClearTrainerHillVBlankCounter();
    gSpecialVar_Result = 0;

    if (gSaveBlock1Ptr->trainerHill.spokeToOwner)
        gSpecialVar_Result++;

    if (gSaveBlock1Ptr->trainerHill.receivedPrize
     && gSaveBlock1Ptr->trainerHill.checkedFinalTime)
        gSpecialVar_Result++;

    gSaveBlock1Ptr->trainerHill.spokeToOwner = 1;
}

void GiveChallengePrize(void)
{
    u16 itemId = TrainerHill_GetPrizeItemId();

    if (sTrainerHillDataStruct->challenge.bytes[2] != TRAINER_HILL_FLOORS
     || gSaveBlock1Ptr->trainerHill.receivedPrize)
    {
        gSpecialVar_Result = 2;
    }
    else if (AddBagItem(itemId, 1) == 1)
    {
        CopyItemName(itemId, gStringVar2);
        gSaveBlock1Ptr->trainerHill.receivedPrize = 1;
        gSaveBlock2Ptr->unk_EF9 = 0;
        gSpecialVar_Result = 0;
    }
    else
    {
        gSpecialVar_Result = 1;
    }
}

void CheckFinalTime(void)
{
    if (gSaveBlock1Ptr->trainerHill.checkedFinalTime)
    {
        gSpecialVar_Result = 2;
    }
    else if (GetTimerValue(&gSaveBlock1Ptr->trainerHill.bestTime)
             > gSaveBlock1Ptr->trainerHill.timer)
    {
        SetTimerValue(
            &gSaveBlock1Ptr->trainerHill.bestTime,
            gSaveBlock1Ptr->trainerHill.timer);
        gSpecialVar_Result = 0;
    }
    else
    {
        gSpecialVar_Result = 1;
    }

    gSaveBlock1Ptr->trainerHill.checkedFinalTime = 1;
}

void TrainerHillResumeTimer(void)
{
    if (!gSaveBlock1Ptr->trainerHill.spokeToOwner)
    {
        if (gSaveBlock1Ptr->trainerHill.timer >= HILL_MAX_TIME)
            gSaveBlock1Ptr->trainerHill.timer = HILL_MAX_TIME;
        else
            SetTrainerHillVBlankCounter(&gSaveBlock1Ptr->trainerHill.timer);
    }
}

void TrainerHillSetPlayerLost(void)
{
    gSaveBlock1Ptr->trainerHill.hasLost = 1;
}

void TrainerHillGetChallengeStatus(void)
{
    if (gSaveBlock1Ptr->trainerHill.hasLost)
    {
        gSaveBlock1Ptr->trainerHill.hasLost = 0;
        gSpecialVar_Result = 0;
    }
    else if (gSaveBlock1Ptr->trainerHill.maybeECardScanDuringChallenge)
    {
        gSaveBlock1Ptr->trainerHill.maybeECardScanDuringChallenge = 0;
        gSpecialVar_Result = 1;
    }
    else
    {
        gSpecialVar_Result = 2;
    }
}

void BufferChallengeTime(void)
{
    s32 total;
    s32 minutes;
    s32 secondsWhole;
    s32 secondsFraction;

    total = gSaveBlock1Ptr->trainerHill.timer;
    if (total >= HILL_MAX_TIME)
        total = HILL_MAX_TIME;

    minutes = total / (60 * 60);
    total %= (60 * 60);
    secondsWhole = total / 60;
    total %= 60;
    secondsFraction = (total * 168) / 100;

    ConvertIntToDecimalStringN(
        gStringVar1, minutes, STR_CONV_MODE_RIGHT_ALIGN, 2);
    ConvertIntToDecimalStringN(
        gStringVar2, secondsWhole, STR_CONV_MODE_RIGHT_ALIGN, 2);
    ConvertIntToDecimalStringN(
        gStringVar3, secondsFraction, STR_CONV_MODE_LEADING_ZEROS, 2);
}

void GetAllFloorsUsed(void)
{
    SetUpDataStruct();

    if (sTrainerHillDataStruct->challenge.bytes[2] != TRAINER_HILL_FLOORS)
    {
        ConvertIntToDecimalStringN(
            gStringVar1,
            sTrainerHillDataStruct->challenge.bytes[2],
            STR_CONV_MODE_LEFT_ALIGN,
            1);
        gSpecialVar_Result = 0;
    }
    else
    {
        gSpecialVar_Result = 1;
    }

    FreeDataStruct();
}

void GetInEReaderMode(void)
{
    SetUpDataStruct();

    if (TRAINER_HILL_MAP_LAYOUT_ID16 == TRAINER_HILL_ENTRANCE_LAYOUT
     && VarGet(VAR_TRAINER_HILL_IS_ACTIVE) == 0)
    {
        gSpecialVar_Result = 0;
    }
    else
    {
        if (gSaveBlock1Ptr->trainerHill.unk_3D6D
                != sTrainerHillDataStruct->challenge.bytes[1]
         || (!gSaveBlock1Ptr->trainerHill.eReaderOrDefaultMode
             && ReadTrainerHillAndValidate() == 0))
        {
            gSaveBlock1Ptr->trainerHill.maybeECardScanDuringChallenge = 1;
            gSpecialVar_Result = 1;

            if (TRAINER_HILL_MAP_LAYOUT_ID16 == TRAINER_HILL_ENTRANCE_LAYOUT)
            {
                gSaveBlock1Ptr->posX = 9;
                gSaveBlock1Ptr->posY = 6;
            }
        }
        else
        {
            gSpecialVar_Result = 0;
        }
    }

    FreeDataStruct();
}

u8 InTrainerHillChallenge(void)
{
    if (VarGet(VAR_TRAINER_HILL_IS_ACTIVE) == 0)
        return 0;
    else if (gSaveBlock1Ptr->trainerHill.spokeToOwner)
        return 0;
    else if (GetCurrentTrainerHillMapId() != 0)
        return 1;
    else
        return 0;
}

void IsTrainerHillChallengeActive(void)
{
    if (!InTrainerHillChallenge())
        gSpecialVar_Result = 0;
    else
        gSpecialVar_Result = 1;
}

void nullsub_129(void)
{
}

void TrainerHill_ResetRunStateIfCourseChanged(void)
{
    if (gSaveBlock1Ptr->trainerHill.unk_3D6D
        != sTrainerHillDataStruct->challenge.bytes[1])
    {
        gSaveBlock1Ptr->trainerHill.unk_3D6D =
            sTrainerHillDataStruct->challenge.bytes[1];
        SetTimerValue(&gSaveBlock1Ptr->trainerHill.bestTime, HILL_MAX_TIME);
        gSaveBlock1Ptr->trainerHill.receivedPrize = 0;
        gSaveBlock2Ptr->unk_EF9 = 0;
    }
}

extern u8 gStringVar4[];
extern const u8 sRecordWinColors[];
extern const u8 sText_DexNav_NoInfo[];
extern const u8 gText_TimeBoard[];
extern const u8 gText_TimeCleared[];
extern const u8 TrainerHill_Entrance_Text_ChallengeTime_Copy_Battle[];
extern const u8 *const sFloorStrings[];
extern const u8 gTrainerClassNames[][11];

void FillWindowPixelRect(u8 windowId, u8 fillValue, u16 x, u16 y, u16 width, u16 height);
void AddTextPrinterParameterized3(u8 windowId, u8 fontId, u8 x, u8 y,
                                  const u8 *colors, s32 speed, const u8 *str);
u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
void PutWindowTilemap(u8 windowId);
void CopyWindowToVram(u8 windowId, u8 mode);

#define TRAINER_HILL_RECORD_FONT 1
#define TRAINER_HILL_RECORD_COPYWIN_FULL 3
#define TRAINER_HILL_RECORD_NO_TEXT_LEN 10

void PrintOnTrainerHillRecordsWindow(void)
{
    u8 trainerClass;
    u8 noRecord[TRAINER_HILL_RECORD_NO_TEXT_LEN];
    s32 i;
    s32 j;
    u16 y;
    s32 minutes;
    s32 numFloors;
    s32 secondsWhole;
    s32 secondsFraction;
    s32 total;

    memcpy(noRecord, sText_DexNav_NoInfo - 1, sizeof(noRecord));
    SetUpDataStruct();
    FillWindowPixelRect(0, 0, 0, 0, 0xD8, 0x90);
    TrainerHill_ResetRunStateIfCourseChanged();
    {
        const u8 *recordColors;
        recordColors = sRecordWinColors;

        AddTextPrinterParameterized3(
            0, TRAINER_HILL_RECORD_FONT, 0x44, 0,
            recordColors, 0, gText_TimeBoard);
        asm volatile ("" : : "r"(recordColors) : "r6", "r8", "r9", "r10");
        AddTextPrinterParameterized3(
            0, TRAINER_HILL_RECORD_FONT, 0, 0x78,
            recordColors, 0, gText_TimeCleared);

        numFloors = sTrainerHillDataStruct->challenge.bytes[2];

        total = GetTimerValue(&gSaveBlock1Ptr->trainerHill.bestTime);
        minutes = total / 3600;
        total %= 3600;
        secondsWhole = total / 60;
        total %= 60;
        secondsFraction = (total * 168) / 100;

        ConvertIntToDecimalStringN(gStringVar1, minutes, STR_CONV_MODE_RIGHT_ALIGN, 2);
        ConvertIntToDecimalStringN(gStringVar2, secondsWhole, STR_CONV_MODE_RIGHT_ALIGN, 2);
        ConvertIntToDecimalStringN(gStringVar3, secondsFraction, STR_CONV_MODE_LEADING_ZEROS, 2);
        StringExpandPlaceholders(
            gStringVar4, TrainerHill_Entrance_Text_ChallengeTime_Copy_Battle);
        AddTextPrinterParameterized3(
            0, TRAINER_HILL_RECORD_FONT, 0x30, 0x84,
            recordColors, 0, gStringVar4);
    }

    if (gSaveBlock2Ptr->savedGame)
    {
        for (i = 0; i < numFloors; i++)
        {
            y = i * 26 + 14;
            AddTextPrinterParameterized3(
                0, TRAINER_HILL_RECORD_FONT, 0x0C, y,
                sRecordWinColors, 0, sFloorStrings[i]);

            if (GetTimerValue(&gSaveBlock1Ptr->trainerHill.bestTime) == HILL_MAX_TIME)
            {
                for (j = 0; j < TRAINERS_PER_FLOOR; j++)
                {
                    y = (i * TRAINERS_PER_FLOOR + j) * 13 + 14;
                    AddTextPrinterParameterized3(
                        0, TRAINER_HILL_RECORD_FONT, 0x24, y,
                        sRecordWinColors, 0, noRecord);
                    AddTextPrinterParameterized3(
                        0, TRAINER_HILL_RECORD_FONT, 0x90, y,
                        sRecordWinColors, 0, noRecord + 4);
                }
            }
            else
            {
                for (j = 0; j < TRAINERS_PER_FLOOR; j++)
                {
                    trainerClass = gFacilityClassToTrainerClass[
                        sTrainerHillDataStruct->floors[i].trainers[j].facilityClass];
                    y = (i * TRAINERS_PER_FLOOR + j) * 13 + 14;
                    AddTextPrinterParameterized3(
                        0, TRAINER_HILL_RECORD_FONT, 0x24, y,
                        sRecordWinColors, 0, gTrainerClassNames[trainerClass]);
                    AddTextPrinterParameterized3(
                        0, TRAINER_HILL_RECORD_FONT, 0x90, y,
                        sRecordWinColors, 0,
                        sTrainerHillDataStruct->floors[i].trainers[j].name);
                }
            }
        }
    }
    else
    {
        for (i = 0; i < TRAINERS_PER_FLOOR; i++)
        {
            y = i * 26 + 14;
            AddTextPrinterParameterized3(
                0, TRAINER_HILL_RECORD_FONT, 0x0C, y,
                sRecordWinColors, 0, sFloorStrings[i]);

            for (j = 0; j < TRAINERS_PER_FLOOR; j++)
            {
                y = (i * TRAINERS_PER_FLOOR + j) * 13 + 14;
                AddTextPrinterParameterized3(
                    0, TRAINER_HILL_RECORD_FONT, 0x24, y,
                    sRecordWinColors, 0, noRecord);
                AddTextPrinterParameterized3(
                    0, TRAINER_HILL_RECORD_FONT, 0x90, y,
                    sRecordWinColors, 0, noRecord + 4);
            }
        }
    }

    PutWindowTilemap(0);
    CopyWindowToVram(0, TRAINER_HILL_RECORD_COPYWIN_FULL);
    FreeDataStruct();
}

u32 GetTimerValue(u32 *src)
{
    return *src;
}

void SetTimerValue(u32 *dst, u32 value)
{
    *dst = value;
}

extern const struct TrainerHillObjectEventTemplateCompat gTrainerHillTrainerObjectEventTemplate;
extern const u8 TrainerHill_EventScript_TrainerBattle[];

bool32 LoadTrainerHillFloorObjectEventScripts(void);
u8 FacilityClassToGraphicsId(u8 facilityClass);

#define TRAINER_HILL_OBJECT_TEMPLATE_CPUSET_FILL 0x05000180
#define TRAINER_HILL_FLOOR_HEIGHT_MARGIN_COMPAT 5
#define TRAINER_HILL_MOVEMENT_FACE_UP_COMPAT 7

typedef char AssertTrainerHillObjectEventTemplateCompatSize[
    sizeof(struct TrainerHillObjectEventTemplateCompat) == 0x18 ? 1 : -1];

void LoadTrainerHillObjectEventTemplates(void)
{
    u8 i;
    u8 floorId;
    u8 bits;
    struct TrainerHillObjectEventTemplateCompat *eventTemplates;
    u32 zero;

    eventTemplates = &gSaveBlock1Ptr->objectEventTemplates[0];

    if (!LoadTrainerHillFloorObjectEventScripts())
        return;

    SetUpDataStruct();

    for (i = 0; i < TRAINERS_PER_FLOOR; i++)
        gSaveBlock2Ptr->trainerIds[i] = 0xFFFF;

    zero = (u32)0;
    CpuSet(&zero,
           gSaveBlock1Ptr->objectEventTemplates,
           TRAINER_HILL_OBJECT_TEMPLATE_CPUSET_FILL);

    floorId = GetFloorId();

    for (i = 0; i < TRAINERS_PER_FLOOR; i++)
    {
        u8 loopBits;
        eventTemplates[i] = gTrainerHillTrainerObjectEventTemplate;
        eventTemplates[i].localId = i + 1;
        eventTemplates[i].graphicsId =
            FacilityClassToGraphicsId(
                sTrainerHillDataStruct->floors[floorId].trainers[i].facilityClass);
        eventTemplates[i].x =
            sTrainerHillDataStruct->floors[floorId].trainerCoords[i] & 0xF;
        eventTemplates[i].y =
            ((sTrainerHillDataStruct->floors[floorId].trainerCoords[i] >> 4) & 0xF)
            + TRAINER_HILL_FLOOR_HEIGHT_MARGIN_COMPAT;
        bits = i << 2;
        loopBits = bits;
        eventTemplates[i].movementType =
            ((sTrainerHillDataStruct->floors[floorId].trainerDirections >> loopBits) & 0xF)
            + TRAINER_HILL_MOVEMENT_FACE_UP_COMPAT;
        eventTemplates[i].trainerRange_berryTreeId =
            (sTrainerHillDataStruct->floors[floorId].trainerRanges >> loopBits) & 0xF;
        eventTemplates[i].script = TrainerHill_EventScript_TrainerBattle;
        gSaveBlock2Ptr->trainerIds[i] = i + 1;
    }

    FreeDataStruct();
}

void ClearAllEventObjects(void);
void RunOnLoadMapScript(void);
void InitMapFromSavedGame(void);
extern struct TrainerHillRuntimeMapLayoutCompat sRuntimeWork19;

#define TRAINER_HILL_OBJECT_TEMPLATE_CPUSET_FILL 0x05000180
#define TRAINER_HILL_MAP_ENTRANCE_COMPAT 6
#define TRAINER_HILL_MAP_ROOF_COMPAT 5
#define TRAINER_HILL_FLOOR_WIDTH_COMPAT 16
#define TRAINER_HILL_FLOOR_HEIGHT_MARGIN_COMPAT 5
#define TRAINER_HILL_FLOOR_HEIGHT_MAIN_COMPAT 16
#define TRAINER_HILL_BACKUP_WIDTH_COMPAT 31
#define TRAINER_HILL_BACKUP_HEIGHT_COMPAT 35
#define TRAINER_HILL_BACKUP_MAP_OFFSET_COMPAT 224
#define TRAINER_HILL_PRIMARY_METATILE_COUNT_COMPAT 0x200
#define TRAINER_HILL_COLLISION_SHIFT_COMPAT 10
#define TRAINER_HILL_DEFAULT_ELEVATION_BITS_COMPAT 0x3000

typedef char AssertTrainerHillFloorCompatSize2[
    sizeof(struct TrainerHillFloorCompat) == TRAINER_HILL_FLOOR_SIZE ? 1 : -1];
typedef char AssertTrainerHillMapLayoutCompatSize[
    sizeof(struct TrainerHillMapLayoutCompat) == 16 ? 1 : -1];

typedef u8 TrainerHillBool8Compat;
#define TRAINER_HILL_PACK_COMPAT(data, shift, mask) (((data) << (shift)) & (mask))
#define TRAINER_HILL_PACK_METATILE_COMPAT(v) TRAINER_HILL_PACK_COMPAT((v), 0, 0x03FF)
#define TRAINER_HILL_PACK_COLLISION_COMPAT(v) TRAINER_HILL_PACK_COMPAT((v), 10, 0x0C00)
#define TRAINER_HILL_PACK_ELEVATION_COMPAT(v) TRAINER_HILL_PACK_COMPAT((v), 12, 0xF000)

bool32 LoadTrainerHillFloorObjectEventScripts(void)
{
    bool32 ret = TRUE;
    u32 zero;

    SetUpDataStruct();
    if (gSaveBlock1Ptr->trainerHill.unk_3D6D
            != sTrainerHillDataStruct->challenge.bytes[1]
     || (!gSaveBlock1Ptr->trainerHill.eReaderOrDefaultMode
         && !ReadTrainerHillAndValidate()))
    {
        zero = 0;
        CpuSet(&zero,
               gSaveBlock1Ptr->objectEventTemplates,
               TRAINER_HILL_OBJECT_TEMPLATE_CPUSET_FILL);
        ClearAllEventObjects();
        ret = FALSE;
    }

    FreeDataStruct();
    return ret;
}

u16 GetMapDataForFloor(u8 floorId, u32 x, u32 y, u32 floorWidth)
{
    TrainerHillBool8Compat impassable;
    u16 metatileId;
    u16 elevation;

    impassable = (sTrainerHillDataStruct->floors[floorId].collisionData[y] >> (15 - x) & 1);
    metatileId = sTrainerHillDataStruct->floors[floorId].metatileData[floorWidth * y + x]
               + TRAINER_HILL_PRIMARY_METATILE_COUNT_COMPAT;
    elevation = TRAINER_HILL_PACK_ELEVATION_COMPAT(3);

    return TRAINER_HILL_PACK_COLLISION_COMPAT(impassable)
         | elevation
         | TRAINER_HILL_PACK_METATILE_COMPAT(metatileId);
}

void GenerateTrainerHillFloorLayout(u16 *mapArg)
{
    s32 y;
    s32 x;
    const u16 *src;
    u16 *dst;
    u8 mapId = GetCurrentTrainerHillMapId();

    if (mapId == TRAINER_HILL_MAP_ENTRANCE_COMPAT)
    {
        InitMapFromSavedGame();
        return;
    }

    SetUpDataStruct();
    if (gSaveBlock1Ptr->trainerHill.unk_3D6D
            != sTrainerHillDataStruct->challenge.bytes[1]
     || (!gSaveBlock1Ptr->trainerHill.eReaderOrDefaultMode
         && !ReadTrainerHillAndValidate()))
    {
        RunOnLoadMapScript();
        FreeDataStruct();
        return;
    }

    if (mapId == TRAINER_HILL_MAP_ROOF_COMPAT)
    {
        InitMapFromSavedGame();
        FreeDataStruct();
        return;
    }

    mapId = GetFloorId();
    src = gMapHeader.mapLayout->map;
    sRuntimeWork19.map = mapArg;
    sRuntimeWork19.width = TRAINER_HILL_BACKUP_WIDTH_COMPAT;
    sRuntimeWork19.height = TRAINER_HILL_BACKUP_HEIGHT_COMPAT;
    dst = mapArg + TRAINER_HILL_BACKUP_MAP_OFFSET_COMPAT;

    for (y = 0; y < TRAINER_HILL_FLOOR_HEIGHT_MARGIN_COMPAT; y++)
    {
        for (x = 0; x < TRAINER_HILL_FLOOR_WIDTH_COMPAT; x++)
            dst[x] = src[x];
        dst += TRAINER_HILL_BACKUP_WIDTH_COMPAT;
        src += TRAINER_HILL_FLOOR_WIDTH_COMPAT;
    }

    for (y = 0; y < TRAINER_HILL_FLOOR_HEIGHT_MAIN_COMPAT; y++)
    {
        for (x = 0; x < TRAINER_HILL_FLOOR_WIDTH_COMPAT; x++)
            dst[x] = GetMapDataForFloor(mapId, x, y, TRAINER_HILL_FLOOR_WIDTH_COMPAT);
        dst += TRAINER_HILL_BACKUP_WIDTH_COMPAT;
    }

    RunOnLoadMapScript();
    FreeDataStruct();
}

#define TRAINER_HILL_LAYOUT_ENTRANCE_COMPAT 0x019E
#define TRAINER_HILL_LAYOUT_1F_COMPAT       0x019F
#define TRAINER_HILL_LAYOUT_2F_COMPAT       0x01A0
#define TRAINER_HILL_LAYOUT_3F_COMPAT       0x01A1
#define TRAINER_HILL_LAYOUT_4F_COMPAT       0x01A2
#define TRAINER_HILL_LAYOUT_ROOF_COMPAT     0x01A3

#define TRAINER_HILL_MAP_ID_1F_COMPAT       1
#define TRAINER_HILL_MAP_ID_2F_COMPAT       2
#define TRAINER_HILL_MAP_ID_3F_COMPAT       3
#define TRAINER_HILL_MAP_ID_4F_COMPAT       4
#define TRAINER_HILL_MAP_ID_ROOF_COMPAT     5
#define TRAINER_HILL_MAP_ID_ENTRANCE_COMPAT 6

struct TrainerHillMapHeaderHalfwordCompat
{
    u8 pad00[0x12];
    u16 mapLayoutId;
};
#define TRAINER_HILL_LAYOUT_ID16_COMPAT (((struct TrainerHillMapHeaderHalfwordCompat *)&gMapHeader)->mapLayoutId)

bool32 InTrainerHill(void)
{
    bool32 ret;

    if ((u16)(TRAINER_HILL_LAYOUT_ID16_COMPAT - TRAINER_HILL_LAYOUT_1F_COMPAT) <= 3)
        ret = TRUE;
    else
        ret = FALSE;

    return ret;
}

u8 GetCurrentTrainerHillMapId(void)
{
    u8 mapId;

    if (TRAINER_HILL_LAYOUT_ID16_COMPAT == TRAINER_HILL_LAYOUT_1F_COMPAT)
        mapId = TRAINER_HILL_MAP_ID_1F_COMPAT;
    else if (TRAINER_HILL_LAYOUT_ID16_COMPAT == TRAINER_HILL_LAYOUT_2F_COMPAT)
        mapId = TRAINER_HILL_MAP_ID_2F_COMPAT;
    else if (TRAINER_HILL_LAYOUT_ID16_COMPAT == TRAINER_HILL_LAYOUT_3F_COMPAT)
        mapId = TRAINER_HILL_MAP_ID_3F_COMPAT;
    else if (TRAINER_HILL_LAYOUT_ID16_COMPAT == TRAINER_HILL_LAYOUT_4F_COMPAT)
        mapId = TRAINER_HILL_MAP_ID_4F_COMPAT;
    else if (TRAINER_HILL_LAYOUT_ID16_COMPAT == TRAINER_HILL_LAYOUT_ROOF_COMPAT)
        mapId = TRAINER_HILL_MAP_ID_ROOF_COMPAT;
    else if (TRAINER_HILL_LAYOUT_ID16_COMPAT == TRAINER_HILL_LAYOUT_ENTRANCE_COMPAT)
        mapId = TRAINER_HILL_MAP_ID_ENTRANCE_COMPAT;
    else
        mapId = 0;

    return mapId;
}

bool32 OnTrainerHillRoof(void)
{
    bool32 onRoof;

    if (TRAINER_HILL_LAYOUT_ID16_COMPAT == TRAINER_HILL_LAYOUT_ROOF_COMPAT)
        onRoof = TRUE;
    else
        onRoof = FALSE;

    return onRoof;
}

#define TRAINER_HILL_MAP_GROUP_4F_COMPAT 26
#define TRAINER_HILL_MAP_NUM_4F_COMPAT 64
#define TRAINER_HILL_MAX_FLOORS_COMPAT 4

extern struct MapHeaderTrainerHillCompat *
Overworld_GetMapHeaderByGroupAndId(u16 mapGroup, u16 mapNum);
u8 GetNumFloorsInTrainerHillChallenge(void);
extern const u32 gTrainerHillNextFloorMapNums[TRAINER_HILL_MAX_FLOORS_COMPAT];

const struct TrainerHillWarpEventCompat *SetWarpDestinationTrainerHill4F(void)
{
    return &Overworld_GetMapHeaderByGroupAndId(
        TRAINER_HILL_MAP_GROUP_4F_COMPAT,
        TRAINER_HILL_MAP_NUM_4F_COMPAT)->events->warps[1];
}

const struct TrainerHillWarpEventCompat *
SetWarpDestinationTrainerHillFinalFloor(u8 warpEventId)
{
    u8 numFloors;
    const struct MapHeaderTrainerHillCompat *header;

    if (warpEventId == 1)
        return &gMapHeader.events->warps[1];

    numFloors = GetNumFloorsInTrainerHillChallenge();
    if ((u8)(numFloors - 1) > 3)
        numFloors = TRAINER_HILL_MAX_FLOORS_COMPAT;

    header = Overworld_GetMapHeaderByGroupAndId(
        TRAINER_HILL_MAP_GROUP_4F_COMPAT,
        gTrainerHillNextFloorMapNums[numFloors - 1]);
    return &header->events->warps[0];
}

u16 LocalIdToHillTrainerId(u8 localId)
{
    return gSaveBlock2Ptr->trainerIds[localId - 1];
}

struct TrainerHillObjectEventFlagCompat
{
    u8 pad00[8];
    u8 localId;
    u8 pad09[27];
};

typedef char AssertTrainerHillObjectEventFlagCompatSize[
    sizeof(struct TrainerHillObjectEventFlagCompat) == 36 ? 1 : -1];

extern struct TrainerHillObjectEventFlagCompat gObjectEvents[];
extern const u32 gBitTable[];
extern u16 gTrainerBattleOpponent_A;
extern u16 gTrainerBattleOpponent_B;
extern u32 gBattleTypeFlags;

#define TRAINER_HILL_BATTLE_TYPE_TWO_OPPONENTS_COMPAT 0x00008000

u8 GetHillTrainerFlag(u8 objectEventId)
{
    u32 trainerIndexStart = GetFloorId() * TRAINERS_PER_FLOOR;
    u8 bitId = gObjectEvents[objectEventId].localId - 1 + trainerIndexStart;

    return gSaveBlock2Ptr->trainerFlags & gBitTable[bitId];
}

void SetHillTrainerFlag(void)
{
    u8 i;
    u8 trainerIndexStart = GetFloorId() * TRAINERS_PER_FLOOR;

    for (i = 0; i < TRAINERS_PER_FLOOR; i++)
    {
        if (gSaveBlock2Ptr->trainerIds[i] == gTrainerBattleOpponent_A)
        {
            gSaveBlock2Ptr->trainerFlags |= gBitTable[trainerIndexStart + i];
            break;
        }
    }

    if (gBattleTypeFlags & TRAINER_HILL_BATTLE_TYPE_TWO_OPPONENTS_COMPAT)
    {
        for (i = 0; i < TRAINERS_PER_FLOOR; i++)
        {
            if (gSaveBlock2Ptr->trainerIds[i] == gTrainerBattleOpponent_B)
            {
                gSaveBlock2Ptr->trainerFlags |= gBitTable[trainerIndexStart + i];
                break;
            }
        }
    }
}

const u8 *GetTrainerHillTrainerScript(void)
{
    return TrainerHill_EventScript_TrainerBattle;
}

#define TRAINER_HILL_PARTY_SIZE_COMPAT 6
#define TRAINER_HILL_POST_BATTLE_TEXT_COMPAT 5
#define TRAINER_HILL_AI_FLAGS_COMPAT 7

struct TrainerHillPokemonCompat
{
    u8 bytes[0x64];
};

typedef char AssertTrainerHillPokemonCompatSize[
    sizeof(struct TrainerHillPokemonCompat) == 0x64 ? 1 : -1];
typedef char AssertTrainerHillMonCompatSize[
    sizeof(struct TrainerHillMonCompat) == 0x2C ? 1 : -1];

extern u16 gSpecialVar_LastTalked;
extern struct TrainerHillPokemonCompat gEnemyParty[];
extern const u8 gTrainerHillTrainerPartySlots[TRAINERS_PER_FLOOR][TRAINER_HILL_PARTY_SIZE_COMPAT / 2];

void ShowFieldMessageFromBuffer(void);
u8 GetHighestLevelInPlayerParty(void);
void CreateBattleTowerMon(struct TrainerHillPokemonCompat *mon,
                          const struct TrainerHillMonCompat *src);
void ZeroEnemyPartyMons(void);
void SetTrainerHillMonLevel(struct TrainerHillPokemonCompat *mon, u8 level);

void ShowTrainerHillPostBattleText(void)
{
    CopyTrainerHillTrainerText(
        TRAINER_HILL_POST_BATTLE_TEXT_COMPAT,
        gSpecialVar_LastTalked);
    ShowFieldMessageFromBuffer();
}

void CreateNPCTrainerHillParty(u16 trainerId, u8 firstMonId)
{
    u8 trId, level;
    s32 i, floorId, partySlot;

    if (trainerId == 0 || trainerId > TRAINERS_PER_FLOOR)
        return;

    trId = trainerId - 1;
    SetUpDataStruct();
    level = GetHighestLevelInPlayerParty();
    floorId = GetFloorId();

    for (i = firstMonId, partySlot = 0;
         i < firstMonId + TRAINER_HILL_PARTY_SIZE_COMPAT / 2;
         i++, partySlot++)
    {
        u8 id = gTrainerHillTrainerPartySlots[trId][partySlot];
        struct TrainerHillPokemonCompat *mon = &gEnemyParty[i];

        CreateBattleTowerMon(
            mon,
            &sTrainerHillDataStruct->floors[floorId].trainers[trId].mons[id]);
        SetTrainerHillMonLevel(mon, level);
    }

    FreeDataStruct();
}

void FillHillTrainerParty(void)
{
    ZeroEnemyPartyMons();
    CreateNPCTrainerHillParty(gTrainerBattleOpponent_A, 0);
}

void FillHillTrainersParties(void)
{
    ZeroEnemyPartyMons();
    CreateNPCTrainerHillParty(gTrainerBattleOpponent_A, 0);
    CreateNPCTrainerHillParty(
        gTrainerBattleOpponent_B,
        TRAINER_HILL_PARTY_SIZE_COMPAT / 2);
}

u32 GetTrainerHillAIFlags(void)
{
    return TRAINER_HILL_AI_FLAGS_COMPAT;
}

#define TRAINER_HILL_ENCOUNTER_MUSIC_COUNT_COMPAT 54
#define TRAINER_HILL_EXP_LEVEL_COUNT_COMPAT 101
#define TRAINER_HILL_MON_DATA_SPECIES_COMPAT 0x0B
#define TRAINER_HILL_MON_DATA_EXP_COMPAT 0x19
#define TRAINER_HILL_MON_DATA_LEVEL_COMPAT 0x38
#define TRAINER_HILL_ENTRANCE_MAP_ID_COMPAT 6
#define TRAINER_HILL_EREADER_PAL_OFFSET_COMPAT 0x70
#define TRAINER_HILL_EREADER_PAL_SIZE_COMPAT 0x20

struct TrainerHillClassMusicCompat
{
    u8 trainerClass;
    u8 musicId;
    u16 pad02;
};

struct TrainerHillSpeciesInfoCompat
{
    u8 pad00[0x13];
    u8 growthRate;
    u8 pad14[0x08];
};

typedef char AssertTrainerHillClassMusicCompatSize[
    sizeof(struct TrainerHillClassMusicCompat) == 4 ? 1 : -1];
typedef char AssertTrainerHillSpeciesInfoCompatSize[
    sizeof(struct TrainerHillSpeciesInfoCompat) == 0x1C ? 1 : -1];

extern const struct TrainerHillClassMusicCompat
    sTrainerClassesAndMusic[TRAINER_HILL_ENCOUNTER_MUSIC_COUNT_COMPAT];
extern const u32
    gExperienceTables[][TRAINER_HILL_EXP_LEVEL_COUNT_COMPAT];
extern const struct TrainerHillSpeciesInfoCompat gSpeciesInfo[];
extern const u16 sEReader_Pal[];

u32 GetMonData(struct TrainerHillPokemonCompat *mon, s32 field, u8 *data);
void SetMonData(struct TrainerHillPokemonCompat *mon, s32 field, const void *data);
void CalculateMonStats(struct TrainerHillPokemonCompat *mon);
void LoadPalette(const void *src, u16 offset, u16 size);
bool32 OnTrainerHillEReaderChallengeFloor(void);

u8 GetTrainerEncounterMusicIdInTrainerHill(u16 trainerId)
{
    u32 i;
    u8 trId, facilityClass;

    SetUpDataStruct();
    trId = trainerId - 1;
    facilityClass =
        sTrainerHillDataStruct
            ->floors[sTrainerHillDataStruct->floorId]
            .trainers[trId]
            .facilityClass;
    FreeDataStruct();

    for (i = 0; i < TRAINER_HILL_ENCOUNTER_MUSIC_COUNT_COMPAT; i++)
    {
        if (sTrainerClassesAndMusic[i].trainerClass
            == gFacilityClassToTrainerClass[facilityClass])
            return sTrainerClassesAndMusic[i].musicId;
    }

    return 0;
}

void SetTrainerHillMonLevel(struct TrainerHillPokemonCompat *mon, u8 level)
{
    u16 species = GetMonData(
        mon,
        TRAINER_HILL_MON_DATA_SPECIES_COMPAT,
        0);
    u32 exp =
        gExperienceTables[gSpeciesInfo[species].growthRate][level];

    SetMonData(mon, TRAINER_HILL_MON_DATA_EXP_COMPAT, &exp);
    SetMonData(mon, TRAINER_HILL_MON_DATA_LEVEL_COMPAT, &level);
    CalculateMonStats(mon);
}

u8 GetNumFloorsInTrainerHillChallenge(void)
{
    u8 floors;

    SetUpDataStruct();
    floors = sTrainerHillDataStruct->challenge.bytes[2];
    FreeDataStruct();

    return floors;
}

void SetAllTrainerFlags(void)
{
    gSaveBlock2Ptr->trainerFlags = 0xFF;
}

void TryLoadTrainerHillEReaderPalette(void)
{
    if (OnTrainerHillEReaderChallengeFloor() == TRUE)
    {
        LoadPalette(
            sEReader_Pal,
            TRAINER_HILL_EREADER_PAL_OFFSET_COMPAT,
            TRAINER_HILL_EREADER_PAL_SIZE_COMPAT);
    }
}

void GetGameSaved(void)
{
    gSpecialVar_Result = gSaveBlock2Ptr->savedGame;
}

void SetGameSaved(void)
{
    gSaveBlock2Ptr->savedGame = TRUE;
}

void ClearGameSaved(void)
{
    gSaveBlock2Ptr->savedGame = FALSE;
}

bool32 OnTrainerHillEReaderChallengeFloor(void)
{
    if (!InTrainerHillChallenge()
        || GetCurrentTrainerHillMapId() == TRAINER_HILL_ENTRANCE_MAP_ID_COMPAT)
        return FALSE;

    GetInEReaderMode();
    if (gSpecialVar_Result == FALSE)
        return FALSE;
    else
        return TRUE;
}

void GetChallengeWon(void)
{
    if (gSaveBlock1Ptr->trainerHill.hasLost)
        gSpecialVar_Result = FALSE;
    else
        gSpecialVar_Result = TRUE;
}

#define TRAINER_HILL_PRIZE_LIST_COUNT_COMPAT 10
#define TRAINER_HILL_PRIZE_LIST_NON_TM_COUNT_COMPAT 5
#define TRAINER_HILL_NUM_TRAINERS_COMPAT 8
#define TRAINER_HILL_GAME_CLEAR_FLAG_COMPAT 0x0864
#define TRAINER_HILL_FRAMES_PER_MINUTE_COMPAT 3600

extern const u16 *const *const sPrizeListSets[];
u8 FlagGet(u16 flag);

u8 GetPrizeListId(u8 allowTMs)
{
    u8 prizeListId;
    u8 i;
    u8 modBy;

    prizeListId = 0;
    for (i = 0; i < TRAINER_HILL_FLOORS; i++)
    {
        prizeListId ^=
            sTrainerHillDataStruct->floors[i].trainerNum1 & 0x1F;
        prizeListId ^=
            sTrainerHillDataStruct->floors[i].trainerNum2 & 0x1F;
    }

    if (allowTMs)
        modBy = TRAINER_HILL_PRIZE_LIST_COUNT_COMPAT;
    else
        modBy = TRAINER_HILL_PRIZE_LIST_NON_TM_COUNT_COMPAT;

    prizeListId %= modBy;
    return prizeListId;
}

u16 TrainerHill_GetPrizeItemId(void)
{
    u8 i;
    const u16 *prizeList;
    s32 trainerNumSum;
    s32 prizeListSetId;
    s32 minutes;
    s32 id;

    trainerNumSum = 0;
    for (i = 0; i < TRAINER_HILL_FLOORS; i++)
    {
        trainerNumSum += sTrainerHillDataStruct->floors[i].trainerNum1;
        trainerNumSum += sTrainerHillDataStruct->floors[i].trainerNum2;
    }

    prizeListSetId = trainerNumSum / 256;
    prizeListSetId %= 2;

    if (FlagGet(TRAINER_HILL_GAME_CLEAR_FLAG_COMPAT)
        && sTrainerHillDataStruct->challenge.bytes[0]
            == TRAINER_HILL_NUM_TRAINERS_COMPAT)
        i = GetPrizeListId(TRUE);
    else
        i = GetPrizeListId(FALSE);

    prizeList = sPrizeListSets[prizeListSetId][i];

    minutes =
        (s32)gSaveBlock1Ptr->trainerHill.timer
        / TRAINER_HILL_FRAMES_PER_MINUTE_COMPAT;

    if (minutes < 12)
        id = 0;
    else if (minutes < 13)
        id = 1;
    else if (minutes < 14)
        id = 2;
    else if (minutes < 16)
        id = 3;
    else if (minutes < 18)
        id = 4;
    else
        id = 5;

    return prizeList[id];
}
