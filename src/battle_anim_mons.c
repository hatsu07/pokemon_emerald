/* Consolidated battle_anim_mons C source. Each block is compiled separately by
 * cmake/agbcc_modules.cmake. */

#if defined(BATTLE_ANIM_MONS_PREFIX)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;
#include "pokemon/pokemon_compat.h"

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

#define GET_UNOWN_LETTER(personality)                                          \
  (((((personality) & 0x3000000) >> 18) | (((personality) & 0x30000) >> 12) |  \
    (((personality) & 0x300) >> 6) | ((personality) & 3)) %                    \
   NUM_UNOWN_FORMS)

struct BattleAnimMonCoords {
  u8 x;
  u8 y;
  u8 filler[2];
};

struct MonCoords {
  u8 size;
  u8 y_offset;
  u8 filler[2];
};


struct BattleSpriteInfo {
  u8 filler0[2];
  u16 transformSpecies;
};

struct BattleSpritesData {
  struct BattleSpriteInfo *battlerData;
};

struct ContestMoveAnim {
  u16 species;
  u16 targetSpecies;
  u8 hasTargetAnim : 1;
  u8 fillerFlags : 7;
  u8 filler5[3];
  u32 personality;
  u8 filler12[4];
  u32 targetPersonality;
};

struct ContestResources {
  u8 filler0[24];
  struct ContestMoveAnim *moveAnim;
};

extern u32 gBattleTypeFlags;
extern struct BattleSpritesData *gBattleSpritesDataPtr;
extern struct ContestResources *gContestResources;

extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];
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
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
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

u8 GetBattlerSpriteCoord(u8 battler, u8 coordType) {
  u8 retVal;
  u16 species;
  struct BattleSpriteInfo *spriteInfo;

  if (IsContest()) {
    if (coordType == BATTLER_COORD_Y_PIC_OFFSET && battler == 3)
      coordType = BATTLER_COORD_Y;
  }

  switch (coordType) {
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
    if (IsContest()) {
      if (gContestResources->moveAnim->hasTargetAnim)
        species = gContestResources->moveAnim->targetSpecies;
      else
        species = gContestResources->moveAnim->species;
    } else {
      if (GetBattlerSide(battler) != B_SIDE_PLAYER) {
        spriteInfo = gBattleSpritesDataPtr->battlerData;
        if (!spriteInfo[battler].transformSpecies)
          species = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]],
                               MON_DATA_SPECIES);
        else
          species = spriteInfo[battler].transformSpecies;
      } else {
        spriteInfo = gBattleSpritesDataPtr->battlerData;
        if (!spriteInfo[battler].transformSpecies)
          species = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]],
                               MON_DATA_SPECIES);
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

u8 GetBattlerYDelta(u8 battler, u16 species) {
  u16 letter;
  u32 personality;
  struct BattleSpriteInfo *spriteInfo;
  u8 ret;
  u16 coordSpecies;

  if (GetBattlerSide(battler) == B_SIDE_PLAYER || IsContest()) {
    if (species == SPECIES_UNOWN) {
      if (IsContest()) {
        if (gContestResources->moveAnim->hasTargetAnim)
          personality = gContestResources->moveAnim->targetPersonality;
        else
          personality = gContestResources->moveAnim->personality;
      } else {
        spriteInfo = gBattleSpritesDataPtr->battlerData;
        if (!spriteInfo[battler].transformSpecies)
          personality = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]],
                                   MON_DATA_PERSONALITY);
        else
          personality = gTransformedPersonalities[battler];
      }
      letter = GET_UNOWN_LETTER(personality);
      if (!letter)
        coordSpecies = species;
      else
        coordSpecies = letter + SPECIES_UNOWN_B - 1;
      ret = gMonBackPicCoords[coordSpecies].y_offset;
    } else if (species == SPECIES_CASTFORM) {
      ret = sCastformBackSpriteYCoords[gBattleMonForms[battler]];
    } else if (species > NUM_SPECIES) {
      ret = gMonBackPicCoords[0].y_offset;
    } else {
      ret = gMonBackPicCoords[species].y_offset;
    }
  } else {
    if (species == SPECIES_UNOWN) {
      spriteInfo = gBattleSpritesDataPtr->battlerData;
      if (!spriteInfo[battler].transformSpecies)
        personality = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]],
                                 MON_DATA_PERSONALITY);
      else
        personality = gTransformedPersonalities[battler];
      letter = GET_UNOWN_LETTER(personality);
      if (!letter)
        coordSpecies = species;
      else
        coordSpecies = letter + SPECIES_UNOWN_B - 1;
      ret = gMonFrontPicCoords[coordSpecies].y_offset;
    } else if (species == SPECIES_CASTFORM) {
      ret = gCastformFrontSpriteCoords[gBattleMonForms[battler]].y_offset;
    } else if (species > NUM_SPECIES) {
      ret = gMonFrontPicCoords[0].y_offset;
    } else {
      ret = gMonFrontPicCoords[species].y_offset;
    }
  }
  return ret;
}

u8 GetBattlerElevation(u8 battler, u16 species) {
  u8 ret = 0;
  if (GetBattlerSide(battler) == B_SIDE_OPPONENT) {
    if (!IsContest()) {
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

u8 GetBattlerSpriteFinal_Y(u8 battler, u16 species, bool8 a3) {
  u16 offset;
  u8 y;

  if (GetBattlerSide(battler) == B_SIDE_PLAYER || IsContest()) {
    offset = GetBattlerYDelta(battler, species);
  } else {
    offset = GetBattlerYDelta(battler, species);
    offset -= GetBattlerElevation(battler, species);
  }
  y = offset +
      sBattlerCoords[IS_DOUBLE_BATTLE()][GetBattlerPosition(battler)].y;
  if (a3) {
    if (GetBattlerSide(battler) == B_SIDE_PLAYER)
      y += 8;
    if (y > DISPLAY_HEIGHT - MON_PIC_HEIGHT + 8)
      y = DISPLAY_HEIGHT - MON_PIC_HEIGHT + 8;
  }
  return y;
}

u8 GetBattlerSpriteCoord2(u8 battler, u8 coordType) {
  u16 species;
  struct BattleSpriteInfo *spriteInfo;

  if (coordType == BATTLER_COORD_Y_PIC_OFFSET ||
      coordType == BATTLER_COORD_Y_PIC_OFFSET_DEFAULT) {
    if (IsContest()) {
      if (gContestResources->moveAnim->hasTargetAnim)
        species = gContestResources->moveAnim->targetSpecies;
      else
        species = gContestResources->moveAnim->species;
    } else {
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
  } else {
    return GetBattlerSpriteCoord(battler, coordType);
  }
}

u8 GetBattlerSpriteDefault_Y(u8 battler) {
  return GetBattlerSpriteCoord(battler, BATTLER_COORD_Y_PIC_OFFSET_DEFAULT);
}

u8 GetSubstituteSpriteDefault_Y(u8 battler) {
  u16 y;
  if (GetBattlerSide(battler) != B_SIDE_PLAYER)
    y = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y) + 16;
  else
    y = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y) + 17;
  return y;
}

u8 GetBattlerYCoordWithElevation(u8 battler) {
  u16 species;
  u8 y;
  struct BattleSpriteInfo *spriteInfo;

  y = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y);
  if (!IsContest()) {
    if (GetBattlerSide(battler) != B_SIDE_PLAYER) {
      spriteInfo = gBattleSpritesDataPtr->battlerData;
      if (!spriteInfo[battler].transformSpecies)
        species = GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]],
                             MON_DATA_SPECIES);
      else
        species = spriteInfo[battler].transformSpecies;
    } else {
      spriteInfo = gBattleSpritesDataPtr->battlerData;
      if (!spriteInfo[battler].transformSpecies)
        species = GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]],
                             MON_DATA_SPECIES);
      else
        species = spriteInfo[battler].transformSpecies;
    }
    if (GetBattlerSide(battler) != B_SIDE_PLAYER)
      y -= GetBattlerElevation(battler, species);
  }
  return y;
}

u8 GetAnimBattlerSpriteId(u8 animBattler) {
  u8 *sprites;

  if (animBattler == ANIM_ATTACKER) {
    if (IsBattlerSpritePresent(gBattleAnimAttacker)) {
      sprites = gBattlerSpriteIds;
      return sprites[gBattleAnimAttacker];
    } else {
      return SPRITE_NONE;
    }
  } else if (animBattler == ANIM_TARGET) {
    if (IsBattlerSpritePresent(gBattleAnimTarget)) {
      sprites = gBattlerSpriteIds;
      return sprites[gBattleAnimTarget];
    } else {
      return SPRITE_NONE;
    }
  } else if (animBattler == ANIM_ATK_PARTNER) {
    if (!IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimAttacker)))
      return SPRITE_NONE;
    else
      return gBattlerSpriteIds[BATTLE_PARTNER(gBattleAnimAttacker)];
  } else {
    if (IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimTarget)))
      return gBattlerSpriteIds[BATTLE_PARTNER(gBattleAnimTarget)];
    else
      return SPRITE_NONE;
  }
}

#endif /* BATTLE_ANIM_MONS_PREFIX */

#if defined(BATTLE_ANIM_MONS_MIDDLE)


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

#define B_SIDE_PLAYER 0
#define BATTLER_COORD_X 0
#define BATTLER_COORD_Y 1
#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3

#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52

extern struct Sprite gSprites[];
extern s16 gBattleAnimArgs[];
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;

extern s16 Sin(s16 angle, s16 amplitude);
extern s16 Cos(s16 angle, s16 amplitude);
extern void UpdateMonIconFrame(struct Sprite *sprite);
extern void FreeSpriteOamMatrix(struct Sprite *sprite);
extern void DestroyAnimSprite(struct Sprite *sprite);
extern void ResetPaletteStructByUid(u16 id);
extern void SetGpuReg(u16 regOffset, u16 value);
extern void DestroyAnimVisualTask(u8 taskId);
extern u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
extern u8 GetBattlerSpriteCoord2(u8 battler, u8 coordType);
extern u8 GetBattlerSide(u8 battler);

struct SpriteCallbackSlots {
  u8 pad00[0x3A];
  u16 callbackLo;
  u16 callbackHi;
};

void StoreSpriteCallbackInData6(struct Sprite *sprite,
                                SpriteCallback callback) {
  struct SpriteCallbackSlots *slots = (struct SpriteCallbackSlots *)sprite;
  u32 ptr = (u32)callback;
  slots->callbackLo = ptr;
  slots->callbackHi = ptr >> 16;
}

void SetCallbackToStoredInData6(struct Sprite *sprite);
void ConvertPosDataToTranslateLinearData(struct Sprite *sprite);
void TranslateSpriteLinear(struct Sprite *sprite);
void InitAnimLinearTranslation(struct Sprite *sprite);
bool8 AnimTranslateLinear(struct Sprite *sprite);
void SetAnimSpriteInitialXOffset(struct Sprite *sprite, s16 xOffset);

void SetCallbackToStoredInData6(struct Sprite *sprite)
{
    u32 callback = (u16)sprite->data[6] | (sprite->data[7] << 16);
    sprite->callback = (SpriteCallback)callback;
}

#define sCirclePos    data[0]
#define sAmplitude    data[1]
#define sCircleSpeed  data[2]
#define sDuration     data[3]
#define sAmplitudeSpeed  data[4]
#define sAmplitudeChange data[5]
#define sAmplitudeX sAmplitude
#define sAmplitudeY data[4]
#define sCirclePosX   sCirclePos
#define sCircleSpeedX sCircleSpeed
#define sCirclePosY   data[4]
#define sCircleSpeedY data[5]

void TranslateSpriteInCircleOverDuration(struct Sprite *sprite)
{
    if (sprite->sDuration)
    {
        sprite->x2 = Sin(sprite->sCirclePos, sprite->sAmplitude);
        sprite->y2 = Cos(sprite->sCirclePos, sprite->sAmplitude);
        sprite->sCirclePos += sprite->sCircleSpeed;
        if (sprite->sCirclePos >= 0x100)
            sprite->sCirclePos -= 0x100;
        else if (sprite->sCirclePos < 0)
            sprite->sCirclePos += 0x100;
        sprite->sDuration--;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void TranslateSpriteInGrowingCircleOverDuration(struct Sprite *sprite)
{
    if (sprite->sDuration)
    {
        sprite->x2 = Sin(sprite->sCirclePos,
                         (sprite->sAmplitudeChange >> 8) + sprite->sAmplitude);
        sprite->y2 = Cos(sprite->sCirclePos,
                         (sprite->sAmplitudeChange >> 8) + sprite->sAmplitude);
        sprite->sCirclePos += sprite->sCircleSpeed;
        sprite->sAmplitudeChange += sprite->sAmplitudeSpeed;
        if (sprite->sCirclePos >= 0x100)
            sprite->sCirclePos -= 0x100;
        else if (sprite->sCirclePos < 0)
            sprite->sCirclePos += 0x100;
        sprite->sDuration--;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void TranslateSpriteInLissajousCurve(struct Sprite *sprite)
{
    if (sprite->sDuration)
    {
        sprite->x2 = Sin(sprite->sCirclePosX, sprite->sAmplitude);
        sprite->y2 = Cos(sprite->sCirclePosY, sprite->sAmplitude);
        sprite->sCirclePosX += sprite->sCircleSpeedX;
        sprite->sCirclePosY += sprite->sCircleSpeedY;
        if (sprite->sCirclePosX >= 0x100)
            sprite->sCirclePosX -= 0x100;
        else if (sprite->sCirclePosX < 0)
            sprite->sCirclePosX += 0x100;
        if (sprite->sCirclePosY >= 0x100)
            sprite->sCirclePosY -= 0x100;
        else if (sprite->sCirclePosY < 0)
            sprite->sCirclePosY += 0x100;
        sprite->sDuration--;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void TranslateSpriteInEllipseOverDuration(struct Sprite *sprite)
{
    if (sprite->sDuration)
    {
        sprite->x2 = Sin(sprite->sCirclePos, sprite->sAmplitudeX);
        sprite->y2 = Cos(sprite->sCirclePos, sprite->sAmplitudeY);
        sprite->sCirclePos += sprite->sCircleSpeed;
        if (sprite->sCirclePos >= 0x100)
            sprite->sCirclePos -= 0x100;
        else if (sprite->sCirclePos < 0)
            sprite->sCirclePos += 0x100;
        sprite->sDuration--;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

#undef sCirclePos
#undef sAmplitude
#undef sCircleSpeed
#undef sDuration
#undef sAmplitudeSpeed
#undef sAmplitudeChange
#undef sAmplitudeX
#undef sAmplitudeY
#undef sCirclePosX
#undef sCircleSpeedX
#undef sCirclePosY
#undef sCircleSpeedY

void WaitAnimForDuration(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
        sprite->data[0]--;
    else
        SetCallbackToStoredInData6(sprite);
}

#define sStepsX  data[0]
#define sStartX  data[1]
#define sTargetX data[2]
#define sStartY  data[3]
#define sTargetY data[4]
#define sMoveSteps data[0]
#define sSpeedX    data[1]
#define sSpeedY    data[2]

void AnimPosToTranslateLinear(struct Sprite *sprite)
{
    ConvertPosDataToTranslateLinearData(sprite);
    sprite->callback = TranslateSpriteLinear;
    sprite->callback(sprite);
}

void ConvertPosDataToTranslateLinearData(struct Sprite *sprite)
{
    s16 old;
    s32 xDiff;
    s32 steps;
    if (sprite->sStartX > sprite->sTargetX)
        sprite->sStepsX = -sprite->sStepsX;
    xDiff = sprite->sTargetX - sprite->sStartX;
    old = sprite->sStepsX;
    steps = xDiff / sprite->sStepsX;
    if (steps < 0)
        steps = -steps;
    sprite->sMoveSteps = steps;
    sprite->sSpeedY = (sprite->sTargetY - sprite->sStartY) / sprite->sMoveSteps;
    sprite->sSpeedX = old;
}

void TranslateSpriteLinear(struct Sprite *sprite)
{
    if (sprite->sMoveSteps > 0)
    {
        sprite->sMoveSteps--;
        sprite->x2 += sprite->sSpeedX;
        sprite->y2 += sprite->sSpeedY;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void TranslateSpriteLinearFixedPoint(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        sprite->data[0]--;
        sprite->data[3] += sprite->data[1];
        sprite->data[4] += sprite->data[2];
        sprite->x2 = sprite->data[3] >> 8;
        sprite->y2 = sprite->data[4] >> 8;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void TranslateSpriteLinearFixedPointIconFrame(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        sprite->data[0]--;
        sprite->data[3] += sprite->data[1];
        sprite->data[4] += sprite->data[2];
        sprite->x2 = sprite->data[3] >> 8;
        sprite->y2 = sprite->data[4] >> 8;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
    UpdateMonIconFrame(sprite);
}

void TranslateSpriteToBattleTargetPos(struct Sprite *sprite)
{
    sprite->sStartX = sprite->x + sprite->x2;
    sprite->sStartY = sprite->y + sprite->y2;
    sprite->sTargetX = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
    sprite->sTargetY = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->callback = AnimPosToTranslateLinear;
}

void TranslateMonSpriteLinear(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        sprite->data[0]--;
        gSprites[sprite->data[3]].x2 += sprite->data[1];
        gSprites[sprite->data[3]].y2 += sprite->data[2];
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void TranslateMonSpriteLinearFixedPoint(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        sprite->data[0]--;
        sprite->data[3] += sprite->data[1];
        sprite->data[4] += sprite->data[2];
        gSprites[sprite->data[5]].x2 = sprite->data[3] >> 8;
        gSprites[sprite->data[5]].y2 = sprite->data[4] >> 8;
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void TranslateSpriteLinearAndFlicker(struct Sprite *sprite)
{
    if (sprite->data[0] > 0)
    {
        sprite->data[0]--;
        sprite->x2 = sprite->data[2] >> 8;
        sprite->data[2] += sprite->data[1];
        sprite->y2 = sprite->data[4] >> 8;
        sprite->data[4] += sprite->data[3];
        if (sprite->data[0] % sprite->data[5] == 0)
        {
            if (sprite->data[5])
                sprite->invisible ^= 1;
        }
    }
    else
    {
        SetCallbackToStoredInData6(sprite);
    }
}

void DestroySpriteAndMatrix(struct Sprite *sprite)
{
    FreeSpriteOamMatrix(sprite);
    DestroyAnimSprite(sprite);
}

void TranslateSpriteToBattleAttackerPos(struct Sprite *sprite)
{
    sprite->sStartX = sprite->x + sprite->x2;
    sprite->sStartY = sprite->y + sprite->y2;
    sprite->sTargetX = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->sTargetY = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    sprite->callback = AnimPosToTranslateLinear;
}

#undef sStepsX
#undef sStartX
#undef sTargetX
#undef sStartY
#undef sTargetY
#undef sMoveSteps
#undef sSpeedX
#undef sSpeedY

void ResetPaletteStructAndDestroySpriteAndMatrix(struct Sprite *sprite)
{
    ResetPaletteStructByUid(sprite->data[5]);
    DestroySpriteAndMatrix(sprite);
}

void RunStoredCallbackWhenAffineAnimEnds(struct Sprite *sprite)
{
    if (sprite->affineAnimEnded)
        SetCallbackToStoredInData6(sprite);
}

void RunStoredCallbackWhenAnimEnds(struct Sprite *sprite)
{
    if (sprite->animEnded)
        SetCallbackToStoredInData6(sprite);
}

void DestroyAnimSpriteAndDisableBlend(struct Sprite *sprite)
{
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    DestroyAnimSprite(sprite);
}

void DestroyAnimVisualTaskAndDisableBlend(u8 taskId)
{
    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    DestroyAnimVisualTask(taskId);
}

void SetSpriteCoordsToAnimAttackerCoords(struct Sprite *sprite)
{
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
}

void SetAnimSpriteInitialXOffset(struct Sprite *sprite, s16 xOffset)
{
    u16 attackerX = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X);
    u16 targetX = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X);
    if (attackerX > targetX)
        sprite->x -= xOffset;
    else if (attackerX < targetX)
        sprite->x += xOffset;
    else
    {
        if (GetBattlerSide(gBattleAnimAttacker) != B_SIDE_PLAYER)
            sprite->x -= xOffset;
        else
            sprite->x += xOffset;
    }
}

void InitAnimArcTranslation(struct Sprite *sprite)
{
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;
    InitAnimLinearTranslation(sprite);
    sprite->data[6] = 0x8000 / sprite->data[0];
    sprite->data[7] = 0;
}

bool8 TranslateAnimHorizontalArc(struct Sprite *sprite)
{
    if (AnimTranslateLinear(sprite))
        return TRUE;
    sprite->data[7] += sprite->data[6];
    sprite->y2 += Sin((u8)(sprite->data[7] >> 8), sprite->data[5]);
    return FALSE;
}

bool8 TranslateAnimVerticalArc(struct Sprite *sprite)
{
    if (AnimTranslateLinear(sprite))
        return TRUE;
    sprite->data[7] += sprite->data[6];
    sprite->x2 += Sin((u8)(sprite->data[7] >> 8), sprite->data[5]);
    return FALSE;
}

void SetSpritePrimaryCoordsFromSecondaryCoords(struct Sprite *sprite)
{
    sprite->x += sprite->x2;
    sprite->y += sprite->y2;
    sprite->x2 = 0;
    sprite->y2 = 0;
}

void InitSpritePosToAnimTarget(struct Sprite *sprite, bool8 respectMonPicOffsets)
{
    if (!respectMonPicOffsets)
    {
        sprite->x = GetBattlerSpriteCoord2(gBattleAnimTarget, BATTLER_COORD_X);
        sprite->y = GetBattlerSpriteCoord2(gBattleAnimTarget, BATTLER_COORD_Y);
    }
    SetAnimSpriteInitialXOffset(sprite, gBattleAnimArgs[0]);
    sprite->y += gBattleAnimArgs[1];
}

void InitSpritePosToAnimAttacker(struct Sprite *sprite, bool8 respectMonPicOffsets)
{
    if (!respectMonPicOffsets)
    {
        sprite->x = GetBattlerSpriteCoord2(gBattleAnimAttacker, BATTLER_COORD_X);
        sprite->y = GetBattlerSpriteCoord2(gBattleAnimAttacker, BATTLER_COORD_Y);
    }
    else
    {
        sprite->x = GetBattlerSpriteCoord2(gBattleAnimAttacker, BATTLER_COORD_X_2);
        sprite->y = GetBattlerSpriteCoord2(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    }
    SetAnimSpriteInitialXOffset(sprite, gBattleAnimArgs[0]);
    sprite->y += gBattleAnimArgs[1];
}
typedef u32 bool32;

#include "pokemon/pokemon_compat.h"

#define FALSE 0
#define TRUE 1

#define B_SIDE_PLAYER 0
#define BATTLE_TYPE_DOUBLE 1
#define MON_DATA_HP 0x39

#define BG_ANIM_PAL_1 8
#define BG_ANIM_PAL_2 9
#define BG_ANIM_PAL_CONTEST 14

#define BG_ANIM_SCREEN_SIZE 0
#define BG_ANIM_AREA_OVERFLOW_MODE 1

#define CPU_SET_FILL_32_0x2000 0x05000800

struct BattleAnimBgData
{
    void *bgTiles;
    u16 *bgTilemap;
    u8 paletteId;
    u8 bgId;
    u16 tilesOffset;
    u16 unused;
};

extern u8 gBattlerPositions[];
extern u8 gBattlersCount;
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern u16 gBattlerPartyIndexes[];
extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];
extern u32 gBattleTypeFlags;

extern void *gBattleAnimBgTileBuffer;
extern void *gBattleAnimBgTilemapBuffer;

extern bool8 IsContest(void);
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
extern u8 GetBattlerSpriteBGPriorityRank(u8 battler);

extern void CpuSet(const void *src, void *dst, u32 control);
extern void LZDecompressVram(const void *src, void *dst);
extern void LoadBgTiles(u8 bgId, const void *src, u32 size, u16 offset);
extern void FillBgTilemapBufferRect(u8 bgId, u16 tileNum, u8 x, u8 y,
                                    u8 width, u8 height, u8 palette);
extern void CopyBgTilemapBufferToVram(u8 bgId);
extern void CopyToBgTilemapBuffer(u8 bgId, const void *src, u8 x, u8 y);
extern void RelocateBattleBgPal(u8 paletteId, u16 *tilemap, u32 offset,
                                bool8 largeScreen);
extern void SetAnimBgAttribute(u8 bgId, u8 attributeId, u8 value);

u8 GetBattlerSide(u8 battler)
{
    return gBattlerPositions[battler] & 1;
}

u8 GetBattlerPosition(u8 battler)
{
    return gBattlerPositions[battler];
}

u8 GetBattlerAtPosition(u8 position)
{
    u8 i;

    for (i = 0; i < gBattlersCount; i++)
    {
        if (gBattlerPositions[i] == position)
            break;
    }
    return i;
}

bool8 IsBattlerSpritePresent(u8 battler)
{
    if (IsContest())
    {
        if (gBattleAnimAttacker == battler)
            return TRUE;
        else if (gBattleAnimTarget == battler)
            return TRUE;
        else
            return FALSE;
    }
    else
    {
        if (gBattlerPositions[battler] == 0xFF)
        {
            return FALSE;
        }
        else if (GetBattlerSide(battler) != B_SIDE_PLAYER)
        {
            if (GetMonData(&gEnemyParty[gBattlerPartyIndexes[battler]], MON_DATA_HP) != 0)
                return TRUE;
        }
        else
        {
            if (GetMonData(&gPlayerParty[gBattlerPartyIndexes[battler]], MON_DATA_HP) != 0)
                return TRUE;
        }
    }
    return FALSE;
}

bool8 IsDoubleBattle(void)
{
    return gBattleTypeFlags & BATTLE_TYPE_DOUBLE;
}

void GetBattleAnimBg1Data(struct BattleAnimBgData *out)
{
    if (IsContest())
    {
        out->bgTiles = gBattleAnimBgTileBuffer;
        out->bgTilemap = (u16 *)gBattleAnimBgTilemapBuffer;
        out->paletteId = BG_ANIM_PAL_CONTEST;
        out->bgId = 1;
        out->tilesOffset = 0;
        out->unused = 0;
    }
    else
    {
        out->bgTiles = gBattleAnimBgTileBuffer;
        out->bgTilemap = (u16 *)gBattleAnimBgTilemapBuffer;
        out->paletteId = BG_ANIM_PAL_1;
        out->bgId = 1;
        out->tilesOffset = 0x200;
        out->unused = 0;
    }
}

void GetBattleAnimBgData(struct BattleAnimBgData *out, u32 bgId)
{
    if (IsContest())
    {
        out->bgTiles = gBattleAnimBgTileBuffer;
        out->bgTilemap = (u16 *)gBattleAnimBgTilemapBuffer;
        out->paletteId = BG_ANIM_PAL_CONTEST;
        out->bgId = 1;
        out->tilesOffset = 0;
        out->unused = 0;
    }
    else if (bgId == 1)
    {
        GetBattleAnimBg1Data(out);
    }
    else
    {
        out->bgTiles = gBattleAnimBgTileBuffer;
        out->bgTilemap = (u16 *)gBattleAnimBgTilemapBuffer;
        out->paletteId = BG_ANIM_PAL_2;
        out->bgId = 2;
        out->tilesOffset = 0x300;
        out->unused = 0;
    }
}

void GetBgDataForTransform(struct BattleAnimBgData *out, u8 battler)
{
    out->bgTiles = gBattleAnimBgTileBuffer;
    out->bgTilemap = (u16 *)gBattleAnimBgTilemapBuffer;

    if (IsContest())
    {
        out->paletteId = BG_ANIM_PAL_CONTEST;
        out->bgId = 1;
        out->tilesOffset = 0;
        out->unused = 0;
    }
    else if (GetBattlerSpriteBGPriorityRank(gBattleAnimAttacker) == 1)
    {
        out->paletteId = BG_ANIM_PAL_1;
        out->bgId = 1;
        out->tilesOffset = 0x200;
        out->unused = 0;
    }
    else
    {
        out->paletteId = BG_ANIM_PAL_2;
        out->bgId = 2;
        out->tilesOffset = 0x300;
        out->unused = 0;
    }
}

void ClearBattleAnimBg(u32 bgId)
{
    struct BattleAnimBgData bgAnimData;
    u32 zero;

    GetBattleAnimBgData(&bgAnimData, bgId);
    zero = 0;
    CpuSet(&zero, bgAnimData.bgTiles, CPU_SET_FILL_32_0x2000);
    LoadBgTiles(bgAnimData.bgId, bgAnimData.bgTiles, 0x2000, bgAnimData.tilesOffset);
    FillBgTilemapBufferRect(bgAnimData.bgId, 0, 0, 0, 32, 64, 17);
    CopyBgTilemapBufferToVram(bgAnimData.bgId);
}

void AnimLoadCompressedBgGfx(u32 bgId, const u32 *src, u32 tilesOffset)
{
    u32 zero = 0;

    CpuSet(&zero, gBattleAnimBgTileBuffer, CPU_SET_FILL_32_0x2000);
    LZDecompressVram(src, gBattleAnimBgTileBuffer);
    LoadBgTiles(bgId, gBattleAnimBgTileBuffer, 0x2000, tilesOffset);
}

void InitAnimBgTilemapBuffer(u32 bgId, const void *src)
{
    FillBgTilemapBufferRect(bgId, 0, 0, 0, 32, 64, 17);
    CopyToBgTilemapBuffer(bgId, src, 0, 0);
}

void AnimLoadCompressedBgTilemap(u32 bgId, const void *src)
{
    InitAnimBgTilemapBuffer(bgId, src);
    CopyBgTilemapBufferToVram(bgId);
}

void AnimLoadCompressedBgTilemapHandleContest(struct BattleAnimBgData *data,
                                              const void *src,
                                              bool32 largeScreen)
{
    InitAnimBgTilemapBuffer(data->bgId, src);
    if (IsContest() == TRUE)
        RelocateBattleBgPal(data->paletteId, data->bgTilemap, 0, largeScreen);
    CopyBgTilemapBufferToVram(data->bgId);
}

u8 GetBattleBgPaletteNum(void)
{
    if (IsContest())
        return 1;
    else
        return 2;
}

void UpdateAnimBg3ScreenSize(bool8 largeScreenSize)
{
    if (!largeScreenSize || IsContest())
    {
        SetAnimBgAttribute(3, BG_ANIM_SCREEN_SIZE, 0);
        SetAnimBgAttribute(3, BG_ANIM_AREA_OVERFLOW_MODE, 1);
    }
    else
    {
        SetAnimBgAttribute(3, BG_ANIM_SCREEN_SIZE, 1);
        SetAnimBgAttribute(3, BG_ANIM_AREA_OVERFLOW_MODE, 0);
    }
}

#define FALSE 0
#define TRUE 1

/* Intentionally leave abs unmacroed: matching agbcc lowers the original
 * abs(...) expression differently from the MODERN/global.h macro form. */

struct Sprite;
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

extern void TranslateSpriteLinearFixedPointIconFrame(struct Sprite *sprite);
extern void SetCallbackToStoredInData6(struct Sprite *sprite);
extern void AnimSetCenterToCornerVecX(struct Sprite *sprite);

void InitSpriteDataForLinearTranslation(struct Sprite *sprite);
void InitAnimLinearTranslation(struct Sprite *sprite);
void InitAndRunAnimFastLinearTranslation(struct Sprite *sprite);
void StartAnimLinearTranslation_SetCornerVecX(struct Sprite *sprite);
bool8 AnimTranslateLinear(struct Sprite *sprite);
void AnimTranslateLinear_WithFollowup(struct Sprite *sprite);
void AnimTranslateLinear_WithFollowup_SetCornerVecX(struct Sprite *sprite);
void InitAnimLinearTranslationWithSpeed(struct Sprite *sprite);
void InitAnimLinearTranslationWithSpeedAndPos(struct Sprite *sprite);
void InitAnimFastLinearTranslation(struct Sprite *sprite);
void StartAnimLinearTranslation(struct Sprite *sprite);
bool8 AnimFastTranslateLinear(struct Sprite *sprite);
void AnimFastTranslateLinearWaitEnd(struct Sprite *sprite);
void InitAnimFastLinearTranslationWithSpeed(struct Sprite *sprite);
void InitAnimFastLinearTranslationWithSpeedAndPos(struct Sprite *sprite);

void Trade_MoveSelectedMonToTarget(struct Sprite *sprite)
{
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;
    InitSpriteDataForLinearTranslation(sprite);
    sprite->callback = TranslateSpriteLinearFixedPointIconFrame;
    sprite->callback(sprite);
}

void InitSpriteDataForLinearTranslation(struct Sprite *sprite)
{
    s16 x = (sprite->data[2] - sprite->data[1]) << 8;
    s16 y = (sprite->data[4] - sprite->data[3]) << 8;
    sprite->data[1] = x / sprite->data[0];
    sprite->data[2] = y / sprite->data[0];
    sprite->data[4] = 0;
    sprite->data[3] = 0;
}

void InitAnimLinearTranslation(struct Sprite *sprite)
{
    int x = sprite->data[2] - sprite->data[1];
    int y = sprite->data[4] - sprite->data[3];
    bool8 movingLeft = x < 0;
    bool8 movingUp = y < 0;
    u16 xDelta = abs(x) << 8;
    u16 yDelta = abs(y) << 8;

    xDelta = xDelta / sprite->data[0];
    yDelta = yDelta / sprite->data[0];

    if (movingLeft)
        xDelta |= 1;
    else
        xDelta &= ~1;

    if (movingUp)
        yDelta |= 1;
    else
        yDelta &= ~1;

    sprite->data[1] = xDelta;
    sprite->data[2] = yDelta;
    sprite->data[4] = 0;
    sprite->data[3] = 0;
}

void InitAndRunAnimFastLinearTranslation(struct Sprite *sprite)
{
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;
    InitAnimLinearTranslation(sprite);
    sprite->callback = AnimTranslateLinear_WithFollowup;
    sprite->callback(sprite);
}

void StartAnimLinearTranslation_SetCornerVecX(struct Sprite *sprite)
{
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;
    InitAnimLinearTranslation(sprite);
    sprite->callback = AnimTranslateLinear_WithFollowup_SetCornerVecX;
    sprite->callback(sprite);
}

bool8 AnimTranslateLinear(struct Sprite *sprite)
{
    u16 v1, v2, x, y;

    if (!sprite->data[0])
        return TRUE;

    v1 = sprite->data[1];
    v2 = sprite->data[2];
    x = sprite->data[3];
    y = sprite->data[4];
    x += v1;
    y += v2;

    if (v1 & 1)
        sprite->x2 = -(x >> 8);
    else
        sprite->x2 = x >> 8;

    if (v2 & 1)
        sprite->y2 = -(y >> 8);
    else
        sprite->y2 = y >> 8;

    sprite->data[3] = x;
    sprite->data[4] = y;
    sprite->data[0]--;
    return FALSE;
}

void AnimTranslateLinear_WithFollowup(struct Sprite *sprite)
{
    if (AnimTranslateLinear(sprite))
        SetCallbackToStoredInData6(sprite);
}

void AnimTranslateLinear_WithFollowup_SetCornerVecX(struct Sprite *sprite)
{
    AnimSetCenterToCornerVecX(sprite);
    if (AnimTranslateLinear(sprite))
        SetCallbackToStoredInData6(sprite);
}

void InitAnimLinearTranslationWithSpeed(struct Sprite *sprite)
{
    int v1 = abs(sprite->data[2] - sprite->data[1]) << 8;
    sprite->data[0] = v1 / sprite->data[0];
    InitAnimLinearTranslation(sprite);
}

void InitAnimLinearTranslationWithSpeedAndPos(struct Sprite *sprite)
{
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;
    InitAnimLinearTranslationWithSpeed(sprite);
    sprite->callback = AnimTranslateLinear_WithFollowup;
    sprite->callback(sprite);
}

void InitAnimFastLinearTranslation(struct Sprite *sprite)
{
    int xDiff = sprite->data[2] - sprite->data[1];
    int yDiff = sprite->data[4] - sprite->data[3];
    bool8 x_sign = xDiff < 0;
    bool8 y_sign = yDiff < 0;
    u16 x2 = abs(xDiff) << 4;
    u16 y2 = abs(yDiff) << 4;

    x2 /= sprite->data[0];
    y2 /= sprite->data[0];

    if (x_sign)
        x2 |= 1;
    else
        x2 &= ~1;

    if (y_sign)
        y2 |= 1;
    else
        y2 &= ~1;

    sprite->data[1] = x2;
    sprite->data[2] = y2;
    sprite->data[4] = 0;
    sprite->data[3] = 0;
}

void StartAnimLinearTranslation(struct Sprite *sprite)
{
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;
    InitAnimFastLinearTranslation(sprite);
    sprite->callback = AnimFastTranslateLinearWaitEnd;
    sprite->callback(sprite);
}

bool8 AnimFastTranslateLinear(struct Sprite *sprite)
{
    u16 v1, v2, x, y;

    if (!sprite->data[0])
        return TRUE;

    v1 = sprite->data[1];
    v2 = sprite->data[2];
    x = sprite->data[3];
    y = sprite->data[4];
    x += v1;
    y += v2;

    if (v1 & 1)
        sprite->x2 = -(x >> 4);
    else
        sprite->x2 = x >> 4;

    if (v2 & 1)
        sprite->y2 = -(y >> 4);
    else
        sprite->y2 = y >> 4;

    sprite->data[3] = x;
    sprite->data[4] = y;
    sprite->data[0]--;
    return FALSE;
}

void AnimFastTranslateLinearWaitEnd(struct Sprite *sprite)
{
    if (AnimFastTranslateLinear(sprite))
        SetCallbackToStoredInData6(sprite);
}

void InitAnimFastLinearTranslationWithSpeed(struct Sprite *sprite)
{
    int xDiff = abs(sprite->data[2] - sprite->data[1]) << 4;
    sprite->data[0] = xDiff / sprite->data[0];
    InitAnimFastLinearTranslation(sprite);
}

void InitAnimFastLinearTranslationWithSpeedAndPos(struct Sprite *sprite)
{
    sprite->data[1] = sprite->x;
    sprite->data[3] = sprite->y;
    InitAnimFastLinearTranslationWithSpeed(sprite);
    sprite->callback = AnimFastTranslateLinearWaitEnd;
    sprite->callback(sprite);
}

#define FALSE 0
#define TRUE 1

#define ANIM_ATTACKER 0
#define SPECIES_UNOWN 201
#define ST_OAM_AFFINE_NORMAL 1
#define ST_OAM_AFFINE_DOUBLE 3
#define ST_OAM_OBJ_NORMAL 0

struct Sprite;
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

struct ObjAffineSrcData
{
    s16 xScale;
    s16 yScale;
    u16 rotation;
};

struct OamMatrix
{
    s16 a;
    s16 b;
    s16 c;
    s16 d;
};

struct BattleHealthboxInfoCompat
{
    u8 flags0;
    u8 flags1;
    u8 healthboxBounceSpriteId;
    u8 battlerBounceSpriteId;
    u8 animationState;
    u8 partyStatusDelayTimer;
    u8 matrixNum;
    u8 filler7[5];
};

struct BattleSpriteInfoCompat;

struct BattleSpriteDataCompat
{
    struct BattleSpriteInfoCompat *battlerData;
    struct BattleHealthboxInfoCompat *healthBoxesData;
};

extern struct Sprite gSprites[];
extern struct OamMatrix gOamMatrices[];
extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;

extern bool8 IsContest(void);
extern u8 GetAnimBattlerSpriteId(u8 animBattler);
extern bool8 IsBattlerSpriteVisible(u8 battler);
extern void ObjAffineSet(const struct ObjAffineSrcData *src, struct OamMatrix *dest, s32 num, s32 offset);
extern void CalcCenterToCornerVec(struct Sprite *sprite, u8 shape, u8 size, u8 affineMode);
extern u16 ArcTan2(s16 x, s16 y);

bool8 ShouldRotScaleSpeciesBeFlipped(void);
void TrySetSpriteRotScale(struct Sprite *sprite, bool8 recalcCenterVector, s16 xScale, s16 yScale, u16 rotation);
u16 ArcTan2_(s16 x, s16 y);

void SetSpriteRotScale(u8 spriteId, s16 xScale, s16 yScale, u16 rotation)
{
    int i;
    struct ObjAffineSrcData src;
    struct OamMatrix matrix;

    src.xScale = xScale;
    src.yScale = yScale;
    src.rotation = rotation;
    if (ShouldRotScaleSpeciesBeFlipped())
        src.xScale = -src.xScale;
    i = gSprites[spriteId].oam.matrixNum;
    ObjAffineSet(&src, &matrix, 1, 2);
    gOamMatrices[i].a = matrix.a;
    gOamMatrices[i].b = matrix.b;
    gOamMatrices[i].c = matrix.c;
    gOamMatrices[i].d = matrix.d;
}

bool8 ShouldRotScaleSpeciesBeFlipped(void)
{
    if (IsContest())
    {
        if (gSprites[GetAnimBattlerSpriteId(ANIM_ATTACKER)].data[2] == SPECIES_UNOWN)
            return FALSE;
        else
            return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void PrepareBattlerSpriteForRotScale(u8 spriteId, u8 objMode)
{
    u8 battler = gSprites[spriteId].data[0];

    if (IsContest() || IsBattlerSpriteVisible(battler))
        gSprites[spriteId].invisible = FALSE;
    gSprites[spriteId].oam.objMode = objMode;
    gSprites[spriteId].affineAnimPaused = TRUE;
    if (!IsContest() && !gSprites[spriteId].oam.affineMode)
        gSprites[spriteId].oam.matrixNum = gBattleSpritesDataPtr->healthBoxesData[battler].matrixNum;
    gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_DOUBLE;
    CalcCenterToCornerVec(&gSprites[spriteId], gSprites[spriteId].oam.shape,
                          gSprites[spriteId].oam.size, gSprites[spriteId].oam.affineMode);
}

void ResetSpriteRotScale(u8 spriteId)
{
    SetSpriteRotScale(spriteId, 0x100, 0x100, 0);
    gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[spriteId].oam.objMode = ST_OAM_OBJ_NORMAL;
    gSprites[spriteId].affineAnimPaused = FALSE;
    CalcCenterToCornerVec(&gSprites[spriteId], gSprites[spriteId].oam.shape,
                          gSprites[spriteId].oam.size, gSprites[spriteId].oam.affineMode);
}

void SetBattlerSpriteYOffsetFromRotation(u8 spriteId)
{
    u16 matrixNum = gSprites[spriteId].oam.matrixNum;
    s16 c = gOamMatrices[matrixNum].c;

    if (c < 0)
        c = -c;
    gSprites[spriteId].y2 = c >> 3;
}

void TrySetSpriteRotScale(struct Sprite *sprite, bool8 recalcCenterVector, s16 xScale, s16 yScale, u16 rotation)
{
    int i;
    struct ObjAffineSrcData src;
    struct OamMatrix matrix;

    if (sprite->oam.affineMode & 1)
    {
        sprite->affineAnimPaused = TRUE;
        if (recalcCenterVector)
            CalcCenterToCornerVec(sprite, sprite->oam.shape, sprite->oam.size, sprite->oam.affineMode);
        src.xScale = xScale;
        src.yScale = yScale;
        src.rotation = rotation;
        if (ShouldRotScaleSpeciesBeFlipped())
            src.xScale = -src.xScale;
        i = sprite->oam.matrixNum;
        ObjAffineSet(&src, &matrix, 1, 2);
        gOamMatrices[i].a = matrix.a;
        gOamMatrices[i].b = matrix.b;
        gOamMatrices[i].c = matrix.c;
        gOamMatrices[i].d = matrix.d;
    }
}

void ResetSpriteRotScale_PreserveAffine(struct Sprite *sprite)
{
    TrySetSpriteRotScale(sprite, TRUE, 0x100, 0x100, 0);
    sprite->affineAnimPaused = FALSE;
    CalcCenterToCornerVec(sprite, sprite->oam.shape, sprite->oam.size, sprite->oam.affineMode);
}

u16 ArcTan2_(s16 x, s16 y)
{
    return ArcTan2(x, y);
}

u16 ArcTan2Neg(s16 x, s16 y)
{
    u16 var = ArcTan2_(x, y);
    return -var;
}

#define BATTLE_PARTNER(battler) ((battler) ^ 2)

#define B_POSITION_PLAYER_LEFT 0
#define B_POSITION_OPPONENT_LEFT 1
#define B_POSITION_PLAYER_RIGHT 2
#define B_POSITION_OPPONENT_RIGHT 3

#define BG_ANIM_PAL_1 8
#define BG_ANIM_PAL_2 9
#define BG_ANIM_PAL_CONTEST 14

struct PlttData
{
    u16 r:5;
    u16 g:5;
    u16 b:5;
    u16 unused:1;
};

extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;

extern void CpuSet(const void *src, void *dest, u32 mode);
extern bool8 IsContest(void);
extern u8 GetBattleBgPaletteNum(void);
extern bool8 IsBattlerSpriteVisible(u8 battler);
extern u8 GetBattlerAtPosition(u8 position);

void SetGreyscaleOrOriginalPalette(u16 paletteNum, bool8 restoreOriginalColor)
{
    int i;
    struct PlttData *originalColor;
    struct PlttData *destColor;
    u16 average;
    u16 paletteOffset = paletteNum * 16;

    if (!restoreOriginalColor)
    {
        for (i = 0; i < 16; i++)
        {
            originalColor = (struct PlttData *)&gPlttBufferUnfaded[paletteOffset + i];
            average = originalColor->r + originalColor->g + originalColor->b;
            average /= 3;

            destColor = (struct PlttData *)&gPlttBufferFaded[paletteOffset + i];
            destColor->r = average;
            destColor->g = average;
            destColor->b = average;
        }
    }
    else
    {
        CpuSet(&gPlttBufferUnfaded[paletteOffset],
               &gPlttBufferFaded[paletteOffset],
               0x04000008);
    }
}

u32 GetBattlePalettesMask(bool8 battleBackground, bool8 attacker, bool8 target,
                          bool8 attackerPartner, bool8 targetPartner,
                          bool8 anim1, bool8 anim2)
{
    u32 selectedPalettes = 0;
    u32 shift;

    if (battleBackground)
    {
        if (!IsContest())
            selectedPalettes = 0xe;
        else
            selectedPalettes = 1 << GetBattleBgPaletteNum();
    }
    if (attacker)
    {
        shift = gBattleAnimAttacker + 16;
        selectedPalettes |= 1 << shift;
    }
    if (target)
    {
        shift = gBattleAnimTarget + 16;
        selectedPalettes |= 1 << shift;
    }
    if (attackerPartner)
    {
        if (IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimAttacker)))
        {
            shift = BATTLE_PARTNER(gBattleAnimAttacker) + 16;
            selectedPalettes |= 1 << shift;
        }
    }
    if (targetPartner)
    {
        if (IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimTarget)))
        {
            shift = BATTLE_PARTNER(gBattleAnimTarget) + 16;
            selectedPalettes |= 1 << shift;
        }
    }
    if (anim1)
    {
        if (!IsContest())
            selectedPalettes |= 1 << BG_ANIM_PAL_1;
        else
            selectedPalettes |= 1 << BG_ANIM_PAL_CONTEST;
    }
    if (anim2)
    {
        if (!IsContest())
            selectedPalettes |= 1 << BG_ANIM_PAL_2;
    }
    return selectedPalettes;
}

u32 GetBattleMonSpritePalettesMask(u8 playerLeft, u8 playerRight,
                                   u8 opponentLeft, u8 opponentRight)
{
    u32 selectedPalettes = 0;
    u32 shift;

    if (IsContest())
    {
        if (playerLeft)
        {
            selectedPalettes |= 1 << 18;
            return selectedPalettes;
        }
    }
    else
    {
        if (playerLeft)
        {
            if (IsBattlerSpriteVisible(GetBattlerAtPosition(B_POSITION_PLAYER_LEFT)))
                selectedPalettes |= 1 << (GetBattlerAtPosition(B_POSITION_PLAYER_LEFT) + 16);
        }
        if (playerRight)
        {
            if (IsBattlerSpriteVisible(GetBattlerAtPosition(B_POSITION_PLAYER_RIGHT)))
            {
                shift = GetBattlerAtPosition(B_POSITION_PLAYER_RIGHT) + 16;
                selectedPalettes |= 1 << shift;
            }
        }
        if (opponentLeft)
        {
            if (IsBattlerSpriteVisible(GetBattlerAtPosition(B_POSITION_OPPONENT_LEFT)))
            {
                shift = GetBattlerAtPosition(B_POSITION_OPPONENT_LEFT) + 16;
                selectedPalettes |= 1 << shift;
            }
        }
        if (opponentRight)
        {
            if (IsBattlerSpriteVisible(GetBattlerAtPosition(B_POSITION_OPPONENT_RIGHT)))
            {
                shift = GetBattlerAtPosition(B_POSITION_OPPONENT_RIGHT) + 16;
                selectedPalettes |= 1 << shift;
            }
        }
    }
    return selectedPalettes;
}

u8 GetSpritePalIdxByBattler(u8 battler)
{
    return battler;
}

u8 GetBattlerAtPosition_(u8 position)
{
    return GetBattlerAtPosition(position);
}

#define FALSE 0
#define TRUE 1

#define B_SIDE_PLAYER 0
#define ANIM_ATTACKER 0
#define SPRITE_NONE 0xFF
#define MAX_SPRITES 64

#define BATTLER_COORD_Y 1
#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3

#define ST_OAM_OBJ_BLEND 1

struct Sprite;
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

extern struct Sprite gSprites[];
extern s16 gBattleAnimArgs[];
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;

extern void InitSpritePosToAnimAttacker(struct Sprite *sprite, bool8 respectMonPicOffsets);
extern void InitSpritePosToAnimTarget(struct Sprite *sprite, bool8 respectMonPicOffsets);
extern void DestroySpriteAndMatrix(struct Sprite *sprite);
extern u8 GetBattlerSide(u8 battler);
extern u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
extern void StoreSpriteCallbackInData6(struct Sprite *sprite, SpriteCallback callback);
extern void InitAndRunAnimFastLinearTranslation(struct Sprite *sprite);
extern void DestroyAnimSprite(struct Sprite *sprite);
extern void InitAnimArcTranslation(struct Sprite *sprite);
extern bool8 TranslateAnimHorizontalArc(struct Sprite *sprite);
extern u8 GetAnimBattlerSpriteId(u8 animBattler);
extern void DestroySprite(struct Sprite *sprite);

void AnimThrowProjectile_Step(struct Sprite *sprite);

void AnimSpriteOnMonPos(struct Sprite *sprite)
{
    bool8 respectMonPicOffsets;

    if (!sprite->data[0])
    {
        if (!gBattleAnimArgs[3])
            respectMonPicOffsets = TRUE;
        else
            respectMonPicOffsets = FALSE;

        if (!gBattleAnimArgs[2])
            InitSpritePosToAnimAttacker(sprite, respectMonPicOffsets);
        else
            InitSpritePosToAnimTarget(sprite, respectMonPicOffsets);
        sprite->data[0]++;
    }
    else if (sprite->animEnded || sprite->affineAnimEnded)
    {
        DestroySpriteAndMatrix(sprite);
    }
}

void TranslateAnimSpriteToTargetMonLocation(struct Sprite *sprite)
{
    bool8 respectMonPicOffsets;
    u8 coordType;

    if (!(gBattleAnimArgs[5] & 0xff00))
        respectMonPicOffsets = TRUE;
    else
        respectMonPicOffsets = FALSE;

    if (!(gBattleAnimArgs[5] & 0xff))
        coordType = BATTLER_COORD_Y_PIC_OFFSET;
    else
        coordType = BATTLER_COORD_Y;

    InitSpritePosToAnimAttacker(sprite, respectMonPicOffsets);
    if (GetBattlerSide(gBattleAnimAttacker) != B_SIDE_PLAYER)
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + gBattleAnimArgs[2];
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, coordType) + gBattleAnimArgs[3];
    sprite->callback = InitAndRunAnimFastLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

void AnimThrowProjectile(struct Sprite *sprite)
{
    InitSpritePosToAnimAttacker(sprite, TRUE);
    if (GetBattlerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) + gBattleAnimArgs[2];
    sprite->data[4] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) + gBattleAnimArgs[3];
    sprite->data[5] = gBattleAnimArgs[5];
    InitAnimArcTranslation(sprite);
    sprite->callback = AnimThrowProjectile_Step;
}

void AnimThrowProjectile_Step(struct Sprite *sprite)
{
    if (TranslateAnimHorizontalArc(sprite))
        DestroyAnimSprite(sprite);
}

void AnimTravelDiagonally(struct Sprite *sprite)
{
    bool8 respectMonPicOffsets;
    u8 battler;
    u8 coordType;

    if (!gBattleAnimArgs[6])
    {
        respectMonPicOffsets = TRUE;
        coordType = BATTLER_COORD_Y_PIC_OFFSET;
    }
    else
    {
        respectMonPicOffsets = FALSE;
        coordType = BATTLER_COORD_Y;
    }

    if (gBattleAnimArgs[5] == ANIM_ATTACKER)
    {
        InitSpritePosToAnimAttacker(sprite, respectMonPicOffsets);
        battler = gBattleAnimAttacker;
    }
    else
    {
        InitSpritePosToAnimTarget(sprite, respectMonPicOffsets);
        battler = gBattleAnimTarget;
    }

    if (GetBattlerSide(gBattleAnimAttacker))
        gBattleAnimArgs[2] = -gBattleAnimArgs[2];

    InitSpritePosToAnimTarget(sprite, respectMonPicOffsets);
    sprite->data[0] = gBattleAnimArgs[4];
    sprite->data[2] = GetBattlerSpriteCoord(battler, BATTLER_COORD_X_2) + gBattleAnimArgs[2];
    sprite->data[4] = GetBattlerSpriteCoord(battler, coordType) + gBattleAnimArgs[3];
    sprite->callback = InitAndRunAnimFastLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

s16 CloneBattlerSpriteWithBlend(u8 animBattler)
{
    u16 i;
    u8 spriteId = GetAnimBattlerSpriteId(animBattler);

    if (spriteId != SPRITE_NONE)
    {
        for (i = 0; i < MAX_SPRITES; i++)
        {
            if (!gSprites[i].inUse)
            {
                gSprites[i] = gSprites[spriteId];
                gSprites[i].oam.objMode = ST_OAM_OBJ_BLEND;
                gSprites[i].invisible = FALSE;
                return i;
            }
        }
    }
    return -1;
}

void obj_delete_but_dont_free_vram(struct Sprite *sprite)
{
    sprite->usingSheet = TRUE;
    DestroySprite(sprite);
}

#define SPRITE_NONE 0xFF
#define REG_OFFSET_BLDALPHA 0x52

struct Sprite;
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

typedef void (*TaskFunc)(u8 taskId);

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

extern struct Sprite gSprites[];
extern struct Task gTasks[];
extern s16 gBattleAnimArgs[];

extern void SetGpuReg(u16 regOffset, u16 value);
extern void DestroyAnimVisualTask(u8 taskId);
extern u8 GetAnimBattlerSpriteId(u8 animBattler);
extern void BlendPalette(u16 startOffset, u16 numEntries, u8 coeff, u16 blendColor);
extern u8 IndexOfSpritePaletteTag(u16 tag);

void AnimTask_AlphaFadeIn_Step(u8 taskId);
void AnimTask_BlendMonInAndOutSetup(struct Task *task);
void AnimTask_BlendMonInAndOutStep(u8 taskId);

void AnimTask_AlphaFadeIn(u8 taskId)
{
    s16 v1 = 0;
    s16 v2 = 0;

    if (gBattleAnimArgs[2] > gBattleAnimArgs[0])
        v2 = 1;
    if (gBattleAnimArgs[2] < gBattleAnimArgs[0])
        v2 = -1;
    if (gBattleAnimArgs[3] > gBattleAnimArgs[1])
        v1 = 1;
    if (gBattleAnimArgs[3] < gBattleAnimArgs[1])
        v1 = -1;

    gTasks[taskId].data[0] = 0;
    gTasks[taskId].data[1] = gBattleAnimArgs[4];
    gTasks[taskId].data[2] = 0;
    gTasks[taskId].data[3] = gBattleAnimArgs[0];
    gTasks[taskId].data[4] = gBattleAnimArgs[1];
    gTasks[taskId].data[5] = v2;
    gTasks[taskId].data[6] = v1;
    gTasks[taskId].data[7] = gBattleAnimArgs[2];
    gTasks[taskId].data[8] = gBattleAnimArgs[3];
    SetGpuReg(REG_OFFSET_BLDALPHA, (u16)(gBattleAnimArgs[0] | (gBattleAnimArgs[1] << 8)));
    gTasks[taskId].func = AnimTask_AlphaFadeIn_Step;
}

void AnimTask_AlphaFadeIn_Step(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if (++task->data[0] > task->data[1])
    {
        task->data[0] = 0;
        if (++task->data[2] & 1)
        {
            if (task->data[3] != task->data[7])
                task->data[3] += task->data[5];
        }
        else
        {
            if (task->data[4] != task->data[8])
                task->data[4] += task->data[6];
        }
        SetGpuReg(REG_OFFSET_BLDALPHA, (u16)(task->data[3] | (task->data[4] << 8)));
        if (task->data[3] == task->data[7] && task->data[4] == task->data[8])
        {
            DestroyAnimVisualTask(taskId);
            return;
        }
    }
}

void AnimTask_BlendMonInAndOut(u8 taskId)
{
    u8 spriteId = GetAnimBattlerSpriteId(gBattleAnimArgs[0]);

    if (spriteId == SPRITE_NONE)
    {
        DestroyAnimVisualTask(taskId);
        return;
    }

    gTasks[taskId].data[0] = (gSprites[spriteId].oam.paletteNum << 4) + 0x101;
    AnimTask_BlendMonInAndOutSetup(&gTasks[taskId]);
}

void AnimTask_BlendMonInAndOutSetup(struct Task *task)
{
    task->data[1] = gBattleAnimArgs[1];
    task->data[2] = 0;
    task->data[3] = gBattleAnimArgs[2];
    task->data[4] = 0;
    task->data[5] = gBattleAnimArgs[3];
    task->data[6] = 0;
    task->data[7] = gBattleAnimArgs[4];
    task->func = AnimTask_BlendMonInAndOutStep;
}

void AnimTask_BlendMonInAndOutStep(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if (++task->data[4] >= task->data[5])
    {
        task->data[4] = 0;
        if (!task->data[6])
        {
            task->data[2]++;
            BlendPalette(task->data[0], 15, task->data[2], task->data[1]);
            if (task->data[2] == task->data[3])
                task->data[6] = 1;
        }
        else
        {
            task->data[2]--;
            BlendPalette(task->data[0], 15, task->data[2], task->data[1]);
            if (!task->data[2])
            {
                if (--task->data[7])
                {
                    task->data[4] = 0;
                    task->data[6] = 0;
                }
                else
                {
                    DestroyAnimVisualTask(taskId);
                    return;
                }
            }
        }
    }
}

void AnimTask_BlendPalInAndOutByTag(u8 taskId)
{
    u8 palette = IndexOfSpritePaletteTag(gBattleAnimArgs[0]);

    if (palette == SPRITE_NONE)
    {
        DestroyAnimVisualTask(taskId);
        return;
    }

    gTasks[taskId].data[0] = (palette << 4) + 0x101;
    AnimTask_BlendMonInAndOutSetup(&gTasks[taskId]);
}

#define TRUE 1
#define FALSE 0

#define B_SIDE_PLAYER 0
#define MAX_BATTLERS_COUNT 4
#define MON_PIC_HEIGHT 64
#define SPECIES_CASTFORM 0x181
#define MON_DATA_SPECIES 11
#define ST_OAM_OBJ_NORMAL 0

#define AFFINEANIMCMDTYPE_LOOP 0x7FFD
#define AFFINEANIMCMDTYPE_JUMP 0x7FFE
#define AFFINEANIMCMDTYPE_END  0x7FFF

struct Sprite;
union AnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"
#include "pokemon/pokemon_compat.h"

struct AffineAnimFrameCmd
{
    s16 xScale;
    s16 yScale;
    u8 rotation;
    u8 duration;
};

struct AffineAnimLoopCmd
{
    s16 type;
    s16 count;
};

struct AffineAnimJumpCmd
{
    s16 type;
    u16 target;
};

union AffineAnimCmd
{
    s16 type;
    struct AffineAnimFrameCmd frame;
    struct AffineAnimLoopCmd loop;
    struct AffineAnimJumpCmd jump;
};
struct MonCoordsCompat
{
    u8 size;
    u8 y_offset;
    u8 filler[2];
};

struct BattleSpriteInfoCompat
{
    u8 filler0[2];
    u16 transformSpecies;
};
struct ContestMoveAnimCompat
{
    u16 species;
};

struct ContestResourcesCompat
{
    u8 filler0[24];
    struct ContestMoveAnimCompat *moveAnim;
};

extern struct Sprite gSprites[];
extern struct OamMatrix gOamMatrices[];
extern union AffineAnimCmd *sAnimTaskAffineAnim;

extern u8 gBattlerSpriteIds[];
extern u8 gBattleMonForms[];
extern u16 gBattlerPartyIndexes[];
extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];
extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;
extern struct ContestResourcesCompat *gContestResources;
extern const struct MonCoordsCompat gMonBackPicCoords[];
extern const struct MonCoordsCompat gMonFrontPicCoords[];
extern const u8 sCastformBackSpriteYCoords[];
extern const u8 sCastformElevations[];

extern void StorePointerInVars(u16 *lo, u16 *hi, s32 value);
extern void *LoadPointerFromVars(s16 lo, s16 hi);
extern void PrepareBattlerSpriteForRotScale(u8 spriteId, u8 objMode);
extern void SetSpriteRotScale(u8 spriteId, s16 xScale, s16 yScale, u16 rotation);
extern void ResetSpriteRotScale(u8 spriteId);
extern bool8 IsContest(void);
extern u8 GetBattlerSide(u8 battler);
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);

u16 GetBattlerYDeltaFromSpriteId(u8 spriteId);
void SetBattlerSpriteYOffsetFromYScale(u8 spriteId);

void PrepareAffineAnimInTaskData(struct Task *task, u8 spriteId, const union AffineAnimCmd *affineAnimCmds)
{
    task->data[7] = 0;
    task->data[8] = 0;
    task->data[9] = 0;
    task->data[15] = spriteId;
    task->data[10] = 0x100;
    task->data[11] = 0x100;
    task->data[12] = 0;
    StorePointerInVars((u16 *)&task->data[13], (u16 *)&task->data[14], (s32)affineAnimCmds);
    PrepareBattlerSpriteForRotScale(spriteId, ST_OAM_OBJ_NORMAL);
}

bool8 RunAffineAnimFromTaskData(struct Task *task)
{
    sAnimTaskAffineAnim = &((union AffineAnimCmd *)LoadPointerFromVars(task->data[13], task->data[14]))[task->data[7]];

    switch (sAnimTaskAffineAnim->type)
    {
    default:
        if (!sAnimTaskAffineAnim->frame.duration)
        {
            task->data[10] = sAnimTaskAffineAnim->frame.xScale;
            task->data[11] = sAnimTaskAffineAnim->frame.yScale;
            task->data[12] = sAnimTaskAffineAnim->frame.rotation;
            task->data[7]++;
            sAnimTaskAffineAnim++;
        }

        task->data[10] += sAnimTaskAffineAnim->frame.xScale;
        task->data[11] += sAnimTaskAffineAnim->frame.yScale;
        task->data[12] += sAnimTaskAffineAnim->frame.rotation;
        SetSpriteRotScale(task->data[15], task->data[10], task->data[11], task->data[12]);
        SetBattlerSpriteYOffsetFromYScale(task->data[15]);

        if (++task->data[8] >= sAnimTaskAffineAnim->frame.duration)
        {
            task->data[8] = 0;
            task->data[7]++;
        }
        break;

    case AFFINEANIMCMDTYPE_JUMP:
        task->data[7] = sAnimTaskAffineAnim->jump.target;
        break;

    case AFFINEANIMCMDTYPE_LOOP:
        if (sAnimTaskAffineAnim->loop.count)
        {
            if (task->data[9])
            {
                if (!--task->data[9])
                {
                    task->data[7]++;
                    break;
                }
            }
            else
            {
                task->data[9] = sAnimTaskAffineAnim->loop.count;
            }

            if (!task->data[7])
                break;

            for (;;)
            {
                task->data[7]--;
                sAnimTaskAffineAnim--;

                if (sAnimTaskAffineAnim->type == AFFINEANIMCMDTYPE_LOOP)
                {
                    task->data[7]++;
                    return TRUE;
                }

                if (!task->data[7])
                    return TRUE;
            }
        }

        task->data[7]++;
        break;

    case AFFINEANIMCMDTYPE_END:
        gSprites[task->data[15]].y2 = 0;
        ResetSpriteRotScale(task->data[15]);
        return FALSE;
    }

    return TRUE;
}

void SetBattlerSpriteYOffsetFromYScale(u8 spriteId)
{
    int var = MON_PIC_HEIGHT - GetBattlerYDeltaFromSpriteId(spriteId) * 2;
    u16 matrix = gSprites[spriteId].oam.matrixNum;
    int var2 = (var << 8) / gOamMatrices[matrix].d;

    if (var2 > MON_PIC_HEIGHT * 2)
        var2 = MON_PIC_HEIGHT * 2;

    gSprites[spriteId].y2 = (var - var2) / 2;
}

void SetBattlerSpriteYOffsetFromOtherYScale(u8 spriteId, u8 otherSpriteId)
{
    int var = MON_PIC_HEIGHT - GetBattlerYDeltaFromSpriteId(otherSpriteId) * 2;
    u16 matrix = gSprites[spriteId].oam.matrixNum;
    int var2 = (var << 8) / gOamMatrices[matrix].d;

    if (var2 > MON_PIC_HEIGHT * 2)
        var2 = MON_PIC_HEIGHT * 2;

    gSprites[spriteId].y2 = (var - var2) / 2;
}

u16 GetBattlerYDeltaFromSpriteId(u8 spriteId)
{
    struct BattleSpriteInfoCompat *spriteInfo;
    u8 battler = gSprites[spriteId].data[0];
    u16 species;
    u16 i;

    for (i = 0; i < MAX_BATTLERS_COUNT; i++)
    {
        if (gBattlerSpriteIds[i] == spriteId)
        {
            if (IsContest())
            {
                species = gContestResources->moveAnim->species;
                return gMonBackPicCoords[species].y_offset;
            }
            else
            {
                if (GetBattlerSide(i) == B_SIDE_PLAYER)
                {
                    spriteInfo = gBattleSpritesDataPtr->battlerData;
                    if (!spriteInfo[battler].transformSpecies)
                        species = GetMonData(&gPlayerParty[gBattlerPartyIndexes[i]], MON_DATA_SPECIES);
                    else
                        species = spriteInfo[battler].transformSpecies;

                    if (species == SPECIES_CASTFORM)
                        return sCastformBackSpriteYCoords[gBattleMonForms[battler]];
                    else
                        return gMonBackPicCoords[species].y_offset;
                }
                else
                {
                    spriteInfo = gBattleSpritesDataPtr->battlerData;
                    if (!spriteInfo[battler].transformSpecies)
                        species = GetMonData(&gEnemyParty[gBattlerPartyIndexes[i]], MON_DATA_SPECIES);
                    else
                        species = spriteInfo[battler].transformSpecies;

                    if (species == SPECIES_CASTFORM)
                        return sCastformElevations[gBattleMonForms[battler]];
                    else
                        return gMonFrontPicCoords[species].y_offset;
                }
            }
        }
    }

    return MON_PIC_HEIGHT;
}

void StorePointerInVars(u16 *lo, u16 *hi, s32 value) {
  *lo = value;
  *hi = value >> 16;
}

#endif /* BATTLE_ANIM_MONS_MIDDLE */

#if defined(BATTLE_ANIM_MONS_POST_POINTER_CORE)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define ARG_RET_ID 7

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

typedef void (*TaskFunc)(u8 taskId);

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

extern struct Sprite gSprites[];
extern struct Task gTasks[];
extern s16 gBattleAnimArgs[];
extern u8 gAnimFriendship;

extern void SetSpriteRotScale(u8 spriteId, s16 xScale, s16 yScale, u16 rotation);
extern void SetBattlerSpriteYOffsetFromYScale(u8 spriteId);
extern void DestroyAnimVisualTask(u8 taskId);

void *LoadPointerFromVars(s16 lo, s16 hi)
{
    return (void *)((u16)lo | ((u16)hi << 16));
}

void PrepareEruptAnimTaskData(struct Task *task, u8 spriteId, s16 xScaleStart, s16 yScaleStart, s16 xScaleEnd, s16 yScaleEnd, u16 duration)
{
    task->data[8] = duration;
    task->data[15] = spriteId;
    task->data[9] = xScaleStart;
    task->data[10] = yScaleStart;
    task->data[13] = xScaleEnd;
    task->data[14] = yScaleEnd;
    task->data[11] = (xScaleEnd - xScaleStart) / duration;
    task->data[12] = (yScaleEnd - yScaleStart) / duration;
}

u8 UpdateEruptAnimTask(struct Task *task)
{
    if (!task->data[8])
        return 0;

    if (--task->data[8] != 0)
    {
        task->data[9] += task->data[11];
        task->data[10] += task->data[12];
    }
    else
    {
        task->data[9] = task->data[13];
        task->data[10] = task->data[14];
    }

    SetSpriteRotScale(task->data[15], task->data[9], task->data[10], 0);
    if (task->data[8])
        SetBattlerSpriteYOffsetFromYScale(task->data[15]);
    else
        gSprites[task->data[15]].y2 = 0;

    return task->data[8];
}

void AnimTask_GetFrustrationPowerLevel(u8 taskId)
{
    u16 powerLevel;

    if (gAnimFriendship <= 30)
        powerLevel = 0;
    else if (gAnimFriendship <= 100)
        powerLevel = 1;
    else if (gAnimFriendship <= 200)
        powerLevel = 2;
    else
        powerLevel = 3;

    gBattleAnimArgs[ARG_RET_ID] = powerLevel;
    DestroyAnimVisualTask(taskId);
}

#endif /* BATTLE_ANIM_MONS_POST_POINTER_CORE */

#if defined(BATTLE_ANIM_MONS_PRIORITY_HELPERS)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define B_POSITION_PLAYER_LEFT 0
#define B_POSITION_OPPONENT_LEFT 1
#define B_POSITION_PLAYER_RIGHT 2
#define B_POSITION_OPPONENT_RIGHT 3
#define BATTLE_PARTNER(id) ((id) ^ 2)
#define BG_ANIM_PRIORITY 4

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

extern struct Sprite gSprites[];
extern u8 gBattlerSpriteIds[];
extern u8 gBattlersCount;
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;

extern bool8 IsBattlerSpriteVisible(u8 battler);
extern bool8 IsContest(void);
extern u8 GetBattlerPosition(u8 battler);
extern int GetAnimBgAttribute(u8 bgId, u8 attributeId);

static void SetPriorityForVisibleBattlers(u8 priority)
{
    if (IsBattlerSpriteVisible(gBattleAnimTarget))
        gSprites[gBattlerSpriteIds[gBattleAnimTarget]].oam.priority = priority;
    if (IsBattlerSpriteVisible(gBattleAnimAttacker))
        gSprites[gBattlerSpriteIds[gBattleAnimAttacker]].oam.priority = priority;
    if (IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimTarget)))
        gSprites[gBattlerSpriteIds[BATTLE_PARTNER(gBattleAnimTarget)]].oam.priority = priority;
    if (IsBattlerSpriteVisible(BATTLE_PARTNER(gBattleAnimAttacker)))
        gSprites[gBattlerSpriteIds[BATTLE_PARTNER(gBattleAnimAttacker)]].oam.priority = priority;
}

u8 GetBattlerSpriteSubpriority(u8 battler);

void InitPrioritiesForVisibleBattlers(void)
{
    int i;

    for (i = 0; i < gBattlersCount; i++)
    {
        if (IsBattlerSpriteVisible(i))
        {
            gSprites[gBattlerSpriteIds[i]].subpriority = GetBattlerSpriteSubpriority(i);
            gSprites[gBattlerSpriteIds[i]].oam.priority = 2;
        }
    }
}

u8 GetBattlerSpriteSubpriority(u8 battler)
{
    u8 position;
    u8 subpriority;

    if (IsContest())
    {
        if (battler == 2)
            return 30;
        else
            return 40;
    }
    else
    {
        position = GetBattlerPosition(battler);
        if (position == B_POSITION_PLAYER_LEFT)
            subpriority = 30;
        else if (position == B_POSITION_PLAYER_RIGHT)
            subpriority = 20;
        else if (position == B_POSITION_OPPONENT_LEFT)
            subpriority = 40;
        else
            subpriority = 50;
    }

    return subpriority;
}

u8 GetBattlerSpriteBGPriority(u8 battler)
{
    u8 position = GetBattlerPosition(battler);

    if (IsContest())
        return 2;
    else if (position == B_POSITION_PLAYER_LEFT || position == B_POSITION_OPPONENT_RIGHT)
        return GetAnimBgAttribute(2, BG_ANIM_PRIORITY);
    else
        return GetAnimBgAttribute(1, BG_ANIM_PRIORITY);
}

u8 GetBattlerSpriteBGPriorityRank(u8 battler)
{
    if (!IsContest())
    {
        u8 position = GetBattlerPosition(battler);
        if (position == B_POSITION_PLAYER_LEFT || position == B_POSITION_OPPONENT_RIGHT)
            return 2;
        else
            return 1;
    }
    return 1;
}

#endif /* BATTLE_ANIM_MONS_PRIORITY_HELPERS */

#if defined(BATTLE_ANIM_MONS_CREATE_ADDITIONAL_MON)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#define TRUE 1
#define FALSE 0
#define NULL ((void *)0)
#define MON_PIC_SIZE 0x800
#define MAX_MON_PIC_FRAMES 4
#define PLTT_SIZE_4BPP 0x20
#define OBJ_VRAM0 ((u8 *)0x06010000)
#define OBJ_PLTT_ID(n) (0x100 + ((n) << 4))
#define BATTLER_AFFINE_NORMAL 0

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

struct SpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct CompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamData *oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    SpriteCallback callback;
};

struct MonCoordsCreateAdditionalCompat
{
    u8 size;
    u8 y_offset;
    u16 unused;
};

struct MonSpritesGfxCreateAdditionalCompat
{
    u8 padding[0x17C];
    void *buffer;
};

struct BattleSpriteInfoCreateAdditionalCompat
{
    u16 flags;
    u16 transformSpecies;
};

struct BattleSpritesDataCreateAdditionalCompat
{
    struct BattleSpriteInfoCreateAdditionalCompat *battlerData;
};

extern const struct SpriteSheetCompat sSpriteSheets_MoveEffectMons[];
extern const struct SpriteTemplateCompat sSpriteTemplates_MoveEffectMons[];
extern struct MonSpritesGfxCreateAdditionalCompat *gMonSpritesGfxPtr;
extern struct BattleSpritesDataCreateAdditionalCompat *gBattleSpritesDataPtr;
extern const struct CompressedSpriteSheetCompat gMonFrontPicTable[];
extern const struct CompressedSpriteSheetCompat gMonBackPicTable[];
extern const struct MonCoordsCreateAdditionalCompat gMonFrontPicCoords[];
extern const struct MonCoordsCreateAdditionalCompat gMonBackPicCoords[];
extern const union AffineAnimCmd *const gAffineAnims_BattleSpriteContest[];
extern struct Sprite gSprites[];

extern u16 LoadSpriteSheet(const struct SpriteSheetCompat *sheet);
extern u8 AllocSpritePalette(u16 tag);
extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern const u32 *GetMonSpritePalFromSpeciesAndPersonality(u16 species, u32 trainerId, u32 personality);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
extern bool8 ShouldIgnoreDeoxysForm(u8 caseId, u8 battler);
extern void LoadSpecialPokePic_DontHandleDeoxys(
    const struct CompressedSpriteSheetCompat *src,
    void *dest,
    u16 species,
    u32 personality,
    bool8 isFrontPic);
extern void LoadSpecialPokePic_2(
    const struct CompressedSpriteSheetCompat *src,
    void *dest,
    u16 species,
    u32 personality,
    bool8 isFrontPic);
extern s16 RequestDma3Copy(const void *src, void *dest, u16 size, u8 mode);
extern u8 CreateSprite(const struct SpriteTemplateCompat *template, s16 x, s16 y, u8 subpriority);
extern bool8 IsContest(void);
extern void StartSpriteAffineAnim(struct Sprite *sprite, u8 animNum);

u8 CreateAdditionalMonSpriteForMoveAnim(
    u16 species,
    bool8 isBackpic,
    u8 id,
    s16 x,
    s16 y,
    u8 subpriority,
    u32 personality,
    u32 trainerId,
    u32 battler,
    bool32 ignoreDeoxysForm)
{
    u8 spriteId;
    u16 sheet = LoadSpriteSheet(&sSpriteSheets_MoveEffectMons[id]);
    u16 palette = AllocSpritePalette(sSpriteTemplates_MoveEffectMons[id].paletteTag);

    if (gMonSpritesGfxPtr != NULL && gMonSpritesGfxPtr->buffer == NULL)
        gMonSpritesGfxPtr->buffer = AllocZeroed(MON_PIC_SIZE * MAX_MON_PIC_FRAMES);

    if (!isBackpic)
    {
        LoadCompressedPalette(
            GetMonSpritePalFromSpeciesAndPersonality(species, trainerId, personality),
            OBJ_PLTT_ID(palette),
            PLTT_SIZE_4BPP);

        if (ignoreDeoxysForm == TRUE
         || ShouldIgnoreDeoxysForm(5, battler) == TRUE
         || gBattleSpritesDataPtr->battlerData[battler].transformSpecies != 0)
        {
            LoadSpecialPokePic_DontHandleDeoxys(
                &gMonFrontPicTable[species],
                gMonSpritesGfxPtr->buffer,
                species,
                personality,
                TRUE);
        }
        else
        {
            LoadSpecialPokePic_2(
                &gMonFrontPicTable[species],
                gMonSpritesGfxPtr->buffer,
                species,
                personality,
                TRUE);
        }
    }
    else
    {
        LoadCompressedPalette(
            GetMonSpritePalFromSpeciesAndPersonality(species, trainerId, personality),
            OBJ_PLTT_ID(palette),
            PLTT_SIZE_4BPP);

        if (ignoreDeoxysForm == TRUE
         || ShouldIgnoreDeoxysForm(5, battler) == TRUE
         || gBattleSpritesDataPtr->battlerData[battler].transformSpecies != 0)
        {
            LoadSpecialPokePic_DontHandleDeoxys(
                &gMonBackPicTable[species],
                gMonSpritesGfxPtr->buffer,
                species,
                personality,
                FALSE);
        }
        else
        {
            LoadSpecialPokePic_2(
                &gMonBackPicTable[species],
                gMonSpritesGfxPtr->buffer,
                species,
                personality,
                FALSE);
        }
    }

    RequestDma3Copy(
        gMonSpritesGfxPtr->buffer,
        OBJ_VRAM0 + (sheet * 0x20),
        MON_PIC_SIZE,
        1);
    Free(gMonSpritesGfxPtr->buffer);
    gMonSpritesGfxPtr->buffer = NULL;

    if (!isBackpic)
    {
        spriteId = CreateSprite(
            &sSpriteTemplates_MoveEffectMons[id],
            x,
            y + gMonFrontPicCoords[species].y_offset,
            subpriority);
    }
    else
    {
        spriteId = CreateSprite(
            &sSpriteTemplates_MoveEffectMons[id],
            x,
            y + gMonBackPicCoords[species].y_offset,
            subpriority);
    }

    if (IsContest())
    {
        gSprites[spriteId].affineAnims = gAffineAnims_BattleSpriteContest;
        StartSpriteAffineAnim(&gSprites[spriteId], BATTLER_AFFINE_NORMAL);
    }

    return spriteId;
}

#endif /* BATTLE_ANIM_MONS_CREATE_ADDITIONAL_MON */

#if defined(BATTLE_ANIM_MONS_SPRITE_COORD_UTILS)

/*
 * pokemon_compat.h is intentionally included after the fundamental typedefs.
 * The header uses u8/u16/u32 in struct PokemonCompat and does not own those
 * typedefs in this matching-C compatibility environment.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "pokemon/pokemon_compat.h"

#define TRUE 1
#define FALSE 0
#define B_SIDE_PLAYER 0
#define BATTLE_PARTNER(battler) ((battler) ^ 2)

#define MON_DATA_PERSONALITY 0
#define MON_DATA_SPECIES 11

#define SPECIES_UNOWN 201
#define SPECIES_CASTFORM 385
#define SPECIES_EGG 412
#define NUM_SPECIES 412
#define SPECIES_UNOWN_B 413
#define NUM_UNOWN_FORMS 28

#define GET_UNOWN_LETTER(personality)                                          \
    (((((personality) & 0x3000000) >> 18) | (((personality) & 0x30000) >> 12) | \
      (((personality) & 0x300) >> 6) | ((personality) & 3)) %                  \
     NUM_UNOWN_FORMS)

#define GET_MON_COORDS_WIDTH(size) (((size) >> 4) * 8)
#define GET_MON_COORDS_HEIGHT(size) (((size) & 0xF) * 8)

#define BATTLER_COORD_X 0
#define BATTLER_COORD_Y 1
#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3
#define BATTLER_COORD_Y_PIC_OFFSET_DEFAULT 4

#define BATTLER_COORD_ATTR_HEIGHT 0
#define BATTLER_COORD_ATTR_WIDTH 1
#define BATTLER_COORD_ATTR_TOP 2
#define BATTLER_COORD_ATTR_BOTTOM 3
#define BATTLER_COORD_ATTR_LEFT 4
#define BATTLER_COORD_ATTR_RIGHT 5
#define BATTLER_COORD_ATTR_RAW_BOTTOM 6

#define ST_OAM_OBJ_WINDOW 2

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

struct MonCoordsSpriteCoordCompat
{
    u8 size;
    u8 y_offset;
    u8 filler[2];
};

struct BattleSpriteInfoSpriteCoordCompat
{
    u8 filler0[2];
    u16 transformSpecies;
};

struct BattleSpritesDataSpriteCoordCompat
{
    struct BattleSpriteInfoSpriteCoordCompat *battlerData;
};

struct ContestMoveAnimSpriteCoordCompat
{
    u16 species;
    u16 targetSpecies;
    u8 hasTargetAnim : 1;
    u8 fillerFlags : 7;
    u8 filler5[3];
    u32 personality;
    u8 filler12[4];
    u32 targetPersonality;
};

struct ContestResourcesSpriteCoordCompat
{
    u8 filler0[24];
    struct ContestMoveAnimSpriteCoordCompat *moveAnim;
};

extern struct BattleSpritesDataSpriteCoordCompat *gBattleSpritesDataPtr;
extern struct ContestResourcesSpriteCoordCompat *gContestResources;
extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];
extern u16 gBattlerPartyIndexes[];
extern u32 gTransformedPersonalities[];
extern u8 gBattleMonForms[];

extern const struct MonCoordsSpriteCoordCompat gCastformFrontSpriteCoords[];
extern const struct MonCoordsSpriteCoordCompat gMonBackPicCoords[];
extern const struct MonCoordsSpriteCoordCompat gMonFrontPicCoords[];

extern struct Sprite gSprites[];

extern bool8 IsContest(void);
extern bool8 IsDoubleBattle(void);
extern u8 GetBattlerSide(u8 battler);
extern u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);

extern void DestroySpriteAndFreeResources(struct Sprite *sprite);
extern u8 CreateInvisibleSpriteWithCallback(SpriteCallback callback);
extern void SpriteCallbackDummy(struct Sprite *sprite);

void DestroySpriteAndFreeResources_(struct Sprite *sprite)
{
    DestroySpriteAndFreeResources(sprite);
}

s16 GetBattlerSpriteCoordAttr(u8 battler, u8 attr)
{
    u16 species;
    u32 personality;
    u16 letter;
    u16 unownSpecies;
    int ret;
    const struct MonCoordsSpriteCoordCompat *coords;
    struct BattleSpriteInfoSpriteCoordCompat *spriteInfo;

    if (IsContest())
    {
        if (gContestResources->moveAnim->hasTargetAnim)
        {
            species = gContestResources->moveAnim->targetSpecies;
            personality = gContestResources->moveAnim->targetPersonality;
        }
        else
        {
            species = gContestResources->moveAnim->species;
            personality = gContestResources->moveAnim->personality;
        }

        if (species == SPECIES_UNOWN)
        {
            letter = GET_UNOWN_LETTER(personality);
            if (!letter)
                unownSpecies = SPECIES_UNOWN;
            else
                unownSpecies = letter + SPECIES_UNOWN_B - 1;
            coords = &gMonBackPicCoords[unownSpecies];
        }
        else if (species == SPECIES_CASTFORM)
        {
            coords = &gCastformFrontSpriteCoords[gBattleMonForms[battler]];
        }
        else if (species <= SPECIES_EGG)
        {
            coords = &gMonBackPicCoords[species];
        }
        else
        {
            coords = &gMonBackPicCoords[0];
        }
    }
    else
    {
        if (GetBattlerSide(battler) == B_SIDE_PLAYER)
        {
            spriteInfo = gBattleSpritesDataPtr->battlerData;
            if (!spriteInfo[battler].transformSpecies)
            {
                species = GetMonData(
                    &gPlayerParty[gBattlerPartyIndexes[battler]],
                    MON_DATA_SPECIES);
                personality = GetMonData(
                    &gPlayerParty[gBattlerPartyIndexes[battler]],
                    MON_DATA_PERSONALITY);
            }
            else
            {
                species = spriteInfo[battler].transformSpecies;
                personality = gTransformedPersonalities[battler];
            }

            if (species == SPECIES_UNOWN)
            {
                letter = GET_UNOWN_LETTER(personality);
                if (!letter)
                    unownSpecies = SPECIES_UNOWN;
                else
                    unownSpecies = letter + SPECIES_UNOWN_B - 1;
                coords = &gMonBackPicCoords[unownSpecies];
            }
            else if (species > NUM_SPECIES)
            {
                coords = &gMonBackPicCoords[0];
            }
            else
            {
                coords = &gMonBackPicCoords[species];
            }
        }
        else
        {
            spriteInfo = gBattleSpritesDataPtr->battlerData;
            if (!spriteInfo[battler].transformSpecies)
            {
                species = GetMonData(
                    &gEnemyParty[gBattlerPartyIndexes[battler]],
                    MON_DATA_SPECIES);
                personality = GetMonData(
                    &gEnemyParty[gBattlerPartyIndexes[battler]],
                    MON_DATA_PERSONALITY);
            }
            else
            {
                species = spriteInfo[battler].transformSpecies;
                personality = gTransformedPersonalities[battler];
            }

            if (species == SPECIES_UNOWN)
            {
                letter = GET_UNOWN_LETTER(personality);
                if (!letter)
                    unownSpecies = SPECIES_UNOWN;
                else
                    unownSpecies = letter + SPECIES_UNOWN_B - 1;
                coords = &gMonFrontPicCoords[unownSpecies];
            }
            else if (species == SPECIES_CASTFORM)
            {
                coords = &gCastformFrontSpriteCoords[gBattleMonForms[battler]];
            }
            else if (species > NUM_SPECIES)
            {
                coords = &gMonFrontPicCoords[0];
            }
            else
            {
                coords = &gMonFrontPicCoords[species];
            }
        }
    }

    switch (attr)
    {
    case BATTLER_COORD_ATTR_HEIGHT:
        return GET_MON_COORDS_HEIGHT(coords->size);
    case BATTLER_COORD_ATTR_WIDTH:
        return GET_MON_COORDS_WIDTH(coords->size);
    case BATTLER_COORD_ATTR_LEFT:
        return GetBattlerSpriteCoord(battler, BATTLER_COORD_X_2)
             - (GET_MON_COORDS_WIDTH(coords->size) / 2);
    case BATTLER_COORD_ATTR_RIGHT:
        return GetBattlerSpriteCoord(battler, BATTLER_COORD_X_2)
             + (GET_MON_COORDS_WIDTH(coords->size) / 2);
    case BATTLER_COORD_ATTR_TOP:
        return GetBattlerSpriteCoord(battler, BATTLER_COORD_Y_PIC_OFFSET)
             - (GET_MON_COORDS_HEIGHT(coords->size) / 2);
    case BATTLER_COORD_ATTR_BOTTOM:
        return GetBattlerSpriteCoord(battler, BATTLER_COORD_Y_PIC_OFFSET)
             + (GET_MON_COORDS_HEIGHT(coords->size) / 2);
    case BATTLER_COORD_ATTR_RAW_BOTTOM:
        ret = GetBattlerSpriteCoord(battler, BATTLER_COORD_Y) + 31;
        return ret - coords->y_offset;
    default:
        return 0;
    }
}

void SetAverageBattlerPositions(
    u8 battler,
    bool8 respectMonPicOffsets,
    s16 *x,
    s16 *y)
{
    u8 xCoordType;
    u8 yCoordType;
    s16 battlerX;
    s16 battlerY;
    s16 partnerX;
    s16 partnerY;

    if (!respectMonPicOffsets)
    {
        xCoordType = BATTLER_COORD_X;
        yCoordType = BATTLER_COORD_Y;
    }
    else
    {
        xCoordType = BATTLER_COORD_X_2;
        yCoordType = BATTLER_COORD_Y_PIC_OFFSET;
    }

    battlerX = GetBattlerSpriteCoord(battler, xCoordType);
    battlerY = GetBattlerSpriteCoord(battler, yCoordType);
    if (IsDoubleBattle() && !IsContest())
    {
        partnerX = GetBattlerSpriteCoord(BATTLE_PARTNER(battler), xCoordType);
        partnerY = GetBattlerSpriteCoord(BATTLE_PARTNER(battler), yCoordType);
    }
    else
    {
        partnerX = battlerX;
        partnerY = battlerY;
    }

    *x = (battlerX + partnerX) / 2;
    *y = (battlerY + partnerY) / 2;
}

u8 CreateInvisibleSpriteCopy(int battler, u8 spriteId, int species)
{
    u8 newSpriteId = CreateInvisibleSpriteWithCallback(SpriteCallbackDummy);

    gSprites[newSpriteId] = gSprites[spriteId];
    gSprites[newSpriteId].usingSheet = TRUE;
    gSprites[newSpriteId].oam.priority = 0;
    gSprites[newSpriteId].oam.objMode = ST_OAM_OBJ_WINDOW;
    gSprites[newSpriteId].oam.tileNum = gSprites[spriteId].oam.tileNum;
    gSprites[newSpriteId].callback = SpriteCallbackDummy;

    return newSpriteId;
}

#endif /* BATTLE_ANIM_MONS_SPRITE_COORD_UTILS */

#if defined(BATTLE_ANIM_MONS_LINEAR_FLICKER_SPARKLE)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define B_SIDE_PLAYER 0

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

extern struct Sprite gSprites[];
extern u8 gBattleAnimAttacker;
extern s16 gBattleAnimArgs[];

extern void SetSpriteCoordsToAnimAttackerCoords(struct Sprite *sprite);
extern u8 GetBattlerSide(u8 battler);
extern void StoreSpriteCallbackInData6(struct Sprite *sprite, SpriteCallback callback);
extern void DestroySpriteAndMatrix(struct Sprite *sprite);
extern void TranslateSpriteLinearAndFlicker(struct Sprite *sprite);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
extern void RunStoredCallbackWhenAnimEnds(struct Sprite *sprite);
extern void DestroyAnimSprite(struct Sprite *sprite);

void AnimTranslateLinearAndFlicker_Flipped(struct Sprite *sprite)
{
    SetSpriteCoordsToAnimAttackerCoords(sprite);
    if (GetBattlerSide(gBattleAnimAttacker))
    {
        sprite->x -= gBattleAnimArgs[0];
        gBattleAnimArgs[3] = -gBattleAnimArgs[3];
        sprite->hFlip = 1;
    }
    else
    {
        sprite->x += gBattleAnimArgs[0];
    }
    sprite->y += gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = gBattleAnimArgs[3];
    sprite->data[3] = gBattleAnimArgs[4];
    sprite->data[5] = gBattleAnimArgs[5];
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = TranslateSpriteLinearAndFlicker;
}

void AnimTranslateLinearAndFlicker(struct Sprite *sprite)
{
    if (GetBattlerSide(gBattleAnimAttacker) != B_SIDE_PLAYER)
    {
        sprite->x -= gBattleAnimArgs[0];
        gBattleAnimArgs[3] *= -1;
    }
    else
    {
        sprite->x += gBattleAnimArgs[0];
    }
    sprite->y += gBattleAnimArgs[1];
    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[1] = gBattleAnimArgs[3];
    sprite->data[3] = gBattleAnimArgs[4];
    sprite->data[5] = gBattleAnimArgs[5];
    StartSpriteAnim(sprite, gBattleAnimArgs[6]);
    StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
    sprite->callback = TranslateSpriteLinearAndFlicker;
}

void AnimSpinningSparkle(struct Sprite *sprite)
{
    SetSpriteCoordsToAnimAttackerCoords(sprite);
    if (GetBattlerSide(gBattleAnimAttacker))
        sprite->x -= gBattleAnimArgs[0];
    else
        sprite->x += gBattleAnimArgs[0];
    sprite->y += gBattleAnimArgs[1];
    sprite->callback = RunStoredCallbackWhenAnimEnds;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

#endif /* BATTLE_ANIM_MONS_LINEAR_FLICKER_SPARKLE */

#if defined(BATTLE_ANIM_MONS_PUNCH_TRACE)

/*
 * hardware/gba.h owns the fundamental GBA typedefs in this repository.
 * Keep it before the compatibility declarations to avoid duplicate typedefs.
 */
#include "hardware/gba.h"

#define B_SIDE_PLAYER 0
#define ANIM_ATTACKER 0
#define ANIM_TAG_BENT_SPOON 10097
#define PLTT_SIZE_4BPP 0x20
#define PLTT_ID(n) ((n) * 16)
#define OBJ_PLTT_ID2(n) (PLTT_ID((n) + 16))

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"
#include "core/task.h"

/*
 * This project does not expose CpuCopy32 from a common header. Reuse the
 * existing local pattern used by util.c/decompress.c: CpuSet with 32-bit mode
 * and a word count. For this constant 0x20-byte copy the control value matches
 * the original GBA macro expansion.
 */
#define CpuCopy32(src, dest, size) \
    CpuSet((src), (dest), CPU_SET_32BIT | (((size) / 4) & 0x1FFFFF))

extern struct Sprite gSprites[];
extern u8 gBattleAnimAttacker;
extern s16 gBattleAnimArgs[];
extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];

extern u8 GetAnimBattlerSpriteId(u8 animBattler);
extern u8 GetBattlerSide(u8 battler);
extern u8 AllocSpritePalette(u16 tag);
extern u8 GetBattlerSpriteSubpriority(u8 battler);
extern void BlendPalette(u16 startOffset, u16 numEntries, u8 coeff, u16 blendColor);
extern s16 CloneBattlerSpriteWithBlend(u8 battler);
extern void FreeSpritePaletteByTag(u16 tag);
extern void DestroyAnimVisualTask(u8 taskId);
extern void obj_delete_but_dont_free_vram(struct Sprite *sprite);

static void AnimTask_AttackerPunchWithTrace_Step(u8 taskId);
static void CreateBattlerTrace(struct Task *task, u8 taskId);
static void AnimBattlerTrace(struct Sprite *sprite);

void AnimTask_AttackerPunchWithTrace(u8 taskId)
{
    u16 src;
    u16 dest;
    struct Task *task = &gTasks[taskId];

    task->data[0] = GetAnimBattlerSpriteId(ANIM_ATTACKER);
    task->data[1] = (GetBattlerSide(gBattleAnimAttacker) != B_SIDE_PLAYER) ? -8 : 8;
    task->data[2] = 0;
    task->data[3] = 0;
    gSprites[task->data[0]].x2 -= task->data[0];
    task->data[4] = AllocSpritePalette(ANIM_TAG_BENT_SPOON);
    task->data[5] = 0;

    dest = OBJ_PLTT_ID2(task->data[4]);
    src = OBJ_PLTT_ID2(gSprites[task->data[0]].oam.paletteNum);

    task->data[6] = GetBattlerSpriteSubpriority(gBattleAnimAttacker);
    if (task->data[6] == 20 || task->data[6] == 40)
        task->data[6] = 2;
    else
        task->data[6] = 3;

    CpuCopy32(
        &gPlttBufferUnfaded[src],
        &gPlttBufferFaded[dest],
        PLTT_SIZE_4BPP);
    BlendPalette(dest, 16, gBattleAnimArgs[1], gBattleAnimArgs[0]);
    task->func = AnimTask_AttackerPunchWithTrace_Step;
}

static void AnimTask_AttackerPunchWithTrace_Step(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    switch (task->data[2])
    {
    case 0:
        CreateBattlerTrace(task, taskId);
        gSprites[task->data[0]].x2 += task->data[1];
        if (++task->data[3] == 5)
        {
            task->data[3]--;
            task->data[2]++;
        }
        break;
    case 1:
        CreateBattlerTrace(task, taskId);
        gSprites[task->data[0]].x2 -= task->data[1];
        if (--task->data[3] == 0)
        {
            gSprites[task->data[0]].x2 = 0;
            task->data[2]++;
        }
        break;
    case 2:
        if (task->data[5] == 0)
        {
            FreeSpritePaletteByTag(ANIM_TAG_BENT_SPOON);
            DestroyAnimVisualTask(taskId);
        }
        break;
    }
}

static void CreateBattlerTrace(struct Task *task, u8 taskId)
{
    s16 spriteId = CloneBattlerSpriteWithBlend(0);

    if (spriteId >= 0)
    {
        gSprites[spriteId].oam.priority = task->data[6];
        gSprites[spriteId].oam.paletteNum = task->data[4];
        gSprites[spriteId].data[0] = 8;
        gSprites[spriteId].data[1] = taskId;
        gSprites[spriteId].data[2] = spriteId;
        gSprites[spriteId].x2 = gSprites[task->data[0]].x2;
        gSprites[spriteId].callback = AnimBattlerTrace;
        task->data[5]++;
    }
}

static void AnimBattlerTrace(struct Sprite *sprite)
{
    if (--sprite->data[0] == 0)
    {
        gTasks[sprite->data[1]].data[5]--;
        obj_delete_but_dont_free_vram(sprite);
    }
}

#endif /* BATTLE_ANIM_MONS_PUNCH_TRACE */

#if defined(BATTLE_ANIM_MONS_WEATHER_BALL)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define B_SIDE_PLAYER 0
#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/oam_data_u32.h"
#include "graphics/sprite_full_compat.h"

extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern s16 gBattleAnimArgs[];

extern u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
extern u8 GetBattlerSide(u8 battler);
extern void DestroyAnimSprite(struct Sprite *sprite);
extern void InitAndRunAnimFastLinearTranslation(struct Sprite *sprite);
extern void StoreSpriteCallbackInData6(struct Sprite *sprite, SpriteCallback callback);

static void AnimWeatherBallUp_Step(struct Sprite *sprite);

void AnimWeatherBallUp(struct Sprite *sprite)
{
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);
    if (GetBattlerSide(gBattleAnimAttacker) == B_SIDE_PLAYER)
        sprite->data[0] = 5;
    else
        sprite->data[0] = -10;
    sprite->data[1] = -40;
    sprite->callback = AnimWeatherBallUp_Step;
}

static void AnimWeatherBallUp_Step(struct Sprite *sprite)
{
    sprite->data[2] += sprite->data[0];
    sprite->data[3] += sprite->data[1];
    sprite->x2 = sprite->data[2] / 10;
    sprite->y2 = sprite->data[3] / 10;
    if (sprite->data[1] < -20)
        sprite->data[1]++;
    if (sprite->y + sprite->y2 < -32)
        DestroyAnimSprite(sprite);
}

void AnimWeatherBallDown(struct Sprite *sprite)
{
    int x;

    sprite->data[0] = gBattleAnimArgs[2];
    sprite->data[2] = sprite->x + gBattleAnimArgs[4];
    sprite->data[4] = sprite->y + gBattleAnimArgs[5];
    if (GetBattlerSide(gBattleAnimTarget) == B_SIDE_PLAYER)
    {
        x = (u16)gBattleAnimArgs[4] + 30;
        sprite->x += x;
        sprite->y = gBattleAnimArgs[5] - 20;
    }
    else
    {
        x = (u16)gBattleAnimArgs[4] - 30;
        sprite->x += x;
        sprite->y = gBattleAnimArgs[5] - 80;
    }
    sprite->callback = InitAndRunAnimFastLinearTranslation;
    StoreSpriteCallbackInData6(sprite, DestroyAnimSprite);
}

#endif /* BATTLE_ANIM_MONS_WEATHER_BALL */
