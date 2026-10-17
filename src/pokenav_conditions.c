#include "core/global.h"
#include "pokenav.h"

#define POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU 11
#define POKENAV_SUBSTRUCT_MON_LIST 18

#define CONDITION_FUNC_NONE 0
#define CONDITION_FUNC_SLIDE_MON_OUT 1
#define CONDITION_FUNC_RETURN 2
#define CONDITION_FUNC_NO_TRANSITION 3
#define CONDITION_FUNC_SLIDE_MON_IN 4
#define CONDITION_FUNC_ADD_MARKINGS 5
#define CONDITION_FUNC_CLOSE_MARKINGS 6

#define CONDITION_LOAD_MON_INFO 0
#define CONDITION_LOAD_GRAPH 1
#define CONDITION_LOAD_MON_PIC 2

#define TOTAL_BOXES_COUNT 14
#define MON_GENDER_MALE 0
#define MON_GENDER_FEMALE 0xFE
#define MON_GENDERLESS 0xFF

#define EOS 0xFF
#define CHAR_SPACE 0x00
#define EXT_CTRL_CODE_BEGIN 0xFC
#define EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW 4
#define EXT_CTRL_CODE_COLOR 1
#define EXT_CTRL_CODE_SHADOW 3
#define TEXT_COLOR_BLUE 8
#define TEXT_COLOR_TRANSPARENT 0
#define TEXT_COLOR_LIGHT_BLUE 9
#define TEXT_COLOR_RED 4
#define TEXT_COLOR_LIGHT_RED 5
#define TEXT_COLOR_GREEN 6
#define TEXT_COLOR_LIGHT_GREEN 7
#define CHAR_MALE 0xB5
#define CHAR_FEMALE 0xB6
#define CHAR_SLASH 0xBA
#define CHAR_EXTRA_SYMBOL 0xF9
#define CHAR_LV_2 5

#define MON_DATA_PERSONALITY 0
#define MON_DATA_OT_ID 1
#define MON_DATA_NICKNAME 2
#define MON_DATA_MARKINGS 8
#define MON_DATA_SPECIES 0x0B
#define MON_DATA_COOL 0x16
#define MON_DATA_BEAUTY 0x17
#define MON_DATA_CUTE 0x18
#define MON_DATA_SMART 0x21
#define MON_DATA_IS_EGG 0x2D
#define MON_DATA_TOUGH 0x2F
#define MON_DATA_SHEEN 0x30
#define MON_DATA_LEVEL 0x38
#define MON_DATA_SPECIES_OR_EGG 0x41

#define SPECIES_NIDORAN_F 0x1D
#define SPECIES_NIDORAN_M 0x20

#define CONDITION_GRAPH_CENTER_X 0x9B
#define CONDITION_GRAPH_CENTER_Y 0x5B

#define MAX_SHEEN 0xFF
#define MAX_CONDITION_SPARKLES 10
#define GET_NUM_CONDITION_SPARKLES(sheen) \
    (((sheen) != MAX_SHEEN) \
         ? (sheen) / ((u32)MAX_SHEEN / (MAX_CONDITION_SPARKLES - 1) + 1) \
         : MAX_CONDITION_SPARKLES - 1)

#define POKENAV_CONDITION_MENU 0x186A2
#define POKENAV_RETURN_CONDITION_SEARCH 0x186AA

#define SE_SELECT 5
#define A_BUTTON 1
#define B_BUTTON 2
#define DPAD_UP 0x40
#define DPAD_DOWN 0x80

struct ConditionGraphPositionCompat
{
    s16 x;
    s16 y;
};

struct ConditionGraphCompat
{
    u8 conditions[3][5];
    u8 filler00F[5];
    struct ConditionGraphPositionCompat savedPositions[3][5];
    u8 filler050[0x308];
};

struct PokenavConditionMenu
{
    u32 monPal[3][0x20];
    u8 filler180[0x180];
    u32 monPicGfx[3][0x800];
    u8 inSearchMode;
    u8 filler6301;
    s16 toLoadListIndex;
    u32 (*callback)(struct PokenavConditionMenu *);
    u8 filler6308[0x18];
    u8 locationText[3][24];
    u8 nameText[3][64];
    struct ConditionGraphCompat graph;
    u8 numSparkles[3];
    u8 monMarks[3];
    s8 loadId;
    s8 nextLoadIdDown;
    s8 nextLoadIdUp;
    s8 toLoadId;
    u8 state;
    u8 filler678B;
};

struct PokenavMonListItem
{
    u8 boxId;
    u8 monId;
    u16 data;
};

struct PokenavMonListCompat
{
    u16 listCount;
    u16 currIndex;
    struct PokenavMonListItem monData[426];
};

struct PokemonCompat
{
    u8 data[0x64];
};

struct CompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct PokenavConditionMain
{
    u8 filler00[0x2C];
    u16 heldKeys;
    u16 newKeys;
};

typedef char PokenavConditionMenu_SizeCheck[
    sizeof(struct PokenavConditionMenu) == 0x678C ? 1 : -1];
typedef char PokenavMonListCompat_SizeCheck[
    sizeof(struct PokenavMonListCompat) == 0x6AC ? 1 : -1];
typedef char ConditionGraphCompat_SizeCheck[
    sizeof(struct ConditionGraphCompat) == 0x358 ? 1 : -1];

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define gConditionMain (*(struct PokenavConditionMain *)(void *)&gMain)
extern u16 gKeyRepeatStartDelay;
extern struct PokemonCompat gPlayerParty[6];
extern const u8 gEasyChatWord_Egg_Copy1[];
extern const u8 gText_InParty[];
extern const u8 gSpeciesNames[][6];
extern const struct CompressedSpriteSheetCompat gMonFrontPicTable[];

extern void ConditionGraph_Init(struct ConditionGraphCompat *graph);
extern void ConditionGraph_SetNewPositions(
    struct ConditionGraphCompat *graph,
    struct ConditionGraphPositionCompat *oldPositions,
    struct ConditionGraphPositionCompat *newPositions);
extern void ConditionGraph_CalcPositions(
    u8 *conditions,
    struct ConditionGraphPositionCompat *positions);

extern void PlaySE(u16 songNum);
extern u8 HandleMonMarkingsMenuInput(void);
extern u8 GetMonMarkingsData(void);
extern void SetMonData(struct PokemonCompat *mon, s32 field, const void *data);
extern void SetBoxMonDataAt(u8 boxId, u8 monId, s32 field, const void *data);
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
extern u32 GetBoxOrPartyMonData(u16 boxId, u16 monId, s32 field, u8 *dst);
extern void *GetBoxedMonPtr(u8 boxId, u8 monId);
extern u8 GetMonGender(struct PokemonCompat *mon);
extern u8 GetBoxMonGender(void *boxMon);
extern u8 GetLevelFromBoxMonExp(void *boxMon);
extern u8 *StringCopyPadded(u8 *dst, const u8 *src, u8 pad, u16 length);
extern void StringGetEnd10(u8 *str);
extern s32 StringCompare(const u8 *str1, const u8 *str2);
extern u8 *ConvertIntToDecimalStringN(
    u8 *dst, s32 value, u8 mode, u8 n);
extern u8 *GetBoxNamePtr(u8 boxId);
extern u8 CalculatePlayerPartyCount(void);
extern const void *GetMonSpritePalFromSpeciesAndPersonality(
    u16 species, u32 otId, u32 personality);
extern void LoadSpecialPokePic(
    const struct CompressedSpriteSheetCompat *src,
    void *dest, s32 species, u32 personality, u8 isFrontPic);
extern void LZ77UnCompWram(const void *src, void *dest);

u32 HandlePokenavConditionMenuInput(struct PokenavConditionMenu *menu);
u32 OpenMarkingsMenu(struct PokenavConditionMenu *menu);
u32 GetConditionReturnCallback(struct PokenavConditionMenu *menu);
u8 ConditionGraphHandleDpadInput(struct PokenavConditionMenu *menu);
u8 SwitchConditionSummaryIndex(u8 moveUp);
void CopyMonNameGenderLocation(s16 listId, u8 loadId);
void GetMonConditionGraphData(s16 listId, u8 loadId);
void ConditionGraphDrawMonPic(s16 listId, u8 loadId);
void InitPartyConditionListParameters(void);
void InitSearchResultsConditionList(void);
u32 IsConditionMenuSearchMode(void);

u32 PokenavCallback_Init_ConditionGraph_Party(void)
{
    struct PokenavConditionMenu *menu =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU,
            sizeof(struct PokenavConditionMenu));

    if (menu == 0)
        return FALSE;

    ConditionGraph_Init(&menu->graph);
    InitPartyConditionListParameters();
    gKeyRepeatStartDelay = 20;
    menu->callback = HandlePokenavConditionMenuInput;
    return TRUE;
}

u32 PokenavCallback_Init_ConditionGraph_Search(void)
{
    struct PokenavConditionMenu *menu =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU,
            sizeof(struct PokenavConditionMenu));

    if (menu == 0)
        return FALSE;

    ConditionGraph_Init(&menu->graph);
    InitSearchResultsConditionList();
    gKeyRepeatStartDelay = 20;
    menu->callback = HandlePokenavConditionMenuInput;
    return TRUE;
}

u32 GetConditionGraphMenuCallback(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->callback(menu);
}

u32 HandlePokenavConditionMenuInput(struct PokenavConditionMenu *menu)
{
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);
    u32 ret = ConditionGraphHandleDpadInput(menu);

    if (ret == CONDITION_FUNC_NONE)
    {
        if (gConditionMain.newKeys & B_BUTTON)
        {
            PlaySE(SE_SELECT);
            menu->callback = GetConditionReturnCallback;
            ret = CONDITION_FUNC_RETURN;
        }
        else if (gConditionMain.newKeys & A_BUTTON)
        {
            if (!menu->inSearchMode)
            {
                if (monList->currIndex == monList->listCount - 1)
                {
                    PlaySE(SE_SELECT);
                    menu->callback = GetConditionReturnCallback;
                    ret = CONDITION_FUNC_RETURN;
                }
            }
            else
            {
                PlaySE(SE_SELECT);
                ret = CONDITION_FUNC_ADD_MARKINGS;
                menu->callback = OpenMarkingsMenu;
            }
        }
    }

    return ret;
}

u32 OpenMarkingsMenu(struct PokenavConditionMenu *menu)
{
    struct PokenavMonListCompat *monList;
    u8 markings;
    u32 ret = CONDITION_FUNC_NONE;
    u32 boxId;
    u32 monId;

    if (!HandleMonMarkingsMenuInput())
    {
        menu->monMarks[menu->loadId] = GetMonMarkingsData();
        monList = GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);
        boxId = monList->monData[monList->currIndex].boxId;
        monId = monList->monData[monList->currIndex].monId;
        markings = menu->monMarks[menu->loadId];

        if (boxId == TOTAL_BOXES_COUNT)
            SetMonData(
                &gPlayerParty[monId],
                MON_DATA_MARKINGS,
                &markings);
        else
            SetBoxMonDataAt(
                boxId,
                monId,
                MON_DATA_MARKINGS,
                &markings);

        menu->callback = HandlePokenavConditionMenuInput;
        ret = CONDITION_FUNC_CLOSE_MARKINGS;
    }

    return ret;
}

u32 GetConditionReturnCallback(struct PokenavConditionMenu *menu)
{
    if (!menu->inSearchMode)
        return POKENAV_CONDITION_MENU;
    else
        return POKENAV_RETURN_CONDITION_SEARCH;
}

void FreeConditionGraphMenuSubstruct1(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    if (!menu->inSearchMode)
        FreePokenavSubstruct(POKENAV_SUBSTRUCT_MON_LIST);

    FreePokenavSubstruct(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);
}

u8 ConditionGraphHandleDpadInput(struct PokenavConditionMenu *menu)
{
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);
    u8 ret = CONDITION_FUNC_NONE;

    if (gConditionMain.heldKeys & DPAD_UP)
    {
        if (!menu->inSearchMode || monList->currIndex != 0)
        {
            PlaySE(SE_SELECT);
            ret = SwitchConditionSummaryIndex(TRUE);
        }
    }
    else if (gConditionMain.heldKeys & DPAD_DOWN)
    {
        if (!menu->inSearchMode
            || monList->currIndex < monList->listCount - 1)
        {
            PlaySE(SE_SELECT);
            ret = SwitchConditionSummaryIndex(FALSE);
        }
    }

    return ret;
}

u8 SwitchConditionSummaryIndex(u8 moveUp)
{
    u16 newLoadId;
    u8 wasNotLastMon;
    u8 isNotLastMon;
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    newLoadId =
        moveUp ? menu->nextLoadIdUp : menu->nextLoadIdDown;

    ConditionGraph_SetNewPositions(
        &menu->graph,
        menu->graph.savedPositions[menu->loadId],
        menu->graph.savedPositions[newLoadId]);

    wasNotLastMon =
        monList->currIndex
        != (IsConditionMenuSearchMode()
                ? monList->listCount
                : monList->listCount - 1);

    if (moveUp)
    {
        menu->nextLoadIdUp = menu->nextLoadIdDown;
        menu->nextLoadIdDown = menu->loadId;
        menu->loadId = newLoadId;
        menu->toLoadId = menu->nextLoadIdUp;

        monList->currIndex =
            (monList->currIndex == 0)
                ? monList->listCount - 1
                : monList->currIndex - 1;
        menu->toLoadListIndex =
            (monList->currIndex != 0)
                ? monList->currIndex - 1
                : monList->listCount - 1;
    }
    else
    {
        menu->nextLoadIdDown = menu->nextLoadIdUp;
        menu->nextLoadIdUp = menu->loadId;
        menu->loadId = newLoadId;
        menu->toLoadId = menu->nextLoadIdDown;

        monList->currIndex =
            (monList->currIndex < monList->listCount - 1)
                ? monList->currIndex + 1
                : 0;
        menu->toLoadListIndex =
            (monList->currIndex < monList->listCount - 1)
                ? monList->currIndex + 1
                : 0;
    }

    isNotLastMon =
        monList->currIndex
        != (IsConditionMenuSearchMode()
                ? monList->listCount
                : monList->listCount - 1);

    if (!wasNotLastMon)
        return CONDITION_FUNC_NO_TRANSITION;
    if (!isNotLastMon)
        return CONDITION_FUNC_SLIDE_MON_IN;
    else
        return CONDITION_FUNC_SLIDE_MON_OUT;
}

u32 LoadConditionGraphMenuGfx(void)
{
    s32 index;
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    switch (menu->state)
    {
    case 0:
        CopyMonNameGenderLocation(monList->currIndex, 0);
        break;
    case 1:
        GetMonConditionGraphData(monList->currIndex, 0);
        break;
    case 2:
        ConditionGraphDrawMonPic(monList->currIndex, 0);
        break;
    case 3:
        if (monList->listCount == 1)
        {
            menu->loadId = 0;
            menu->nextLoadIdDown = 0;
            menu->nextLoadIdUp = 0;
            menu->state = 0;
            return TRUE;
        }
        else
        {
            menu->loadId = 0;
            menu->nextLoadIdDown = 1;
            menu->nextLoadIdUp = 2;
        }
        break;
    case 4:
        index = monList->currIndex + 1;
        if (index >= monList->listCount)
            index = 0;
        CopyMonNameGenderLocation(index, 1);
        break;
    case 5:
        index = monList->currIndex + 1;
        if (index >= monList->listCount)
            index = 0;
        GetMonConditionGraphData(index, 1);
        break;
    case 6:
        index = monList->currIndex + 1;
        if (index >= monList->listCount)
            index = 0;
        ConditionGraphDrawMonPic(index, 1);
        break;
    case 7:
        CopyMonNameGenderLocation(
            monList->currIndex - 1 >= 0
                ? monList->currIndex - 1
                : monList->listCount - 1,
            2);
        break;
    case 8:
        GetMonConditionGraphData(
            monList->currIndex - 1 >= 0
                ? monList->currIndex - 1
                : monList->listCount - 1,
            2);
        break;
    case 9:
        ConditionGraphDrawMonPic(
            monList->currIndex - 1 >= 0
                ? monList->currIndex - 1
                : monList->listCount - 1,
            2);
        menu->state = 0;
        return TRUE;
    }

    menu->state++;
    return FALSE;
}

u32 LoadNextConditionMenuMonData(u8 mode)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    switch (mode)
    {
    case CONDITION_LOAD_MON_INFO:
        CopyMonNameGenderLocation(
            menu->toLoadListIndex,
            menu->toLoadId);
        break;
    case CONDITION_LOAD_GRAPH:
        GetMonConditionGraphData(
            menu->toLoadListIndex,
            menu->toLoadId);
        break;
    case CONDITION_LOAD_MON_PIC:
        ConditionGraphDrawMonPic(
            menu->toLoadListIndex,
            menu->toLoadId);
        return TRUE;
    }

    return FALSE;
}

u8 *CopyStringLeftAlignedToConditionData(
    u8 *dst, const u8 *src, s16 n)
{
    while (*src != EOS)
    {
        *dst++ = *src++;
        n--;
    }

    while (n-- > 0)
        *dst++ = CHAR_SPACE;

    *dst = EOS;
    return dst;
}

u8 *CopyConditionMonNameGender(
    u8 *str, u16 listId, u8 skipPadding)
{
    u16 boxId;
    u16 monId;
    u16 gender;
    u16 species;
    u16 level;
    u16 i;
    void *boxMon;
    u8 *txtPtr;
    u8 *str_;

    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    boxId = monList->monData[listId].boxId;
    monId = monList->monData[listId].monId;

    *str++ = EXT_CTRL_CODE_BEGIN;
    *str++ = EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW;
    *str++ = TEXT_COLOR_BLUE;
    *str++ = TEXT_COLOR_TRANSPARENT;
    *str++ = TEXT_COLOR_LIGHT_BLUE;

    if (GetBoxOrPartyMonData(
            boxId, monId, MON_DATA_IS_EGG, 0))
    {
        return StringCopyPadded(
            str,
            gEasyChatWord_Egg_Copy1,
            CHAR_SPACE,
            12);
    }

    GetBoxOrPartyMonData(
        boxId, monId, MON_DATA_NICKNAME, str);
    StringGetEnd10(str);

    species =
        GetBoxOrPartyMonData(
            boxId, monId, MON_DATA_SPECIES, 0);

    if (boxId == TOTAL_BOXES_COUNT)
    {
        level =
            GetMonData(
                &gPlayerParty[monId],
                MON_DATA_LEVEL);
        gender =
            GetMonGender(&gPlayerParty[monId]);
    }
    else
    {
        boxMon = GetBoxedMonPtr(boxId, monId);
        gender = GetBoxMonGender(boxMon);
        level = GetLevelFromBoxMonExp(boxMon);
    }

    if ((species == SPECIES_NIDORAN_F
         || species == SPECIES_NIDORAN_M)
        && !StringCompare(str, gSpeciesNames[species]))
    {
        gender = MON_GENDERLESS;
    }

    str_ = str;
    i = 0;
    while (*str_ != EOS)
    {
        str_++;
        i++;
    }

    while (i++ < 5)
        *str_++ = CHAR_SPACE;

    *str_++ = CHAR_SPACE;

    switch (gender)
    {
    case MON_GENDER_MALE:
        *str_++ = EXT_CTRL_CODE_BEGIN;
        *str_++ = EXT_CTRL_CODE_COLOR;
        *str_++ = TEXT_COLOR_RED;
        *str_++ = EXT_CTRL_CODE_BEGIN;
        *str_++ = EXT_CTRL_CODE_SHADOW;
        *str_++ = TEXT_COLOR_LIGHT_RED;
        *str_++ = CHAR_MALE;
        break;
    case MON_GENDER_FEMALE:
        *str_++ = EXT_CTRL_CODE_BEGIN;
        *str_++ = EXT_CTRL_CODE_COLOR;
        *str_++ = TEXT_COLOR_GREEN;
        *str_++ = EXT_CTRL_CODE_BEGIN;
        *str_++ = EXT_CTRL_CODE_SHADOW;
        *str_++ = TEXT_COLOR_LIGHT_GREEN;
        *str_++ = CHAR_FEMALE;
        break;
    default:
        *str_++ = CHAR_SPACE;
        break;
    }

    *str_++ = EXT_CTRL_CODE_BEGIN;
    *str_++ = EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW;
    *str_++ = TEXT_COLOR_BLUE;
    *str_++ = TEXT_COLOR_TRANSPARENT;
    *str_++ = TEXT_COLOR_LIGHT_BLUE;
    *str_++ = CHAR_SLASH;
    *str_++ = CHAR_EXTRA_SYMBOL;
    *str_++ = CHAR_LV_2;

    txtPtr = str_;
    str_ =
        ConvertIntToDecimalStringN(
            str_, level, 0, 3);
    i = str_ - txtPtr;

    *str_++ = CHAR_SPACE;

    if (!skipPadding)
    {
        i = 3 - i;
        while (i-- != 0)
            *str_++ = CHAR_SPACE;
    }

    *str_ = EOS;
    return str_;
}

void CopyMonNameGenderLocation(s16 listId, u8 loadId)
{
    u16 boxId;
    u16 i;
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    if (listId
        != (IsConditionMenuSearchMode()
                ? monList->listCount
                : monList->listCount - 1))
    {
        CopyConditionMonNameGender(
            menu->nameText[loadId],
            listId,
            FALSE);

        boxId = monList->monData[listId].boxId;

        menu->locationText[loadId][0] =
            EXT_CTRL_CODE_BEGIN;
        menu->locationText[loadId][1] =
            EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW;
        menu->locationText[loadId][2] =
            TEXT_COLOR_BLUE;
        menu->locationText[loadId][3] =
            TEXT_COLOR_TRANSPARENT;
        menu->locationText[loadId][4] =
            TEXT_COLOR_LIGHT_BLUE;

        if (boxId == TOTAL_BOXES_COUNT)
        {
            CopyStringLeftAlignedToConditionData(
                &menu->locationText[loadId][5],
                gText_InParty,
                8);
        }
        else
        {
            CopyStringLeftAlignedToConditionData(
                &menu->locationText[loadId][5],
                GetBoxNamePtr(boxId),
                8);
        }
    }
    else
    {
        for (i = 0; i < 12; i++)
            menu->nameText[loadId][i] = CHAR_SPACE;
        menu->nameText[loadId][i] = EOS;

        for (i = 0; i < 8; i++)
            menu->locationText[loadId][i] = CHAR_SPACE;
        menu->locationText[loadId][i] = EOS;
    }
}

void InitPartyConditionListParameters(void)
{
    u16 i;
    u16 count;
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);
    struct PokenavMonListCompat *monList =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_MON_LIST,
            sizeof(struct PokenavMonListCompat));

    menu->inSearchMode = FALSE;

    for (i = 0, count = 0;
         i < CalculatePlayerPartyCount();
         i++)
    {
        if (!GetMonData(
                &gPlayerParty[i],
                MON_DATA_IS_EGG))
        {
            monList->monData[count].boxId =
                TOTAL_BOXES_COUNT;
            monList->monData[count].monId = i;
            monList->monData[count].data = 0;
            count++;
        }
    }

    monList->monData[count].boxId = 0;
    monList->monData[count].monId = 0;
    monList->monData[count].data = 0;
    monList->currIndex = 0;
    monList->listCount = count + 1;
    menu->state = 0;
}

void InitSearchResultsConditionList(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    menu->inSearchMode = TRUE;
    menu->state = 0;
}

void GetMonConditionGraphData(s16 listId, u8 loadId)
{
    u16 boxId;
    u16 monId;
    u16 i;
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    if (listId
        != (IsConditionMenuSearchMode()
                ? monList->listCount
                : monList->listCount - 1))
    {
        boxId = monList->monData[listId].boxId;
        monId = monList->monData[listId].monId;

        menu->graph.conditions[loadId][0] =
            GetBoxOrPartyMonData(
                boxId, monId, MON_DATA_COOL, 0);
        menu->graph.conditions[loadId][1] =
            GetBoxOrPartyMonData(
                boxId, monId, MON_DATA_TOUGH, 0);
        menu->graph.conditions[loadId][2] =
            GetBoxOrPartyMonData(
                boxId, monId, MON_DATA_SMART, 0);
        menu->graph.conditions[loadId][3] =
            GetBoxOrPartyMonData(
                boxId, monId, MON_DATA_CUTE, 0);
        menu->graph.conditions[loadId][4] =
            GetBoxOrPartyMonData(
                boxId, monId, MON_DATA_BEAUTY, 0);

        menu->numSparkles[loadId] =
            GET_NUM_CONDITION_SPARKLES(
                GetBoxOrPartyMonData(
                    boxId, monId, MON_DATA_SHEEN, 0));

        menu->monMarks[loadId] =
            GetBoxOrPartyMonData(
                boxId, monId, MON_DATA_MARKINGS, 0);

        ConditionGraph_CalcPositions(
            menu->graph.conditions[loadId],
            menu->graph.savedPositions[loadId]);
    }
    else
    {
        for (i = 0; i < 5; i++)
        {
            menu->graph.conditions[loadId][i] = 0;
            menu->graph.savedPositions[loadId][i].x =
                CONDITION_GRAPH_CENTER_X;
            menu->graph.savedPositions[loadId][i].y =
                CONDITION_GRAPH_CENTER_Y;
        }
    }
}

void ConditionGraphDrawMonPic(s16 listId, u8 loadId)
{
    u16 boxId;
    u16 monId;
    u16 species;
    u32 personality;
    u32 otId;
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    if (listId
        == (IsConditionMenuSearchMode()
                ? monList->listCount
                : monList->listCount - 1))
    {
        return;
    }

    boxId = monList->monData[listId].boxId;
    monId = monList->monData[listId].monId;

    species =
        GetBoxOrPartyMonData(
            boxId, monId, MON_DATA_SPECIES_OR_EGG, 0);
    otId =
        GetBoxOrPartyMonData(
            boxId, monId, MON_DATA_OT_ID, 0);
    personality =
        GetBoxOrPartyMonData(
            boxId, monId, MON_DATA_PERSONALITY, 0);

    LoadSpecialPokePic(
        &gMonFrontPicTable[species],
        menu->monPicGfx[loadId],
        species,
        personality,
        TRUE);

    LZ77UnCompWram(
        GetMonSpritePalFromSpeciesAndPersonality(
            species, otId, personality),
        menu->monPal[loadId]);
}

u16 GetMonListCount(void)
{
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    return monList->listCount;
}

u16 GetConditionGraphCurrentListIndex(void)
{
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    return monList->currIndex;
}

struct ConditionGraphCompat *GetConditionGraphPtr(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return &menu->graph;
}

u8 GetConditionGraphMenuCurrentLoadIndex(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->loadId;
}

u8 GetConditionGraphMenuToLoadListIndex(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->toLoadListIndex;
}

void *GetConditionMonPicGfx(u8 loadId)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->monPicGfx[loadId];
}

void *GetConditionMonPal(u8 loadId)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->monPal[loadId];
}

u8 GetConditionGraphMenuToLoadId(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->toLoadId;
}

u8 *GetConditionMonNameText(u8 loadId)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->nameText[loadId];
}

u8 *GetConditionMonLocationText(u8 loadId)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->locationText[loadId];
}

u16 GetConditionMonDataBuffer(void)
{
    struct PokenavMonListCompat *monList =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MON_LIST);

    return monList->monData[monList->currIndex].data;
}

u32 IsConditionMenuSearchMode(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    if (menu->inSearchMode == TRUE)
        return TRUE;
    else
        return FALSE;
}

u8 TryGetMonMarkId(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    if (menu->inSearchMode == TRUE)
        return menu->monMarks[menu->loadId];
    else
        return 0;
}

u8 GetNumConditionMonSparkles(void)
{
    struct PokenavConditionMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU);

    return menu->numSparkles[menu->loadId];
}
