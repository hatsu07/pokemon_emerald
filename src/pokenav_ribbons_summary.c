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

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define gRibbonsSummaryMain (*(struct MainInputCompat *)(void *)&gMain)
/* 元のC型を維持してシンボル別名を削除。 */
extern struct PokemonCompat gPlayerParty [PARTY_SIZE];
#define gRibbonsSummaryParty gPlayerParty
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

#define POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU 14

#define LT_INC_AND_PAUSE 0
#define LT_INC_AND_CONTINUE 1
#define LT_PAUSE 2
#define LT_FINISH 4

#define GFXTAG_RIBBON_ICONS_BIG 9
#define PALTAG_RIBBON_ICONS_1 15
#define PALTAG_RIBBON_ICONS_2 16
#define PALTAG_RIBBON_ICONS_3 17
#define PALTAG_RIBBON_ICONS_4 18
#define PALTAG_RIBBON_ICONS_5 19

#define MON_MALE 0
#define MON_FEMALE 0xFE

#define MON_SPRITE_X_ON 40
#define MON_SPRITE_X_OFF -32
#define MON_SPRITE_Y 104

#define HELPBAR_RIBBONS_LIST 10
#define HELPBAR_RIBBONS_CHECK 11
#define SE_SELECT 5

#define BG_COORD_SET 0
#define TAG_NONE 0xFFFF
#define COPYWIN_GFX 2
#define TEXT_SKIP_DRAW 0xFF
#define CHAR_SLASH_JP 0xBA
#define GIFT_RIBBON_SAVE_OFFSET_MINUS_FIRST 0x318F

struct RibbonOamCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct RibbonSpriteCompat
{
    struct RibbonOamCompat oam;
    u8 raw08[0x14];
    void (*callback)(struct RibbonSpriteCompat *);
    s16 x;
    s16 y;
    u8 raw24[0x0A];
    s16 data[8];
    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags_3:1;
    u16 flags_4:1;
    u16 flags_5:1;
    u16 flags_6:1;
    u16 flags_7:1;
    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;
    u8 raw40[4];
};

struct PokenavRibbonsSummaryMenu
{
    u32 (*callback)(void);
    u32 loopedTaskId;
    u16 nameWindowId;
    u16 ribbonCountWindowId;
    u16 listIdxWindowId;
    u16 unusedWindowId;
    u16 monSpriteId;
    u16 padding12;
    struct RibbonSpriteCompat *bigRibbonSprite;
    u32 unused;
    u8 tilemapBuffers[2][0x800];
};

struct RibbonGfxDataCompat
{
    u16 tileNumOffset;
    u16 palNumOffset;
};

typedef char RibbonsSummaryMenuSize[
    sizeof(struct PokenavRibbonsSummaryMenu) == 0x101C ? 1 : -1];
typedef char RibbonOamCompatSize[
    sizeof(struct RibbonOamCompat) == 0x8 ? 1 : -1];
typedef char RibbonSpriteCompatSize[
    sizeof(struct RibbonSpriteCompat) == 0x44 ? 1 : -1];

extern u32 (*const sRibbonsSummaryMenuLoopTaskFuncs[])(s32);
extern const u8 sRibbonsSummaryBgTemplates[];
extern const u8 gPokenavRibbonsSummaryBg_Gfx[];
extern const u8 gPokenavRibbonsSummaryBg_Tilemap[];
extern const u8 gPokenavRibbonsSummaryBg_Pal[];
extern const u8 sRibbonIconsSmall_Gfx[];
extern const u8 sRibbonIcons1_Pal[];
extern const u8 sRibbonsSummaryMonInfo_Pal[];
extern const u8 sRibbonCountWindowTemplate[];
extern const u8 sRibbonSummaryTextColors[];
extern const u8 sRibbonSummaryMonNameWindowTemplate[];
extern const u8 sRibbonMonListIndexWindowTemplate[];
extern const struct RibbonGfxDataCompat sRibbonGfxData[];
extern const u8 sSpriteSheet_RibbonIconsBig[];
extern const struct SpritePalette sSpritePalettes_RibbonIcons[];
extern const u8 sSpriteTemplate_RibbonIconBig[];

extern const u8 *const gRibbonDescriptionPointers[][2];
extern const u8 *const gGiftRibbonDescriptionPointers[][2];
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gSaveBlock1Ptr[];
#define gRibbonsSummarySaveBlock1Ptr (*(u8 * *)(void *)&gSaveBlock1Ptr)

extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar3[];
extern u8 gStringVar4[];
extern const u8 gText_RibbonsF700[];
extern const u8 gText_PokenavMonInfo_Male[];
extern const u8 gText_PokenavMonInfo_Female[];
extern const u8 gText_PokenavMonInfo_Genderless[];

/* Legacy C type preserved; use canonical linker name. */
extern struct RibbonSpriteCompat gSprites [];
#define gRibbonsSummarySprites gSprites
extern void gPriorityABattleAnimSpriteCallbackDummy(
    struct RibbonSpriteCompat *);

extern u32 sPokenavRibbonsSummaryWork1;
extern u32 sPokenavRibbonsSummaryWork2;

extern void RemoveWindow(u8 windowId);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void FreeSpriteOamMatrix(struct RibbonSpriteCompat *sprite);
extern void DestroySprite(struct RibbonSpriteCompat *sprite);
extern u32 IsLoopedTaskActive(u32 taskId);

extern void InitBgTemplates(const void *templates, u8 count);
extern void decompress_and_copy_tile_data_to_vram(
    u8 bg, const void *src, u32 size, u32 offset, u32 mode);
extern void SetBgTilemapBuffer(u8 bg, void *buffer);
extern void CopyToBgTilemapBuffer(
    u8 bg, const void *src, u32 x, u32 y);
extern void CopyToBgTilemapBufferRect(
    u8 bg, const void *src, u8 destX, u8 destY,
    u8 width, u8 height);
extern void CopyPaletteIntoBufferUnfaded(
    const void *src, u16 offset, u16 size);
extern u8 free_temp_tile_data_buffers_if_possible(void);
extern void BgDmaFill(u8 bg, u16 value, u8 x, u8 y);
extern void FillBgTilemapBufferRect_Palette0(
    u8 bg, u16 tile, u8 x, u8 y, u8 width, u8 height);
extern u8 IsDma3ManagerBusyWithBgCopy(void);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void PrintHelpBarText(u32 id);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern void ShowBg(u8 bg);
extern void HideBg(u8 bg);
extern void PokenavFadeScreen(u32 fadeType);
extern u32 IsDma3ManagerBusyWithBgCopy_(void);
extern void PlaySE(u16 songNum);

extern u32 AddWindow(const void *template);
extern void PutWindowTilemap(u8 windowId);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern u8 *ConvertIntToDecimalStringN(
    u8 *dst, s32 value, u8 mode, u8 n);
extern void DynamicPlaceholderTextUtil_Reset(void);
extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(
    u8 idx, const u8 *ptr);
extern void DynamicPlaceholderTextUtil_ExpandPlaceholders(
    u8 *dst, const u8 *src);
extern void AddTextPrinterParameterized3(
    u8 windowId, u8 fontId, u8 x, u8 y,
    const u8 *colors, s8 speed, const u8 *str);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void StringCopyPadded(
    u8 *dst, const u8 *src, u8 padMode, u8 width);
extern void *memcpy(void *dst, const void *src, unsigned long size);

extern void ResetAllPicSprites(void);
extern void PokenavFillPalette(u32 palIndex, u32 color);
extern void FreeAndDestroyMonPicSprite(u16 spriteId);
extern u16 CreateMonPicSprite_HandleDeoxys(
    u16 species, u32 otId, u32 personality, u8 isFrontPic,
    s16 x, s16 y, u8 paletteSlot, u16 tag);

extern u16 LoadCompressedSpriteSheet(const void *sheet);
extern u8 CreateSprite(
    const void *template, s16 x, s16 y, u8 subpriority);
extern u16 GetSpriteTileStartByTag(u16 tag);
extern u8 IndexOfSpritePaletteTag(u16 tag);
extern void StartSpriteAffineAnim(
    struct RibbonSpriteCompat *sprite, u8 animNum);

u32 GetRibbonsSummaryCurrentLoopedTaskActive(void);
u32 LoopedTask_OpenRibbonsSummaryMenu(s32 state);
u32 LoopedTask_ExitRibbonsSummaryMenu(s32 state);
u32 LoopedTask_SwitchRibbonsSummaryMon(s32 state);
u32 LoopedTask_ExpandSelectedRibbon(s32 state);
u32 LoopedTask_MoveRibbonsCursorExpanded(s32 state);
u32 LoopedTask_ShrinkExpandedRibbon(s32 state);
void AddRibbonCountWindow(struct PokenavRibbonsSummaryMenu *menu);
void PrintCurrentMonRibbonCount(struct PokenavRibbonsSummaryMenu *menu);
void PrintRibbonNameAndDescription(struct PokenavRibbonsSummaryMenu *menu);
void AddRibbonSummaryMonNameWindow(struct PokenavRibbonsSummaryMenu *menu);
void PrintRibbbonsSummaryMonInfo(struct PokenavRibbonsSummaryMenu *menu);
void AddRibbonListIndexWindow(struct PokenavRibbonsSummaryMenu *menu);
void PrintRibbonsMonListCount(u16 windowId);
void PrintRibbonsMonListIndex(struct PokenavRibbonsSummaryMenu *menu);
void ResetSpritesAndDrawMonFrontPic(struct PokenavRibbonsSummaryMenu *menu);
void DestroyRibbonsMonFrontPic(struct PokenavRibbonsSummaryMenu *menu);
u16 DrawRibbonsMonFrontPic(s32 x, s32 y);
void SlideMonSpriteOff(struct PokenavRibbonsSummaryMenu *menu);
void SlideMonSpriteOn(struct PokenavRibbonsSummaryMenu *menu);
u32 IsMonSpriteAnimating(struct PokenavRibbonsSummaryMenu *menu);
void StartMonSpriteSlide(
    struct RibbonSpriteCompat *sprite, s32 startX, s32 destX, s32 time);
void SpriteCB_MonSpriteSlide(struct RibbonSpriteCompat *sprite);
void DrawAllRibbonsSmall(struct PokenavRibbonsSummaryMenu *menu);
void ClearRibbonsSummaryBg(void);
void DrawRibbonSmall(u32 i, u32 ribbonId);
void BufferSmallRibbonGfxData(u16 *dst, u32 ribbonId);
void CreateBigRibbonSprite(struct PokenavRibbonsSummaryMenu *menu);
void UpdateAndZoomInSelectedRibbon(struct PokenavRibbonsSummaryMenu *menu);
void ZoomOutSelectedRibbon(struct PokenavRibbonsSummaryMenu *menu);
u32 IsRibbonAnimating(struct PokenavRibbonsSummaryMenu *menu);
void SpriteCB_WaitForRibbonAnimation(struct RibbonSpriteCompat *sprite);

u32 OpenRibbonsSummaryMenu(void)
{
    struct PokenavRibbonsSummaryMenu *menu =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU,
            sizeof(struct PokenavRibbonsSummaryMenu));

    if (menu == 0)
        return 0;

    menu->loopedTaskId =
        CreateLoopedTask(LoopedTask_OpenRibbonsSummaryMenu, 1);
    menu->callback = GetRibbonsSummaryCurrentLoopedTaskActive;
    return 1;
}

void CreateRibbonsSummaryLoopedTask(s32 id)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    menu->loopedTaskId =
        CreateLoopedTask(sRibbonsSummaryMenuLoopTaskFuncs[id], 1);
    menu->callback = GetRibbonsSummaryCurrentLoopedTaskActive;
}

u32 IsRibbonsSummaryLoopedTaskActive(void)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    return menu->callback();
}

void FreeRibbonsSummaryScreen2(void)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    RemoveWindow(menu->ribbonCountWindowId);
    RemoveWindow(menu->nameWindowId);
    RemoveWindow(menu->listIdxWindowId);
    RemoveWindow(menu->unusedWindowId);
    DestroyRibbonsMonFrontPic(menu);
    FreeSpriteTilesByTag(GFXTAG_RIBBON_ICONS_BIG);
    FreeSpritePaletteByTag(PALTAG_RIBBON_ICONS_1);
    FreeSpritePaletteByTag(PALTAG_RIBBON_ICONS_2);
    FreeSpritePaletteByTag(PALTAG_RIBBON_ICONS_3);
    FreeSpritePaletteByTag(PALTAG_RIBBON_ICONS_4);
    FreeSpritePaletteByTag(PALTAG_RIBBON_ICONS_5);
    FreeSpriteOamMatrix(menu->bigRibbonSprite);
    DestroySprite(menu->bigRibbonSprite);
    FreePokenavSubstruct(
        POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);
}

u32 GetRibbonsSummaryCurrentLoopedTaskActive(void)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    return IsLoopedTaskActive(menu->loopedTaskId);
}

u32 LoopedTask_OpenRibbonsSummaryMenu(s32 state)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    switch (state)
    {
    case 0:
        InitBgTemplates(sRibbonsSummaryBgTemplates, 2);
        decompress_and_copy_tile_data_to_vram(
            2, gPokenavRibbonsSummaryBg_Gfx, 0, 0, 0);
        SetBgTilemapBuffer(2, menu->tilemapBuffers[0]);
        CopyToBgTilemapBuffer(
            2, gPokenavRibbonsSummaryBg_Tilemap, 0, 0);
        CopyPaletteIntoBufferUnfaded(
            gPokenavRibbonsSummaryBg_Pal, 0x10, 0x20);
        CopyBgTilemapBufferToVram(2);
        return LT_INC_AND_PAUSE;
    case 1:
        if (!free_temp_tile_data_buffers_if_possible())
        {
            BgDmaFill(1, 0, 0, 1);
            decompress_and_copy_tile_data_to_vram(
                1, sRibbonIconsSmall_Gfx, 0, 1, 0);
            SetBgTilemapBuffer(1, menu->tilemapBuffers[1]);
            FillBgTilemapBufferRect_Palette0(
                1, 0, 0, 0, 32, 20);
            CopyPaletteIntoBufferUnfaded(
                sRibbonIcons1_Pal, 0x20, 0xA0);
            CopyPaletteIntoBufferUnfaded(
                sRibbonsSummaryMonInfo_Pal, 0xA0, 0x20);
            CopyBgTilemapBufferToVram(1);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 2:
        if (!free_temp_tile_data_buffers_if_possible())
        {
            AddRibbonCountWindow(menu);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 3:
        if (!free_temp_tile_data_buffers_if_possible())
        {
            AddRibbonSummaryMonNameWindow(menu);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 4:
        if (!free_temp_tile_data_buffers_if_possible())
        {
            AddRibbonListIndexWindow(menu);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 5:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            CopyBgTilemapBufferToVram(2);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 6:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            ResetSpritesAndDrawMonFrontPic(menu);
            return LT_INC_AND_CONTINUE;
        }
        return LT_PAUSE;
    case 7:
        DrawAllRibbonsSmall(menu);
        PrintHelpBarText(HELPBAR_RIBBONS_LIST);
        return LT_INC_AND_PAUSE;
    case 8:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            CreateBigRibbonSprite(menu);
            ChangeBgX(1, 0, BG_COORD_SET);
            ChangeBgY(1, 0, BG_COORD_SET);
            ChangeBgX(2, 0, BG_COORD_SET);
            ChangeBgY(2, 0, BG_COORD_SET);
            ShowBg(1);
            ShowBg(2);
            HideBg(3);
            PokenavFadeScreen(1);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 9:
        if (IsDma3ManagerBusyWithBgCopy_())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_ExitRibbonsSummaryMenu(s32 state)
{
    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        PokenavFadeScreen(0);
        return LT_INC_AND_PAUSE;
    case 1:
        if (IsDma3ManagerBusyWithBgCopy_())
            return LT_PAUSE;
        return LT_FINISH;
    }

    return LT_FINISH;
}

u32 LoopedTask_SwitchRibbonsSummaryMon(s32 state)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        SlideMonSpriteOff(menu);
        return LT_INC_AND_PAUSE;
    case 1:
        if (!IsMonSpriteAnimating(menu))
        {
            PrintRibbbonsSummaryMonInfo(menu);
            return LT_INC_AND_CONTINUE;
        }
        return LT_PAUSE;
    case 2:
        DrawAllRibbonsSmall(menu);
        return LT_INC_AND_CONTINUE;
    case 3:
        PrintRibbonsMonListIndex(menu);
        return LT_INC_AND_CONTINUE;
    case 4:
        PrintCurrentMonRibbonCount(menu);
        return LT_INC_AND_CONTINUE;
    case 5:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            SlideMonSpriteOn(menu);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 6:
        if (IsMonSpriteAnimating(menu))
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_ExpandSelectedRibbon(s32 state)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        UpdateAndZoomInSelectedRibbon(menu);
        return LT_INC_AND_PAUSE;
    case 1:
        if (!IsRibbonAnimating(menu))
        {
            PrintRibbonNameAndDescription(menu);
            PrintHelpBarText(HELPBAR_RIBBONS_CHECK);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 2:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_MoveRibbonsCursorExpanded(s32 state)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        ZoomOutSelectedRibbon(menu);
        return LT_INC_AND_PAUSE;
    case 1:
        if (!IsRibbonAnimating(menu))
        {
            UpdateAndZoomInSelectedRibbon(menu);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 2:
        if (!IsRibbonAnimating(menu))
        {
            PrintRibbonNameAndDescription(menu);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

u32 LoopedTask_ShrinkExpandedRibbon(s32 state)
{
    struct PokenavRibbonsSummaryMenu *menu =
        GetSubstructPtr(POKENAV_SUBSTRUCT_RIBBONS_SUMMARY_MENU);

    switch (state)
    {
    case 0:
        PlaySE(SE_SELECT);
        ZoomOutSelectedRibbon(menu);
        return LT_INC_AND_PAUSE;
    case 1:
        if (!IsRibbonAnimating(menu))
        {
            PrintCurrentMonRibbonCount(menu);
            PrintHelpBarText(HELPBAR_RIBBONS_LIST);
            return LT_INC_AND_PAUSE;
        }
        return LT_PAUSE;
    case 2:
        if (IsDma3ManagerBusyWithBgCopy())
            return LT_PAUSE;
        break;
    }

    return LT_FINISH;
}

void AddRibbonCountWindow(struct PokenavRibbonsSummaryMenu *menu)
{
    menu->ribbonCountWindowId =
        AddWindow(sRibbonCountWindowTemplate);
    PutWindowTilemap(menu->ribbonCountWindowId);
    PrintCurrentMonRibbonCount(menu);
}

void PrintCurrentMonRibbonCount(
    struct PokenavRibbonsSummaryMenu *menu)
{
    u8 color[3];

    memcpy(color, sRibbonSummaryTextColors, 3);
    ConvertIntToDecimalStringN(
        gStringVar1, GetCurrMonRibbonCount(), 0, 2);
    DynamicPlaceholderTextUtil_Reset();
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(0, gStringVar1);
    DynamicPlaceholderTextUtil_ExpandPlaceholders(
        gStringVar4, gText_RibbonsF700);
    FillWindowPixelBuffer(menu->ribbonCountWindowId, 0x44);
    AddTextPrinterParameterized3(
        menu->ribbonCountWindowId,
        1, 0, 2, color, -1, gStringVar4);
    CopyWindowToVram(
        menu->ribbonCountWindowId, COPYWIN_GFX);
}

void PrintRibbonNameAndDescription(
    struct PokenavRibbonsSummaryMenu *menu)
{
    s32 i;
    u32 ribbonId;
    u8 color[3];

    ribbonId = GetRibbonId();
    memcpy(color, sRibbonSummaryTextColors, 3);
    FillWindowPixelBuffer(menu->ribbonCountWindowId, 0x44);

    if (ribbonId < FIRST_GIFT_RIBBON)
    {
        for (i = 0; i < 2; i++)
        {
            AddTextPrinterParameterized3(
                menu->ribbonCountWindowId,
                1, 0, i * 16 + 2, color, -1,
                gRibbonDescriptionPointers[ribbonId][i]);
        }
    }
    else
    {
        {
            u8 *giftRibbon =
                gRibbonsSummarySaveBlock1Ptr;

            giftRibbon += ribbonId;
            ribbonId =
                giftRibbon[
                    GIFT_RIBBON_SAVE_OFFSET_MINUS_FIRST];
        }

        if (ribbonId == 0)
            return;

        ribbonId--;
        for (i = 0; i < 2; i++)
        {
            AddTextPrinterParameterized3(
                menu->ribbonCountWindowId,
                1, 0, i * 16 + 2, color, -1,
                gGiftRibbonDescriptionPointers[ribbonId][i]);
        }
    }

    CopyWindowToVram(
        menu->ribbonCountWindowId, COPYWIN_GFX);
}

void AddRibbonSummaryMonNameWindow(
    struct PokenavRibbonsSummaryMenu *menu)
{
    menu->nameWindowId =
        AddWindow(sRibbonSummaryMonNameWindowTemplate);
    PutWindowTilemap(menu->nameWindowId);
    PrintRibbbonsSummaryMonInfo(menu);
}

void PrintRibbbonsSummaryMonInfo(
    struct PokenavRibbonsSummaryMenu *menu)
{
    const u8 *genderText;
    u8 level;
    u8 gender;

    GetCurrMonInfo1(gStringVar3, &level, &gender);
    StringCopyPadded(gStringVar1, gStringVar3, 0, 5);
    ConvertIntToDecimalStringN(gStringVar3, level, 0, 3);
    StringCopyPadded(gStringVar2, gStringVar3, 0, 3);

    DynamicPlaceholderTextUtil_Reset();
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(0, gStringVar1);
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(1, gStringVar2);

    switch (gender)
    {
    case MON_MALE:
        genderText = gText_PokenavMonInfo_Male;
        break;
    case MON_FEMALE:
        genderText = gText_PokenavMonInfo_Female;
        break;
    default:
        genderText = gText_PokenavMonInfo_Genderless;
        break;
    }

    DynamicPlaceholderTextUtil_ExpandPlaceholders(
        gStringVar4, genderText);
    FillWindowPixelBuffer(menu->nameWindowId, 0x11);
    AddTextPrinterParameterized(
        menu->nameWindowId,
        1, gStringVar4, 0, 2, 255, 0);
    CopyWindowToVram(menu->nameWindowId, COPYWIN_GFX);
}

void AddRibbonListIndexWindow(
    struct PokenavRibbonsSummaryMenu *menu)
{
    menu->listIdxWindowId =
        AddWindow(sRibbonMonListIndexWindowTemplate);
    menu->unusedWindowId =
        AddWindow(sRibbonMonListIndexWindowTemplate + 8);

    FillWindowPixelBuffer(menu->listIdxWindowId, 0x11);
    FillWindowPixelBuffer(menu->unusedWindowId, 0x11);
    PutWindowTilemap(menu->listIdxWindowId);
    PutWindowTilemap(menu->unusedWindowId);
    PrintRibbonsMonListCount(menu->unusedWindowId);
    PrintRibbonsMonListIndex(menu);
}

void PrintRibbonsMonListCount(u16 windowId)
{
    u8 id;

    id = windowId;
    FillWindowPixelBuffer(id, 0x11);
    gStringVar1[0] = CHAR_SLASH_JP;
    ConvertIntToDecimalStringN(
        gStringVar1 + 1,
        GetRibbonsSummaryMonListCount(), 1, 3);
    AddTextPrinterParameterized(
        id, 1, gStringVar1, 0, 2, 255, 0);
    CopyWindowToVram(id, COPYWIN_GFX);
}

void PrintRibbonsMonListIndex(
    struct PokenavRibbonsSummaryMenu *menu)
{
    u32 index;

    index = GetRibbonsSummaryCurrentIndex() + 1;
    ConvertIntToDecimalStringN(
        gStringVar1, index, 1, 3);
    AddTextPrinterParameterized(
        menu->listIdxWindowId,
        1, gStringVar1, 0, 2, 255, 0);
    CopyWindowToVram(
        menu->listIdxWindowId, COPYWIN_GFX);
}

void ResetSpritesAndDrawMonFrontPic(
    struct PokenavRibbonsSummaryMenu *menu)
{
    u16 species;
    u32 personality;
    u32 otId;

    GetCurrMonInfo2(&species, &personality, &otId);
    ResetAllPicSprites();
    menu->monSpriteId =
        DrawRibbonsMonFrontPic(
            MON_SPRITE_X_ON, MON_SPRITE_Y);
    PokenavFillPalette(15, 0);
}

void DestroyRibbonsMonFrontPic(
    struct PokenavRibbonsSummaryMenu *menu)
{
    FreeAndDestroyMonPicSprite(menu->monSpriteId);
}

u16 DrawRibbonsMonFrontPic(s32 x, s32 y)
{
    u16 species;
    u16 spriteId;
    u32 personality;
    u32 otId;

    (void)x;
    (void)y;

    GetCurrMonInfo2(&species, &personality, &otId);
    spriteId =
        CreateMonPicSprite_HandleDeoxys(
            species, otId, personality, 1,
            MON_SPRITE_X_ON, MON_SPRITE_Y,
            15, TAG_NONE);

    gRibbonsSummarySprites[spriteId].oam.priority = 0;
    return spriteId;
}

void SlideMonSpriteOff(
    struct PokenavRibbonsSummaryMenu *menu)
{
    StartMonSpriteSlide(
        &gRibbonsSummarySprites[menu->monSpriteId],
        MON_SPRITE_X_ON, MON_SPRITE_X_OFF, 6);
}

void SlideMonSpriteOn(
    struct PokenavRibbonsSummaryMenu *menu)
{
    FreeAndDestroyMonPicSprite(menu->monSpriteId);
    menu->monSpriteId =
        DrawRibbonsMonFrontPic(
            MON_SPRITE_X_OFF, MON_SPRITE_Y);

    StartMonSpriteSlide(
        &gRibbonsSummarySprites[menu->monSpriteId],
        MON_SPRITE_X_OFF, MON_SPRITE_X_ON, 6);
}

u32 IsMonSpriteAnimating(
    struct PokenavRibbonsSummaryMenu *menu)
{
    return
        gRibbonsSummarySprites[menu->monSpriteId].callback
        != gPriorityABattleAnimSpriteCallbackDummy;
}

void StartMonSpriteSlide(
    struct RibbonSpriteCompat *sprite,
    s32 startX, s32 destX, s32 time)
{
    u32 delta;

    delta = destX - startX;
    sprite->x = startX;
    sprite->data[0] = startX << 4;
    sprite->data[1] = (delta << 4) / time;
    sprite->data[2] = time;
    sprite->data[3] = destX;
    sprite->callback = SpriteCB_MonSpriteSlide;
}

void SpriteCB_MonSpriteSlide(
    struct RibbonSpriteCompat *sprite)
{
    if (sprite->data[2] != 0)
    {
        sprite->data[2]--;
        sprite->data[0] += sprite->data[1];
        sprite->x = sprite->data[0] >> 4;

        if (sprite->x <= MON_SPRITE_X_OFF)
            sprite->invisible = 1;
        else
            sprite->invisible = 0;
    }
    else
    {
        sprite->x = sprite->data[3];
        sprite->callback =
            gPriorityABattleAnimSpriteCallbackDummy;
    }
}

void DrawAllRibbonsSmall(
    struct PokenavRibbonsSummaryMenu *menu)
{
    u32 *ribbonIds;

    (void)menu;
    ClearRibbonsSummaryBg();

    ribbonIds =
        GetNormalRibbonIds(&sPokenavRibbonsSummaryWork1);
    for (sPokenavRibbonsSummaryWork2 = 0;
         sPokenavRibbonsSummaryWork2
             < sPokenavRibbonsSummaryWork1;
         sPokenavRibbonsSummaryWork2++)
    {
        DrawRibbonSmall(
            sPokenavRibbonsSummaryWork2, *ribbonIds++);
    }

    ribbonIds =
        GetGiftRibbonIds(&sPokenavRibbonsSummaryWork1);
    for (sPokenavRibbonsSummaryWork2 = 0;
         sPokenavRibbonsSummaryWork2
             < sPokenavRibbonsSummaryWork1;
         sPokenavRibbonsSummaryWork2++)
    {
        DrawRibbonSmall(
            sPokenavRibbonsSummaryWork2
                + GIFT_RIBBON_START_POS,
            *ribbonIds++);
    }

    CopyBgTilemapBufferToVram(1);
}

void ClearRibbonsSummaryBg(void)
{
    FillBgTilemapBufferRect_Palette0(
        1, 0, 0, 0, 32, 20);
}

void DrawRibbonSmall(u32 i, u32 ribbonId)
{
    u16 bgData[4];
    u32 destX;
    u32 destY;

    destX = (i % RIBBONS_PER_ROW) * 2 + 11;
    destY = (i / RIBBONS_PER_ROW) * 2 + 4;

    BufferSmallRibbonGfxData(bgData, ribbonId);
    CopyToBgTilemapBufferRect(
        1, bgData, destX, destY, 2, 2);
}

void BufferSmallRibbonGfxData(u16 *dst, u32 ribbonId)
{
    u16 palNum;
    u16 tileNum;

    palNum = sRibbonGfxData[ribbonId].palNumOffset + 2;
    tileNum =
        sRibbonGfxData[ribbonId].tileNumOffset * 2 + 1;

    dst[0] = tileNum | (palNum << 12);
    dst[1] = tileNum | (palNum << 12) | 0x400;
    dst[2] = (tileNum + 1) | (palNum << 12);
    dst[3] =
        (tileNum + 1) | (palNum << 12) | 0x400;
}

void CreateBigRibbonSprite(
    struct PokenavRibbonsSummaryMenu *menu)
{
    u8 spriteId;

    LoadCompressedSpriteSheet(
        sSpriteSheet_RibbonIconsBig);
    Pokenav_AllocAndLoadPalettes(
        sSpritePalettes_RibbonIcons);

    spriteId =
        CreateSprite(
            sSpriteTemplate_RibbonIconBig, 0, 0, 0);
    menu->bigRibbonSprite =
        &gRibbonsSummarySprites[spriteId];
    menu->bigRibbonSprite->invisible = 1;
}

void UpdateAndZoomInSelectedRibbon(
    struct PokenavRibbonsSummaryMenu *menu)
{
    u32 ribbonId;
    s32 position;
    s32 x;
    s32 y;
    position = GetSelectedPosition();
    x = (position % RIBBONS_PER_ROW) * 16 + 96;
    y = (position / RIBBONS_PER_ROW) * 16 + 40;

    menu->bigRibbonSprite->x = x;
    menu->bigRibbonSprite->y = y;

    ribbonId = GetRibbonId();
    menu->bigRibbonSprite->oam.tileNum =
        sRibbonGfxData[ribbonId].tileNumOffset * 16
        + GetSpriteTileStartByTag(
            GFXTAG_RIBBON_ICONS_BIG);
    menu->bigRibbonSprite->oam.paletteNum =
        IndexOfSpritePaletteTag(
            sRibbonGfxData[ribbonId].palNumOffset
                + PALTAG_RIBBON_ICONS_1);

    StartSpriteAffineAnim(menu->bigRibbonSprite, 1);
    menu->bigRibbonSprite->invisible = 0;
    menu->bigRibbonSprite->data[0] = 0;
    menu->bigRibbonSprite->callback =
        SpriteCB_WaitForRibbonAnimation;
}

void ZoomOutSelectedRibbon(
    struct PokenavRibbonsSummaryMenu *menu)
{
    menu->bigRibbonSprite->data[0] = 1;
    StartSpriteAffineAnim(menu->bigRibbonSprite, 2);
    menu->bigRibbonSprite->callback =
        SpriteCB_WaitForRibbonAnimation;
}

u32 IsRibbonAnimating(
    struct PokenavRibbonsSummaryMenu *menu)
{
    return
        menu->bigRibbonSprite->callback
        != gPriorityABattleAnimSpriteCallbackDummy;
}

void SpriteCB_WaitForRibbonAnimation(
    struct RibbonSpriteCompat *sprite)
{
    if (sprite->affineAnimEnded)
    {
        sprite->invisible = sprite->data[0];
        sprite->callback =
            gPriorityABattleAnimSpriteCallbackDummy;
    }
}
