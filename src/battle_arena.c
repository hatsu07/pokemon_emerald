#include "core/global.h"
#include "graphics/sprite.h"

typedef void (*SpriteCallback)(struct Sprite *);

#include "graphics/sprite_full_compat.h"
#include "graphics/compressed_sprite_sheet.h"

#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(array) (sizeof(array) / sizeof((array)[0]))
#define ITEM_NONE 0
#define VAR_TEMP_CHALLENGE_STATUS 0x4000
#define WARP_ID_NONE (-1)
#define FRONTIER_LVL_50 0

#define HITMARKER_OBEYS (1 << 25)
#define MOVE_RESULT_MISSED             (1 << 0)
#define MOVE_RESULT_SUPER_EFFECTIVE    (1 << 1)
#define MOVE_RESULT_NOT_VERY_EFFECTIVE (1 << 2)
#define MOVE_RESULT_DOESNT_AFFECT_FOE  (1 << 3)
#define MOVE_RESULT_FAILED             (1 << 5)
#define MOVE_RESULT_NO_EFFECT (MOVE_RESULT_MISSED | MOVE_RESULT_DOESNT_AFFECT_FOE | MOVE_RESULT_FAILED)

#define BATTLE_OPPOSITE(id) ((id) ^ 1)
#define WINDOW_CLEAR 1
#define REG_OFFSET_WININ 0x48
#define WININ_ARENA_RESTRICTED 0x3F3E
#define WININ_ARENA_ALL 0x3F3F
#define TAG_JUDGMENT_ICON 0x3E8
#define CHAR_0 0xA1
#define EOS 0xFF
#define RGB_BLACK 0

#define STREAK_ARENA_OPEN 0x80
#define STREAK_ARENA_50   0x40

#define SE_HANTEI1 265
#define SE_HANTEI2 266

#define STRINGID_PKMNSXMADEYUSELESS         327
#define STRINGID_PKMNSXMADEITINEFFECTIVE    346
#define STRINGID_PKMNSXPREVENTSFLINCHING    347
#define STRINGID_PKMNSXBLOCKSY2              350
#define STRINGID_PKMNSXPREVENTSYLOSS         309
#define STRINGID_PKMNSXMADEYINEFFECTIVE      311
#define STRINGID_PKMNSXPREVENTSBURNS         305
#define STRINGID_PKMNSXBLOCKSY                306
#define STRINGID_PKMNPROTECTEDBY              195
#define STRINGID_PKMNPREVENTSUSAGE            196
#define STRINGID_PKMNRESTOREDHPUSING          197
#define STRINGID_PKMNPREVENTSPARALYSISWITH   199
#define STRINGID_PKMNPREVENTSROMANCEWITH     200
#define STRINGID_PKMNPREVENTSPOISONINGWITH   201
#define STRINGID_PKMNPREVENTSCONFUSIONWITH   202
#define STRINGID_PKMNRAISEDFIREPOWERWITH      203
#define STRINGID_PKMNANCHORSITSELFWITH        204
#define STRINGID_PKMNPREVENTSSTATLOSSWITH     206
#define STRINGID_PKMNSTAYEDAWAKEUSING         119

struct PaletteFadeControlCompat
{
    u32 multipurpose1;
    u8 delayCounter:6;
    u16 y:5;
    u16 targetY:5;
    u16 blendColor:15;
    u16 active:1;
    u16 multipurpose2:6;
    u16 yDec:1;
    u16 bufferTransferDisabled:1;
    u16 mode:2;
    u16 shouldResetBlendRegisters:1;
    u16 hardwareFadeFinishing:1;
    u16 softwareFadeFinishingCounter:5;
    u16 softwareFadeFinishing:1;
    u16 objPaletteToggle:1;
    u8 deltaY:4;
};

struct BattleScriptingArenaCompat
{
    u8 filler00[0x17];
    u8 battler;
};

struct BattleStructArenaCompat
{
    u8 filler000[0x298];
    s8 arenaMindPoints[2];
    s8 arenaSkillPoints[2];
    u16 arenaStartHp[2];
    u8 arenaLostPlayerMons;
    u8 arenaLostOpponentMons;
    u8 alreadyStatusedMoveAttempt;
    u8 filler2A3;
};

struct BattlePokemonArenaCompat
{
    u8 filler00[0x28];
    u16 hp;
    u8 filler2A[0x58 - 0x2A];
};

struct ProtectStructArenaCompat
{
    u32 protected:1;
    u32 endured:1;
    u32 noValidMoves:1;
    u32 helpingHand:1;
    u32 bounceMove:1;
    u32 stealMove:1;
    u32 flag0Unknown:1;
    u32 prlzImmobility:1;
    u32 confusionSelfDmg:1;
    u32 targetNotAffected:1;
    u32 chargingTurn:1;
    u32 fleeType:2;
    u32 usedImprisonedMove:1;
    u32 loveImmobility:1;
    u32 usedDisabledMove:1;
    u32 usedTauntedMove:1;
    u32 flag2Unknown:1;
    u32 flinchImmobility:1;
    u32 notFirstStrike:1;
    u32 palaceUnableToUseMove:1;
    u32 physicalDmg;
    u32 specialDmg;
    u8 physicalBattlerId;
    u8 specialBattlerId;
};

struct ArenaWarpDataCompat
{
    u8 filler00[4];
    s8 mapGroup;
    s8 mapNum;
};

struct ArenaSaveBlock1Compat
{
    struct ArenaWarpDataCompat location;
};

struct ArenaFrontierCompat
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
    u8 filler38[0xF8];
    u16 arenaPrize;
    u16 arenaWinStreaks[2];
};

struct ArenaSaveBlock2Compat
{
    u8 filler0000[0xCA8];
    struct ArenaFrontierCompat frontier;
};

struct MusicPlayerInfo;

extern void (*const sArenaFunctions[])(void);
extern const struct CompressedSpriteSheet sBattleArenaJudgmentSymbolsSpriteSheet[];
extern const struct SpriteTemplate gBattleArenaJudgmentIconSpriteTemplate;
extern const s8 sMindRatings[];
extern const u16 sShortStreakPrizeItems[6];
extern const u16 sLongStreakPrizeItems[9];

extern const u32 gBattleArenaJudgmentSymbolsPalette[];
extern struct PaletteFadeControlCompat gPaletteFade;
extern u16 gBattle_WIN0H;
extern u16 gBattle_WIN0V;
extern u8 gBattleTextBuff1[];
extern u8 gBattleTextBuff2[];
extern u8 gDisplayedStringBattle[];
extern const u8 gText_PlayerMon1Name[];
extern const u8 gText_OpponentMon1Name[];
extern const u8 gText_Vs[];
extern const u8 gText_Mind[];
extern const u8 gText_Skill[];
extern const u8 gText_Body[];
extern const u8 gText_Judgment[];
extern struct BattleScriptingArenaCompat gBattleScripting;
extern struct Sprite gSprites[];
extern u8 gBattleCommunication[];
extern struct BattleStructArenaCompat *gBattleStruct;
extern struct BattlePokemonArenaCompat gBattleMons[];
extern u16 gCurrentMove;
extern u32 gHitMarker;
extern const u32 gBitTable[];
extern u8 gMoveResultFlags;
extern struct ProtectStructArenaCompat gProtectStructs[];
extern struct ArenaSaveBlock1Compat *gSaveBlock1Ptr;
extern struct ArenaSaveBlock2Compat *gSaveBlock2Ptr;
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_0x8005;
extern u16 gSpecialVar_0x8006;
extern u16 gSpecialVar_Result;
extern u16 gTrainerBattleOpponent_A;
extern u8 gStringVar1[];
extern struct MusicPlayerInfo gMPlayInfo_BGM;

extern bool8 BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
extern void SetGpuReg(u8 regOffset, u16 value);
extern u16 LoadCompressedSpriteSheet(const struct CompressedSpriteSheet *src);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
extern void HandleBattleWindow(u8 x, u8 y, u8 width, u8 height, u8 flags);
extern bool8 IsDma3ManagerBusyWithBgCopy(void);
extern void TryGetStatusString(const u8 *src);
extern void BattleMessage_BattlePutTextOnWindow(const u8 *text, u8 windowId);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
extern void PlaySE(u16 songNum);
extern void DestroySprite(struct Sprite *sprite);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void m4aMPlayVolumeControl(struct MusicPlayerInfo *mplayInfo, u16 trackBits, u16 volume);
extern void FreeSpriteTilesByTag(u16 tag);
extern void SetDynamicWarp(u8 warpId, s8 mapGroup, s8 mapNum, s8 warpNum);
extern void VarSet(u16 varId, u16 value);
extern void SaveGameFrontier(void);
extern u16 Random(void);
extern bool8 AddBagItem(u16 itemId, u16 count);
extern void CopyItemName(u16 itemId, u8 *dst);
extern void GetFrontierTrainerName(u8 *dst, u16 trainerId);
extern void FillBgTilemapBufferRect(u8 bg, u16 tileNum, u8 x, u8 y, u8 width, u8 height, u8 palette);

void InitArenaChallenge(void);
void GetArenaData(void);
void SetArenaData(void);
void SaveArenaChallenge(void);
void SetArenaRewardItem(void);
void GiveArenaRewardItem(void);
void BufferArenaOpponentName(void);
void SpriteCb_JudgmentIcon(struct Sprite *sprite);
void ShowJudgmentSprite(u8 x, u8 y, u8 category, u8 battler);

void CallBattleArenaFunction(void)
{
    sArenaFunctions[gSpecialVar_0x8004]();
}

u8 BattleArena_ShowJudgmentWindow(u8 *state)
{
    int i;
    u8 ret = 0;

    switch (*state)
    {
    case 0:
        BeginNormalPaletteFade(0x7FFFFF1C, 4, 0, 8, RGB_BLACK);
        SetGpuReg(REG_OFFSET_WININ, WININ_ARENA_RESTRICTED);
        LoadCompressedSpriteSheet(sBattleArenaJudgmentSymbolsSpriteSheet);
        LoadCompressedPalette(gBattleArenaJudgmentSymbolsPalette, 0x1F0, 0x20);
        gBattle_WIN0H = 0xFF;
        gBattle_WIN0V = 0x70;
        (*state)++;
        break;
    case 1:
        if (!gPaletteFade.active)
        {
            HandleBattleWindow(6, 0, 23, 13, 0);
            (*state)++;
        }
        break;
    case 2:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            gBattleTextBuff1[0] = CHAR_0;
            gBattleTextBuff1[1] = EOS;
            gBattleTextBuff2[0] = CHAR_0;
            gBattleTextBuff2[1] = EOS;
            TryGetStatusString(gText_PlayerMon1Name);
            BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 15);
            BattleMessage_BattlePutTextOnWindow(gText_Vs, 16);
            TryGetStatusString(gText_OpponentMon1Name);
            BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 17);
            BattleMessage_BattlePutTextOnWindow(gText_Mind, 18);
            BattleMessage_BattlePutTextOnWindow(gText_Skill, 19);
            BattleMessage_BattlePutTextOnWindow(gText_Body, 20);
            TryGetStatusString(gText_Judgment);
            BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 21);
            (*state)++;
        }
        break;
    case 3:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            SetGpuReg(REG_OFFSET_WININ, WININ_ARENA_ALL);
            for (i = 0; i < 8; i++)
            {
                u8 spriteId = CreateSprite(&gBattleArenaJudgmentIconSpriteTemplate,
                                           64 + i * 16, 84, 0);
                StartSpriteAnim(&gSprites[spriteId], 3);
            }
            ret = 1;
            (*state)++;
        }
        break;
    case 4:
        PlaySE(SE_HANTEI1);
        ShowJudgmentSprite(80, 40, 0, 0);
        ShowJudgmentSprite(160, 40, 0, 1);
        TryGetStatusString(gText_Judgment);
        BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 21);
        (*state)++;
        ret = 1;
        break;
    case 5:
        PlaySE(SE_HANTEI1);
        ShowJudgmentSprite(80, 56, 1, 0);
        ShowJudgmentSprite(160, 56, 1, 1);
        TryGetStatusString(gText_Judgment);
        BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 21);
        (*state)++;
        ret = 1;
        break;
    case 6:
        PlaySE(SE_HANTEI1);
        ShowJudgmentSprite(80, 72, 2, 0);
        ShowJudgmentSprite(160, 72, 2, 1);
        TryGetStatusString(gText_Judgment);
        BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 21);
        (*state)++;
        ret = 1;
        break;
    case 7:
        PlaySE(SE_HANTEI2);
        if (gBattleTextBuff1[0] > gBattleTextBuff2[0])
        {
            ret = 2;
            gBattleScripting.battler = 0;
        }
        else if (gBattleTextBuff1[0] < gBattleTextBuff2[0])
        {
            ret = 3;
            gBattleScripting.battler = 1;
        }
        else
        {
            ret = 4;
        }
        (*state)++;
        break;
    case 8:
        (*state)++;
        break;
    case 9:
        SetGpuReg(REG_OFFSET_WININ, WININ_ARENA_RESTRICTED);
        HandleBattleWindow(6, 0, 23, 13, WINDOW_CLEAR);
        CopyBgTilemapBufferToVram(0);
        m4aMPlayVolumeControl(&gMPlayInfo_BGM, 0xFFFF, 256);
        BeginNormalPaletteFade(0x7FFFFF1C, 4, 8, 0, RGB_BLACK);
        (*state)++;
        break;
    case 10:
        if (!gPaletteFade.active)
        {
            SetGpuReg(REG_OFFSET_WININ, WININ_ARENA_ALL);
            FreeSpriteTilesByTag(TAG_JUDGMENT_ICON);
            ret = 1;
            (*state)++;
        }
        break;
    }

    return ret;
}

void ShowJudgmentSprite(u8 x, u8 y, u8 category, u8 battler)
{
    int animNum = 0;
    int pointsPlayer = 0;
    int pointsOpponent = 0;
    s8 *mindPoints = gBattleStruct->arenaMindPoints;
    s8 *skillPoints = gBattleStruct->arenaSkillPoints;
    u16 *hpAtStart = gBattleStruct->arenaStartHp;

    switch (category)
    {
    case 0:
        pointsPlayer = mindPoints[battler];
        pointsOpponent = mindPoints[BATTLE_OPPOSITE(battler)];
        break;
    case 1:
        pointsPlayer = skillPoints[battler];
        pointsOpponent = skillPoints[BATTLE_OPPOSITE(battler)];
        break;
    case 2:
        pointsPlayer = (gBattleMons[battler].hp * 100) / hpAtStart[battler];
        pointsOpponent = (gBattleMons[BATTLE_OPPOSITE(battler)].hp * 100)
                       / hpAtStart[BATTLE_OPPOSITE(battler)];
        break;
    }

    if (pointsPlayer > pointsOpponent)
    {
        animNum = 2;
        if (battler != 0)
            gBattleTextBuff2[0] += 2;
        else
            gBattleTextBuff1[0] += 2;
    }
    else if (pointsPlayer == pointsOpponent)
    {
        animNum = 1;
        if (battler != 0)
            gBattleTextBuff2[0] += 1;
        else
            gBattleTextBuff1[0] += 1;
    }
    else
    {
        animNum = 0;
    }

    pointsPlayer = CreateSprite(&gBattleArenaJudgmentIconSpriteTemplate, x, y, 0);
    StartSpriteAnim(&gSprites[pointsPlayer], animNum);
}

void SpriteCb_JudgmentIcon(struct Sprite *sprite)
{
    if (gBattleCommunication[0] > 8)
        DestroySprite(sprite);
}

void BattleArena_InitPoints(void)
{
    s8 *mindPoints = gBattleStruct->arenaMindPoints;
    s8 *skillPoints = gBattleStruct->arenaSkillPoints;
    u16 *hpAtStart = gBattleStruct->arenaStartHp;

    mindPoints[0] = 0;
    mindPoints[1] = 0;
    skillPoints[0] = 0;
    skillPoints[1] = 0;
    hpAtStart[0] = gBattleMons[0].hp;
    hpAtStart[1] = gBattleMons[1].hp;
}

void BattleArena_AddMindPoints(u8 battler)
{
    s8 *mindPoints = gBattleStruct->arenaMindPoints;

    mindPoints[battler] += sMindRatings[gCurrentMove];
}

void BattleArena_AddSkillPoints(u8 battler)
{
    s8 *skillPoints = gBattleStruct->arenaSkillPoints;

    if (gHitMarker & HITMARKER_OBEYS)
    {
        u8 *failedMoveBits = &gBattleStruct->alreadyStatusedMoveAttempt;
        if (*failedMoveBits & gBitTable[battler])
        {
            *failedMoveBits &= ~(gBitTable[battler]);
            skillPoints[battler] -= 2;
        }
        else if (gMoveResultFlags & MOVE_RESULT_NO_EFFECT)
        {
            if (!(gMoveResultFlags & MOVE_RESULT_MISSED)
             || gBattleCommunication[6] != 1)
                skillPoints[battler] -= 2;
        }
        else if ((gMoveResultFlags & MOVE_RESULT_SUPER_EFFECTIVE)
              && (gMoveResultFlags & MOVE_RESULT_NOT_VERY_EFFECTIVE))
        {
            skillPoints[battler] += 1;
        }
        else if (gMoveResultFlags & MOVE_RESULT_SUPER_EFFECTIVE)
        {
            skillPoints[battler] += 2;
        }
        else if (gMoveResultFlags & MOVE_RESULT_NOT_VERY_EFFECTIVE)
        {
            skillPoints[battler] -= 1;
        }
        else if (!gProtectStructs[battler].protected)
        {
            skillPoints[battler] += 1;
        }
    }
}

void BattleArena_DeductMindPoints(u8 battler, u16 stringId)
{
    s8 *skillPoints = gBattleStruct->arenaSkillPoints;

    switch (stringId)
    {
    case STRINGID_PKMNSXMADEYUSELESS:
    case STRINGID_PKMNSXMADEITINEFFECTIVE:
    case STRINGID_PKMNSXPREVENTSFLINCHING:
    case STRINGID_PKMNSXBLOCKSY2:
    case STRINGID_PKMNSXPREVENTSYLOSS:
    case STRINGID_PKMNSXMADEYINEFFECTIVE:
    case STRINGID_PKMNSXPREVENTSBURNS:
    case STRINGID_PKMNSXBLOCKSY:
    case STRINGID_PKMNPROTECTEDBY:
    case STRINGID_PKMNPREVENTSUSAGE:
    case STRINGID_PKMNRESTOREDHPUSING:
    case STRINGID_PKMNPREVENTSPARALYSISWITH:
    case STRINGID_PKMNPREVENTSROMANCEWITH:
    case STRINGID_PKMNPREVENTSPOISONINGWITH:
    case STRINGID_PKMNPREVENTSCONFUSIONWITH:
    case STRINGID_PKMNRAISEDFIREPOWERWITH:
    case STRINGID_PKMNANCHORSITSELFWITH:
    case STRINGID_PKMNPREVENTSSTATLOSSWITH:
    case STRINGID_PKMNSTAYEDAWAKEUSING:
        skillPoints[battler] -= 3;
        break;
    }
}

void UpdateHPAtStart(u8 battler)
{
    u16 *hpAtStart = gBattleStruct->arenaStartHp;

    hpAtStart[battler] = gBattleMons[battler].hp;
    if (hpAtStart[BATTLE_OPPOSITE(battler)]
        > gBattleMons[BATTLE_OPPOSITE(battler)].hp)
        hpAtStart[BATTLE_OPPOSITE(battler)]
            = gBattleMons[BATTLE_OPPOSITE(battler)].hp;
}

void InitArenaChallenge(void)
{
    u32 isCurrent;
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;

    gSaveBlock2Ptr->frontier.challengeStatus = 0;
    gSaveBlock2Ptr->frontier.curChallengeBattleNum = 0;
    gSaveBlock2Ptr->frontier.challengePaused = FALSE;
    gSaveBlock2Ptr->frontier.disableRecordBattle = FALSE;

    if (lvlMode != FRONTIER_LVL_50)
        isCurrent = gSaveBlock2Ptr->frontier.winStreakActiveFlags & STREAK_ARENA_OPEN;
    else
        isCurrent = gSaveBlock2Ptr->frontier.winStreakActiveFlags & STREAK_ARENA_50;

    if (!isCurrent)
        gSaveBlock2Ptr->frontier.arenaWinStreaks[lvlMode] = 0;

    SetDynamicWarp(0, gSaveBlock1Ptr->location.mapGroup,
                   gSaveBlock1Ptr->location.mapNum, WARP_ID_NONE);
    gTrainerBattleOpponent_A = 0;
}

void GetArenaData(void)
{
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;

    switch (gSpecialVar_0x8005)
    {
    case 0:
        gSpecialVar_Result = gSaveBlock2Ptr->frontier.arenaPrize;
        break;
    case 1:
        gSpecialVar_Result = gSaveBlock2Ptr->frontier.arenaWinStreaks[lvlMode];
        break;
    case 2:
        if (lvlMode != FRONTIER_LVL_50)
            gSpecialVar_Result =
                gSaveBlock2Ptr->frontier.winStreakActiveFlags & STREAK_ARENA_OPEN;
        else
            gSpecialVar_Result =
                gSaveBlock2Ptr->frontier.winStreakActiveFlags & STREAK_ARENA_50;
        break;
    }
}

void SetArenaData(void)
{
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;

    switch (gSpecialVar_0x8005)
    {
    case 0:
        gSaveBlock2Ptr->frontier.arenaPrize = gSpecialVar_0x8006;
        break;
    case 1:
        gSaveBlock2Ptr->frontier.arenaWinStreaks[lvlMode] = gSpecialVar_0x8006;
        break;
    case 2:
        if (lvlMode != FRONTIER_LVL_50)
        {
            if (gSpecialVar_0x8006)
                gSaveBlock2Ptr->frontier.winStreakActiveFlags |= STREAK_ARENA_OPEN;
            else
                gSaveBlock2Ptr->frontier.winStreakActiveFlags &= ~STREAK_ARENA_OPEN;
        }
        else
        {
            if (gSpecialVar_0x8006)
                gSaveBlock2Ptr->frontier.winStreakActiveFlags |= STREAK_ARENA_50;
            else
                gSaveBlock2Ptr->frontier.winStreakActiveFlags &= ~STREAK_ARENA_50;
        }
        break;
    }
}

void SaveArenaChallenge(void)
{
    gSaveBlock2Ptr->frontier.challengeStatus = gSpecialVar_0x8005;
    VarSet(VAR_TEMP_CHALLENGE_STATUS, 0);
    gSaveBlock2Ptr->frontier.challengePaused = TRUE;
    SaveGameFrontier();
}

void SetArenaRewardItem(void)
{
    u32 lvlMode = gSaveBlock2Ptr->frontier.lvlMode;

    if (gSaveBlock2Ptr->frontier.arenaWinStreaks[lvlMode] > 41)
        gSaveBlock2Ptr->frontier.arenaPrize =
            sLongStreakPrizeItems[Random() % ARRAY_COUNT(sLongStreakPrizeItems)];
    else
        gSaveBlock2Ptr->frontier.arenaPrize =
            sShortStreakPrizeItems[Random() % ARRAY_COUNT(sShortStreakPrizeItems)];
}

void GiveArenaRewardItem(void)
{
    if (AddBagItem(gSaveBlock2Ptr->frontier.arenaPrize, 1) == TRUE)
    {
        CopyItemName(gSaveBlock2Ptr->frontier.arenaPrize, gStringVar1);
        gSaveBlock2Ptr->frontier.arenaPrize = ITEM_NONE;
        gSpecialVar_Result = TRUE;
    }
    else
    {
        gSpecialVar_Result = FALSE;
    }
}

void BufferArenaOpponentName(void)
{
    GetFrontierTrainerName(gStringVar1, gTrainerBattleOpponent_A);
}

void DrawArenaRefereeTextBox(void)
{
    u8 width = 22;
    u8 height;
    u8 palNum = 7;
    u8 one = 1;

    FillBgTilemapBufferRect(0, 0,     0,  14, one,     6,      palNum);
    height = 6;
    FillBgTilemapBufferRect(0, 0,    29,  14, one,     height, palNum);
    FillBgTilemapBufferRect(0, 0x31,  1,  14, one,     one,      palNum);
    height = 2;
    FillBgTilemapBufferRect(0, 0x32,  2,  14, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x33,  3,  14, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x34,  4,  14, width, one,      palNum);
    FillBgTilemapBufferRect(0, 0x35, 26,  14, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x32, 27,  14, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x36, 28,  14, one,     one,      palNum);

    FillBgTilemapBufferRect(0, 0x37,  1,  15, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x38,  2,  15, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x3B,  3,  15, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x39,  4,  15, width, one,      palNum);
    FillBgTilemapBufferRect(0, 0x43B,26,  15, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x38, 27,  15, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x3A, 28,  15, one,     one,      palNum);

    FillBgTilemapBufferRect(0, 0x37,  1,  16, one,     height, palNum);
    FillBgTilemapBufferRect(0, 0x38,  2,  16, one,     height, palNum);
    FillBgTilemapBufferRect(0, 0x3C,  3,  16, one,     height, palNum);
    FillBgTilemapBufferRect(0, 0x39,  4,  16, width, height, palNum);
    FillBgTilemapBufferRect(0, 0x43C,26,  16, one,     height, palNum);
    FillBgTilemapBufferRect(0, 0x38, 27,  16, one,     height, palNum);
    FillBgTilemapBufferRect(0, 0x3A, 28,  16, one,     height, palNum);

    FillBgTilemapBufferRect(0, 0x37,  1,  18, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x38,  2,  18, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x83B, 3,  18, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x39,  4,  18, width, one,      palNum);
    FillBgTilemapBufferRect(0, 0xC3B,26,  18, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x38, 27,  18, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x3A, 28,  18, one,     one,      palNum);

    FillBgTilemapBufferRect(0, 0x831, 1,  19, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x832, 2,  19, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x833, 3,  19, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x834, 4,  19, width, one,      palNum);
    FillBgTilemapBufferRect(0, 0x835,26,  19, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x832,27,  19, one,     one,      palNum);
    FillBgTilemapBufferRect(0, 0x836,28,  19, one,     one,      palNum);
}

void RemoveArenaRefereeTextBox(void)
{
    u8 width;
    u8 height;
    u8 palNum = 0;

    width = 26;
    FillBgTilemapBufferRect(0, 3,    0, 14, 1,     1,      palNum);
    height = 4;
    FillBgTilemapBufferRect(0, 4,    1, 14, 1,     1,      palNum);
    FillBgTilemapBufferRect(0, 5,    2, 14, width, 1,      palNum);
    FillBgTilemapBufferRect(0, 6,   28, 14, 1,     1,      palNum);
    FillBgTilemapBufferRect(0, 7,   29, 14, 1,     1,      palNum);
    FillBgTilemapBufferRect(0, 8,    0, 15, 1,     height, palNum);
    FillBgTilemapBufferRect(0, 9,    1, 15, 1,     height, palNum);
    FillBgTilemapBufferRect(0, 0xA,  2, 15, width, height, palNum);
    FillBgTilemapBufferRect(0, 0xB, 28, 15, 1,     height, palNum);
    FillBgTilemapBufferRect(0, 0xC, 29, 15, 1,     height, palNum);
    FillBgTilemapBufferRect(0, 0xD,  0, 19, 1,     1,      palNum);
    FillBgTilemapBufferRect(0, 0xE,  1, 19, 1,     1,      palNum);
    FillBgTilemapBufferRect(0, 0xF,  2, 19, width, 1,      palNum);
    FillBgTilemapBufferRect(0, 0x10,28, 19, 1,     1,      palNum);
    FillBgTilemapBufferRect(0, 0x11,29, 19, 1,     1,      palNum);
}
