#include "core/global.h"
#include "save/saveblock2_player_gender.h"

#define CHECK_PAGE_OVERRIDE_COUNT 4
#define MATCH_CALL_HEADER_COUNT 21
#define REMATCH_TABLE_ENTRIES 78
#define TRAINER_REGISTERED_FLAGS_START 0x15C

struct MatchCallCheckPageOverride
{
    u16 idx;
    u16 facilityClass;
    u32 flag;
    const u8 *flavorTexts[4];
};

extern const struct MatchCallCheckPageOverride sCheckPageOverrides[CHECK_PAGE_OVERRIDE_COUNT];
extern u8 FlagGet(u16 flag);
extern u8 FlagSet(u16 flag);
extern u32 MatchCall_GetRematchTableIdx(u32 idx);
extern s32 GetRematchIdxByTrainerIdx(s32 trainerIdx);
extern u16 gSpecialVar_0x8004;

typedef char MatchCallCheckPageOverrideSize[
    (sizeof(struct MatchCallCheckPageOverride) == 0x18) ? 1 : -1];
typedef char MatchCallCheckPageOverrideIdxOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->idx == 0x00) ? 1 : -1];
typedef char MatchCallCheckPageOverrideFacilityClassOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->facilityClass == 0x02) ? 1 : -1];
typedef char MatchCallCheckPageOverrideFlagOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->flag == 0x04) ? 1 : -1];
typedef char MatchCallCheckPageOverrideFlavorTextsOffset[
    ((u32)&((struct MatchCallCheckPageOverride *)0)->flavorTexts == 0x08) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_OVERRIDE_FLAVOR_TEXT)
const u8 *MatchCall_GetOverrideFlavorText(u32 idx, u32 offset)
{
    u32 i;

    for (i = 0; i < CHECK_PAGE_OVERRIDE_COUNT; i++)
    {
        if (sCheckPageOverrides[i].idx == idx)
        {
            for (; i + 1 < CHECK_PAGE_OVERRIDE_COUNT
                && sCheckPageOverrides[i + 1].idx == idx
                && FlagGet(sCheckPageOverrides[i + 1].flag); i++)
            {
            }
            return sCheckPageOverrides[i].flavorTexts[offset];
        }
    }
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_OVERRIDE_FACILITY_CLASS)
s32 MatchCall_GetOverrideFacilityClass(u32 idx)
{
    u32 i;

    for (i = 0; i < CHECK_PAGE_OVERRIDE_COUNT; i++)
    {
        if (sCheckPageOverrides[i].idx == idx)
            return sCheckPageOverrides[i].facilityClass;
    }
    return -1;
}
#endif

#if defined(POKENAV_MATCH_CALL_HAS_REMATCH_ID)
u32 MatchCall_HasRematchId(u32 idx)
{
    s32 i;

    for (i = 0; i < MATCH_CALL_HEADER_COUNT; i++)
    {
        u32 id = MatchCall_GetRematchTableIdx(i);
        if (id != REMATCH_TABLE_ENTRIES && id == idx)
            return 1;
    }
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_SET_REGISTERED_FLAG)
void SetMatchCallRegisteredFlag(void)
{
    s32 index = GetRematchIdxByTrainerIdx(gSpecialVar_0x8004);

    if (index >= 0)
        FlagSet(TRAINER_REGISTERED_FLAGS_START + index);
}
#endif

#define TRAINER_ENTRY_SIZE 0x20
#define TRAINER_CLASS_NAME_LENGTH 11

struct MatchCallNameDescSimple
{
    u32 type;
    const u8 *desc;
    const u8 *name;
};

struct MatchCallNameDescTrainer
{
    u32 type;
    u16 rematchTableIdx;
    u16 unused;
    const u8 *desc;
    const u8 *name;
};

struct MatchCallNameDescWally
{
    u32 type;
    u16 rematchTableIdx;
    u16 unused;
    const u8 *desc;
};

typedef void (*MatchCallGetNameDescFunc)(void *matchCall, const u8 **desc, const u8 **name);

extern void *const sMatchCallHeaders[MATCH_CALL_HEADER_COUNT];
extern MatchCallGetNameDescFunc const sMatchCall_GetNameAndDescFunctions[];
extern u32 MatchCallGetFunctionIndex(void *matchCall);
extern u32 GetTrainerIdxByRematchIdx(u32 rematchIdx);
extern const u8 gTrainers[];
extern const u8 gTrainerClassNames[][TRAINER_CLASS_NAME_LENGTH];

void MatchCall_GetNameAndDescByRematchIdx(u32 idx, const u8 **desc, const u8 **name);

typedef char MatchCallNameDescSimpleSize[
    (sizeof(struct MatchCallNameDescSimple) == 0x0C) ? 1 : -1];
typedef char MatchCallNameDescTrainerSize[
    (sizeof(struct MatchCallNameDescTrainer) == 0x10) ? 1 : -1];
typedef char MatchCallNameDescWallySize[
    (sizeof(struct MatchCallNameDescWally) == 0x0C) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_GET_NAME_DESC)
void MatchCall_GetNameAndDesc(u32 idx, const u8 **desc, const u8 **name)
{
    void *matchCall;
    u32 i;

    if (idx >= MATCH_CALL_HEADER_COUNT)
        return;

    matchCall = sMatchCallHeaders[idx];
    i = MatchCallGetFunctionIndex(matchCall);
    sMatchCall_GetNameAndDescFunctions[i](matchCall, desc, name);
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE3)
void MatchCall_GetNameAndDesc_Type3(struct MatchCallNameDescSimple *matchCall, const u8 **desc, const u8 **name)
{
    *desc = matchCall->desc;
    *name = matchCall->name;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE1)
void MatchCall_GetNameAndDesc_Type1(struct MatchCallNameDescTrainer *matchCall, const u8 **desc, const u8 **name)
{
    struct MatchCallNameDescTrainer *_matchCall = matchCall;

    if (_matchCall->name == 0)
        MatchCall_GetNameAndDescByRematchIdx(_matchCall->rematchTableIdx, desc, name);
    else
        *name = _matchCall->name;

    *desc = _matchCall->desc;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE2)
void MatchCall_GetNameAndDesc_Type2(struct MatchCallNameDescWally *matchCall, const u8 **desc, const u8 **name)
{
    MatchCall_GetNameAndDescByRematchIdx(matchCall->rematchTableIdx, desc, name);
    *desc = matchCall->desc;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE4)
void MatchCall_GetNameAndDesc_Type4(struct MatchCallNameDescSimple *matchCall, const u8 **desc, const u8 **name)
{
    *desc = matchCall->desc;
    *name = matchCall->name;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_NAME_DESC_TYPE0)
void MatchCall_GetNameAndDesc_Type0(struct MatchCallNameDescSimple *matchCall, const u8 **desc, const u8 **name)
{
    *desc = matchCall->desc;
    *name = matchCall->name;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_NAME_DESC_BY_REMATCH_IDX)
void MatchCall_GetNameAndDescByRematchIdx(u32 idx, const u8 **desc, const u8 **name)
{
    const u8 *trainer = gTrainers + GetTrainerIdxByRematchIdx(idx) * TRAINER_ENTRY_SIZE;

    *desc = gTrainerClassNames[trainer[1]];
    *name = trainer + 4;
}
#endif

#define MATCH_CALL_TYPE_LEADER 5
#define MATCH_CALL_ALWAYS_AVAILABLE 0xFFFF
#define MATCH_CALL_NO_FLAG_TO_SET 0xFFFF
#define MATCH_CALL_REMATCH_START 0xFFFE
#define MATCH_CALL_FLAG_SYS_GAME_CLEAR 0x0864
#define SAVE_BLOCK1_TRAINER_REMATCHES_OFFSET 0x09CA

struct MatchCallTextData
{
    const u8 *text;
    u16 availabilityFlag;
    u16 flagToSetOnCompletion;
};

struct MatchCallMessageSimple
{
    u8 pad[0x0C];
    const struct MatchCallTextData *textData;
};

struct MatchCallMessageTrainer
{
    u8 type;
    u8 pad1[3];
    u16 rematchTableIdx;
    u8 pad6[10];
    const struct MatchCallTextData *textData;
};

struct SaveBlock1MatchCallCompat
{
    u8 pad[SAVE_BLOCK1_TRAINER_REMATCHES_OFFSET];
    u8 trainerRematches[1];
};

typedef void (*MatchCallGetMessageFunc)(void *matchCall, u8 *dest);

extern MatchCallGetMessageFunc const sMatchCall_GetMessageFunctions[];
extern void BufferPokedexRatingForMatchCall(u8 *dest);
extern u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
extern struct SaveBlock1MatchCallCompat *gSaveBlock1Ptr;
extern u16 CountBattledRematchTeams(u16 rematchIdx);

void MatchCall_BufferCallMessageText(const struct MatchCallTextData *textData, u8 *dest);
void MatchCall_BufferCallMessageTextByRematchTeam(const struct MatchCallTextData *textData, u16 rematchIdx, u8 *dest);

typedef char MatchCallTextDataSize[
    (sizeof(struct MatchCallTextData) == 0x08) ? 1 : -1];
typedef char MatchCallMessageSimpleTextOffset[
    ((u32)&((struct MatchCallMessageSimple *)0)->textData == 0x0C) ? 1 : -1];
typedef char MatchCallMessageTrainerRematchOffset[
    ((u32)&((struct MatchCallMessageTrainer *)0)->rematchTableIdx == 0x04) ? 1 : -1];
typedef char MatchCallMessageTrainerTextOffset[
    ((u32)&((struct MatchCallMessageTrainer *)0)->textData == 0x10) ? 1 : -1];
typedef char SaveBlock1MatchCallCompatTrainerRematchesOffset[
    ((u32)&((struct SaveBlock1MatchCallCompat *)0)->trainerRematches
        == SAVE_BLOCK1_TRAINER_REMATCHES_OFFSET) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_GET_MESSAGE)
void MatchCall_GetMessage(u32 idx, u8 *dest)
{
    void *matchCall;
    u32 i;

    if (idx >= MATCH_CALL_HEADER_COUNT)
        return;

    matchCall = sMatchCallHeaders[idx];
    i = MatchCallGetFunctionIndex(matchCall);
    sMatchCall_GetMessageFunctions[i](matchCall, dest);
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE0)
void MatchCall_GetMessage_Type0(struct MatchCallMessageSimple *matchCall, u8 *dest)
{
    MatchCall_BufferCallMessageText(matchCall->textData, dest);
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE1)
void MatchCall_GetMessage_Type1(struct MatchCallMessageTrainer *matchCall, u8 *dest)
{
    if (matchCall->type != MATCH_CALL_TYPE_LEADER)
        MatchCall_BufferCallMessageText(matchCall->textData, dest);
    else
        MatchCall_BufferCallMessageTextByRematchTeam(matchCall->textData, matchCall->rematchTableIdx, dest);
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE2)
void MatchCall_GetMessage_Type2(struct MatchCallMessageSimple *matchCall, u8 *dest)
{
    MatchCall_BufferCallMessageText(matchCall->textData, dest);
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE4)
void MatchCall_GetMessage_Type4(struct MatchCallMessageSimple *matchCall, u8 *dest)
{
    MatchCall_BufferCallMessageText(matchCall->textData, dest);
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_MESSAGE_TYPE3)
void MatchCall_GetMessage_Type3(void *matchCall, u8 *dest)
{
    BufferPokedexRatingForMatchCall(dest);
}
#endif

#if defined(POKENAV_MATCH_CALL_BUFFER_MESSAGE_TEXT)
void MatchCall_BufferCallMessageText(const struct MatchCallTextData *textData, u8 *dest)
{
    u32 i;

    for (i = 0; textData[i].text != 0; i++)
    {
        if (textData[i].availabilityFlag != MATCH_CALL_ALWAYS_AVAILABLE
            && !FlagGet(textData[i].availabilityFlag))
            break;
    }

    if (i)
        i--;

    if (textData[i].flagToSetOnCompletion != MATCH_CALL_NO_FLAG_TO_SET)
        FlagSet(textData[i].flagToSetOnCompletion);

    StringExpandPlaceholders(dest, textData[i].text);
}
#endif

#if defined(POKENAV_MATCH_CALL_BUFFER_MESSAGE_REMATCH)
void MatchCall_BufferCallMessageTextByRematchTeam(const struct MatchCallTextData *textData, u16 rematchIdx, u8 *dest)
{
    u32 i;

    for (i = 0; textData[i].text != 0; i++)
    {
        if (textData[i].availabilityFlag == MATCH_CALL_REMATCH_START)
            break;
        if (textData[i].availabilityFlag != MATCH_CALL_ALWAYS_AVAILABLE
            && !FlagGet(textData[i].availabilityFlag))
            break;
    }

    if (textData[i].availabilityFlag != MATCH_CALL_REMATCH_START)
    {
        if (i)
            i--;

        if (textData[i].flagToSetOnCompletion != MATCH_CALL_NO_FLAG_TO_SET)
            FlagSet(textData[i].flagToSetOnCompletion);

        StringExpandPlaceholders(dest, textData[i].text);
    }
    else
    {
        if (FlagGet(MATCH_CALL_FLAG_SYS_GAME_CLEAR))
        {
            do
            {
                if (gSaveBlock1Ptr->trainerRematches[rematchIdx])
                    i += 2;
                else if (CountBattledRematchTeams(rematchIdx) >= 2)
                    i += 3;
                else
                    i++;
            } while (0);
        }

        StringExpandPlaceholders(dest, textData[i].text);
    }
}
#endif

typedef u32 (*MatchCallGetRematchTableIdxFunc)(void *matchCall);
extern MatchCallGetRematchTableIdxFunc const sMatchCall_GetRematchTableIdxFunctions[];

#if defined(POKENAV_MATCH_CALL_GET_REMATCH_IDX)
u32 MatchCall_GetRematchTableIdx(u32 idx)
{
    void *matchCall;
    u32 i;

    if (idx >= MATCH_CALL_HEADER_COUNT)
        return REMATCH_TABLE_ENTRIES;

    matchCall = sMatchCallHeaders[idx];
    i = MatchCallGetFunctionIndex(matchCall);
    return sMatchCall_GetRematchTableIdxFunctions[i](matchCall);
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE0)
u32 MatchCall_GetRematchTableIdx_Type0(void *matchCall)
{
    return REMATCH_TABLE_ENTRIES;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE1)
u32 MatchCall_GetRematchTableIdx_Type1(struct MatchCallMessageTrainer *matchCall)
{
    return matchCall->rematchTableIdx;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE2)
u32 MatchCall_GetRematchTableIdx_Type2(struct MatchCallMessageTrainer *matchCall)
{
    return matchCall->rematchTableIdx;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE4)
u32 MatchCall_GetRematchTableIdx_Type4(void *matchCall)
{
    return REMATCH_TABLE_ENTRIES;
}
#endif

#if defined(POKENAV_MATCH_CALL_GET_REMATCH_IDX_TYPE3)
u32 MatchCall_GetRematchTableIdx_Type3(void *matchCall)
{
    return REMATCH_TABLE_ENTRIES;
}
#endif

typedef u32 (*MatchCallHasCheckPageFunc)(void *matchCall);
extern MatchCallHasCheckPageFunc const sMatchCall_HasCheckPageFunctions[];

#if defined(POKENAV_MATCH_CALL_HAS_CHECK_PAGE)
u32 MatchCall_HasCheckPage(u32 idx)
{
    void *matchCall;
    u32 i;

    if (idx >= MATCH_CALL_HEADER_COUNT)
        return 0;

    matchCall = sMatchCallHeaders[idx];
    i = MatchCallGetFunctionIndex(matchCall);
    if (sMatchCall_HasCheckPageFunctions[i](matchCall))
        return 1;

    for (i = 0; i < CHECK_PAGE_OVERRIDE_COUNT; i++)
    {
        if (sCheckPageOverrides[i].idx == idx)
            return 1;
    }
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_NPC)
u32 MatchCall_HasCheckPage_NPC(void *matchCall)
{
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_TRAINER)
u32 MatchCall_HasCheckPage_Trainer(void *matchCall)
{
    return 1;
}
#endif

#if defined(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_WALLY)
u32 MatchCall_HasCheckPage_Wally(void *matchCall)
{
    return 1;
}
#endif

#if defined(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_RIVAL)
u32 MatchCall_HasCheckPage_Rival(void *matchCall)
{
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_HAS_CHECK_PAGE_BIRCH)
u32 MatchCall_HasCheckPage_Birch(void *matchCall)
{
    return 0;
}
#endif

#define MATCH_CALL_REMATCH_ELITE_FOUR_ENTRIES 73

typedef u32 (*MatchCallIsRematchableFunc)(void *matchCall);
extern MatchCallIsRematchableFunc const sMatchCall_IsRematchableFunctions[];

#if defined(POKENAV_MATCH_CALL_IS_REMATCHABLE)
u32 MatchCall_IsRematchable(u32 idx)
{
    void *matchCall;
    u32 i;

    if (idx >= MATCH_CALL_HEADER_COUNT)
        return 0;

    matchCall = sMatchCallHeaders[idx];
    i = MatchCallGetFunctionIndex(matchCall);
    return sMatchCall_IsRematchableFunctions[i](matchCall);
}
#endif

#if defined(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE0)
u32 MatchCall_IsRematchable_Type0(void *matchCall)
{
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE1)
u32 MatchCall_IsRematchable_Type1(struct MatchCallMessageTrainer *matchCall)
{
    if (matchCall->rematchTableIdx >= MATCH_CALL_REMATCH_ELITE_FOUR_ENTRIES)
        return 0;
    return gSaveBlock1Ptr->trainerRematches[matchCall->rematchTableIdx] ? 1 : 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE2)
u32 MatchCall_IsRematchable_Type2(struct MatchCallMessageTrainer *matchCall)
{
    return gSaveBlock1Ptr->trainerRematches[matchCall->rematchTableIdx] ? 1 : 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_IS_REMATCHABLE_TYPE4)
u32 MatchCall_IsRematchable_Type4(void *matchCall)
{
    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_IS_REMATCHABLE_BIRCH)
u32 MatchCall_IsRematchable_Birch(void *matchCall)
{
    return 0;
}
#endif

#define MATCH_CALL_MAPSEC_NONE 0xD5

struct MatchCallMapSecSimple
{
    u8 type;
    u8 mapSec;
};

struct MatchCallLocationData
{
    u16 flag;
    u8 mapSec;
    u8 pad;
};

struct MatchCallMapSecWally
{
    u8 pad[0x10];
    const struct MatchCallLocationData *locationData;
};

typedef u8 (*MatchCallGetMapSecFunc)(void *matchCall);
extern MatchCallGetMapSecFunc const sMatchCallGetMapSecFuncs[];

typedef char MatchCallMapSecSimpleMapSecOffset[
    ((u32)&((struct MatchCallMapSecSimple *)0)->mapSec == 0x01) ? 1 : -1];
typedef char MatchCallLocationDataSize[
    (sizeof(struct MatchCallLocationData) == 0x04) ? 1 : -1];
typedef char MatchCallMapSecWallyLocationOffset[
    ((u32)&((struct MatchCallMapSecWally *)0)->locationData == 0x10) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_MAPSEC_DISPATCH)
u8 MatchCallMapSecGetByIndex(u32 idx)
{
    void *matchCall;
    u32 i;

    if (idx >= MATCH_CALL_HEADER_COUNT)
        return 0;

    matchCall = sMatchCallHeaders[idx];
    i = MatchCallGetFunctionIndex(matchCall);
    return sMatchCallGetMapSecFuncs[i](matchCall);
}
#endif

#if defined(POKENAV_MATCH_CALL_MAPSEC_TYPE0)
u8 MatchCallGetMapSec_Type0(struct MatchCallMapSecSimple *matchCall)
{
    return matchCall->mapSec;
}
#endif

#if defined(POKENAV_MATCH_CALL_MAPSEC_TYPE1)
u8 MatchCallGetMapSec_Type1(struct MatchCallMapSecSimple *matchCall)
{
    return matchCall->mapSec;
}
#endif

#if defined(POKENAV_MATCH_CALL_MAPSEC_TYPE2)
u8 MatchCallGetMapSec_Type2(struct MatchCallMapSecWally *matchCall)
{
    s32 i;

    for (i = 0; matchCall->locationData[i].flag != MATCH_CALL_ALWAYS_AVAILABLE; i++)
    {
        if (!FlagGet(matchCall->locationData[i].flag))
            break;
    }
    return matchCall->locationData[i].mapSec;
}
#endif

#if defined(POKENAV_MATCH_CALL_MAPSEC_TYPE4)
u8 MatchCallGetMapSec_Type4(void *matchCall)
{
    return MATCH_CALL_MAPSEC_NONE;
}
#endif

#if defined(POKENAV_MATCH_CALL_MAPSEC_TYPE3)
u8 MatchCallGetMapSec_Type3(void *matchCall)
{
    return MATCH_CALL_MAPSEC_NONE;
}
#endif

struct MatchCallEnabledCommon
{
    u8 type;
    u8 mapSecOrGender;
    u16 flag;
};

typedef u32 (*MatchCallGetEnabledFunc)(void *matchCall);
extern MatchCallGetEnabledFunc const sMatchCallGetEnabledFuncs[];
extern struct SaveBlock2PlayerGender *gSaveBlock2Ptr;

typedef char MatchCallEnabledCommonSecondByteOffset[
    ((u32)&((struct MatchCallEnabledCommon *)0)->mapSecOrGender == 0x01) ? 1 : -1];
typedef char MatchCallEnabledCommonFlagOffset[
    ((u32)&((struct MatchCallEnabledCommon *)0)->flag == 0x02) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_ENABLED_DISPATCH)
u32 MatchCallFlagGetByIndex(u32 idx)
{
    void *matchCall;
    u32 i;

    if (idx >= MATCH_CALL_HEADER_COUNT)
        return 0;

    matchCall = sMatchCallHeaders[idx];
    i = MatchCallGetFunctionIndex(matchCall);
    return sMatchCallGetEnabledFuncs[i](matchCall);
}
#endif

#if defined(POKENAV_MATCH_CALL_ENABLED_TYPE0)
u32 MatchCallGetFlag_Type0(struct MatchCallEnabledCommon *matchCall)
{
    if (matchCall->flag == MATCH_CALL_ALWAYS_AVAILABLE)
        return 1;
    return FlagGet(matchCall->flag);
}
#endif

#if defined(POKENAV_MATCH_CALL_ENABLED_TYPE1)
u32 MatchCallGetFlag_Type1(struct MatchCallEnabledCommon *matchCall)
{
    if (matchCall->flag == MATCH_CALL_ALWAYS_AVAILABLE)
        return 1;
    return FlagGet(matchCall->flag);
}
#endif

#if defined(POKENAV_MATCH_CALL_ENABLED_TYPE2)
u32 MatchCallGetFlag_Type2(struct MatchCallEnabledCommon *matchCall)
{
    if (matchCall->flag == MATCH_CALL_ALWAYS_AVAILABLE)
        return 1;
    return FlagGet(matchCall->flag);
}
#endif

#if defined(POKENAV_MATCH_CALL_ENABLED_TYPE4)
u32 MatchCallGetFlag_Type4(struct MatchCallEnabledCommon *matchCall)
{
    if (matchCall->mapSecOrGender != gSaveBlock2Ptr->playerGender)
        return 0;
    if (matchCall->flag == MATCH_CALL_ALWAYS_AVAILABLE)
        return 1;
    return FlagGet(matchCall->flag);
}
#endif

#if defined(POKENAV_MATCH_CALL_ENABLED_TYPE3)
u32 MatchCallGetFlag_Type3(struct MatchCallEnabledCommon *matchCall)
{
    return FlagGet(matchCall->flag);
}
#endif

#define MATCH_CALL_TYPE_NPC 0
#define MATCH_CALL_TYPE_TRAINER 1
#define MATCH_CALL_TYPE_WALLY 2
#define MATCH_CALL_TYPE_BIRCH 3
#define MATCH_CALL_TYPE_RIVAL 4

struct MatchCallRematchEntryCompat
{
    u16 trainerIds[6];
    u16 mapGroup;
    u16 mapNum;
};

extern const struct MatchCallRematchEntryCompat gRematchTable[];

typedef char MatchCallRematchEntryCompatSize[
    (sizeof(struct MatchCallRematchEntryCompat) == 0x10) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_FUNCTION_INDEX)
u32 MatchCallGetFunctionIndex(void *matchCall)
{
    switch (*(u8 *)matchCall)
    {
    default:
    case MATCH_CALL_TYPE_NPC:
        return 0;
    case MATCH_CALL_TYPE_TRAINER:
    case MATCH_CALL_TYPE_LEADER:
        return 1;
    case MATCH_CALL_TYPE_WALLY:
        return 2;
    case MATCH_CALL_TYPE_RIVAL:
        return 3;
    case MATCH_CALL_TYPE_BIRCH:
        return 4;
    }
}
#endif

#if defined(POKENAV_MATCH_CALL_TRAINER_BY_REMATCH)
u32 GetTrainerIdxByRematchIdx(u32 rematchIdx)
{
    return gRematchTable[rematchIdx].trainerIds[0];
}
#endif

#if defined(POKENAV_MATCH_CALL_REMATCH_BY_TRAINER)
s32 GetRematchIdxByTrainerIdx(s32 trainerIdx)
{
    s32 rematchIdx;

    for (rematchIdx = 0; rematchIdx < REMATCH_TABLE_ENTRIES; rematchIdx++)
    {
        if (gRematchTable[rematchIdx].trainerIds[0] == trainerIdx)
            return rematchIdx;
    }
    return -1;
}
#endif
