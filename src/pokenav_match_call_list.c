#include "core/global.h"
#include "main.h"
#include "pokenav.h"

#define POKENAV_SUBSTRUCT_MATCH_CALL_MAIN 5
#define MATCH_CALL_OPTION_COUNT 3
#define MATCH_CALL_HEADER_COUNT 21
#define REMATCH_TABLE_ENTRIES 78
#define MATCH_CALL_LIST_ENTRY_CAPACITY (MATCH_CALL_HEADER_COUNT + REMATCH_TABLE_ENTRIES)
#define MATCH_CALL_HEADER_WATTSON 11
#define FLAG_BADGE05_GET_JP 0x086B
#define FLAG_WATTSON_REMATCH_AVAILABLE_JP 0x005B
#define SAVE_BLOCK1_TRAINER_REMATCHES_OFFSET 0x09CA
#define TRAINER_ENTRY_SIZE 0x20
#define TRAINER_CLASS_NAME_LENGTH 11

struct PokenavMatchCallEntryCompat
{
    u8 isSpecialTrainer;
    u8 mapSec;
    u16 headerId;
};

struct PokenavMatchCallMenuCompat
{
    u16 optionCursorPos;
    u16 maxOptionId;
    const u8 *matchCallOptions;
    u16 buildIndex;
    u16 numRegistered;
    u16 numSpecialTrainers;
    u16 pad0E;
    u32 initFinished;
    u32 loopTaskId;
    void *callback;
    struct PokenavMatchCallEntryCompat matchCallEntries[MATCH_CALL_LIST_ENTRY_CAPACITY];
};

typedef char PokenavMatchCallMenuCompatSize[
    (sizeof(struct PokenavMatchCallMenuCompat) == 0x1A8) ? 1 : -1];

struct SaveBlock1MatchCallListCompat
{
    u8 pad[SAVE_BLOCK1_TRAINER_REMATCHES_OFFSET];
    u8 trainerRematches[1];
};

struct MatchCallRematchEntryListCompat
{
    u16 trainerIds[5];
    u16 mapGroup;
    u16 mapNum;
    u16 pad0E;
};

struct MapHeaderMatchCallListCompat
{
    u8 pad[0x14];
    u8 regionMapSectionId;
    u8 pad15[2];
    u8 mapType;
};

extern void *GetSubstructPtr(u32 substructId);
extern s32 GetTrainerIdxByRematchIdx(u32 rematchIdx);
#if !defined(POKENAV_MATCH_CALL_LIST_TRAINER_PIC)
extern const u8 gTrainers[];
#endif
extern const u8 gTrainerClassNames[][TRAINER_CLASS_NAME_LENGTH];
extern void MatchCall_GetNameAndDesc(u32 idx, const u8 **desc, const u8 **name);
extern void StringFill(u8 *dest, u8 value, u32 size);
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern const struct MatchCallRematchEntryListCompat gRematchTable[];
extern const struct MapHeaderMatchCallListCompat *Overworld_GetMapHeaderByGroupAndId(u16 mapGroup, u16 mapNum);
extern u32 MatchCall_HasCheckPage(u32 idx);
extern u32 IsRematchEntryRegistered(s32 rematchIndex);
extern u32 MatchCallFlagGetByIndex(u32 idx);
extern u32 MatchCall_GetRematchTableIdx(u32 idx);
extern struct SaveBlock1MatchCallListCompat *gSaveBlock1Ptr;
extern u32 GetSelectedMatchCall(void);
extern u16 GetMatchCallMapSec(s32 index);
extern struct MapHeaderMatchCallListCompat gMapHeader;
extern u8 FlagGet(u16 flag);

typedef char PokenavMatchCallEntryCompatSize[
    (sizeof(struct PokenavMatchCallEntryCompat) == 0x04) ? 1 : -1];
typedef char PokenavMatchCallEntryMapSecOffset[
    ((u32)&((struct PokenavMatchCallEntryCompat *)0)->mapSec == 0x01) ? 1 : -1];
typedef char PokenavMatchCallEntryHeaderIdOffset[
    ((u32)&((struct PokenavMatchCallEntryCompat *)0)->headerId == 0x02) ? 1 : -1];
typedef char PokenavMatchCallMenuOptionCursorOffset[
    ((u32)&((struct PokenavMatchCallMenuCompat *)0)->optionCursorPos == 0x00) ? 1 : -1];
typedef char PokenavMatchCallMenuMaxOptionOffset[
    ((u32)&((struct PokenavMatchCallMenuCompat *)0)->maxOptionId == 0x02) ? 1 : -1];
typedef char PokenavMatchCallMenuOptionsOffset[
    ((u32)&((struct PokenavMatchCallMenuCompat *)0)->matchCallOptions == 0x04) ? 1 : -1];
typedef char PokenavMatchCallMenuNumRegisteredOffset[
    ((u32)&((struct PokenavMatchCallMenuCompat *)0)->numRegistered == 0x0A) ? 1 : -1];
typedef char PokenavMatchCallMenuNumSpecialOffset[
    ((u32)&((struct PokenavMatchCallMenuCompat *)0)->numSpecialTrainers == 0x0C) ? 1 : -1];
typedef char PokenavMatchCallMenuEntriesOffset[
    ((u32)&((struct PokenavMatchCallMenuCompat *)0)->matchCallEntries == 0x1C) ? 1 : -1];
typedef char SaveBlock1MatchCallListTrainerRematchesOffset[
    ((u32)&((struct SaveBlock1MatchCallListCompat *)0)->trainerRematches
        == SAVE_BLOCK1_TRAINER_REMATCHES_OFFSET) ? 1 : -1];
typedef char MatchCallRematchEntryListCompatSize[
    (sizeof(struct MatchCallRematchEntryListCompat) == 0x10) ? 1 : -1];
typedef char MatchCallRematchEntryListMapGroupOffset[
    ((u32)&((struct MatchCallRematchEntryListCompat *)0)->mapGroup == 0x0A) ? 1 : -1];
typedef char MatchCallRematchEntryListMapNumOffset[
    ((u32)&((struct MatchCallRematchEntryListCompat *)0)->mapNum == 0x0C) ? 1 : -1];
typedef char MapHeaderMatchCallListRegionMapSectionOffset[
    ((u32)&((struct MapHeaderMatchCallListCompat *)0)->regionMapSectionId == 0x14) ? 1 : -1];
typedef char MapHeaderMatchCallListMapTypeOffset[
    ((u32)&((struct MapHeaderMatchCallListCompat *)0)->mapType == 0x17) ? 1 : -1];

#if defined(POKENAV_MATCH_CALL_LIST_HAS_REMATCH_ENTRY)
u32 HasRematchEntry(void)
{
    s32 i;

    for (i = 0; i < REMATCH_TABLE_ENTRIES; i++)
    {
        if (IsRematchEntryRegistered(i)
            && gSaveBlock1Ptr->trainerRematches[i])
            return 1;
    }

    for (i = 0; i < MATCH_CALL_HEADER_COUNT; i++)
    {
        if (MatchCallFlagGetByIndex(i))
        {
            u32 rematchIdx = MatchCall_GetRematchTableIdx(i);
            if (gSaveBlock1Ptr->trainerRematches[rematchIdx])
                return 1;
        }
    }

    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_SHOULD_DO_NEARBY_MESSAGE)
u32 ShouldDoNearbyMessage(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    s32 selection = GetSelectedMatchCall();

    if (!state->matchCallEntries[selection].isSpecialTrainer)
    {
        if (GetMatchCallMapSec(selection) == gMapHeader.regionMapSectionId)
        {
            if (!gSaveBlock1Ptr->trainerRematches[
                    state->matchCallEntries[selection].headerId])
                return 1;
        }
    }
    else
    {
        if (state->matchCallEntries[selection].headerId
            == MATCH_CALL_HEADER_WATTSON)
        {
            if (GetMatchCallMapSec(selection) == gMapHeader.regionMapSectionId
                && FlagGet(FLAG_BADGE05_GET_JP) == 1)
            {
                if (!FlagGet(FLAG_WATTSON_REMATCH_AVAILABLE_JP))
                    return 1;
            }
        }
    }

    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_GET_MATCH_TABLE_MAP_SECTION_ID)
u8 GetMatchTableMapSectionId(s32 rematchIndex)
{
    s32 mapGroup = gRematchTable[rematchIndex].mapGroup;
    s32 mapNum = gRematchTable[rematchIndex].mapNum;

    return Overworld_GetMapHeaderByGroupAndId(mapGroup, mapNum)
        ->regionMapSectionId;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_NEXT_CHECK_PAGE_DOWN)
s32 GetIndexDeltaOfNextCheckPageDown(s32 index)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    s32 count = 1;

    while (++index < state->numRegistered)
    {
        if (!state->matchCallEntries[index].isSpecialTrainer)
            return count;
        if (MatchCall_HasCheckPage(state->matchCallEntries[index].headerId))
            return count;

        count++;
    }

    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_NEXT_CHECK_PAGE_UP)
s32 GetIndexDeltaOfNextCheckPageUp(s32 index)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    s32 count = -1;

    while (--index >= 0)
    {
        if (!state->matchCallEntries[index].isSpecialTrainer)
            return count;
        if (MatchCall_HasCheckPage(state->matchCallEntries[index].headerId))
            return count;

        count--;
    }

    return 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_OPTION_CURSOR_POS)
u16 GetMatchCallOptionCursorPos(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    return state->optionCursorPos;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_OPTION_ID)
u16 GetMatchCallOptionId(s32 optionId)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    if (state->maxOptionId < optionId)
        return MATCH_CALL_OPTION_COUNT;

    return state->matchCallOptions[optionId];
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_BUFFER_NAME_DESC)
void BufferMatchCallNameAndDesc(
    struct PokenavMatchCallEntryCompat *matchCallEntry,
    u8 *str)
{
    const u8 *className;
    const u8 *trainerName;

    StringFill(str, 0, 15);

    if (!matchCallEntry->isSpecialTrainer)
    {
        const u8 *trainer =
            gTrainers
            + GetTrainerIdxByRematchIdx(matchCallEntry->headerId)
                * TRAINER_ENTRY_SIZE;
        className = gTrainerClassNames[trainer[1]];
        trainerName = trainer + 4;
    }
    else
    {
        MatchCall_GetNameAndDesc(
            matchCallEntry->headerId,
            &className,
            &trainerName);
    }

    if (className && trainerName)
    {
        *StringCopy(str, className) = 0;
        *StringCopy(str + 10, trainerName) = 0;
        str[15] = 0xFF;
    }
}
#endif

extern u8 Overworld_MapTypeAllowsTeleportAndFly(u8 mapType);
extern const u8 gText_MatchCallCantBeMadeHere[];
extern u8 SelectMatchCallMessage(s32 trainerIdx, u8 *dest);
extern u8 gStringVar4[];
extern void MatchCall_GetMessage(u32 idx, u8 *dest);
extern const u8 *MatchCall_GetOverrideFlavorText(u32 idx, u32 offset);
extern const u8 *const gMatchCallFlavorTexts[][4];
extern s32 MatchCall_GetOverrideFacilityClass(u32 idx);
extern const u8 gFacilityClassToPicIndex[];

#if defined(POKENAV_MATCH_CALL_LIST_MESSAGE_TEXT)
const u8 *GetMatchCallMessageText(s32 index, u8 *newRematchRequest)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    *newRematchRequest = 0;
    if (!Overworld_MapTypeAllowsTeleportAndFly(gMapHeader.mapType))
        return gText_MatchCallCantBeMadeHere;

    if (!state->matchCallEntries[index].isSpecialTrainer)
    {
        *newRematchRequest =
            SelectMatchCallMessage(
                GetTrainerIdxByRematchIdx(
                    state->matchCallEntries[index].headerId),
                gStringVar4);
    }
    else
    {
        MatchCall_GetMessage(
            state->matchCallEntries[index].headerId,
            gStringVar4);
    }

    return gStringVar4;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_FLAVOR_TEXT)
const u8 *GetMatchCallFlavorText(s32 index, s32 checkPageEntry)
{
    s32 rematchIdx;
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    if (state->matchCallEntries[index].isSpecialTrainer)
    {
        rematchIdx = MatchCall_GetRematchTableIdx(
            state->matchCallEntries[index].headerId);
        if (rematchIdx == REMATCH_TABLE_ENTRIES)
            return MatchCall_GetOverrideFlavorText(
                state->matchCallEntries[index].headerId,
                checkPageEntry);
    }
    else
    {
        rematchIdx = state->matchCallEntries[index].headerId;
    }

    return gMatchCallFlavorTexts[rematchIdx][checkPageEntry];
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_REMATCH_ICON)
u32 ShouldDrawRematchPokeballIcon(s32 index)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    if (!state->matchCallEntries[index].isSpecialTrainer)
        index = state->matchCallEntries[index].headerId;
    else
        index = MatchCall_GetRematchTableIdx(
            state->matchCallEntries[index].headerId);

    if (index == REMATCH_TABLE_ENTRIES)
        return 0;

    return gSaveBlock1Ptr->trainerRematches[index] != 0;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_TRAINER_PIC)
struct TrainerPicMatchCallListCompat
{
    u8 pad00[3];
    u8 trainerPic;
    u8 pad04[TRAINER_ENTRY_SIZE - 4];
};

typedef char TrainerPicMatchCallListCompatSize[
    (sizeof(struct TrainerPicMatchCallListCompat) == TRAINER_ENTRY_SIZE) ? 1 : -1];
typedef char TrainerPicMatchCallListCompatPicOffset[
    ((u32)&((struct TrainerPicMatchCallListCompat *)0)->trainerPic == 0x03) ? 1 : -1];

extern const struct TrainerPicMatchCallListCompat gTrainers[];
#define gTrainerPicMatchCallList gTrainers

s32 GetMatchCallTrainerPic(s32 index)
{
    s32 headerId;
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    if (!state->matchCallEntries[index].isSpecialTrainer)
    {
        index = GetTrainerIdxByRematchIdx(
            state->matchCallEntries[index].headerId);
        return gTrainerPicMatchCallList[index].trainerPic;
    }

    headerId = state->matchCallEntries[index].headerId;
    index = MatchCall_GetRematchTableIdx(headerId);
    if (index != REMATCH_TABLE_ENTRIES)
    {
        index = GetTrainerIdxByRematchIdx(index);
        return gTrainerPicMatchCallList[index].trainerPic;
    }

    index = MatchCall_GetOverrideFacilityClass(headerId);
    return gFacilityClassToPicIndex[index];
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_GET_LIST)
struct PokenavMatchCallEntryCompat *GetMatchCallList(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    return state->matchCallEntries;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_GET_MAPSEC)
u16 GetMatchCallMapSec(s32 index)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    return state->matchCallEntries[index].mapSec;
}
#endif

#define TRAINER_REGISTERED_FLAGS_START_JP 0x015C

#if defined(POKENAV_MATCH_CALL_LIST_NORMAL_TRAINER_HEADER)
s32 GetNormalTrainerHeaderId(s32 index)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    index += state->numSpecialTrainers;
    if (index >= state->numRegistered)
        return REMATCH_TABLE_ENTRIES;

    return state->matchCallEntries[index].headerId;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_INIT_FINISHED)
s32 IsMatchCallListInitFinished(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    return state->initFinished;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_NUMBER_REGISTERED)
s32 GetNumberRegistered(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    return state->numRegistered;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_NUM_SPECIAL)
s32 GetNumSpecialTrainers(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    return state->numSpecialTrainers;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_NUM_NORMAL)
s32 GetNumNormalTrainers(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
    return state->numRegistered - state->numSpecialTrainers;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_REMATCH_REGISTERED)
u32 IsRematchEntryRegistered(s32 rematchIndex)
{
    if (rematchIndex < REMATCH_TABLE_ENTRIES)
        return FlagGet(TRAINER_REGISTERED_FLAGS_START_JP + rematchIndex);

    return 0;
}
#endif

extern u8 MatchCallMapSecGetByIndex(u32 idx);
extern u32 MatchCall_HasRematchId(u32 idx);
extern u8 GetMatchTableMapSectionId(s32 rematchIndex);

#define MATCH_CALL_LIST_LT_INC_AND_CONTINUE 1
#define MATCH_CALL_LIST_LT_CONTINUE 3
#define MATCH_CALL_LIST_LT_FINISH 4

#if defined(POKENAV_MATCH_CALL_LIST_BUILD_TASK)
u32 LoopedTask_BuildMatchCallList(s32 taskState)
{
    s32 i;
    s32 j;
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    switch (taskState)
    {
    case 0:
        state->buildIndex = 0;
        state->numRegistered = 0;
        return MATCH_CALL_LIST_LT_INC_AND_CONTINUE;
    case 1:
        for (i = 0, j = state->buildIndex; i < 30; i++, j++)
        {
            if (MatchCallFlagGetByIndex(j))
            {
                state->matchCallEntries[state->numRegistered].headerId = j;
                state->matchCallEntries[state->numRegistered].isSpecialTrainer = 1;
                state->matchCallEntries[state->numRegistered].mapSec =
                    MatchCallMapSecGetByIndex(j);
                state->numRegistered++;
            }

            if (++state->buildIndex >= MATCH_CALL_HEADER_COUNT)
            {
                state->numSpecialTrainers = state->buildIndex;
                state->buildIndex = 0;
                return MATCH_CALL_LIST_LT_INC_AND_CONTINUE;
            }
        }

        return MATCH_CALL_LIST_LT_CONTINUE;
    case 2:
        for (i = 0, j = state->buildIndex; i < 30; i++, j++)
        {
            if (!MatchCall_HasRematchId(state->buildIndex)
                && IsRematchEntryRegistered(state->buildIndex))
            {
                state->matchCallEntries[state->numRegistered].headerId =
                    state->buildIndex;
                state->matchCallEntries[state->numRegistered].isSpecialTrainer = 0;
                state->matchCallEntries[state->numRegistered].mapSec =
                    GetMatchTableMapSectionId(j);
                state->numRegistered++;
            }

            if (++state->buildIndex > REMATCH_TABLE_ENTRIES - 1)
                return MATCH_CALL_LIST_LT_INC_AND_CONTINUE;
        }

        return MATCH_CALL_LIST_LT_CONTINUE;
    case 3:
        state->initFinished = 1;
        break;
    }

    return MATCH_CALL_LIST_LT_FINISH;
}
#endif

extern u32 ShouldDoNearbyMessage(void);
extern u32 CB2_HandleMatchCallInput(struct PokenavMatchCallMenuCompat *state);
extern u32 CB2_HandleCheckPageInput(struct PokenavMatchCallMenuCompat *state);
extern u32 CB2_HandleCallExitInput(struct PokenavMatchCallMenuCompat *state);
extern const u8 sMatchCallOptionsNoCheckPage[];
extern const u8 sMatchCallOptionsHasCheckPage[];

#define MATCH_CALL_KEY_A 0x0001
#define MATCH_CALL_KEY_B 0x0002
#define MATCH_CALL_KEY_DPAD_UP 0x0040
#define MATCH_CALL_KEY_DPAD_DOWN 0x0080

#define MATCH_CALL_OPTION_CALL_JP 0
#define MATCH_CALL_OPTION_CHECK_JP 1
#define MATCH_CALL_OPTION_CANCEL_JP 2

#define MATCH_CALL_MODE_FORCE_CALL_READY_JP 1
#define MATCH_CALL_MODE_FORCE_CALL_EXIT_JP 2

#define MATCH_CALL_FUNC_NONE_JP 0
#define MATCH_CALL_FUNC_MOVE_OPTIONS_CURSOR_JP 6
#define MATCH_CALL_FUNC_CANCEL_JP 7
#define MATCH_CALL_FUNC_CALL_MSG_JP 8
#define MATCH_CALL_FUNC_NEARBY_MSG_JP 9
#define MATCH_CALL_FUNC_EXIT_CALL_JP 10
#define MATCH_CALL_FUNC_SHOW_CHECK_PAGE_JP 11
#define MATCH_CALL_FUNC_CHECK_PAGE_UP_JP 12
#define MATCH_CALL_FUNC_CHECK_PAGE_DOWN_JP 13
#define MATCH_CALL_FUNC_EXIT_CHECK_PAGE_JP 14

#define MATCH_CALL_EXIT_MENU_ID_JP 0x000186A4

#if defined(POKENAV_MATCH_CALL_LIST_CHECK_PAGE_INPUT)
u32 CB2_HandleCheckPageInput(struct PokenavMatchCallMenuCompat *state)
{
    if (gMain.newAndRepeatedKeys & MATCH_CALL_KEY_DPAD_UP)
        return MATCH_CALL_FUNC_CHECK_PAGE_UP_JP;

    if (gMain.newAndRepeatedKeys & MATCH_CALL_KEY_DPAD_DOWN)
        return MATCH_CALL_FUNC_CHECK_PAGE_DOWN_JP;

    if (gMain.newKeys & MATCH_CALL_KEY_B)
    {
        state->callback = (void *)CB2_HandleMatchCallInput;
        return MATCH_CALL_FUNC_EXIT_CHECK_PAGE_JP;
    }

    return MATCH_CALL_FUNC_NONE_JP;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_CALL_EXIT_INPUT)
u32 CB2_HandleCallExitInput(struct PokenavMatchCallMenuCompat *state)
{
    if (gMain.newKeys & (MATCH_CALL_KEY_A | MATCH_CALL_KEY_B))
    {
        state->callback = (void *)CB2_HandleMatchCallInput;
        return MATCH_CALL_FUNC_EXIT_CALL_JP;
    }

    return MATCH_CALL_FUNC_NONE_JP;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_EXIT_MENU_ID)
u32 GetExitMatchCallMenuId(struct PokenavMatchCallMenuCompat *state)
{
    return MATCH_CALL_EXIT_MENU_ID_JP;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_OPTIONS_INPUT)
u32 CB2_HandleMatchCallOptionsInput(struct PokenavMatchCallMenuCompat *state)
{
    if ((gMain.newKeys & MATCH_CALL_KEY_DPAD_UP) && state->optionCursorPos)
    {
        state->optionCursorPos--;
        return MATCH_CALL_FUNC_MOVE_OPTIONS_CURSOR_JP;
    }

    if ((gMain.newKeys & MATCH_CALL_KEY_DPAD_DOWN)
        && state->optionCursorPos < state->maxOptionId)
    {
        state->optionCursorPos++;
        return MATCH_CALL_FUNC_MOVE_OPTIONS_CURSOR_JP;
    }

    if (gMain.newKeys & MATCH_CALL_KEY_A)
    {
        switch (state->matchCallOptions[state->optionCursorPos])
        {
        case MATCH_CALL_OPTION_CANCEL_JP:
            state->callback = (void *)CB2_HandleMatchCallInput;
            return MATCH_CALL_FUNC_CANCEL_JP;
        case MATCH_CALL_OPTION_CALL_JP:
            if (GetPokenavMode() == MATCH_CALL_MODE_FORCE_CALL_READY_JP)
                SetPokenavMode(MATCH_CALL_MODE_FORCE_CALL_EXIT_JP);

            state->callback = (void *)CB2_HandleCallExitInput;
            if (ShouldDoNearbyMessage())
                return MATCH_CALL_FUNC_NEARBY_MSG_JP;

            return MATCH_CALL_FUNC_CALL_MSG_JP;
        case MATCH_CALL_OPTION_CHECK_JP:
            state->callback = (void *)CB2_HandleCheckPageInput;
            return MATCH_CALL_FUNC_SHOW_CHECK_PAGE_JP;
        }
    }

    if (gMain.newKeys & MATCH_CALL_KEY_B)
    {
        state->callback = (void *)CB2_HandleMatchCallInput;
        return MATCH_CALL_FUNC_CANCEL_JP;
    }

    return MATCH_CALL_FUNC_NONE_JP;
}
#endif

extern u32 CB2_HandleMatchCallOptionsInput(struct PokenavMatchCallMenuCompat *state);

extern u32 GetExitMatchCallMenuId(struct PokenavMatchCallMenuCompat *state);

extern u32 LoopedTask_BuildMatchCallList(s32 taskState);

extern void PlaySE(u16 songNum);

#define MATCH_CALL_KEY_DPAD_LEFT 0x0020
#define MATCH_CALL_KEY_DPAD_RIGHT 0x0010

#define MATCH_CALL_FUNC_DOWN_JP 1
#define MATCH_CALL_FUNC_UP_JP 2
#define MATCH_CALL_FUNC_PAGE_DOWN_JP 3
#define MATCH_CALL_FUNC_PAGE_UP_JP 4
#define MATCH_CALL_FUNC_SELECT_JP 5
#define MATCH_CALL_FUNC_EXIT_JP 15

#define MATCH_CALL_OPTIONS_HAS_CHECK_MAX_ID_JP 2
#define MATCH_CALL_OPTIONS_NO_CHECK_MAX_ID_JP 1
#define MATCH_CALL_FAILURE_SE_JP 0x20

#if defined(POKENAV_MATCH_CALL_LIST_INIT)
u32 PokenavCallback_Init_MatchCall(void)
{
    struct PokenavMatchCallMenuCompat *state =
        AllocSubstruct(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN,
                       sizeof(struct PokenavMatchCallMenuCompat));

    if (state == NULL)
        return 0;

    state->callback = (void *)CB2_HandleMatchCallInput;
    state->buildIndex = 0;
    state->initFinished = 0;
    state->loopTaskId = CreateLoopedTask(LoopedTask_BuildMatchCallList, 1);
    return 1;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_GET_CALLBACK)
u32 GetMatchCallCallback(void)
{
    struct PokenavMatchCallMenuCompat *state =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);

    return ((u32 (*)(struct PokenavMatchCallMenuCompat *))state->callback)(state);
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_FREE)
void FreeMatchCallSubstruct1(void)
{
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_MATCH_CALL_MAIN);
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_MAIN_INPUT)
u32 CB2_HandleMatchCallInput(struct PokenavMatchCallMenuCompat *state)
{
    s32 selection;

    if (gMain.newAndRepeatedKeys & MATCH_CALL_KEY_DPAD_UP)
        return MATCH_CALL_FUNC_UP_JP;
    if (gMain.newAndRepeatedKeys & MATCH_CALL_KEY_DPAD_DOWN)
        return MATCH_CALL_FUNC_DOWN_JP;
    if (gMain.newAndRepeatedKeys & MATCH_CALL_KEY_DPAD_LEFT)
        return MATCH_CALL_FUNC_PAGE_UP_JP;
    if (gMain.newAndRepeatedKeys & MATCH_CALL_KEY_DPAD_RIGHT)
        return MATCH_CALL_FUNC_PAGE_DOWN_JP;

    if (gMain.newKeys & MATCH_CALL_KEY_A)
    {
        state->callback = (void *)CB2_HandleMatchCallOptionsInput;
        state->optionCursorPos = 0;
        selection = GetSelectedMatchCall();

        if (!state->matchCallEntries[selection].isSpecialTrainer
            || MatchCall_HasCheckPage(state->matchCallEntries[selection].headerId))
        {
            state->matchCallOptions = sMatchCallOptionsHasCheckPage;
            state->maxOptionId = MATCH_CALL_OPTIONS_HAS_CHECK_MAX_ID_JP;
        }
        else
        {
            state->matchCallOptions = sMatchCallOptionsNoCheckPage;
            state->maxOptionId = MATCH_CALL_OPTIONS_NO_CHECK_MAX_ID_JP;
        }

        return MATCH_CALL_FUNC_SELECT_JP;
    }

    if (gMain.newKeys & MATCH_CALL_KEY_B)
    {
        if (GetPokenavMode() != MATCH_CALL_MODE_FORCE_CALL_READY_JP)
        {
            state->callback = (void *)GetExitMatchCallMenuId;
            return MATCH_CALL_FUNC_EXIT_JP;
        }

        PlaySE(MATCH_CALL_FAILURE_SE_JP);
    }

    return MATCH_CALL_FUNC_NONE_JP;
}
#endif
