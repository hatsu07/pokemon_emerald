/* Consolidated battle_anim_mons C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(BATTLE_ANIM_MONS_PREFIX)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;

#define FALSE 0
#define TRUE 1

#define B_SIDE_PLAYER 0
#define B_SIDE_OPPONENT 1

#define BATTLER_COORD_X 0
#define BATTLER_COORD_Y 1
#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3
#define BATTLER_COORD_Y_PIC_OFFSET_DEFAULT 4

#define BATTLE_TYPE_DOUBLE 1
#define IS_DOUBLE_BATTLE() (gBattleTypeFlags & BATTLE_TYPE_DOUBLE)

#define MON_DATA_PERSONALITY 0
#define MON_DATA_SPECIES 11

#define SPECIES_UNOWN 201
#define SPECIES_CASTFORM 385
#define NUM_SPECIES 412
#define SPECIES_UNOWN_B 413
#define NUM_UNOWN_FORMS 28

#define DISPLAY_HEIGHT 160
#define MON_PIC_HEIGHT 64

#define ANIM_ATTACKER 0
#define ANIM_TARGET 1
#define ANIM_ATK_PARTNER 2
#define SPRITE_NONE 0xFF
#define BATTLE_PARTNER(battler) ((battler) ^ 2)

#define GET_UNOWN_LETTER(personality) \
    (((((personality) & 0x3000000) >> 18) \
    | (((personality) & 0x30000) >> 12) \
    | (((personality) & 0x300) >> 6) \
    | ((personality) & 3)) % NUM_UNOWN_FORMS)

struct BattleAnimMonCoords
{
    u8 x;
    u8 y;
    u8 filler[2];
};

struct MonCoords
{
    u8 size;
    u8 y_offset;
    u8 filler[2];
};

struct Pokemon
{
    u8 raw[100];
};

struct BattleSpriteInfo
{
    u8 filler0[2];
    u16 transformSpecies;
};

struct BattleSpritesData
{
    struct BattleSpriteInfo *battlerData;
};

struct ContestMoveAnim
{
    u16 species;
    u16 targetSpecies;
    u8 hasTargetAnim:1;
    u8 fillerFlags:7;
    u8 filler5[3];
    u32 personality;
    u8 filler12[4];
    u32 targetPersonality;
};

struct ContestResources
{
    u8 filler0[24];
    struct ContestMoveAnim *moveAnim;
};

extern u32 gBattleTypeFlags;
extern struct BattleSpritesData *gBattleSpritesDataPtr;
extern struct ContestResources *gContestResources;

extern struct Pokemon gPlayerParty[];
extern struct Pokemon gEnemyParty[];
extern u16 gBattlerPartyIndexes[];
extern u16 gAnimBattlerSpecies[];
extern u32 gTransformedPersonalities[];

extern u8 gBattleMonForms[];
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern u8 gBattlerSpriteIds[];

extern const struct BattleAnimMonCoords sBattlerCoords[2][4];
extern const u8 sCastformBackSpriteYCoords[];
extern const u8 sCastformElevations[];
extern const struct MonCoords gCastformFrontSpriteCoords[];
extern const u8 gEnemyMonElevation[];
extern const struct MonCoords gMonBackPicCoords[];
extern const struct MonCoords gMonFrontPicCoords[];

extern bool8 IsContest(void);
extern u8 GetBattlerPosition(u8 battler);
extern u8 GetBattlerSide(u8 battler);
extern u32 GetMonData(struct Pokemon *mon, s32 field);
extern bool8 IsBattlerSpritePresent(u8 battler);
extern bool8 IsBattlerSpriteVisible(u8 battler);

u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
u8 GetBattlerYDelta(u8 battler, u16 species);
u8 GetBattlerElevation(u8 battler, u16 species);
u8 GetBattlerSpriteFinal_Y(u8 battler, u16 species, bool8 a3);
u8 GetBattlerSpriteCoord2(u8 battler, u8 coordType);
u8 GetBattlerSpriteDefault_Y(u8 battler);
u8 GetSubstituteSpriteDefault_Y(u8 battler);
u8 GetBattlerYCoordWithElevation(u8 battler);
u8 GetAnimBattlerSpriteId(u8 animBattler);

u8 GetBattlerSpriteCoord(u8 battler, u8 coordType)
{
    u8 retVal;
    u16 species;
    struct BattleSpriteInfo *spriteInfo;

    if (IsContest())
    {
        if (coordType == BATTLER_COORD_Y_PIC_OFFSET && battler == 3)
            coordType = BATTLER_COORD_Y;
    }

    switch (coordType)
    {
    case BATTLER_COORD_X:
    case BATTLER_COORD_X_2:
        retVal = sBattlerCoords[IS_DOUBLE_BATTLE()][GetBattlerPosition(battler)].x;
        break;
    case BATTLER_COORD_Y:
        retVal = sBattlerCoords[IS_DOUBLE_BATTLE()][GetBattlerPosition(battler)].y;
        break;
    case BATTLER_COORD_Y_PIC_OFFSET:
    case BATTLER_COORD_Y_PIC_OFFSET_DEFAULT:
    default:
        if (IsContest())
        {
            if (gContestResources->moveAnim->hasTargetAnim)
                species = gContestResources->moveAnim->targetSpecies;
            else
                species = gContestResources->moveAnim->species;
        }
        else
        {
            if (GetBattlerSide(battler) != B_SIDE_PLAYER)
            {
                spriteInfo = gBattleSpritesDataPtr->battlerData;
                if (!spriteInfo[battler].transformSpecies)
                    species = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
                else
                    species = spriteInfo[battler].transformSpecies;
            }
            else
            {
                spriteInfo = gBattleSpritesDataPtr->battlerData;
                if (!spriteInfo[battler].transformSpecies)
                    species = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
                else
                    species = spriteInfo[battler].transformSpecies;
            }
        }
        if (coordType == BATTLER_COORD_Y_PIC_OFFSET)
            retVal = GetBattlerSpriteFinal_Y(battler, species, TRUE);
        else
            retVal = GetBattlerSpriteFinal_Y(battler, species, FALSE);
        break;
    }

    return retVal;
}

u8 GetBattlerYDelta(u8 battler, u16 species)
{
    u16 letter;
    u32 personality;
    struct BattleSpriteInfo *spriteInfo;
    u8 ret;
    u16 coordSpecies;

    if (GetBattlerSide(battler) == B_SIDE_PLAYER || IsContest())
    {
        if (species == SPECIES_UNOWN)
        {
            if (IsContest())
            {
                if (gContestResources->moveAnim->hasTargetAnim)
                    personality = gContestResources->moveAnim->targetPersonality;
                else
                    personality = gContestResources->moveAnim->personality;
            }
            else
            {
                spriteInfo = gBattleSpritesDataPtr->battlerData;
                if (!spriteInfo[battler].transformSpecies)
                    personality = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_PERSONALITY);
                else
                    personality = gTransformedPersonalities[battler];
            }
            letter = GET_UNOWN_LETTER(personality);
            if (!letter)
                coordSpecies = species;
            else
                coordSpecies = letter + SPECIES_UNOWN_B - 1;
            ret = gMonBackPicCoords[coordSpecies].y_offset;
        }
        else if (species == SPECIES_CASTFORM)
        {
            ret = sCastformBackSpriteYCoords[gBattleMonForms[battler]];
        }
        else if (species > NUM_SPECIES)
        {
            ret = gMonBackPicCoords[0].y_offset;
        }
        else
        {
            ret = gMonBackPicCoords[species].y_offset;
        }
    }
    else
    {
        if (species == SPECIES_UNOWN)
        {
            spriteInfo = gBattleSpritesDataPtr->battlerData;
            if (!spriteInfo[battler].transformSpecies)
                personality = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_PERSONALITY);
            else
                personality = gTransformedPersonalities[battler];
            letter = GET_UNOWN_LETTER(personality);
            if (!letter)
                coordSpecies = species;
            else
                coordSpecies = letter + SPECIES_UNOWN_B - 1;
            ret = gMonFrontPicCoords[coordSpecies].y_offset;
        }
        else if (species == SPECIES_CASTFORM)
        {
            ret = gCastformFrontSpriteCoords[gBattleMonForms[battler]].y_offset;
        }
        else if (species > NUM_SPECIES)
        {
            ret = gMonFrontPicCoords[0].y_offset;
        }
        else
        {
            ret = gMonFrontPicCoords[species].y_offset;
        }
    }
    return ret;
}

u8 GetBattlerElevation(u8 battler, u16 species)
{
    u8 ret = 0;
    if (GetBattlerSide(battler) == B_SIDE_OPPONENT)
    {
        if (!IsContest())
        {
            if (species == SPECIES_CASTFORM)
                ret = sCastformElevations[gBattleMonForms[battler]];
            else if (species > NUM_SPECIES)
                ret = gEnemyMonElevation[0];
            else
                ret = gEnemyMonElevation[species];
        }
    }
    return ret;
}

u8 GetBattlerSpriteFinal_Y(u8 battler, u16 species, bool8 a3)
{
    u16 offset;
    u8 y;

    if (GetBattlerSide(battler) == B_SIDE_PLAYER || IsContest())
    {
        offset = GetBattlerYDelta(battler, species);
    }
    else
    {
        offset = GetBattlerYDelta(battler, species);
        offset -= GetBattlerElevation(battler, species);
    }
    y = offset + sBattlerCoords[IS_DOUBLE_BATTLE()][GetBattlerPosition(battler)].y;
    if (a3)
    {
        if (GetBattlerSide(battler) == B_SIDE_PLAYER)
            y += 8;
        if (y > DISPLAY_HEIGHT - MON_PIC_HEIGHT + 8)
            y = DISPLAY_HEIGHT - MON_PIC_HEIGHT + 8;
    }
    return y;
}

u8 GetBattlerSpriteCoord2(u8 battler, u8 coordType)
{
    u16 species;
    struct BattleSpriteInfo *spriteInfo;

    if (coordType == BATTLER_COORD_Y_PIC_OFFSET || coordType == BATTLER_COORD_Y_PIC_OFFSET_DEFAULT)
    {
        if (IsContest())
        {
            if (gContestResources->moveAnim->hasTargetAnim)
                species = gContestResources->moveAnim->targetSpecies;
            else
                species = gContestResources->moveAnim->species;
        }
        else
        {
            spriteInfo = gBattleSpritesDataPtr->battlerData;
            if (!spriteInfo[battler].transformSpecies)
                species = gAnimBattlerSpecies[battler];
            else
                species = spriteInfo[battler].transformSpecies;
        }
        if (coordType == BATTLER_COORD_Y_PIC_OFFSET)
            return GetBattlerSpriteFinal_Y(battler, species, TRUE);
        else
            return GetBattlerSpriteFinal_Y(battler, species, FALSE);
    }
    else
    {
        return GetBattlerSpriteCoord(battler, coordType);
    }
}

u8 GetBattlerSpriteDefault_Y(u8 battler)
{
    return GetBattlerSpriteCoord(battler, BATTLER_COORD_Y_PIC_OFFSET_DEFAULT);
}

u8 GetSubstituteSpriteDefault_Y(u8 battler)
{
    u16 y;
    if (GetBattlerSide(battler) != B_SIDE_PLAYER)
        y = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y) + 16;
    else
        y = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y) + 17;
    return y;
}

u8 GetBattlerYCoordWithElevation(u8 battler)
{
    u16 species;
    u8 y;
    struct BattleSpriteInfo *spriteInfo;

    y = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y);
    if (!IsContest())
    {
        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
        {
            spriteInfo = gBattleSpritesDataPtr->battlerData;
            if (!spriteInfo[battler].transformSpecies)
                species = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
            else
                species = spriteInfo[battler].transformSpecies;
        }
        else
        {
            spriteInfo = gBattleSpritesDataPtr->battlerData;
            if (!spriteInfo[battler].transformSpecies)
                species = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_SPECIES);
            else
                species = spriteInfo[battler].transformSpecies;
        }
        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
            y -= GetBattlerElevation(battler, species);
    }
    return y;
}

u8 GetAnimBattlerSpriteId(u8 animBattler)
{
    u8 *sprites;

    if (animBattler == ANIM_ATTACKER)
    {
        if (IsBattlerSpritePresent(gBattleAnimAttacker))
        {
            sprites = gBattlerSpriteIds;
            return sprites[gBattleAnimAttacker];
        }
        else
        {
            return SPRITE_NONE;
        }
    }
    else if (animBattler == ANIM_TARGET)
    {
        if (IsBattlerSpritePresent(gBattleAnimTarget))
        {
            sprites = gBattlerSpriteIds;
            return sprites[gBattleAnimTarget];
        }
        else
        {
            return SPRITE_NONE;
        }
    }
    else if (animBattler == ANIM_ATK_PARTNER)
    {
        if (!IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimAttacker)))
            return SPRITE_NONE;
        else
            return gBattlerSpriteIds[BATTLE_PARTNER(gBattleAnimAttacker)];
    }
    else
    {
        if (IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimTarget)))
            return gBattlerSpriteIds[BATTLE_PARTNER(gBattleAnimTarget)];
        else
            return SPRITE_NONE;
    }
}

#endif /* BATTLE_ANIM_MONS_PREFIX */


#if defined(BATTLE_ANIM_MONS_STORE_SPRITE_CALLBACK)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef void (*SpriteCallback)(void *);

struct SpriteCallbackSlots
{
    u8 pad00[0x3A];
    u16 callbackLo;
    u16 callbackHi;
};

void StoreSpriteCallbackInData6(struct SpriteCallbackSlots *sprite, SpriteCallback callback)
{
    u32 ptr = (u32)callback;
    sprite->callbackLo = ptr;
    sprite->callbackHi = ptr >> 16;
}
#endif /* BATTLE_ANIM_MONS_STORE_SPRITE_CALLBACK */

#if defined(BATTLE_ANIM_MONS_STORE_POINTER_IN_VARS)
typedef signed int s32;
typedef unsigned int u32;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;

void StorePointerInVars(u16 *lo, u16 *hi, s32 value)
{
    *lo = value;
    *hi = value >> 16;
}
#endif /* BATTLE_ANIM_MONS_STORE_POINTER_IN_VARS */
