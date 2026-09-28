#include "core/global.h"
#include "pokenav.h"
#include "pokenav_list.h"
#include "pokenav_ribbons_list.h"
#include "pokenav_ribbons_summary.h"

#define POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST 13
#define POKENAV_SUBSTRUCT_MON_LIST 18

#define RIBBONS_SUMMARY_FUNC_NONE 0
#define RIBBONS_SUMMARY_FUNC_SWITCH_MONS 1
#define RIBBONS_SUMMARY_FUNC_SELECT_RIBBON 2
#define RIBBONS_SUMMARY_FUNC_EXPANDED_CURSOR_MOVE 3
#define RIBBONS_SUMMARY_FUNC_EXPANDED_CANCEL 4
#define RIBBONS_SUMMARY_FUNC_EXIT 5

#define PARTY_SIZE 6
#define TOTAL_BOXES_COUNT 14

#define MON_DATA_PERSONALITY 0
#define MON_DATA_OT_ID 1
#define MON_DATA_NICKNAME 2
#define MON_DATA_SPECIES 11
#define MON_DATA_RIBBON_COUNT 0x52
#define MON_DATA_RIBBONS 0x53

#define DPAD_UP 0x40
#define DPAD_DOWN 0x80
#define DPAD_LEFT 0x20
#define DPAD_RIGHT 0x10
#define B_BUTTON 0x02
#define A_BUTTON 0x01

#define FIRST_GIFT_RIBBON 25
#define NUM_GIFT_RIBBONS 7
#define RIBBONS_PER_ROW 9
#define GIFT_RIBBON_START_POS 27
#define RIBBON_DATA_COUNT 17

#define POKENAV_RIBBONS_RETURN_TO_MON_LIST 0x000186AE

struct PokenavMonListItemCompat
{
    u8 boxId;
    u8 monId;
    u16 data;
};

struct PokenavMonListCompat
{
    u16 listCount;
    u16 currIndex;
    struct PokenavMonListItemCompat monData[426];
};

struct PokenavRibbonsSummaryList
{
    u8 unused1[8];
    struct PokenavMonListCompat *monList;
    u16 selectedPos;
    u16 normalRibbonLastRowStart;
    u16 numNormalRibbons;
    u16 numGiftRibbons;
    u32 ribbonIds[FIRST_GIFT_RIBBON];
    u32 giftRibbonIds[NUM_GIFT_RIBBONS];
    u32 unused2;
    u32 (*callback)(struct PokenavRibbonsSummaryList *);
};

struct RibbonDataCompat
{
    u8 numBits;
    u8 numRibbons;
    u8 ribbonId;
    u8 isGiftRibbon;
};

struct PokemonCompat
{
    u8 raw[0x64];
};

struct MainInputCompat
{
    u8 filler000[0x2E];
    u16 newKeys;
    u16 newAndRepeatedKeys;
};

typedef char RibbonsSummaryListSize[
    sizeof(struct PokenavRibbonsSummaryList) == 0x9C ? 1 : -1];
typedef char RibbonsSummaryMonListSize[
    sizeof(struct PokenavMonListCompat) == 0x6AC ? 1 : -1];
typedef char RibbonsSummaryPokemonSize[
    sizeof(struct PokemonCompat) == 0x64 ? 1 : -1];

extern struct MainInputCompat gRibbonsSummaryMain asm("gMain");
extern struct PokemonCompat gRibbonsSummaryParty[PARTY_SIZE]
    asm("gPlayerParty");
extern u16 gKeyRepeatContinueDelay;
extern u16 gKeyRepeatStartDelay;
extern const struct RibbonDataCompat sRibbonData[];

extern u32 GetMonData();
extern u8 GetMonGender(void *mon);
extern u32 GetLevelFromMonExp(void *mon);
extern void *GetBoxedMonPtr(u8 boxId, u8 monId);
extern u8 GetBoxMonGender(void *boxMon);
extern u8 GetLevelFromBoxMonExp(void *boxMon);
extern u32 GetBoxMonData();
extern u32 GetBoxMonDataAt(u8 boxId, u8 monId, s32 field);
extern void StringGetEnd10(u8 *str);

u32 RibbonsSummaryHandleInput(struct PokenavRibbonsSummaryList *list);
u32 HandleExpandedRibbonInput(struct PokenavRibbonsSummaryList *list);
u32 ReturnToRibbonsListFromSummary(struct PokenavRibbonsSummaryList *list);
u32 TrySelectRibbonUp(struct PokenavRibbonsSummaryList *list);
u32 TrySelectRibbonDown(struct PokenavRibbonsSummaryList *list);
u32 TrySelectRibbonLeft(struct PokenavRibbonsSummaryList *list);
u32 TrySelectRibbonRight(struct PokenavRibbonsSummaryList *list);
u32 GetRibbonsSummaryCurrentIndex(void);
u32 GetRibbonsSummaryMonListCount(void);
void GetCurrMonInfo1(u8 *nick, u8 *level, u8 *gender);
void GetCurrMonInfo2(u16 *species, u32 *personality, u32 *otId);
u32 GetCurrMonRibbonCount(void);
void GetMonRibbons(struct PokenavRibbonsSummaryList *list);
u32 *GetNormalRibbonIds(u32 *size);
u32 *GetGiftRibbonIds(u32 *size);
u16 GetSelectedPosition(void);
u32 GetRibbonId(void);

u32 PokenavCallback_Init_RibbonsSummaryMenu(void)
{
    struct PokenavRibbonsSummaryList *list =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST,
            sizeof(struct PokenavRibbonsSummaryList));

    if (list == 0)
        return 0;

    list->monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);
    if (list->monList == 0)
        return 0;

    GetMonRibbons(list);
    list->callback = RibbonsSummaryHandleInput;
    gKeyRepeatContinueDelay = 3;
    gKeyRepeatStartDelay = 10;
    return 1;
}

u32 GetRibbonsSummaryMenuCallback(void)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    return list->callback(list);
}

void FreeRibbonsSummaryScreen1(void)
{
    FreePokenavSubstruct(
        POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
}

u32 RibbonsSummaryHandleInput(
    struct PokenavRibbonsSummaryList *list)
{
    if ((gRibbonsSummaryMain.newAndRepeatedKeys & DPAD_UP)
        && list->monList->currIndex != 0)
    {
        list->monList->currIndex--;
        list->selectedPos = 0;
        GetMonRibbons(list);
        return RIBBONS_SUMMARY_FUNC_SWITCH_MONS;
    }

    if ((gRibbonsSummaryMain.newAndRepeatedKeys & DPAD_DOWN)
        && list->monList->currIndex
            < list->monList->listCount - 1)
    {
        list->monList->currIndex++;
        list->selectedPos = 0;
        GetMonRibbons(list);
        return RIBBONS_SUMMARY_FUNC_SWITCH_MONS;
    }

    if (gRibbonsSummaryMain.newKeys & A_BUTTON)
    {
        list->callback = HandleExpandedRibbonInput;
        return RIBBONS_SUMMARY_FUNC_SELECT_RIBBON;
    }

    if (gRibbonsSummaryMain.newKeys & B_BUTTON)
    {
        list->callback = ReturnToRibbonsListFromSummary;
        return RIBBONS_SUMMARY_FUNC_EXIT;
    }

    return RIBBONS_SUMMARY_FUNC_NONE;
}

u32 HandleExpandedRibbonInput(
    struct PokenavRibbonsSummaryList *list)
{
    if ((gRibbonsSummaryMain.newAndRepeatedKeys & DPAD_UP)
        && TrySelectRibbonUp(list))
        return RIBBONS_SUMMARY_FUNC_EXPANDED_CURSOR_MOVE;

    if ((gRibbonsSummaryMain.newAndRepeatedKeys & DPAD_DOWN)
        && TrySelectRibbonDown(list))
        return RIBBONS_SUMMARY_FUNC_EXPANDED_CURSOR_MOVE;

    if ((gRibbonsSummaryMain.newAndRepeatedKeys & DPAD_LEFT)
        && TrySelectRibbonLeft(list))
        return RIBBONS_SUMMARY_FUNC_EXPANDED_CURSOR_MOVE;

    if ((gRibbonsSummaryMain.newAndRepeatedKeys & DPAD_RIGHT)
        && TrySelectRibbonRight(list))
        return RIBBONS_SUMMARY_FUNC_EXPANDED_CURSOR_MOVE;

    if (gRibbonsSummaryMain.newKeys & B_BUTTON)
    {
        list->callback = RibbonsSummaryHandleInput;
        return RIBBONS_SUMMARY_FUNC_EXPANDED_CANCEL;
    }

    return RIBBONS_SUMMARY_FUNC_NONE;
}

u32 ReturnToRibbonsListFromSummary(
    struct PokenavRibbonsSummaryList *list)
{
    (void)list;
    return POKENAV_RIBBONS_RETURN_TO_MON_LIST;
}

u32 TrySelectRibbonUp(struct PokenavRibbonsSummaryList *list)
{
    if (list->selectedPos < FIRST_GIFT_RIBBON)
    {
        if (list->selectedPos < RIBBONS_PER_ROW)
            return 0;

        list->selectedPos -= RIBBONS_PER_ROW;
        return 1;
    }

    if (list->numNormalRibbons != 0)
    {
        u32 ribbonPos =
            list->selectedPos - GIFT_RIBBON_START_POS;

        list->selectedPos =
            ribbonPos + list->normalRibbonLastRowStart;
        if (list->selectedPos >= list->numNormalRibbons)
            list->selectedPos =
                list->numNormalRibbons - 1;
        return 1;
    }

    return 0;
}

u32 TrySelectRibbonDown(
    struct PokenavRibbonsSummaryList *list)
{
    if (list->selectedPos >= FIRST_GIFT_RIBBON)
        return 0;

    if (list->selectedPos < list->normalRibbonLastRowStart)
    {
        list->selectedPos += RIBBONS_PER_ROW;
        if (list->selectedPos >= list->numNormalRibbons)
            list->selectedPos =
                list->numNormalRibbons - 1;
        return 1;
    }

    if (list->numGiftRibbons != 0)
    {
        s32 ribbonPos =
            list->selectedPos - list->normalRibbonLastRowStart;

        if (ribbonPos >= list->numGiftRibbons)
            ribbonPos = list->numGiftRibbons - 1;

        list->selectedPos =
            ribbonPos + GIFT_RIBBON_START_POS;
        return 1;
    }

    return 0;
}

u32 TrySelectRibbonLeft(
    struct PokenavRibbonsSummaryList *list)
{
    u16 column =
        list->selectedPos % RIBBONS_PER_ROW;

    if (column != 0)
    {
        list->selectedPos--;
        return 1;
    }

    return 0;
}

u32 TrySelectRibbonRight(
    struct PokenavRibbonsSummaryList *list)
{
    s32 column =
        list->selectedPos % RIBBONS_PER_ROW;

    if (column >= RIBBONS_PER_ROW - 1)
        return 0;

    if (list->selectedPos < GIFT_RIBBON_START_POS)
    {
        if (list->selectedPos
            < list->numNormalRibbons - 1)
        {
            list->selectedPos++;
            return 1;
        }
    }
    else
    {
        if (column < list->numGiftRibbons - 1)
        {
            list->selectedPos++;
            return 1;
        }
    }

    return 0;
}

u32 GetRibbonsSummaryCurrentIndex(void)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    return list->monList->currIndex;
}

u32 GetRibbonsSummaryMonListCount(void)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    return list->monList->listCount;
}

void GetCurrMonInfo1(u8 *nick, u8 *level, u8 *gender)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    struct PokenavMonListCompat *mons = list->monList;
    struct PokenavMonListItemCompat *monInfo =
        &mons->monData[mons->currIndex];

    if (monInfo->boxId == TOTAL_BOXES_COUNT)
    {
        struct PokemonCompat *mon =
            &gRibbonsSummaryParty[monInfo->monId];

        GetMonData(mon, MON_DATA_NICKNAME, nick);
        *level = GetLevelFromMonExp(mon);
        *gender = GetMonGender(mon);
    }
    else
    {
        void *boxMon =
            GetBoxedMonPtr(monInfo->boxId, monInfo->monId);

        *gender = GetBoxMonGender(boxMon);
        *level = GetLevelFromBoxMonExp(boxMon);
        GetBoxMonData(boxMon, MON_DATA_NICKNAME, nick);
    }

    StringGetEnd10(nick);
}

void GetCurrMonInfo2(
    u16 *species, u32 *personality, u32 *otId)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    struct PokenavMonListCompat *mons = list->monList;
    struct PokenavMonListItemCompat *monInfo =
        &mons->monData[mons->currIndex];

    if (monInfo->boxId == TOTAL_BOXES_COUNT)
    {
        struct PokemonCompat *mon =
            &gRibbonsSummaryParty[monInfo->monId];

        *species = GetMonData(mon, MON_DATA_SPECIES);
        *personality =
            GetMonData(mon, MON_DATA_PERSONALITY);
        *otId = GetMonData(mon, MON_DATA_OT_ID);
    }
    else
    {
        void *boxMon =
            GetBoxedMonPtr(monInfo->boxId, monInfo->monId);

        *species = GetBoxMonData(boxMon, MON_DATA_SPECIES);
        *personality =
            GetBoxMonData(boxMon, MON_DATA_PERSONALITY);
        *otId = GetBoxMonData(boxMon, MON_DATA_OT_ID);
    }
}

u32 GetCurrMonRibbonCount(void)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    struct PokenavMonListCompat *mons = list->monList;
    struct PokenavMonListItemCompat *monInfo =
        &mons->monData[mons->currIndex];

    if (monInfo->boxId == TOTAL_BOXES_COUNT)
    {
        return GetMonData(
            &gRibbonsSummaryParty[monInfo->monId],
            MON_DATA_RIBBON_COUNT);
    }

    return GetBoxMonDataAt(
        monInfo->boxId,
        monInfo->monId,
        MON_DATA_RIBBON_COUNT);
}

void GetMonRibbons(struct PokenavRibbonsSummaryList *list)
{
    u32 ribbonFlags;
    u32 i;
    s32 j;
    struct PokenavMonListCompat *mons = list->monList;
    struct PokenavMonListItemCompat *monInfo =
        &mons->monData[mons->currIndex];

    if (monInfo->boxId == TOTAL_BOXES_COUNT)
    {
        ribbonFlags =
            GetMonData(
                &gRibbonsSummaryParty[monInfo->monId],
                MON_DATA_RIBBONS);
    }
    else
    {
        ribbonFlags =
            GetBoxMonDataAt(
                monInfo->boxId,
                monInfo->monId,
                MON_DATA_RIBBONS);
    }

    list->numNormalRibbons = 0;
    list->numGiftRibbons = 0;

    for (i = 0; i < RIBBON_DATA_COUNT; i++)
    {
        s32 numRibbons =
            ((1 << sRibbonData[i].numBits) - 1)
            & ribbonFlags;

        if (!sRibbonData[i].isGiftRibbon)
        {
            for (j = 0; j < numRibbons; j++)
            {
                list->ribbonIds[list->numNormalRibbons++] =
                    sRibbonData[i].ribbonId + j;
            }
        }
        else
        {
            for (j = 0; j < numRibbons; j++)
            {
                list->giftRibbonIds[list->numGiftRibbons++] =
                    sRibbonData[i].ribbonId + j;
            }
        }

        ribbonFlags >>= sRibbonData[i].numBits;
    }

    if (list->numNormalRibbons != 0)
    {
        list->normalRibbonLastRowStart =
            ((list->numNormalRibbons - 1)
                / RIBBONS_PER_ROW)
            * RIBBONS_PER_ROW;
        list->selectedPos = 0;
    }
    else
    {
        list->normalRibbonLastRowStart = 0;
        list->selectedPos = GIFT_RIBBON_START_POS;
    }
}

u32 *GetNormalRibbonIds(u32 *size)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);

    *size = list->numNormalRibbons;
    return list->ribbonIds;
}

u32 *GetGiftRibbonIds(u32 *size)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);

    *size = list->numGiftRibbons;
    return list->giftRibbonIds;
}

u16 GetSelectedPosition(void)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    return list->selectedPos;
}

u32 GetRibbonId(void)
{
    struct PokenavRibbonsSummaryList *list =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_LIST);
    s32 ribbonPos = list->selectedPos;

    if (ribbonPos < FIRST_GIFT_RIBBON)
        return list->ribbonIds[ribbonPos];

    return list->giftRibbonIds[
        ribbonPos - GIFT_RIBBON_START_POS];
}
