/*
 * Canonical Mystery Gift C owner.
 *
 * The original object order places ClearMysteryGift separately from the
 * remaining mystery_gift functions, so CMake compiles this one source in two
 * function modes while preserving one semantic translation-unit owner.
 */

#if defined(MYSTERY_GIFT_OWNER)
#include "core/global.h"
#include "mystery_gift.h"

typedef u32 bool32;

extern u8 *StringCopy(u8 *dest, const u8 *src);

#define FALSE 0
#define TRUE 1

#define WONDER_NEWS_OFFSET               0x3230
#define WONDER_NEWS_CRC_OFFSET           0x322C
#define WONDER_CARD_OFFSET               0x3314
#define WONDER_CARD_CRC_OFFSET           0x3310
#define WONDER_CARD_METADATA_OFFSET      0x33BC
#define WONDER_CARD_METADATA_CRC_OFFSET  0x33B8
#define QUESTIONNAIRE_WORDS_OFFSET       0x33E0
#define WONDER_NEWS_METADATA_OFFSET      0x33E8
#define TRAINER_IDS_OFFSET               0x33EC
#define EASY_CHAT_PROFILE_OFFSET         0x2BB0

#define WONDER_NEWS_SIZE                 0xE0
#define WONDER_CARD_SIZE                 0xA4
#define WONDER_CARD_METADATA_SIZE        0x24
#define WONDER_NEWS_METADATA_SIZE        0x04
#define TRAINER_IDS_TOTAL_SIZE           0x28

#define NUM_QUESTIONNAIRE_WORDS          4
#define EASY_CHAT_BATTLE_WORDS_COUNT     6
#define GAME_CODE_LENGTH                 4
#define PLAYER_NAME_LENGTH               7
#define TRAINER_ID_LENGTH                4
#define MAX_STAMP_CARD_STAMPS            7

#define CARD_TYPE_STAMP                  1
#define CARD_TYPE_LINK_STAT              2
#define CARD_TYPE_COUNT                  3

#define SEND_TYPE_DISALLOWED             0
#define SEND_TYPE_ALLOWED                1
#define SEND_TYPE_ALLOWED_ALWAYS         2

#define CARD_STAT_BATTLES_WON            0
#define CARD_STAT_BATTLES_LOST           1
#define CARD_STAT_NUM_TRADES             2
#define CARD_STAT_NUM_STAMPS             3
#define CARD_STAT_MAX_STAMPS             4

#define WONDER_CARD_FLAG_OFFSET          1000
#define NUM_WONDER_CARD_FLAGS            20
#define NUM_WONDER_BGS                   8
#define MAX_WONDER_CARD_STAT             999
#define NUM_SPECIES                      0x19C

#define GAME_DATA_VALID_VAR              0x101
#define GAME_DATA_VALID_GIFT_TYPE_1      (1 << 2)
#define GAME_DATA_VALID_GIFT_TYPE_2      (1 << 9)

#define HAS_NO_CARD                      0
#define HAS_SAME_CARD                    1
#define HAS_DIFF_CARD                    2

#define STAMP_SPECIES                    0
#define STAMP_ID                         1

struct WonderNewsCompat
{
    u16 id;
    u8 sendType;
    u8 raw03[WONDER_NEWS_SIZE - 3];
};

struct WonderCardCompat
{
    u16 flagId;
    u16 iconSpecies;
    u32 idNumber;
    u8 type:2;
    u8 bgType:4;
    u8 sendType:2;
    u8 maxStamps;
    u8 raw0A[WONDER_CARD_SIZE - 0x0A];
};

struct WonderCardMetadataCompat
{
    u16 battlesWon;
    u16 battlesLost;
    u16 numTrades;
    u16 iconSpecies;
    u16 stampData[2][MAX_STAMP_CARD_STAMPS];
};

struct WonderNewsMetadataCompat
{
    u8 raw[WONDER_NEWS_METADATA_SIZE];
};

struct MysteryGiftLinkGameDataCompat
{
    u32 validationVar;
    u16 validationFlag1;
    u8 pad06[2];
    u32 validationFlag2;
    u16 validationGiftType1;
    u8 pad0E[2];
    u32 validationGiftType2;
    u16 flagId;
    u16 questionnaireWords[NUM_QUESTIONNAIRE_WORDS];
    u16 pad1E;
    struct WonderCardMetadataCompat cardMetadata;
    u8 maxStamps;
    u8 playerName[PLAYER_NAME_LENGTH];
    u8 playerTrainerId[TRAINER_ID_LENGTH];
    u16 easyChatProfile[EASY_CHAT_BATTLE_WORDS_COUNT];
    u8 romHeaderGameCode[GAME_CODE_LENGTH];
    u8 romHeaderSoftwareVersion;
    u8 pad61[3];
};

typedef char AssertWonderNewsSize[(sizeof(struct WonderNewsCompat) == 0xE0) ? 1 : -1];
typedef char AssertWonderCardSize[(sizeof(struct WonderCardCompat) == 0xA4) ? 1 : -1];
typedef char AssertCardMetadataSize[(sizeof(struct WonderCardMetadataCompat) == 0x24) ? 1 : -1];
typedef char AssertLinkDataSize[(sizeof(struct MysteryGiftLinkGameDataCompat) == 0x64) ? 1 : -1];
typedef char AssertLinkDataMeta[((u32)&((struct MysteryGiftLinkGameDataCompat *)0)->cardMetadata == 0x20) ? 1 : -1];
typedef char AssertLinkDataMax[((u32)&((struct MysteryGiftLinkGameDataCompat *)0)->maxStamps == 0x44) ? 1 : -1];
typedef char AssertLinkDataName[((u32)&((struct MysteryGiftLinkGameDataCompat *)0)->playerName == 0x45) ? 1 : -1];
typedef char AssertLinkDataTid[((u32)&((struct MysteryGiftLinkGameDataCompat *)0)->playerTrainerId == 0x4C) ? 1 : -1];
typedef char AssertLinkDataEasy[((u32)&((struct MysteryGiftLinkGameDataCompat *)0)->easyChatProfile == 0x50) ? 1 : -1];
typedef char AssertLinkDataGameCode[((u32)&((struct MysteryGiftLinkGameDataCompat *)0)->romHeaderGameCode == 0x5C) ? 1 : -1];
typedef char AssertLinkDataVersion[((u32)&((struct MysteryGiftLinkGameDataCompat *)0)->romHeaderSoftwareVersion == 0x60) ? 1 : -1];

struct SaveBlock1MysteryGiftCompat
{
    u8 filler0000[WONDER_CARD_CRC_OFFSET];
    u32 cardCrc;
    struct WonderCardCompat card;
    u32 cardMetadataCrc;
    struct WonderCardMetadataCompat cardMetadata;
};

typedef char AssertSaveBlockCardCrc[((u32)&((struct SaveBlock1MysteryGiftCompat *)0)->cardCrc == WONDER_CARD_CRC_OFFSET) ? 1 : -1];
typedef char AssertSaveBlockCard[((u32)&((struct SaveBlock1MysteryGiftCompat *)0)->card == WONDER_CARD_OFFSET) ? 1 : -1];
typedef char AssertSaveBlockMetadataCrc[((u32)&((struct SaveBlock1MysteryGiftCompat *)0)->cardMetadataCrc == WONDER_CARD_METADATA_CRC_OFFSET) ? 1 : -1];
typedef char AssertSaveBlockMetadata[((u32)&((struct SaveBlock1MysteryGiftCompat *)0)->cardMetadata == WONDER_CARD_METADATA_OFFSET) ? 1 : -1];

extern u8 *gSaveBlock1Ptr;
extern u8 *gSaveBlock2Ptr;

extern u32 sMysteryGiftWork;
extern const u16 sReceivedGiftFlags[];
extern const u8 sDebugFile_MEvent[];
extern const u8 sMEventAssertLine[];
extern const u8 gRomHeaderGameCode[];
extern const u8 gRomHeaderSoftwareVersion;

extern void CpuSet(const void *src, void *dest, u32 control);
extern u16 CalcCRC16WithTable(const void *data, u32 size);
extern void ClearEReaderTrainer(void *trainer);
extern void ClearMysteryGiftFlags(void);
extern void ClearMysteryGiftVars(void);
extern void ClearRamScript(void);
extern void CopyTrainerId(u8 *dst, const u8 *src);
extern bool8 FlagGet(u16 flag);
extern bool32 ValidateSavedRamScript(void);
extern void WonderNews_Reset(void);
extern void AGBAssert(const u8 *file, u32 line, const u8 *expr, u32 stop);

bool32 ValidateWonderNews(const struct WonderNewsCompat *news);
void s_DestroyWonderNews(void);
bool32 ValidateWonderCard(const struct WonderCardCompat *card);
void ClearSavedWonderCard(void);
void ClearSavedWonderCardMetadata(void);
bool32 IsWonderCardFlagIDInValidRange(u16 flagId);
s32 GetNumStampsInMetadata(const struct WonderCardMetadataCompat *data, s32 size);
bool32 IsStampInMetadata(const struct WonderCardMetadataCompat *metadata, const u16 *stamp, s32 maxStamps);
bool32 ValidateStamp(const u16 *stamp);
s32 GetNumStampsInSavedCard(void);
s32 GetNumStampsInLinkData(const struct MysteryGiftLinkGameDataCompat *data);
void IncrementCardStat(u32 statType);
void ClearSavedTrainerIds(void);
bool32 RecordTrainerId(u32 trainerId, u32 *trainerIds, s32 size);
void IncrementCardStatForNewTrainer(u32 stat, u32 trainerId, u32 *trainerIds, s32 size);

struct WonderNewsCompat *GetSavedWonderNews(void)
{
    return (struct WonderNewsCompat *)(gSaveBlock1Ptr + WONDER_NEWS_OFFSET);
}

struct WonderCardCompat *GetSavedWonderCard(void)
{
    return (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
}

struct WonderCardMetadataCompat *sav1_get_mevent_buffer_2(void)
{
    return (struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET);
}

struct WonderNewsMetadataCompat *GetSavedWonderNewsMetadata(void)
{
    return (struct WonderNewsMetadataCompat *)(gSaveBlock1Ptr + WONDER_NEWS_METADATA_OFFSET);
}

u16 *GetQuestionnaireWordsPtr(void)
{
    return (u16 *)(gSaveBlock1Ptr + QUESTIONNAIRE_WORDS_OFFSET);
}

void DestroyWonderNews(void)
{
    s_DestroyWonderNews();
}

bool32 SaveWonderNews(const struct WonderNewsCompat *news)
{
    if (!ValidateWonderNews(news))
        return FALSE;

    s_DestroyWonderNews();
    memcpy(gSaveBlock1Ptr + WONDER_NEWS_OFFSET, news, WONDER_NEWS_SIZE);
    *(u32 *)(gSaveBlock1Ptr + WONDER_NEWS_CRC_OFFSET) =
        CalcCRC16WithTable(gSaveBlock1Ptr + WONDER_NEWS_OFFSET, WONDER_NEWS_SIZE);
    return TRUE;
}

bool32 ValidateReceivedWonderNews(void)
{
    if (CalcCRC16WithTable(gSaveBlock1Ptr + WONDER_NEWS_OFFSET, WONDER_NEWS_SIZE)
        != *(u32 *)(gSaveBlock1Ptr + WONDER_NEWS_CRC_OFFSET))
        return FALSE;
    if (!ValidateWonderNews((struct WonderNewsCompat *)(gSaveBlock1Ptr + WONDER_NEWS_OFFSET)))
        return FALSE;

    return TRUE;
}

bool32 ValidateWonderNews(const struct WonderNewsCompat *news)
{
    if (news->id == 0)
        return FALSE;
    return TRUE;
}

bool32 WonderNews_Test_Unk_02(void)
{
    const struct WonderNewsCompat *news =
        (const struct WonderNewsCompat *)(gSaveBlock1Ptr + WONDER_NEWS_OFFSET);

    if (news->sendType == SEND_TYPE_DISALLOWED)
        return FALSE;
    return TRUE;
}

void s_DestroyWonderNews(void)
{
    u32 zero = 0;

    CpuSet(&zero, GetSavedWonderNews(), 0x05000038);
    *(u32 *)(gSaveBlock1Ptr + WONDER_NEWS_CRC_OFFSET) = 0;
}

void ClearSavedWonderNewsMetadata(void)
{
    u32 zero = 0;

    CpuSet(&zero, GetSavedWonderNewsMetadata(), 0x05000001);
    WonderNews_Reset();
}

bool32 IsWonderNewsSameAsSaved(const u8 *news)
{
    const u8 *savedNews = gSaveBlock1Ptr + WONDER_NEWS_OFFSET;
    u32 i;

    if (!ValidateReceivedWonderNews())
        return FALSE;

    for (i = 0; i < WONDER_NEWS_SIZE; i++)
    {
        if (savedNews[i] != news[i])
            return FALSE;
    }
    return TRUE;
}

void DestroyWonderCard(void)
{
    ClearSavedWonderCard();
    ClearSavedWonderCardMetadata();
    ClearSavedTrainerIds();
    ClearRamScript();
    ClearMysteryGiftFlags();
    ClearMysteryGiftVars();
    ClearEReaderTrainer(gSaveBlock2Ptr + 0xBEC);
}
bool32 SaveWonderCard(const struct WonderCardCompat *card)
{
    struct WonderCardMetadataCompat *metadata;

    if (!ValidateWonderCard(card))
        return FALSE;

    DestroyWonderCard();
    memcpy(&((struct SaveBlock1MysteryGiftCompat *)gSaveBlock1Ptr)->card,
           card,
           sizeof(struct WonderCardCompat));
    ((struct SaveBlock1MysteryGiftCompat *)gSaveBlock1Ptr)->cardCrc =
        CalcCRC16WithTable(&((struct SaveBlock1MysteryGiftCompat *)gSaveBlock1Ptr)->card,
                           sizeof(struct WonderCardCompat));
    metadata = &((struct SaveBlock1MysteryGiftCompat *)gSaveBlock1Ptr)->cardMetadata;
    metadata->iconSpecies =
        (&((struct SaveBlock1MysteryGiftCompat *)gSaveBlock1Ptr)->card)->iconSpecies;
    return TRUE;
}
bool32 ValidateReceivedWonderCard(void)
{
    if (*(u32 *)(gSaveBlock1Ptr + WONDER_CARD_CRC_OFFSET)
        != CalcCRC16WithTable(gSaveBlock1Ptr + WONDER_CARD_OFFSET, WONDER_CARD_SIZE))
        return FALSE;
    if (!ValidateWonderCard((struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET)))
        return FALSE;
    if (!ValidateSavedRamScript())
        return FALSE;

    return TRUE;
}

bool32 ValidateWonderCard(const struct WonderCardCompat *card)
{
    if (card->flagId == 0)
        return FALSE;
    if (card->type >= CARD_TYPE_COUNT)
        return FALSE;
    if (!(card->sendType == SEND_TYPE_DISALLOWED
       || card->sendType == SEND_TYPE_ALLOWED
       || card->sendType == SEND_TYPE_ALLOWED_ALWAYS))
        return FALSE;
    if (card->bgType >= NUM_WONDER_BGS)
        return FALSE;
    if (card->maxStamps > MAX_STAMP_CARD_STAMPS)
        return FALSE;

    return TRUE;
}

bool32 WonderCard_Test_Unk_08_6(void)
{
    const struct WonderCardCompat *card =
        (const struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);

    if (card->sendType == SEND_TYPE_DISALLOWED)
        return FALSE;
    return TRUE;
}

void ClearSavedWonderCard(void)
{
    u32 zero = 0;

    CpuSet(&zero, gSaveBlock1Ptr + WONDER_CARD_OFFSET, 0x05000029);
    *(u32 *)(gSaveBlock1Ptr + WONDER_CARD_CRC_OFFSET) = 0;
}

void ClearSavedWonderCardMetadata(void)
{
    u32 zero = 0;

    CpuSet(&zero, sav1_get_mevent_buffer_2(), 0x05000009);
    *(u32 *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_CRC_OFFSET) = 0;
}

u16 GetWonderCardFlagID(void)
{
    if (ValidateReceivedWonderCard())
        return ((struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET))->flagId;
    return 0;
}

void WonderCard_ResetInternalReceivedFlag(struct WonderCardCompat *card)
{
    if (card->sendType == SEND_TYPE_ALLOWED)
        card->sendType = SEND_TYPE_DISALLOWED;
}

bool32 IsWonderCardFlagIDInValidRange(u16 flagId)
{
    if (flagId >= WONDER_CARD_FLAG_OFFSET
     && flagId < WONDER_CARD_FLAG_OFFSET + NUM_WONDER_CARD_FLAGS)
        return TRUE;
    return FALSE;
}

bool32 CheckReceivedGiftFromWonderCard(void)
{
    u16 flagId = GetWonderCardFlagID();

    if (!IsWonderCardFlagIDInValidRange(flagId))
        return FALSE;

    if (FlagGet(sReceivedGiftFlags[flagId - WONDER_CARD_FLAG_OFFSET]) == TRUE)
        return FALSE;

    return TRUE;
}

s32 GetNumStampsInMetadata(const struct WonderCardMetadataCompat *data, s32 size)
{
    s32 numStamps = 0;
    s32 i;

    for (i = 0; i < size; i++)
    {
        if (data->stampData[STAMP_ID][i] && data->stampData[STAMP_SPECIES][i] != 0)
            numStamps++;
    }

    return numStamps;
}

bool32 IsStampInMetadata(const struct WonderCardMetadataCompat *metadata, const u16 *stamp, s32 maxStamps)
{
    s32 i;

    for (i = 0; i < maxStamps; i++)
    {
        if (metadata->stampData[STAMP_ID][i] == stamp[STAMP_ID])
            return TRUE;
        if (metadata->stampData[STAMP_SPECIES][i] == stamp[STAMP_SPECIES])
            return TRUE;
    }
    return FALSE;
}

bool32 ValidateStamp(const u16 *stamp)
{
    if (stamp[STAMP_ID] == 0)
        return FALSE;
    if (stamp[STAMP_SPECIES] == 0)
        return FALSE;
    if (stamp[STAMP_SPECIES] >= NUM_SPECIES)
        return FALSE;
    return TRUE;
}

s32 GetNumStampsInSavedCard(void)
{
    struct WonderCardCompat *card;

    if (!ValidateReceivedWonderCard())
        return 0;

    card = (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
    if (card->type != CARD_TYPE_STAMP)
        return 0;

    return GetNumStampsInMetadata(
        (struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET),
        card->maxStamps);
}

bool32 MysteryGift_TrySaveStamp(const u16 *stamp)
{
    struct WonderCardCompat *card =
        (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
    s32 maxStamps = card->maxStamps;
    s32 i;

    if (!ValidateStamp(stamp))
        return FALSE;

    if (IsStampInMetadata(
            (struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET),
            stamp, maxStamps))
        return FALSE;

    for (i = 0; i < maxStamps; i++)
    {
        if (((struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET))->stampData[STAMP_ID][i] == 0
         && ((struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET))->stampData[STAMP_SPECIES][i] == 0)
        {
            ((struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET))->stampData[STAMP_ID][i] =
                stamp[STAMP_ID];
            ((struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET))->stampData[STAMP_SPECIES][i] =
                stamp[STAMP_SPECIES];
            return TRUE;
        }
    }

    return FALSE;
}

void MysteryGift_LoadLinkGameData(struct MysteryGiftLinkGameDataCompat *data, bool32 isWonderNews)
{
    s32 i;
    u32 zero = 0;

    CpuSet(&zero, data, 0x05000019);
    data->validationVar = GAME_DATA_VALID_VAR;
    data->validationFlag1 = 1;
    data->validationFlag2 = 1;

    if (isWonderNews)
    {
        data->validationGiftType1 = GAME_DATA_VALID_GIFT_TYPE_1 | 1;
        data->validationGiftType2 = GAME_DATA_VALID_GIFT_TYPE_2 | 1;
    }
    else
    {
        data->validationGiftType1 = GAME_DATA_VALID_GIFT_TYPE_1;
        data->validationGiftType2 = GAME_DATA_VALID_GIFT_TYPE_2;
    }

    if (ValidateReceivedWonderCard())
    {
        data->flagId = GetSavedWonderCard()->flagId;
        data->cardMetadata = *sav1_get_mevent_buffer_2();
        data->maxStamps = GetSavedWonderCard()->maxStamps;
    }
    else
    {
        data->flagId = 0;
    }

    for (i = 0; i < NUM_QUESTIONNAIRE_WORDS; i++)
        data->questionnaireWords[i] = ((u16 *)(gSaveBlock1Ptr + QUESTIONNAIRE_WORDS_OFFSET))[i];

    CopyTrainerId(data->playerTrainerId, gSaveBlock2Ptr + 0x0A);
    StringCopy(data->playerName, gSaveBlock2Ptr);

    for (i = 0; i < EASY_CHAT_BATTLE_WORDS_COUNT; i++)
        data->easyChatProfile[i] = ((u16 *)(gSaveBlock1Ptr + EASY_CHAT_PROFILE_OFFSET))[i];

    memcpy(data->romHeaderGameCode, gRomHeaderGameCode, GAME_CODE_LENGTH);
    data->romHeaderSoftwareVersion = gRomHeaderSoftwareVersion;
}

bool32 MysteryGift_ValidateLinkGameData(const struct MysteryGiftLinkGameDataCompat *data, bool32 isWonderNews)
{
    if (data->validationVar != GAME_DATA_VALID_VAR)
        return FALSE;
    if (!(data->validationFlag1 & 1))
        return FALSE;
    if (!(data->validationFlag2 & 1))
        return FALSE;

    if (!isWonderNews)
    {
        if (!(data->validationGiftType1 & GAME_DATA_VALID_GIFT_TYPE_1))
            return FALSE;
        if (!(data->validationGiftType2 & (GAME_DATA_VALID_GIFT_TYPE_2 | 0x180)))
            return FALSE;
    }

    return TRUE;
}

u32 MysteryGift_CompareCardFlags(const u16 *flagId,
                                 const struct MysteryGiftLinkGameDataCompat *data,
                                 const void *unused)
{
    if (data->flagId == 0)
        return HAS_NO_CARD;
    if (*flagId == data->flagId)
        return HAS_SAME_CARD;
    return HAS_DIFF_CARD;
}

u32 MysteryGift_CheckStamps(const u16 *stamp,
                            const struct MysteryGiftLinkGameDataCompat *data,
                            const void *unused)
{
    s32 stampsMissing = data->maxStamps - GetNumStampsInMetadata(&data->cardMetadata, data->maxStamps);

    if (stampsMissing == 0)
        return 1;
    if (IsStampInMetadata(&data->cardMetadata, stamp, data->maxStamps))
        return 3;
    if (stampsMissing == 1)
        return 4;
    return 2;
}

bool32 MysteryGift_DoesQuestionnaireMatch(const struct MysteryGiftLinkGameDataCompat *data, const u16 *words)
{
    s32 i;

    for (i = 0; i < NUM_QUESTIONNAIRE_WORDS; i++)
    {
        if (data->questionnaireWords[i] != words[i])
            return FALSE;
    }
    return TRUE;
}

s32 GetNumStampsInLinkData(const struct MysteryGiftLinkGameDataCompat *data)
{
    return GetNumStampsInMetadata(&data->cardMetadata, data->maxStamps);
}

u16 MysteryGift_GetCardStatFromLinkData(const struct MysteryGiftLinkGameDataCompat *data, u32 stat)
{
    switch (stat)
    {
    case CARD_STAT_BATTLES_WON:
        return data->cardMetadata.battlesWon;
    case CARD_STAT_BATTLES_LOST:
        return data->cardMetadata.battlesLost;
    case CARD_STAT_NUM_TRADES:
        return data->cardMetadata.numTrades;
    case CARD_STAT_NUM_STAMPS:
        return GetNumStampsInLinkData(data);
    case CARD_STAT_MAX_STAMPS:
        return data->maxStamps;
    default:
        AGBAssert(sDebugFile_MEvent, 0x34F, sMEventAssertLine, 1);
        return 0;
    }
}

void IncrementCardStat(u32 statType)
{
    struct WonderCardCompat *card =
        (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);

    if (card->type == CARD_TYPE_LINK_STAT)
    {
        u16 *stat = 0;

        switch (statType)
        {
        case CARD_STAT_BATTLES_WON:
            stat = &((struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET))->battlesWon;
            break;
        case CARD_STAT_BATTLES_LOST:
            stat = &((struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET))->battlesLost;
            break;
        case CARD_STAT_NUM_TRADES:
            stat = &((struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET))->numTrades;
            break;
        case CARD_STAT_NUM_STAMPS:
        case CARD_STAT_MAX_STAMPS:
            break;
        }

        if (stat == 0)
        {
            AGBAssert(sDebugFile_MEvent, 0x37A, sMEventAssertLine, 1);
        }
        else if (++(*stat) > MAX_WONDER_CARD_STAT)
        {
            *stat = MAX_WONDER_CARD_STAT;
        }
    }
}

u16 mevent_081445C0(u32 stat)
{
    switch (stat)
    {
    case CARD_STAT_BATTLES_WON:
    {
        struct WonderCardCompat *card =
            (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
        if (card->type == CARD_TYPE_LINK_STAT)
        {
            struct WonderCardMetadataCompat *metadata =
                (struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET);
            return metadata->battlesWon;
        }
        break;
    }
    case CARD_STAT_BATTLES_LOST:
    {
        struct WonderCardCompat *card =
            (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
        if (card->type == CARD_TYPE_LINK_STAT)
        {
            struct WonderCardMetadataCompat *metadata =
                (struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET);
            return metadata->battlesLost;
        }
        break;
    }
    case CARD_STAT_NUM_TRADES:
    {
        struct WonderCardCompat *card =
            (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
        if (card->type == CARD_TYPE_LINK_STAT)
        {
            struct WonderCardMetadataCompat *metadata =
                (struct WonderCardMetadataCompat *)(gSaveBlock1Ptr + WONDER_CARD_METADATA_OFFSET);
            return metadata->numTrades;
        }
        break;
    }
    case CARD_STAT_NUM_STAMPS:
    {
        struct WonderCardCompat *card =
            (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
        if (card->type == CARD_TYPE_STAMP)
            return GetNumStampsInSavedCard();
        break;
    }
    case CARD_STAT_MAX_STAMPS:
    {
        struct WonderCardCompat *card =
            (struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET);
        if (card->type == CARD_TYPE_STAMP)
            return card->maxStamps;
        break;
    }
    }

    AGBAssert(sDebugFile_MEvent, 0x3A7, sMEventAssertLine, 1);
    return 0;
}

void MysteryGift_DisableStats(void)
{
    sMysteryGiftWork = FALSE;
}

bool32 MysteryGift_TryEnableStatsByFlagId(u16 flagId)
{
    sMysteryGiftWork = FALSE;

    if (flagId == 0)
        return FALSE;
    if (!ValidateReceivedWonderCard())
        return FALSE;
    if (((struct WonderCardCompat *)(gSaveBlock1Ptr + WONDER_CARD_OFFSET))->flagId != flagId)
        return FALSE;

    sMysteryGiftWork = TRUE;
    return TRUE;
}

void MysteryGift_TryIncrementStat(u32 stat, u32 trainerId)
{
    if (sMysteryGiftWork)
    {
        switch (stat)
        {
        case CARD_STAT_NUM_TRADES:
            IncrementCardStatForNewTrainer(CARD_STAT_NUM_TRADES,
                                            trainerId,
                                            (u32 *)(gSaveBlock1Ptr + TRAINER_IDS_OFFSET + 5 * sizeof(u32)),
                                            5);
            break;
        case CARD_STAT_BATTLES_WON:
            IncrementCardStatForNewTrainer(CARD_STAT_BATTLES_WON,
                                            trainerId,
                                            (u32 *)(gSaveBlock1Ptr + TRAINER_IDS_OFFSET),
                                            5);
            break;
        case CARD_STAT_BATTLES_LOST:
            IncrementCardStatForNewTrainer(CARD_STAT_BATTLES_LOST,
                                            trainerId,
                                            (u32 *)(gSaveBlock1Ptr + TRAINER_IDS_OFFSET),
                                            5);
            break;
        default:
            AGBAssert(sDebugFile_MEvent, 0x3F2, sMEventAssertLine, 1);
            break;
        }
    }
}

void ClearSavedTrainerIds(void)
{
    u32 zero = 0;

    CpuSet(&zero, gSaveBlock1Ptr + TRAINER_IDS_OFFSET, 0x0500000A);
}

bool32 RecordTrainerId(u32 trainerId, u32 *trainerIds, s32 size)
{
    s32 i;
    s32 j;

    for (i = 0; i < size; i++)
    {
        if (trainerIds[i] == trainerId)
            break;
    }

    if (i == size)
    {
        for (j = size - 1; j > 0; j--)
            trainerIds[j] = trainerIds[j - 1];

        trainerIds[0] = trainerId;
        return TRUE;
    }
    else
    {
        for (j = i; j > 0; j--)
            trainerIds[j] = trainerIds[j - 1];

        trainerIds[0] = trainerId;
        return FALSE;
    }
}

void IncrementCardStatForNewTrainer(u32 stat, u32 trainerId, u32 *trainerIds, s32 size)
{
    if (RecordTrainerId(trainerId, trainerIds, size))
        IncrementCardStat(stat);
}
#endif // MYSTERY_GIFT_OWNER

#if defined(MYSTERY_GIFT_CLEAR)
#include "core/global.h"
#include "mystery_gift.h"

extern u8 *gSaveBlock1Ptr;
extern void CpuSet(const void *src, void *dest, u32 control);
extern void ClearSavedWonderNewsMetadata(void);
extern void InitQuestionnaireWords(void);

void ClearMysteryGift(void)
{
    u32 zero = 0;

    CpuSet(&zero, gSaveBlock1Ptr + 0x322C, 0x0500007A);
    ClearSavedWonderNewsMetadata();
    InitQuestionnaireWords();
}
#endif // MYSTERY_GIFT_CLEAR
