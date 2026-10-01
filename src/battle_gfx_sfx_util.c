
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u16 bool16;
typedef u32 bool32;
typedef volatile u32 vu32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define MAX_BATTLERS_COUNT 4
#define MAX_MON_PIC_FRAMES 4
#define MON_PIC_SIZE 0x800

#include "graphics/oam_data_u32.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;

struct SpriteFrameImage
{
    const u8 *data;
    u16 size;
    u16 pad;
};

struct SpriteTemplate
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamData *oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    SpriteCallback callback;
};

#include "graphics/sprite_full_compat.h"
#include "pokemon/pokemon_compat.h"

struct CompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct CompressedSpritePaletteCompat
{
    const void *data;
    u16 tag;
    u16 pad;
};

struct SpritePaletteCompat
{
    const u16 *data;
    u16 tag;
    u16 pad;
};

struct BattleSpriteInfoCompat
{
    u16 invisible:1;
    u16 lowHpSong:1;
    u16 behindSubstitute:1;
    u16 flag_x8:1;
    u16 hpNumbersNoBars:1;
    u16 unusedBits:11;
    u16 transformSpecies;
};

struct BattleHealthboxInfoCompat
{
    u8 partyStatusSummaryShown:1;
    u8 healthboxIsBouncing:1;
    u8 battlerIsBouncing:1;
    u8 ballAnimActive:1;
    u8 statusAnimActive:1;
    u8 animFromTableActive:1;
    u8 specialAnimActive:1;
    u8 triedShinyMonAnim:1;
    u8 finishedShinyMonAnim:1;
    u8 opponentDrawPartyStatusSummaryDelay:4;
    u8 bgmRestored:1;
    u8 waitForCry:1;
    u8 healthboxSlideInStarted:1;
    u8 healthboxBounceSpriteId;
    u8 battlerBounceSpriteId;
    u8 animationState;
    u8 partyStatusDelayTimer;
    u8 matrixNum;
    u8 shadowSpriteId;
    u8 soundTimer;
    u8 introEndDelay;
    u8 field_A;
    u8 field_B;
};

struct BattleAnimationInfoCompat
{
    u16 animArg;
    u8 rest[14];
};

struct BattleBarInfoCompat
{
    u8 healthboxSpriteId;
    u8 pad01[3];
    s32 maxValue;
    s32 oldValue;
    s32 receivedValue;
    s32 currValue;
};

struct BattleSpriteDataCompat
{
    struct BattleSpriteInfoCompat *battlerData;
    struct BattleHealthboxInfoCompat *healthBoxesData;
    struct BattleAnimationInfoCompat *animationData;
    struct BattleBarInfoCompat *battleBars;
};

struct MonSpritesGfxCompat
{
    void *firstDecompressed;
    union
    {
        void *ptr[MAX_BATTLERS_COUNT];
        u8 *byte[MAX_BATTLERS_COUNT];
    } sprites;
    struct SpriteTemplate templates[MAX_BATTLERS_COUNT];
    struct SpriteFrameImage frameImages[MAX_BATTLERS_COUNT][MAX_MON_PIC_FRAMES];
    u8 unusedArr[0x80];
    u8 *barFontGfx;
    void *unusedPtr;
    u16 *buffer;
};

struct BattleStructGfxCompat
{
    u8 pad000[0x92];
    u8 palaceFlags;
    u8 pad093[0x100 - 0x93];
    u16 castformPalette[4][16];
};

#define spritePtrs sprites.byte

/* Layouts are proven by batch4350.  Keep this shadow TU compatible with
 * the historical agbcc, which does not accept __builtin_offsetof here. */

#define SPRITE_INVISIBLE_FLAG 0x04
#define MON_DATA_STATUS 0x37
#define MON_DATA_HP 0x39
#define MON_DATA_MAX_HP 0x3A
#define STATUS1_ANY_OR_TOXIC_COUNTER 0x0FFF
#define HP_BAR_YELLOW 2
extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;
extern const u8 gEnemyMonElevation[];
extern struct Sprite gSprites[];
extern u8 gBattleMonForms[];
extern struct MonSpritesGfxCompat *gMonSpritesGfxPtr;
extern const struct SpriteTemplate gBattlerSpriteTemplates[4];
extern u8 GetBattlerSide(u8 battler);
extern void ClearBehindSubstituteBit(u8 battler);
extern void *AllocZeroed(u32 size);
extern void Free(void *pointer);
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
extern u8 GetHPBarLevel(s16 hp, s16 maxHp);
/* normalized proven block A */
#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define STATUS1_SLEEP        0x00000007
#define STATUS1_POISON       0x00000008
#define STATUS1_BURN         0x00000010
#define STATUS1_FREEZE       0x00000020
#define STATUS1_PARALYSIS    0x00000040
#define STATUS1_TOXIC_POISON 0x00000080

#define STATUS2_CONFUSION   0x00000007
#define STATUS2_WRAPPED     0x0000E000
#define STATUS2_INFATUATION 0x000F0000
#define STATUS2_NIGHTMARE   0x08000000
#define STATUS2_CURSED      0x10000000

#define B_ANIM_CASTFORM_CHANGE     0
#define B_ANIM_SUBSTITUTE_FADE     2
#define B_ANIM_RAIN_CONTINUES     10
#define B_ANIM_SUN_CONTINUES      11
#define B_ANIM_SANDSTORM_CONTINUES 12
#define B_ANIM_HAIL_CONTINUES     13
#define B_ANIM_SNATCH_MOVE        17

#define B_ANIM_STATUS_PSN          0
#define B_ANIM_STATUS_CONFUSION    1
#define B_ANIM_STATUS_BRN          2
#define B_ANIM_STATUS_INFATUATION  3
#define B_ANIM_STATUS_SLP          4
#define B_ANIM_STATUS_PRZ          5
#define B_ANIM_STATUS_FRZ          6
#define B_ANIM_STATUS_CURSED       7
#define B_ANIM_STATUS_NIGHTMARE    8
#define B_ANIM_STATUS_WRAPPED      9

#define CASTFORM_SUBSTITUTE 0x80

#define MAX_MON_MOVES 4
#define MAX_BATTLERS_COUNT 4
#define ALL_MOVES_MASK 0xF
#define MOVE_LIMITATIONS_ALL 0xFF

#define MOVE_NONE 0
#define MOVE_CURSE 174
#define TYPE_GHOST 7

#define MOVE_TARGET_SELECTED         0
#define MOVE_TARGET_DEPENDS          (1 << 0)
#define MOVE_TARGET_USER_OR_SELECTED (1 << 1)
#define MOVE_TARGET_RANDOM           (1 << 2)
#define MOVE_TARGET_BOTH             (1 << 3)
#define MOVE_TARGET_USER             (1 << 4)
#define MOVE_TARGET_FOES_AND_ALLY    (1 << 5)
#define MOVE_TARGET_OPPONENTS_FIELD  (1 << 6)

#define PALACE_MOVE_GROUP_ATTACK  0
#define PALACE_MOVE_GROUP_DEFENSE 1
#define PALACE_MOVE_GROUP_SUPPORT 2
#define PALACE_TARGET_STRONGER 0
#define PALACE_TARGET_WEAKER   1
#define PALACE_TARGET_RANDOM   2

#define B_POSITION_PLAYER_LEFT    0
#define B_POSITION_OPPONENT_LEFT  1
#define B_POSITION_PLAYER_RIGHT   2
#define B_POSITION_OPPONENT_RIGHT 3
#define B_SIDE_PLAYER 0
#define BIT_SIDE 1
#define BATTLE_TYPE_DOUBLE (1 << 0)
#define BATTLE_OPPOSITE(id) ((id) ^ BIT_SIDE)

typedef void (*SpriteCallbackProbe)(struct Sprite *);







struct ChooseMoveStructProbe
{
    u16 moves[MAX_MON_MOVES];
    u8 currentPP[MAX_MON_MOVES];
    u8 maxPP[MAX_MON_MOVES];
    u16 species;
    u8 monTypes[2];
};

struct BattlePokemonProbe
{
    u8 pad00[0x28];
    u16 hp;
    u8 pad2A[0x48 - 0x2A];
    u32 personality;
    u8 pad4C[0x58 - 0x4C];
};

struct BattleMoveProbe
{
    u8 effect;
    u8 power;
    u8 type;
    u8 accuracy;
    u8 pp;
    u8 secondaryEffectChance;
    u8 target;
    s8 priority;
    u8 flags;
};


struct ProtectStructProbe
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


typedef void (*TaskFuncProbe)(u8);
struct TaskProbe
{
    TaskFuncProbe func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct MusicPlayerInfo;

extern u8 gBattleBufferA[MAX_BATTLERS_COUNT][0x200];
extern struct BattlePokemonProbe gBattleMons[MAX_BATTLERS_COUNT];
extern const struct BattleMoveProbe gBattleMoves[];
extern struct BattleStructGfxCompat *gBattleStruct;
extern struct ProtectStructProbe gProtectStructs[MAX_BATTLERS_COUNT];
extern const u32 gBitTable[];
extern const u8 gBattlePalaceNatureToMoveGroupLikelihood[][4];
extern const u8 gBattlePalaceNatureToMoveTarget[];
extern u32 gBattleTypeFlags;

extern struct Sprite gSprites[];
extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;
extern struct TaskProbe gTasks[];
extern u8 gActiveBattler;
extern u8 gBattlerSpriteIds[];
extern u8 gBattleMonForms[];
extern u16 gIntroSlideFlags;
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern const u8 *const gBattleAnims_General[];
extern const u8 *const gBattleAnims_Special[];
extern bool8 gAnimScriptActive;
extern void (*gAnimScriptCallback)(void);
extern struct MusicPlayerInfo gMPlayInfo_SE1;
extern struct MusicPlayerInfo gMPlayInfo_SE2;

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern u8 CheckMoveLimitations(u8 battler, u8 unusableMoves, u8 check);
extern u16 Random(void);
extern u8 GetNatureFromPersonality(u32 personality);
extern void BattleAI_SetupAIData(u8 defaultScoreMoves);
extern u8 BattleAI_ChooseMoveOrAction(void);
extern u8 GetBattlerPosition(u8 battler);
extern u8 GetBattlerAtPosition(u8 position);
extern u8 GetBattlerSide(u8 battler);

static u8 GetBattlePalaceMoveGroup(u16 move);
static u16 BattlePalaceGetTargetRetValue(void);

extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);
extern void AnimateSprite(struct Sprite *sprite);
extern void StartSpriteAffineAnim(struct Sprite *sprite, u8 animNum);
extern void LaunchStatusAnimation(u8 battler, u8 statusAnimId);
extern void LaunchBattleAnimation(const u8 *const *anims, u8 animId, bool8 isMoveAnim);
extern u8 CreateTask(TaskFuncProbe func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void LoadBattleMonGfxAndAnimate(u8 battler, bool8 loadMonSprite, u8 spriteId);
extern void ClearBehindSubstituteBit(u8 battler);
extern bool8 IsSEPlaying(void);
extern void m4aMPlayStop(struct MusicPlayerInfo *mplayInfo);

static void SpriteCB_TrainerSlideVertical(struct Sprite *sprite);
static bool8 ShouldAnimBeDoneRegardlessOfSubsitute(u8 animId);
void nullsub_23(u8 taskId);
void nullsub_24(u8 taskId);

void AllocateBattleSpritesData(void)
{
    gBattleSpritesDataPtr = AllocZeroed(sizeof(struct BattleSpriteDataCompat));
    gBattleSpritesDataPtr->battlerData = AllocZeroed(sizeof(struct BattleSpriteInfoCompat) * MAX_BATTLERS_COUNT);
    gBattleSpritesDataPtr->healthBoxesData = AllocZeroed(sizeof(struct BattleHealthboxInfoCompat) * MAX_BATTLERS_COUNT);
    gBattleSpritesDataPtr->animationData = AllocZeroed(sizeof(struct BattleAnimationInfoCompat));
    gBattleSpritesDataPtr->battleBars = AllocZeroed(sizeof(struct BattleBarInfoCompat) * MAX_BATTLERS_COUNT);
}

void FreeBattleSpritesData(void)
{
    if (gBattleSpritesDataPtr == NULL)
        return;

    Free(gBattleSpritesDataPtr->battleBars);
    gBattleSpritesDataPtr->battleBars = NULL;
    Free(gBattleSpritesDataPtr->animationData);
    gBattleSpritesDataPtr->animationData = NULL;
    Free(gBattleSpritesDataPtr->healthBoxesData);
    gBattleSpritesDataPtr->healthBoxesData = NULL;
    Free(gBattleSpritesDataPtr->battlerData);
    gBattleSpritesDataPtr->battlerData = NULL;
    Free(gBattleSpritesDataPtr);
    gBattleSpritesDataPtr = NULL;
}

u16 ChooseMoveAndTargetInBattlePalace(void)
{
    s32 i, var1, var2;
    s32 chosenMoveId = -1;
    struct ChooseMoveStructProbe *moveInfo =
        (struct ChooseMoveStructProbe *)(&gBattleBufferA[gActiveBattler][4]);
    u8 unusableMovesBits = CheckMoveLimitations(gActiveBattler, 0, MOVE_LIMITATIONS_ALL);
    s32 percent = Random() % 100;

#define maxGroupNum var1
#define minGroupNum var2
#define selectedGroup percent
#define selectedMoves var2
#define moveTarget var1
#define numMovesPerGroup var1
#define numMultipleMoveGroups var2
#define randSelectGroup var2

    i = (gBattleStruct->palaceFlags & gBitTable[gActiveBattler]) ? 2 : 0;
    minGroupNum = i;
    maxGroupNum = i + 2;

    for (; i < maxGroupNum; i++)
    {
        if (gBattlePalaceNatureToMoveGroupLikelihood[
                GetNatureFromPersonality(gBattleMons[gActiveBattler].personality)][i] > percent)
            break;
    }
    selectedGroup = i - minGroupNum;
    if (i == maxGroupNum)
        selectedGroup = PALACE_MOVE_GROUP_SUPPORT;

    for (selectedMoves = 0, i = 0; i < MAX_MON_MOVES; i++)
    {
        if (moveInfo->moves[i] == MOVE_NONE)
            break;
        if (selectedGroup == GetBattlePalaceMoveGroup(moveInfo->moves[i])
         && moveInfo->currentPP[i] != 0)
            selectedMoves |= gBitTable[i];
    }

    if (selectedMoves != 0)
    {
        gBattleStruct->palaceFlags &= (1 << MAX_BATTLERS_COUNT) - 1;
        gBattleStruct->palaceFlags |= (selectedMoves << MAX_BATTLERS_COUNT);
        BattleAI_SetupAIData(selectedMoves);
        chosenMoveId = BattleAI_ChooseMoveOrAction();
    }

    if (chosenMoveId == -1)
    {
        if (unusableMovesBits != ALL_MOVES_MASK)
        {
            numMovesPerGroup = 0, numMultipleMoveGroups = 0;

            for (i = 0; i < MAX_MON_MOVES; i++)
            {
                if (GetBattlePalaceMoveGroup(moveInfo->moves[i]) == PALACE_MOVE_GROUP_ATTACK
                 && !(gBitTable[i] & unusableMovesBits))
                    numMovesPerGroup += (1 << 0);
                if (GetBattlePalaceMoveGroup(moveInfo->moves[i]) == PALACE_MOVE_GROUP_DEFENSE
                 && !(gBitTable[i] & unusableMovesBits))
                    numMovesPerGroup += (1 << 4);
                if (GetBattlePalaceMoveGroup(moveInfo->moves[i]) == PALACE_MOVE_GROUP_SUPPORT
                 && !(gBitTable[i] & unusableMovesBits))
                    numMovesPerGroup += (1 << 8);
            }

            if ((numMovesPerGroup & 0xF) >= 2)
                numMultipleMoveGroups++;
            if ((numMovesPerGroup & (0xF << 4)) >= (2 << 4))
                numMultipleMoveGroups++;
            if ((numMovesPerGroup & (0xF << 4)) >= (2 << 8))
                numMultipleMoveGroups++;

            if (numMultipleMoveGroups > 1 || numMultipleMoveGroups == 0)
            {
                do
                {
                    i = Random() % MAX_MON_MOVES;
                    if (!(gBitTable[i] & unusableMovesBits))
                        chosenMoveId = i;
                } while (chosenMoveId == -1);
            }
            else
            {
                if ((numMovesPerGroup & 0xF) >= 2)
                    randSelectGroup = PALACE_MOVE_GROUP_ATTACK;
                if ((numMovesPerGroup & (0xF << 4)) >= (2 << 4))
                    randSelectGroup = PALACE_MOVE_GROUP_DEFENSE;
                if ((numMovesPerGroup & (0xF << 4)) >= (2 << 8))
                    randSelectGroup = PALACE_MOVE_GROUP_SUPPORT;

                do
                {
                    i = Random() % MAX_MON_MOVES;
                    if (!(gBitTable[i] & unusableMovesBits)
                     && randSelectGroup == GetBattlePalaceMoveGroup(moveInfo->moves[i]))
                        chosenMoveId = i;
                } while (chosenMoveId == -1);
            }

            if (Random() % 100 >= 50)
            {
                gProtectStructs[gActiveBattler].palaceUnableToUseMove = TRUE;
                return 0;
            }
        }
        else
        {
            gProtectStructs[gActiveBattler].palaceUnableToUseMove = TRUE;
            return 0;
        }
    }

    if (moveInfo->moves[chosenMoveId] == MOVE_CURSE)
    {
        if (moveInfo->monTypes[0] != TYPE_GHOST && moveInfo->monTypes[1] != TYPE_GHOST)
            moveTarget = MOVE_TARGET_USER;
        else
            moveTarget = MOVE_TARGET_SELECTED;
    }
    else
    {
        moveTarget = gBattleMoves[moveInfo->moves[chosenMoveId]].target;
    }

    if (moveTarget & MOVE_TARGET_USER)
        chosenMoveId |= (gActiveBattler << 8);
    else if (moveTarget == MOVE_TARGET_SELECTED)
        chosenMoveId |= BattlePalaceGetTargetRetValue();
    else
        chosenMoveId |= (GetBattlerAtPosition(BATTLE_OPPOSITE(GetBattlerPosition(gActiveBattler) & BIT_SIDE)) << 8);

    return chosenMoveId;

#undef maxGroupNum
#undef minGroupNum
#undef selectedGroup
#undef selectedMoves
#undef moveTarget
#undef numMovesPerGroup
#undef numMultipleMoveGroups
#undef randSelectGroup
}

static u8 GetBattlePalaceMoveGroup(u16 move)
{
    switch (gBattleMoves[move].target)
    {
    case MOVE_TARGET_SELECTED:
    case MOVE_TARGET_USER_OR_SELECTED:
    case MOVE_TARGET_RANDOM:
    case MOVE_TARGET_BOTH:
    case MOVE_TARGET_FOES_AND_ALLY:
        if (gBattleMoves[move].power == 0)
            return PALACE_MOVE_GROUP_SUPPORT;
        else
            return PALACE_MOVE_GROUP_ATTACK;
        break;
    case MOVE_TARGET_DEPENDS:
    case MOVE_TARGET_OPPONENTS_FIELD:
        return PALACE_MOVE_GROUP_SUPPORT;
    case MOVE_TARGET_USER:
        return PALACE_MOVE_GROUP_DEFENSE;
    default:
        return PALACE_MOVE_GROUP_ATTACK;
    }
}

static u16 BattlePalaceGetTargetRetValue(void)
{
    if (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)
    {
        u8 opposing1, opposing2;

        if (GetBattlerSide(gActiveBattler) == B_SIDE_PLAYER)
        {
            opposing1 = GetBattlerAtPosition(B_POSITION_OPPONENT_LEFT);
            opposing2 = GetBattlerAtPosition(B_POSITION_OPPONENT_RIGHT);
        }
        else
        {
            opposing1 = GetBattlerAtPosition(B_POSITION_PLAYER_LEFT);
            opposing2 = GetBattlerAtPosition(B_POSITION_PLAYER_RIGHT);
        }

        if (gBattleMons[opposing1].hp == gBattleMons[opposing2].hp)
            return (BATTLE_OPPOSITE(gActiveBattler & BIT_SIDE) + (Random() & 2)) << 8;

        switch (gBattlePalaceNatureToMoveTarget[
                    GetNatureFromPersonality(gBattleMons[gActiveBattler].personality)])
        {
        case PALACE_TARGET_STRONGER:
            if (gBattleMons[opposing1].hp > gBattleMons[opposing2].hp)
                return opposing1 << 8;
            else
                return opposing2 << 8;
        case PALACE_TARGET_WEAKER:
            if (gBattleMons[opposing1].hp < gBattleMons[opposing2].hp)
                return opposing1 << 8;
            else
                return opposing2 << 8;
        case PALACE_TARGET_RANDOM:
            return (BATTLE_OPPOSITE(gActiveBattler & BIT_SIDE) + (Random() & 2)) << 8;
        }
    }

    return BATTLE_OPPOSITE(gActiveBattler) << 8;
}

void SpriteCB_WaitForBattlerBallReleaseAnim(struct Sprite *sprite)
{
    u8 spriteId = sprite->data[1];

    if (!gSprites[spriteId].affineAnimEnded)
        return;
    if (gSprites[spriteId].invisible)
        return;

    if (gSprites[spriteId].animPaused)
    {
        gSprites[spriteId].animPaused = 0;
    }
    else
    {
        if (gSprites[spriteId].animEnded)
            sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
    }
}

void UnusedDoBattleSpriteAffineAnim(struct Sprite *sprite, bool8 pointless)
{
    sprite->animPaused = TRUE;
    sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;

    if (!pointless)
        StartSpriteAffineAnim(sprite, 1);
    else
        StartSpriteAffineAnim(sprite, 1);

    AnimateSprite(sprite);
}

#define sSpeedX data[0]

void SpriteCB_TrainerSlideIn(struct Sprite *sprite)
{
    if (!(gIntroSlideFlags & 1))
    {
        sprite->x2 += sprite->sSpeedX;
        if (sprite->x2 == 0)
        {
            if (sprite->y2 != 0)
                sprite->callback = SpriteCB_TrainerSlideVertical;
            else
                sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
        }
    }
}

static void SpriteCB_TrainerSlideVertical(struct Sprite *sprite)
{
    sprite->y2 -= 2;
    if (sprite->y2 == 0)
        sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
}

#undef sSpeedX

void InitAndLaunchChosenStatusAnimation(bool8 isStatus2, u32 status)
{
    gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].statusAnimActive = 1;
    if (!isStatus2)
    {
        if (status == STATUS1_FREEZE)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_FRZ);
        else if (status == STATUS1_POISON || status & STATUS1_TOXIC_POISON)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_PSN);
        else if (status == STATUS1_BURN)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_BRN);
        else if (status & STATUS1_SLEEP)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_SLP);
        else if (status == STATUS1_PARALYSIS)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_PRZ);
        else
            gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].statusAnimActive = 0;
    }
    else
    {
        if (status & STATUS2_INFATUATION)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_INFATUATION);
        else if (status & STATUS2_CONFUSION)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_CONFUSION);
        else if (status & STATUS2_CURSED)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_CURSED);
        else if (status & STATUS2_NIGHTMARE)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_NIGHTMARE);
        else if (status & STATUS2_WRAPPED)
            LaunchStatusAnimation(gActiveBattler, B_ANIM_STATUS_WRAPPED);
        else
            gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].statusAnimActive = 0;
    }
}

#define tBattlerId data[0]

bool8 TryHandleLaunchBattleTableAnimation(u8 activeBattler, u8 atkBattler, u8 defBattler, u8 tableId, u16 argument)
{
    u8 taskId;

    if (tableId == B_ANIM_CASTFORM_CHANGE && (argument & CASTFORM_SUBSTITUTE))
    {
        gBattleMonForms[activeBattler] = (argument & ~CASTFORM_SUBSTITUTE);
        return TRUE;
    }
    if (gBattleSpritesDataPtr->battlerData[activeBattler].behindSubstitute
        && !ShouldAnimBeDoneRegardlessOfSubsitute(tableId))
    {
        return TRUE;
    }
    if (gBattleSpritesDataPtr->battlerData[activeBattler].behindSubstitute
        && tableId == B_ANIM_SUBSTITUTE_FADE
        && gSprites[gBattlerSpriteIds[activeBattler]].invisible)
    {
        LoadBattleMonGfxAndAnimate(activeBattler, TRUE, gBattlerSpriteIds[activeBattler]);
        ClearBehindSubstituteBit(activeBattler);
        return TRUE;
    }

    gBattleAnimAttacker = atkBattler;
    gBattleAnimTarget = defBattler;
    gBattleSpritesDataPtr->animationData->animArg = argument;
    LaunchBattleAnimation(gBattleAnims_General, tableId, FALSE);
    taskId = CreateTask(nullsub_23, 10);
    gTasks[taskId].tBattlerId = activeBattler;
    gBattleSpritesDataPtr->healthBoxesData[gTasks[taskId].tBattlerId].animFromTableActive = 1;

    return FALSE;
}

void nullsub_23(u8 taskId)
{
    gAnimScriptCallback();
    if (!gAnimScriptActive)
    {
        gBattleSpritesDataPtr->healthBoxesData[gTasks[taskId].tBattlerId].animFromTableActive = 0;
        DestroyTask(taskId);
    }
}

#undef tBattlerId

static bool8 ShouldAnimBeDoneRegardlessOfSubsitute(u8 animId)
{
    switch (animId)
    {
    case B_ANIM_SUBSTITUTE_FADE:
    case B_ANIM_RAIN_CONTINUES:
    case B_ANIM_SUN_CONTINUES:
    case B_ANIM_SANDSTORM_CONTINUES:
    case B_ANIM_HAIL_CONTINUES:
    case B_ANIM_SNATCH_MOVE:
        return TRUE;
    default:
        return FALSE;
    }
}

#define tBattlerId data[0]

void InitAndLaunchSpecialAnimation(u8 activeBattler, u8 atkBattler, u8 defBattler, u8 tableId)
{
    u8 taskId;

    gBattleAnimAttacker = atkBattler;
    gBattleAnimTarget = defBattler;
    LaunchBattleAnimation(gBattleAnims_Special, tableId, FALSE);
    taskId = CreateTask(nullsub_24, 10);
    gTasks[taskId].tBattlerId = activeBattler;
    gBattleSpritesDataPtr->healthBoxesData[gTasks[taskId].tBattlerId].specialAnimActive = 1;
}

void nullsub_24(u8 taskId)
{
    gAnimScriptCallback();
    if (!gAnimScriptActive)
    {
        gBattleSpritesDataPtr->healthBoxesData[gTasks[taskId].tBattlerId].specialAnimActive = 0;
        DestroyTask(taskId);
    }
}

#undef tBattlerId

bool8 IsMoveWithoutAnimation(u16 move, u8 animationTurn)
{
    return FALSE;
}

bool8 mplay_80342A4(u8 battler)
{
    u8 zero = 0;

    if (IsSEPlaying())
    {
        gBattleSpritesDataPtr->healthBoxesData[battler].soundTimer++;
        if (gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].soundTimer < 30)
            return TRUE;

        m4aMPlayStop(&gMPlayInfo_SE1);
        m4aMPlayStop(&gMPlayInfo_SE2);
    }
    if (zero == 0)
    {
        gBattleSpritesDataPtr->healthBoxesData[battler].soundTimer = 0;
        return FALSE;
    }

    return TRUE;
}

/* normalized proven block B1 */
#define FALSE 0
#define TRUE 1

#define MAX_BATTLERS_COUNT 4
#define SPECIES_NONE 0
#define SPECIES_CASTFORM 0x181

#define MON_DATA_PERSONALITY 0
#define MON_DATA_OT_ID 1
#define MON_DATA_SPECIES 11

#define OBJ_PLTT_ID(n) ((n) * 16 + 0x100)
#define BG_PLTT_ID(n) ((n) * 16)
#define PLTT_SIZE_4BPP 32
#define RGB_WHITE 0x7FFF
#define CPU_SET_32BIT (1 << 26)
#define CpuCopy32(src, dst, size) CpuSet((src), (dst), ((size) / 4) | CPU_SET_32BIT)










extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;
extern struct MonSpritesGfxCompat *gMonSpritesGfxPtr;
extern struct BattleStructGfxCompat *gBattleStruct;
extern u32 gTransformedPersonalities[MAX_BATTLERS_COUNT];
extern u8 gBattleMonForms[MAX_BATTLERS_COUNT];
extern u8 gDecompressionBuffer[];
extern u16 gPlttBufferFaded[];
extern u16 gPlttBufferUnfaded[];

extern const struct CompressedSpriteSheetCompat gMonFrontPicTable[];
extern const struct CompressedSpriteSheetCompat gMonBackPicTable[];
extern const struct CompressedSpriteSheetCompat gTrainerFrontPicTable[];
extern const struct CompressedSpriteSheetCompat gTrainerBackPicTable[];
extern const struct CompressedSpritePaletteCompat gTrainerFrontPicPaletteTable[];
extern const struct CompressedSpritePaletteCompat gTrainerBackPicPaletteTable[];

extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
extern u8 GetBattlerPosition(u8 battler);
extern const void *GetMonFrontSpritePal(struct PokemonCompat *mon);
extern const void *GetMonSpritePalFromSpeciesAndPersonality(u16 species, u32 otId, u32 personality);
extern void HandleLoadSpecialPokePic_DontHandleDeoxys(const struct CompressedSpriteSheetCompat *pic,
                                                       void *dest, u16 species, u32 personality);
extern void HandleLoadSpecialPokePic(const struct CompressedSpriteSheetCompat *pic,
                                     void *dest, u16 species, u32 personality);
extern bool8 ShouldIgnoreDeoxysForm(u8 caseId, u8 battler);
extern void LZDecompressVram(const void *src, void *dest);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void BlendPalette(u16 offset, u16 count, u8 coeff, u16 color);
extern void CpuSet(const void *src, void *dest, u32 control);
extern void DecompressPicFromTable_2(const struct CompressedSpriteSheetCompat *pic, void *dest, u16 species);
extern void LoadCompressedSpritePalette(const struct CompressedSpritePaletteCompat *pal);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
extern void FreeSpritePaletteByTag(u16 tag);

void BattleLoadOpponentMonSpriteGfx(struct PokemonCompat *mon, u8 battler)
{
    u32 monsPersonality, currentPersonality, otId;
    u16 species;
    u8 position;
    u16 paletteOffset;
    const void *lzPaletteData;

    monsPersonality = GetMonData(mon, MON_DATA_PERSONALITY);

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies == SPECIES_NONE)
    {
        species = GetMonData(mon, MON_DATA_SPECIES);
        currentPersonality = monsPersonality;
    }
    else
    {
        species = gBattleSpritesDataPtr->battlerData[battler].transformSpecies;
        currentPersonality = gTransformedPersonalities[battler];
    }

    otId = GetMonData(mon, MON_DATA_OT_ID);
    position = GetBattlerPosition(battler);
    HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonFrontPicTable[species],
                                              gMonSpritesGfxPtr->spritePtrs[position],
                                              species, currentPersonality);

    paletteOffset = OBJ_PLTT_ID(battler);

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies == SPECIES_NONE)
        lzPaletteData = GetMonFrontSpritePal(mon);
    else
        lzPaletteData = GetMonSpritePalFromSpeciesAndPersonality(species, otId, monsPersonality);

    LZDecompressVram(lzPaletteData, gDecompressionBuffer);
    LoadPalette(gDecompressionBuffer, paletteOffset, PLTT_SIZE_4BPP);
    LoadPalette(gDecompressionBuffer, BG_PLTT_ID(8) + BG_PLTT_ID(battler), PLTT_SIZE_4BPP);

    if (species == SPECIES_CASTFORM)
    {
        paletteOffset = OBJ_PLTT_ID(battler);
        LZDecompressVram(lzPaletteData, gBattleStruct->castformPalette);
        LoadPalette(gBattleStruct->castformPalette[gBattleMonForms[battler]], paletteOffset, PLTT_SIZE_4BPP);
    }

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies != SPECIES_NONE)
    {
        BlendPalette(paletteOffset, 16, 6, RGB_WHITE);
        CpuCopy32(&gPlttBufferFaded[paletteOffset], &gPlttBufferUnfaded[paletteOffset], 32);
    }
}

void BattleLoadPlayerMonSpriteGfx(struct PokemonCompat *mon, u8 battler)
{
    u32 monsPersonality, currentPersonality, otId;
    u16 species;
    u8 position;
    u16 paletteOffset;
    const void *lzPaletteData;

    monsPersonality = GetMonData(mon, MON_DATA_PERSONALITY);

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies == SPECIES_NONE)
    {
        species = GetMonData(mon, MON_DATA_SPECIES);
        currentPersonality = monsPersonality;
    }
    else
    {
        species = gBattleSpritesDataPtr->battlerData[battler].transformSpecies;
        currentPersonality = gTransformedPersonalities[battler];
    }

    otId = GetMonData(mon, MON_DATA_OT_ID);
    position = GetBattlerPosition(battler);

    if (ShouldIgnoreDeoxysForm(1, battler) == TRUE
     || gBattleSpritesDataPtr->battlerData[battler].transformSpecies != SPECIES_NONE)
    {
        HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonBackPicTable[species],
                                                  gMonSpritesGfxPtr->spritePtrs[position],
                                                  species, currentPersonality);
    }
    else
    {
        HandleLoadSpecialPokePic(&gMonBackPicTable[species],
                                 gMonSpritesGfxPtr->spritePtrs[position],
                                 species, currentPersonality);
    }

    paletteOffset = OBJ_PLTT_ID(battler);

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies == SPECIES_NONE)
        lzPaletteData = GetMonFrontSpritePal(mon);
    else
        lzPaletteData = GetMonSpritePalFromSpeciesAndPersonality(species, otId, monsPersonality);

    LZDecompressVram(lzPaletteData, gDecompressionBuffer);
    LoadPalette(gDecompressionBuffer, paletteOffset, PLTT_SIZE_4BPP);
    LoadPalette(gDecompressionBuffer, BG_PLTT_ID(8) + BG_PLTT_ID(battler), PLTT_SIZE_4BPP);

    if (species == SPECIES_CASTFORM)
    {
        paletteOffset = OBJ_PLTT_ID(battler);
        LZDecompressVram(lzPaletteData, gBattleStruct->castformPalette);
        LoadPalette(gBattleStruct->castformPalette[gBattleMonForms[battler]], paletteOffset, PLTT_SIZE_4BPP);
    }

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies != SPECIES_NONE)
    {
        BlendPalette(paletteOffset, 16, 6, RGB_WHITE);
        CpuCopy32(&gPlttBufferFaded[paletteOffset], &gPlttBufferUnfaded[paletteOffset], 32);
    }
}

void BattleGfxSfxDummy1(void)
{
}

void BattleGfxSfxDummy2(u16 species)
{
}

void DecompressTrainerFrontPic(u16 frontPicId, u8 battler)
{
    u8 position = GetBattlerPosition(battler);
    DecompressPicFromTable_2(&gTrainerFrontPicTable[frontPicId],
                             gMonSpritesGfxPtr->spritePtrs[position],
                             SPECIES_NONE);
    LoadCompressedSpritePalette(&gTrainerFrontPicPaletteTable[frontPicId]);
}

void DecompressTrainerBackPic(u16 backPicId, u8 battler)
{
    u8 position = GetBattlerPosition(battler);
    DecompressPicFromTable_2(&gTrainerBackPicTable[backPicId],
                             gMonSpritesGfxPtr->spritePtrs[position],
                             SPECIES_NONE);
    LoadCompressedPalette(gTrainerBackPicPaletteTable[backPicId].data,
                          OBJ_PLTT_ID(battler), PLTT_SIZE_4BPP);
}

void BattleGfxSfxDummy3(u8 gender)
{
}

void FreeTrainerFrontPicPalette(u16 frontPicId)
{
    FreeSpritePaletteByTag(gTrainerFrontPicPaletteTable[frontPicId].tag);
}

/* normalized proven block B2 */
#define FALSE 0
#define TRUE 1

#define MAX_BATTLERS_COUNT 4
#define BATTLE_TYPE_SAFARI 0x80
#define B_SIDE_PLAYER 0
#define B_POSITION_OPPONENT_LEFT 1
#define HEALTHBOX_ALL 0











extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;
extern struct MonSpritesGfxCompat *gMonSpritesGfxPtr;
extern struct Sprite gSprites[];
extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];

extern u32 gBattleTypeFlags;
extern u8 gBattlersCount;
extern u8 gBattlerPositions[MAX_BATTLERS_COUNT];
extern u16 gBattlerPartyIndexes[MAX_BATTLERS_COUNT];
extern u8 gBattlerSpriteIds[MAX_BATTLERS_COUNT];
extern u8 sRuntimeWork7[MAX_BATTLERS_COUNT];

extern const struct SpritePaletteCompat sSpritePalettes_HealthBoxHealthBar[];
extern const struct CompressedSpriteSheetCompat sSpriteSheet_SinglesPlayerHealthbox;
extern const struct CompressedSpriteSheetCompat sSpriteSheet_SinglesOpponentHealthbox;
extern const struct CompressedSpriteSheetCompat sSpriteSheet_SafariHealthbox;
extern const struct CompressedSpriteSheetCompat sSpriteSheets_DoublesPlayerHealthbox_0[];
extern const struct CompressedSpriteSheetCompat sSpriteSheets_DoublesPlayerHealthbox_1;
extern const struct CompressedSpriteSheetCompat sSpriteSheets_DoublesOpponentHealthbox_0[];
extern const struct CompressedSpriteSheetCompat sSpriteSheets_DoublesOpponentHealthbox_1;
extern const struct CompressedSpriteSheetCompat sSpriteSheets_HealthBar[];
extern const u8 gBattleInterfaceGfx_BattleBar[];

extern void LoadSpritePalette(const struct SpritePaletteCompat *pal);
extern bool8 IsDoubleBattle(void);
extern void LoadCompressedSpriteSheet(const struct CompressedSpriteSheetCompat *sheet);
extern void LZDecompressVram(const void *src, void *dest);
extern u8 CreateSafariPlayerHealthboxSprites(void);
extern u8 CreateBattlerHealthboxSprites(u8 battler);
extern void InitBattlerHealthboxCoords(u8 battler);
extern void DummyBattleInterfaceFunc(u8 healthboxSpriteId, bool8 isRightSide);
extern u8 GetBattlerSide(u8 battler);
extern void UpdateHealthboxAttribute(u8 healthboxSpriteId, struct PokemonCompat *mon, u8 elementId);
extern void SetHealthboxSpriteInvisible(u8 healthboxSpriteId);
extern void LoadAndCreateEnemyShadowSprites(void);
extern void BufferBattlePartyCurrentOrder(void);
extern void *memset(void *dest, int value, unsigned long size);

static void ClearSpritesBattlerHealthboxAnimData(void);

void BattleLoadAllHealthBoxesGfxAtOnce(void)
{
    u8 numberOfBattlers = 0;
    u8 i;

    LoadSpritePalette(&sSpritePalettes_HealthBoxHealthBar[0]);
    LoadSpritePalette(&sSpritePalettes_HealthBoxHealthBar[1]);
    if (!IsDoubleBattle())
    {
        LoadCompressedSpriteSheet(&sSpriteSheet_SinglesPlayerHealthbox);
        LoadCompressedSpriteSheet(&sSpriteSheet_SinglesOpponentHealthbox);
        numberOfBattlers = 2;
    }
    else
    {
        LoadCompressedSpriteSheet(&sSpriteSheets_DoublesPlayerHealthbox_0[0]);
        LoadCompressedSpriteSheet(&sSpriteSheets_DoublesPlayerHealthbox_0[1]);
        LoadCompressedSpriteSheet(&sSpriteSheets_DoublesOpponentHealthbox_0[0]);
        LoadCompressedSpriteSheet(&sSpriteSheets_DoublesOpponentHealthbox_0[1]);
        numberOfBattlers = MAX_BATTLERS_COUNT;
    }
    for (i = 0; i < numberOfBattlers; i++)
        LoadCompressedSpriteSheet(&sSpriteSheets_HealthBar[gBattlerPositions[i]]);
}

bool8 BattleLoadAllHealthBoxesGfx(u8 state)
{
    bool8 retVal = FALSE;

    if (state != 0)
    {
        if (state == 1)
        {
            LoadSpritePalette(&sSpritePalettes_HealthBoxHealthBar[0]);
            LoadSpritePalette(&sSpritePalettes_HealthBoxHealthBar[1]);
        }
        else if (!IsDoubleBattle())
        {
            if (state == 2)
            {
                if (gBattleTypeFlags & BATTLE_TYPE_SAFARI)
                    LoadCompressedSpriteSheet(&sSpriteSheet_SafariHealthbox);
                else
                    LoadCompressedSpriteSheet(&sSpriteSheet_SinglesPlayerHealthbox);
            }
            else if (state == 3)
            {
                LoadCompressedSpriteSheet(&sSpriteSheet_SinglesOpponentHealthbox);
            }
            else if (state == 4)
            {
                LoadCompressedSpriteSheet(&sSpriteSheets_HealthBar[gBattlerPositions[0]]);
            }
            else if (state == 5)
            {
                LoadCompressedSpriteSheet(&sSpriteSheets_HealthBar[gBattlerPositions[1]]);
            }
            else
            {
                retVal = TRUE;
            }
        }
        else
        {
            if (state == 2)
                LoadCompressedSpriteSheet(&sSpriteSheets_DoublesPlayerHealthbox_0[0]);
            else if (state == 3)
                LoadCompressedSpriteSheet(&sSpriteSheets_DoublesPlayerHealthbox_1);
            else if (state == 4)
                LoadCompressedSpriteSheet(&sSpriteSheets_DoublesOpponentHealthbox_0[0]);
            else if (state == 5)
                LoadCompressedSpriteSheet(&sSpriteSheets_DoublesOpponentHealthbox_1);
            else if (state == 6)
                LoadCompressedSpriteSheet(&sSpriteSheets_HealthBar[gBattlerPositions[0]]);
            else if (state == 7)
                LoadCompressedSpriteSheet(&sSpriteSheets_HealthBar[gBattlerPositions[1]]);
            else if (state == 8)
                LoadCompressedSpriteSheet(&sSpriteSheets_HealthBar[gBattlerPositions[2]]);
            else if (state == 9)
                LoadCompressedSpriteSheet(&sSpriteSheets_HealthBar[gBattlerPositions[3]]);
            else
                retVal = TRUE;
        }
    }

    return retVal;
}

void LoadBattleBarGfx(u8 unused)
{
    LZDecompressVram(gBattleInterfaceGfx_BattleBar, gMonSpritesGfxPtr->barFontGfx);
}

bool8 BattleInitAllSprites(u8 *state1, u8 *battler)
{
    bool8 retVal = FALSE;

    switch (*state1)
    {
    case 0:
        ClearSpritesBattlerHealthboxAnimData();
        (*state1)++;
        break;
    case 1:
        if (!BattleLoadAllHealthBoxesGfx(*battler))
        {
            (*battler)++;
        }
        else
        {
            *battler = 0;
            (*state1)++;
        }
        break;
    case 2:
        (*state1)++;
        break;
    case 3:
        if ((gBattleTypeFlags & BATTLE_TYPE_SAFARI) && *battler == 0)
            sRuntimeWork7[*battler] = CreateSafariPlayerHealthboxSprites();
        else
            sRuntimeWork7[*battler] = CreateBattlerHealthboxSprites(*battler);

        (*battler)++;
        if (*battler == gBattlersCount)
        {
            *battler = 0;
            (*state1)++;
        }
        break;
    case 4:
        InitBattlerHealthboxCoords(*battler);
        if (gBattlerPositions[*battler] <= B_POSITION_OPPONENT_LEFT)
            DummyBattleInterfaceFunc(sRuntimeWork7[*battler], FALSE);
        else
            DummyBattleInterfaceFunc(sRuntimeWork7[*battler], TRUE);

        (*battler)++;
        if (*battler == gBattlersCount)
        {
            *battler = 0;
            (*state1)++;
        }
        break;
    case 5:
        if (GetBattlerSide(*battler) == B_SIDE_PLAYER)
        {
            if (!(gBattleTypeFlags & BATTLE_TYPE_SAFARI))
                UpdateHealthboxAttribute(sRuntimeWork7[*battler],
                                         &gPlayerParty[gBattlerPartyIndexes[*battler]],
                                         HEALTHBOX_ALL);
        }
        else
        {
            UpdateHealthboxAttribute(sRuntimeWork7[*battler],
                                     &gEnemyParty[gBattlerPartyIndexes[*battler]],
                                     HEALTHBOX_ALL);
        }
        SetHealthboxSpriteInvisible(sRuntimeWork7[*battler]);
        (*battler)++;
        if (*battler == gBattlersCount)
        {
            *battler = 0;
            (*state1)++;
        }
        break;
    case 6:
        LoadAndCreateEnemyShadowSprites();
        BufferBattlePartyCurrentOrder();
        retVal = TRUE;
        break;
    }

    return retVal;
}

void ClearSpritesHealthboxAnimData(void)
{
    memset(gBattleSpritesDataPtr->healthBoxesData, 0,
           sizeof(struct BattleHealthboxInfoCompat) * MAX_BATTLERS_COUNT);
    memset(gBattleSpritesDataPtr->animationData, 0,
           sizeof(struct BattleAnimationInfoCompat));
}

static void ClearSpritesBattlerHealthboxAnimData(void)
{
    ClearSpritesHealthboxAnimData();
    memset(gBattleSpritesDataPtr->battlerData, 0,
           sizeof(struct BattleSpriteInfoCompat) * MAX_BATTLERS_COUNT);
}

void CopyAllBattleSpritesInvisibilities(void)
{
    s32 i;

    for (i = 0; i < gBattlersCount; i++)
        gBattleSpritesDataPtr->battlerData[i].invisible =
            gSprites[gBattlerSpriteIds[i]].invisible;
}

void CopyBattleSpriteInvisibility(u8 battler)
{
    gBattleSpritesDataPtr->battlerData[battler].invisible =
        gSprites[gBattlerSpriteIds[battler]].invisible;
}

/* normalized proven block C */
#define FALSE 0
#define TRUE 1

#define MAX_BATTLERS_COUNT 4
#define SPECIES_NONE 0
#define SPECIES_CASTFORM 0x181
#define MOVE_SUBSTITUTE 164

#define B_SIDE_PLAYER 0
#define B_SIDE_OPPONENT 1
#define B_POSITION_PLAYER_LEFT 0

#define MON_DATA_PERSONALITY 0
#define MON_DATA_OT_ID 1
#define MON_DATA_SPECIES 11

#define MON_PIC_SIZE 0x800
#define OBJ_VRAM0 ((u8 *)0x06010000)
#define OBJ_PLTT_ID(n) ((n) * 16 + 0x100)
#define PLTT_SIZE_4BPP 32
#define RGB_WHITE 0x7FFF












struct ContestMoveAnimDataC1
{
    u16 species;
    u16 targetSpecies;
    u8 flags;
    u8 contestant;
    u16 pad6;
    u32 personality;
    u32 otId;
    u32 targetPersonality;
};

struct ContestResourcesC1
{
    void *contest;
    void *status;
    void *appealResults;
    void *aiData;
    void *excitement;
    void *gfxState;
    struct ContestMoveAnimDataC1 *moveAnim;
};

extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;
extern struct MonSpritesGfxCompat *gMonSpritesGfxPtr;
extern struct BattleStructGfxCompat *gBattleStruct;
extern struct ContestResourcesC1 *gContestResources;

extern struct Sprite gSprites[];
extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];

extern u16 gBattlerPartyIndexes[MAX_BATTLERS_COUNT];
extern u8 gBattlerSpriteIds[MAX_BATTLERS_COUNT];
extern u8 gBattleMonForms[MAX_BATTLERS_COUNT];
extern u32 gTransformedPersonalities[MAX_BATTLERS_COUNT];
extern u8 gDecompressionBuffer[];
extern u16 gPlttBufferFaded[];
extern u16 gPlttBufferUnfaded[];

extern const struct CompressedSpriteSheetCompat gMonFrontPicTable[];
extern const struct CompressedSpriteSheetCompat gMonBackPicTable[];
extern const void *gMonFrontPicAnimTable[];
extern const u8 gSubstituteDollFrontGfx[];
extern const u8 gSubstituteDollBackGfx[];
extern const u8 gSubstituteDollPal[];

extern bool8 IsContest(void);
extern u8 GetBattlerPosition(u8 battler);
extern u8 GetBattlerSide(u8 battler);
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
extern u8 GetBattlerSpriteDefault_Y(u8 battler);
extern u8 GetSubstituteSpriteDefault_Y(u8 battler);
extern void HandleLoadSpecialPokePic_DontHandleDeoxys(const struct CompressedSpriteSheetCompat *pic,
                                                       void *dest, u16 species, u32 personality);
extern const void *GetMonSpritePalFromSpeciesAndPersonality(u16 species, u32 otId, u32 personality);
extern void LZDecompressWram(const void *src, void *dest);
extern void LZDecompressVram(const void *src, void *dest);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
extern void BlendPalette(u16 offset, u16 count, u8 coeff, u16 color);
extern void CpuSet(const void *src, void *dest, u32 control);

extern void BattleLoadOpponentMonSpriteGfx(struct PokemonCompat *mon, u8 battler);
extern void BattleLoadPlayerMonSpriteGfx(struct PokemonCompat *mon, u8 battler);

#define CPU_SET_32BIT (1 << 26)
#define CpuCopy32(src, dst, size) CpuSet((src), (dst), ((size) / 4) | CPU_SET_32BIT)

#define REG_ADDR_DMA3 0x040000D4
#define DMA_DEST_INC 0x0000
#define DMA_SRC_INC 0x0000
#define DMA_32BIT 0x0400
#define DMA_START_NOW 0x0000
#define DMA_ENABLE 0x8000

#define DmaSet(dmaNum, src, dest, control) \
{ \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA##dmaNum; \
    dmaRegs[0] = (vu32)(src); \
    dmaRegs[1] = (vu32)(dest); \
    dmaRegs[2] = (vu32)(control); \
    dmaRegs[2]; \
}

#define DMA_COPY_UNCHECKED(dmaNum, src, dest, size, bit) \
    DmaSet(dmaNum, src, dest, \
           (DMA_ENABLE | DMA_START_NOW | DMA_##bit##BIT | DMA_SRC_INC | DMA_DEST_INC) << 16 \
         | ((size) / (bit / 8)))

#define DMA_COPY(dmaNum, src, dest, size, bit) \
    DMA_COPY_UNCHECKED(dmaNum, src, dest, size, bit)

#define DmaCopy32(dmaNum, src, dest, size) DMA_COPY(dmaNum, src, dest, size, 32)

#define DmaCopyDefvars(dmaNum, src, dest, size, bit) \
{ \
    const void *_src = src; \
    void *_dest = dest; \
    u32 _size = size; \
    DmaCopy##bit(dmaNum, _src, _dest, _size); \
}
#define DmaCopy32Defvars(dmaNum, src, dest, size) DmaCopyDefvars(dmaNum, src, dest, size, 32)

#define MAX_DMA_BLOCK_SIZE 0x1000
#define Dma3CopyLarge_(src, dest, size, bit) \
{ \
    const void *_src = src; \
    void *_dest = dest; \
    u32 _size = size; \
    while (1) \
    { \
        if (_size <= MAX_DMA_BLOCK_SIZE) \
        { \
            DmaCopy##bit(3, _src, _dest, _size); \
            break; \
        } \
        DmaCopy##bit(3, _src, _dest, MAX_DMA_BLOCK_SIZE); \
        _src += MAX_DMA_BLOCK_SIZE; \
        _dest += MAX_DMA_BLOCK_SIZE; \
        _size -= MAX_DMA_BLOCK_SIZE; \
    } \
}

#define Dma3CopyLarge32_(src, dest, size) Dma3CopyLarge_(src, dest, size, 32)

void HandleSpeciesGfxDataChange(u8 battlerAtk, u8 battlerDef, bool8 castform)
{
    u16 paletteOffset;
    u32 personalityValue;
    u32 otId;
    u8 position;
    const void *lzPaletteData;

    if (castform)
    {
        StartSpriteAnim(&gSprites[gBattlerSpriteIds[battlerAtk]], gBattleSpritesDataPtr->animationData->animArg);
        paletteOffset = OBJ_PLTT_ID(battlerAtk);
        LoadPalette(gBattleStruct->castformPalette[gBattleSpritesDataPtr->animationData->animArg],
                    paletteOffset, PLTT_SIZE_4BPP);
        gBattleMonForms[battlerAtk] = gBattleSpritesDataPtr->animationData->animArg;
        if (gBattleSpritesDataPtr->battlerData[battlerAtk].transformSpecies != SPECIES_NONE)
        {
            BlendPalette(paletteOffset, 16, 6, RGB_WHITE);
            CpuCopy32(&gPlttBufferFaded[paletteOffset], &gPlttBufferUnfaded[paletteOffset], 32);
        }
        gSprites[gBattlerSpriteIds[battlerAtk]].y = GetBattlerSpriteDefault_Y(battlerAtk);
    }
    else
    {
        u16 targetSpecies;

        if (IsContest())
        {
            position = B_POSITION_PLAYER_LEFT;
            targetSpecies = gContestResources->moveAnim->targetSpecies;
            personalityValue = gContestResources->moveAnim->personality;
            otId = gContestResources->moveAnim->otId;

            HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonBackPicTable[targetSpecies],
                                                      gMonSpritesGfxPtr->sprites.ptr[position],
                                                      targetSpecies,
                                                      gContestResources->moveAnim->targetPersonality);
        }
        else
        {
            position = GetBattlerPosition(battlerAtk);

            if (GetBattlerSide(battlerDef) == B_SIDE_OPPONENT)
                targetSpecies = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battlerDef]], MON_DATA_SPECIES);
            else
                targetSpecies = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battlerDef]], MON_DATA_SPECIES);

            if (GetBattlerSide(battlerAtk) == B_SIDE_PLAYER)
            {
                personalityValue = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battlerAtk]], MON_DATA_PERSONALITY);
                otId = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battlerAtk]], MON_DATA_OT_ID);

                HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonBackPicTable[targetSpecies],
                                                          gMonSpritesGfxPtr->sprites.ptr[position],
                                                          targetSpecies,
                                                          gTransformedPersonalities[battlerAtk]);
            }
            else
            {
                personalityValue = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battlerAtk]], MON_DATA_PERSONALITY);
                otId = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battlerAtk]], MON_DATA_OT_ID);

                HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonFrontPicTable[targetSpecies],
                                                          gMonSpritesGfxPtr->sprites.ptr[position],
                                                          targetSpecies,
                                                          gTransformedPersonalities[battlerAtk]);
            }
        }

        DmaCopy32Defvars(3,
                         gMonSpritesGfxPtr->sprites.ptr[position],
                         (void *)(OBJ_VRAM0 + gSprites[gBattlerSpriteIds[battlerAtk]].oam.tileNum * 32),
                         MON_PIC_SIZE);
        paletteOffset = OBJ_PLTT_ID(battlerAtk);
        lzPaletteData = GetMonSpritePalFromSpeciesAndPersonality(targetSpecies, otId, personalityValue);
        LZDecompressVram(lzPaletteData, gDecompressionBuffer);
        LoadPalette(gDecompressionBuffer, paletteOffset, PLTT_SIZE_4BPP);

        if (targetSpecies == SPECIES_CASTFORM)
        {
            gSprites[gBattlerSpriteIds[battlerAtk]].anims = gMonFrontPicAnimTable[targetSpecies];
            LZDecompressVram(lzPaletteData, gBattleStruct->castformPalette);
            LoadPalette(gBattleStruct->castformPalette[gBattleMonForms[battlerDef]], paletteOffset, PLTT_SIZE_4BPP);
        }

        BlendPalette(paletteOffset, 16, 6, RGB_WHITE);
        CpuCopy32(&gPlttBufferFaded[paletteOffset], &gPlttBufferUnfaded[paletteOffset], 32);

        if (!IsContest())
        {
            gBattleSpritesDataPtr->battlerData[battlerAtk].transformSpecies = targetSpecies;
            gBattleMonForms[battlerAtk] = gBattleMonForms[battlerDef];
        }

        gSprites[gBattlerSpriteIds[battlerAtk]].y = GetBattlerSpriteDefault_Y(battlerAtk);
        StartSpriteAnim(&gSprites[gBattlerSpriteIds[battlerAtk]], gBattleMonForms[battlerAtk]);
    }
}

void BattleLoadSubstituteOrMonSpriteGfx(u8 battler, bool8 loadMonSprite)
{
    u8 position;
    s32 i;
    u32 var;

    if (!loadMonSprite)
    {
        if (IsContest())
            position = B_POSITION_PLAYER_LEFT;
        else
            position = GetBattlerPosition(battler);

        if (IsContest())
            LZDecompressWram(gSubstituteDollBackGfx, gMonSpritesGfxPtr->sprites.ptr[position]);
        else if (GetBattlerSide(battler) != B_SIDE_PLAYER)
            LZDecompressWram(gSubstituteDollFrontGfx, gMonSpritesGfxPtr->sprites.ptr[position]);
        else
            LZDecompressWram(gSubstituteDollBackGfx, gMonSpritesGfxPtr->sprites.ptr[position]);

        i = 1;
        var = battler * 16;
        for (; i < 4; i++)
        {
            register void *dmaSrc asm("r0") = gMonSpritesGfxPtr->sprites.ptr[position];
            void *dmaDst = (i * MON_PIC_SIZE) + dmaSrc;
            u32 dmaSize = MON_PIC_SIZE;

            DmaCopy32(3, dmaSrc, dmaDst, dmaSize);
            i++;
            i--;
        }

        {
            register u32 palOffset asm("r1");
            {
                register u32 palBase asm("r0") = 0x100;
                palOffset = var + palBase;
                asm volatile("" : : "r"(palOffset));
            }
            {
                register const void *substitutePal asm("r0") = gSubstituteDollPal;
                LoadCompressedPalette(substitutePal, palOffset, PLTT_SIZE_4BPP);
            }
        }
    }
    else
    {
        if (!IsContest())
        {
            if (GetBattlerSide(battler) != B_SIDE_PLAYER)
                BattleLoadOpponentMonSpriteGfx(&gEnemyParty[gBattlerPartyIndexes[battler]], battler);
            else
                BattleLoadPlayerMonSpriteGfx(&gPlayerParty[gBattlerPartyIndexes[battler]], battler);
        }
    }
}

void LoadBattleMonGfxAndAnimate(u8 battler, bool8 loadMonSprite, u8 spriteId)
{
    BattleLoadSubstituteOrMonSpriteGfx(battler, loadMonSprite);
    StartSpriteAnim(&gSprites[spriteId], gBattleMonForms[battler]);

    if (!loadMonSprite)
        gSprites[spriteId].y = GetSubstituteSpriteDefault_Y(battler);
    else
        gSprites[spriteId].y = GetBattlerSpriteDefault_Y(battler);
}

void TrySetBehindSubstituteSpriteBit(u8 battler, u16 move)
{
    if (move == MOVE_SUBSTITUTE)
        gBattleSpritesDataPtr->battlerData[battler].behindSubstitute = 1;
}

void ClearBehindSubstituteBit(u8 battler)
{
    gBattleSpritesDataPtr->battlerData[battler].behindSubstitute = 0;
}

#define MON_DATA_HP 57
#define MON_DATA_MAX_HP 58
#define HP_BAR_RED 1
#define SE_LOW_HEALTH 90

#define BIT_FLANK 2
#define BATTLE_PARTNER(id) ((id) ^ BIT_FLANK)

#define B_POSITION_PLAYER_RIGHT 2
#define B_POSITION_OPPONENT_LEFT 1
#define B_POSITION_OPPONENT_RIGHT 3

#define ST_OAM_AFFINE_OFF 0
#define BATTLER_COORD_X 0
#define BATTLER_COORD_Y 1

#define MAX_SPRITES 64
#define PARTY_SIZE 6

struct MainC2
{
    u8 pad000[0x439];
    u8 oamLoadDisabled:1;
    u8 inBattle:1;
    u8 anyLinkBattlerHasFrontierPass:1;
    u8 unused439:5;
};

struct CompressedSpriteSheetCompat;
struct SpriteTemplate;

extern struct MainC2 gMain;
extern u8 gBattlersCount;
extern const struct CompressedSpriteSheetCompat gSpriteSheet_EnemyShadow;
extern const struct SpriteTemplate gSpriteTemplate_EnemyShadow;
extern bool8 gAnimScriptActive;
extern const u8 gEnemyMonElevation[];

extern u8 GetHPBarLevel(s16 hp, s16 maxhp);
extern void PlaySE(u16 songNum);
extern bool8 IsDoubleBattle(void);
extern void m4aSongNumStop(u16 songNum);
extern u8 GetBattlerAtPosition(u8 position);
extern u8 pokemon_order_func(u8 battlePartyId);
extern bool8 IsBattlerSpritePresent(u8 battler);
extern void LoadCompressedSpriteSheet(const struct CompressedSpriteSheetCompat *src);
extern u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void SpriteCB_SetInvisible(struct Sprite *sprite);

void HandleLowHpMusicChange(struct PokemonCompat *mon, u8 battler)
{
    u16 hp = GetMonData(mon, MON_DATA_HP);
    u16 maxHP = GetMonData(mon, MON_DATA_MAX_HP);

    if (GetHPBarLevel(hp, maxHP) == HP_BAR_RED)
    {
        if (!gBattleSpritesDataPtr->battlerData[battler].lowHpSong)
        {
            if (!gBattleSpritesDataPtr->battlerData[BATTLE_PARTNER(battler)].lowHpSong)
                PlaySE(SE_LOW_HEALTH);
            gBattleSpritesDataPtr->battlerData[battler].lowHpSong = 1;
        }
    }
    else
    {
        gBattleSpritesDataPtr->battlerData[battler].lowHpSong = 0;
        if (!IsDoubleBattle())
        {
            m4aSongNumStop(SE_LOW_HEALTH);
            return;
        }
        if (IsDoubleBattle() && !gBattleSpritesDataPtr->battlerData[BATTLE_PARTNER(battler)].lowHpSong)
        {
            m4aSongNumStop(SE_LOW_HEALTH);
            return;
        }
    }
}

void BattleStopLowHpSound(void)
{
    u8 playerBattler = GetBattlerAtPosition(B_POSITION_PLAYER_LEFT);

    gBattleSpritesDataPtr->battlerData[playerBattler].lowHpSong = 0;
    if (IsDoubleBattle())
        gBattleSpritesDataPtr->battlerData[BATTLE_PARTNER(playerBattler)].lowHpSong = 0;

    m4aSongNumStop(SE_LOW_HEALTH);
}

u8 GetMonHPBarLevel(struct PokemonCompat *mon)
{
    u16 hp = GetMonData(mon, MON_DATA_HP);
    u16 maxHP = GetMonData(mon, MON_DATA_MAX_HP);

    return GetHPBarLevel(hp, maxHP);
}

void HandleBattleLowHpMusicChange(void)
{
    if (gMain.inBattle)
    {
        u8 playerBattler1 = GetBattlerAtPosition(B_POSITION_PLAYER_LEFT);
        u8 playerBattler2 = GetBattlerAtPosition(B_POSITION_PLAYER_RIGHT);
        u8 battler1PartyId = pokemon_order_func(gBattlerPartyIndexes[playerBattler1]);
        u8 battler2PartyId = pokemon_order_func(gBattlerPartyIndexes[playerBattler2]);

        if (GetMonData(&gPlayerParty[battler1PartyId], MON_DATA_HP) != 0)
            HandleLowHpMusicChange(&gPlayerParty[battler1PartyId], playerBattler1);
        if (IsDoubleBattle() && GetMonData(&gPlayerParty[battler2PartyId], MON_DATA_HP) != 0)
            HandleLowHpMusicChange(&gPlayerParty[battler2PartyId], playerBattler2);
    }
}

void SetBattlerSpriteAffineMode(u8 affineMode)
{
    s32 i;

    for (i = 0; i < gBattlersCount; i++)
    {
        if (IsBattlerSpritePresent(i))
        {
            gSprites[gBattlerSpriteIds[i]].oam.affineMode = affineMode;
            if (affineMode == ST_OAM_AFFINE_OFF)
            {
                gBattleSpritesDataPtr->healthBoxesData[i].matrixNum = gSprites[gBattlerSpriteIds[i]].oam.matrixNum;
                gSprites[gBattlerSpriteIds[i]].oam.matrixNum = 0;
            }
            else
            {
                gSprites[gBattlerSpriteIds[i]].oam.matrixNum = gBattleSpritesDataPtr->healthBoxesData[i].matrixNum;
            }
        }
    }
}

#define tBattlerId data[0]

void LoadAndCreateEnemyShadowSprites(void)
{
    u8 battler;

    LoadCompressedSpriteSheet(&gSpriteSheet_EnemyShadow);

    battler = GetBattlerAtPosition(B_POSITION_OPPONENT_LEFT);
    gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId =
        CreateSprite(&gSpriteTemplate_EnemyShadow,
                     GetBattlerSpriteCoord(battler, BATTLER_COORD_X),
                     GetBattlerSpriteCoord(battler, BATTLER_COORD_Y) + 29,
                     0xC8);
    gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].data[0] = battler;

    if (IsDoubleBattle())
    {
        battler = GetBattlerAtPosition(B_POSITION_OPPONENT_RIGHT);
        gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId =
            CreateSprite(&gSpriteTemplate_EnemyShadow,
                         GetBattlerSpriteCoord(battler, BATTLER_COORD_X),
                         GetBattlerSpriteCoord(battler, BATTLER_COORD_Y) + 29,
                         0xC8);
        gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].data[0] = battler;
    }
}

void SpriteCB_EnemyShadow(struct Sprite *shadowSprite)
{
    bool8 invisible = FALSE;
    u8 battler = shadowSprite->tBattlerId;
    struct Sprite *battlerSprite = &gSprites[gBattlerSpriteIds[battler]];

    if (!battlerSprite->inUse || !IsBattlerSpritePresent(battler))
    {
        shadowSprite->callback = SpriteCB_SetInvisible;
        return;
    }
    if (gAnimScriptActive || battlerSprite->invisible)
        invisible = TRUE;
    else if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies != SPECIES_NONE
             && gEnemyMonElevation[gBattleSpritesDataPtr->battlerData[battler].transformSpecies] == 0)
        invisible = TRUE;

    if (gBattleSpritesDataPtr->battlerData[battler].behindSubstitute)
        invisible = TRUE;

    shadowSprite->x = battlerSprite->x;
    shadowSprite->x2 = battlerSprite->x2;
    shadowSprite->invisible = invisible;
}

#undef tBattlerId

/* canonical existing C tail */
void SpriteCB_SetInvisible(struct Sprite *sprite)
{
    sprite->invisible = TRUE;
}

// ---- consolidated from battle_gfx_sfx_util_shadow_callbacks ----
void SetBattlerShadowSpriteCallback(u8 battler, u16 species)
{
    if (GetBattlerSide(battler) == 0)
        return;

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies != 0)
        species = gBattleSpritesDataPtr->battlerData[battler].transformSpecies;

    if (gEnemyMonElevation[species] != 0)
        gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_EnemyShadow;
    else
        gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_SetInvisible;
}

void HideBattlerShadowSprite(u8 battler)
{
    gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_SetInvisible;
}

// ---- consolidated from battle_gfx_sfx_util_fill_around_windows ----
void FillAroundBattleWindows(void)
{
    u16 *vramPtr = (u16 *)0x06000240;
    s32 i;
    s32 j;

    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 16; j++)
        {
            if (!(*vramPtr & 0xF000))
                *vramPtr |= 0xF000;
            if (!(*vramPtr & 0x0F00))
                *vramPtr |= 0x0F00;
            if (!(*vramPtr & 0x00F0))
                *vramPtr |= 0x00F0;
            if (!(*vramPtr & 0x000F))
                *vramPtr |= 0x000F;
            vramPtr++;
        }
    }
}

// ---- consolidated from battle_gfx_sfx_util_clear_temporary_species ----
void ClearTemporarySpeciesSpriteData(u8 battler, bool8 dontClearSubstitute)
{
    gBattleSpritesDataPtr->battlerData[battler].transformSpecies = 0;
    gBattleMonForms[battler] = 0;
    if (!dontClearSubstitute)
        ClearBehindSubstituteBit(battler);
}

// ---- consolidated from battle_gfx_sfx_util_allocate_mon_sprites_gfx ----
void AllocateMonSpritesGfx(void)
{
    u8 i = 0;
    u8 j;

    gMonSpritesGfxPtr = 0;
    gMonSpritesGfxPtr = AllocZeroed(sizeof(*gMonSpritesGfxPtr));
    gMonSpritesGfxPtr->firstDecompressed = AllocZeroed(0x800 * 4 * 4);

    for (i = 0; i < 4; i++)
    {
        gMonSpritesGfxPtr->spritePtrs[i] = gMonSpritesGfxPtr->firstDecompressed + (i * 0x800 * 4);
        *(gMonSpritesGfxPtr->templates + i) = gBattlerSpriteTemplates[i];

        for (j = 0; j < 4; j++)
        {
            gMonSpritesGfxPtr->frameImages[i][j].data = gMonSpritesGfxPtr->spritePtrs[i] + (j * 0x800);
            gMonSpritesGfxPtr->frameImages[i][j].size = 0x800;
        }

        gMonSpritesGfxPtr->templates[i].images = gMonSpritesGfxPtr->frameImages[i];
    }

    gMonSpritesGfxPtr->barFontGfx = AllocZeroed(0x1000);
}

// ---- consolidated from battle_gfx_sfx_util_free_mon_sprites_gfx ----
void FreeMonSpritesGfx(void)
{
    if (gMonSpritesGfxPtr == 0)
        return;

    if (gMonSpritesGfxPtr->buffer != 0)
    {
        Free(gMonSpritesGfxPtr->buffer);
        gMonSpritesGfxPtr->buffer = 0;
    }

    if (gMonSpritesGfxPtr->unusedPtr != 0)
    {
        Free(gMonSpritesGfxPtr->unusedPtr);
        gMonSpritesGfxPtr->unusedPtr = 0;
    }

    Free(gMonSpritesGfxPtr->barFontGfx);
    gMonSpritesGfxPtr->barFontGfx = 0;

    Free(gMonSpritesGfxPtr->firstDecompressed);
    gMonSpritesGfxPtr->firstDecompressed = 0;
    gMonSpritesGfxPtr->spritePtrs[0] = 0;
    gMonSpritesGfxPtr->spritePtrs[1] = 0;
    gMonSpritesGfxPtr->spritePtrs[2] = 0;
    gMonSpritesGfxPtr->spritePtrs[3] = 0;

    Free(gMonSpritesGfxPtr);
    gMonSpritesGfxPtr = 0;
}

// ---- consolidated from battle_gfx_sfx_util_should_play_normal_cry ----
bool32 ShouldPlayNormalMonCry(struct PokemonCompat *mon)
{
    s16 hp, maxHP;
    s32 barLevel;

    if (GetMonData(mon, MON_DATA_STATUS) & STATUS1_ANY_OR_TOXIC_COUNTER)
        return FALSE;

    hp = GetMonData(mon, MON_DATA_HP);
    maxHP = GetMonData(mon, MON_DATA_MAX_HP);

    barLevel = GetHPBarLevel(hp, maxHP);
    if (barLevel <= HP_BAR_YELLOW)
        return FALSE;

    return TRUE;
}
