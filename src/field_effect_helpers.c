/* Consolidated field effect helpers C source. Each block is compiled separately
 * by cmake/agbcc_modules.cmake. */
#if defined(FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SurfBlobSpriteStub {
  u8 pad00[0x2E];
  u16 data0;
};

u8 GetSurfBlob_BobState(struct SurfBlobSpriteStub *sprite) {
  return sprite->data0 & 0xF;
}
#endif /* FIELD_EFFECT_HELPERS_GET_SURF_BLOB_BOB_STATE */
#if defined(FIELD_EFFECT_HELPERS_CORE)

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
#include "field/object_event_full_compat.h"

#define MAX_SPRITES 64
#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4
#define BOB_NONE 0
#define BOB_JUST_MON 2

#define FLDEFF_DUST 10
#define FLDEFF_BERRY_TREE_GROWTH_SPARKLE 23
#define FLDEFF_TREE_DISGUISE 28
#define FLDEFF_MOUNTAIN_DISGUISE 29
#define FLDEFF_SAND_DISGUISE 36
#define FLDEFF_SAND_PILE 39
#define FLDEFF_BUBBLES 53
#define FLDEFF_SPARKLE 54

#define FLDEFFOBJ_GROUND_IMPACT_DUST 9
#define FLDEFFOBJ_SPARKLE 22
#define FLDEFFOBJ_TREE_DISGUISE 24
#define FLDEFFOBJ_MOUNTAIN_DISGUISE 25
#define FLDEFFOBJ_SAND_DISGUISE 28
#define FLDEFFOBJ_SAND_PILE 29
#define FLDEFFOBJ_BUBBLES 34
#define FLDEFFOBJ_SMALL_SPARKLE 35

struct ObjectEventGraphicsInfoHeightStub {
    u8 pad00[0xA];
    s16 height;
};

struct RevealTrainerObject;

extern struct Sprite gSprites[];
extern struct ObjectEvent gObjectEvents[];
extern u32 gFieldEffectArguments[];
extern const struct SpriteTemplate *const gFieldEffectObjectTemplatePointers[];
extern const struct SpriteTemplate gDummySpriteTemplate;
extern const u8 sSurfBlobDirectionAnims[];
extern const u16 sSurfBlobBobbingIntervals[];

extern void *memcpy(void *dst, const void *src, unsigned long size);
extern u8 GetSurfBlob_BobState(void *sprite);
extern void StartSpriteAnimIfDifferent(struct Sprite *sprite, u8 animNum);
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
extern u8 MapGridGetZCoordAt(s32 x, s32 y);
extern u8 CreateSpriteAtEnd(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void SetSpritePosToOffsetMapCoords(s16 *x, s16 *y, s16 xOffset, s16 yOffset);
extern u8 GetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
extern bool8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern const void *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void SeekSpriteAnim(struct Sprite *sprite, u8 animCmdIndex);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
extern void FieldEffectStop(struct Sprite *sprite, u8 fieldEffectId);
extern void FieldEffectActiveListRemove(u8 fieldEffectId);
extern void UpdateEventObjectSpriteVisibility(struct Sprite *sprite, bool8 invisible);
#define sBitfield     data[0]
#define sPlayerOffset data[1]
#define sPlayerObjId  data[2]
#define sVelocity     data[3]
#define sTimer        data[4]
#define sIntervalIdx  data[5]
#define sPrevX        data[6]
#define sPrevY        data[7]

u8 GetSurfBlob_DontSyncAnim(struct Sprite *sprite)
{
    return (sprite->sBitfield & 0xF0) >> 4;
}

u8 GetSurfBlob_HasPlayerOffset(struct Sprite *sprite)
{
    return (sprite->sBitfield & 0xF00) >> 8;
}

void SynchroniseSurfAnim(struct ObjectEvent *playerObj, struct Sprite *sprite);
void SynchronizeSurfPosition(struct ObjectEvent *playerObj, struct Sprite *sprite);
void CreateBobbingEffect(struct ObjectEvent *playerObj, struct Sprite *playerSprite, struct Sprite *sprite);

void UpdateSurfBlobFieldEffect(struct Sprite *sprite)
{
    struct ObjectEvent *playerObj = &gObjectEvents[sprite->sPlayerObjId];
    struct Sprite *playerSprite = &gSprites[playerObj->spriteId];
    SynchroniseSurfAnim(playerObj, sprite);
    SynchronizeSurfPosition(playerObj, sprite);
    CreateBobbingEffect(playerObj, playerSprite, sprite);
    sprite->oam.priority = playerSprite->oam.priority;
}

void SynchroniseSurfAnim(struct ObjectEvent *playerObj, struct Sprite *sprite)
{
    u8 surfBlobDirectionAnims[9];
    memcpy(surfBlobDirectionAnims, sSurfBlobDirectionAnims, sizeof(surfBlobDirectionAnims));

    if (!GetSurfBlob_DontSyncAnim(sprite))
        StartSpriteAnimIfDifferent(sprite, surfBlobDirectionAnims[playerObj->movementDirection]);
}

void SynchronizeSurfPosition(struct ObjectEvent *playerObj, struct Sprite *sprite)
{
    u8 i;
    s16 x = playerObj->currentX;
    s16 y = playerObj->currentY;
    s32 spriteY = sprite->y2;

    if (spriteY == 0 && (x != sprite->sPrevX || y != sprite->sPrevY))
    {
        sprite->sIntervalIdx = 0;
        sprite->sPrevX = x;
        sprite->sPrevY = y;
        for (i = DIR_SOUTH; i <= DIR_EAST; i++, x = sprite->sPrevX, y = sprite->sPrevY)
        {
            MoveCoords(i, &x, &y);
            if (MapGridGetZCoordAt(x, y) == 3)
            {
                sprite->sIntervalIdx++;
                break;
            }
        }
    }
}

void CreateBobbingEffect(struct ObjectEvent *playerObj, struct Sprite *playerSprite, struct Sprite *sprite)
{
    u16 intervals[2];
    u8 bobState;

    memcpy(intervals, sSurfBlobBobbingIntervals, sizeof(intervals));
    bobState = GetSurfBlob_BobState(sprite);
    if (bobState != BOB_NONE)
    {
        if (((u16)(++sprite->sTimer) & intervals[sprite->sIntervalIdx]) == 0)
            sprite->y2 += sprite->sVelocity;

        if ((sprite->sTimer & 15) == 0)
            sprite->sVelocity = -sprite->sVelocity;

        if (bobState != BOB_JUST_MON)
        {
            if (!GetSurfBlob_HasPlayerOffset(sprite))
                playerSprite->y2 = sprite->y2;
            else
                playerSprite->y2 = sprite->sPlayerOffset + sprite->y2;
            sprite->x = playerSprite->x;
            sprite->y = playerSprite->y + 8;
        }
    }
}

#undef sBitfield
#undef sPlayerOffset
#undef sPlayerObjId
#undef sVelocity
#undef sTimer
#undef sIntervalIdx
#undef sPrevX
#undef sPrevY

#define sSpriteId data[0]
#define sBobY     data[1]
#define sTimer    data[2]

void SpriteCB_UnderwaterSurfBlob(struct Sprite *sprite);

u8 StartUnderwaterSurfBlobBobbing(u8 blobSpriteId)
{
    u8 spriteId = CreateSpriteAtEnd(&gDummySpriteTemplate, 0, 0, -1);
    struct Sprite *sprite = &gSprites[spriteId];
    sprite->callback = SpriteCB_UnderwaterSurfBlob;
    sprite->invisible = TRUE;
    sprite->sSpriteId = blobSpriteId;
    sprite->sBobY = 1;
    return spriteId;
}

void SpriteCB_UnderwaterSurfBlob(struct Sprite *sprite)
{
    struct Sprite *blobSprite = &gSprites[sprite->sSpriteId];

    if (((sprite->sTimer++) & 3) == 0)
        blobSprite->y2 += sprite->sBobY;
    if ((sprite->sTimer & 15) == 0)
        sprite->sBobY = -sprite->sBobY;
}

#undef sSpriteId
#undef sBobY
#undef sTimer

#define sJumpElevation data[0]
#define sJumpFldEff     data[1]

u32 FldEff_Dust(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0], (s16 *)&gFieldEffectArguments[1], 8, 12);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_GROUND_IMPACT_DUST],
                                 gFieldEffectArguments[0], gFieldEffectArguments[1], 0);
    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sJumpElevation = gFieldEffectArguments[2];
        sprite->sJumpFldEff = FLDEFF_DUST;
    }
    return 0;
}

#undef sJumpElevation
#undef sJumpFldEff

#define sLocalId  data[0]
#define sMapNum   data[1]
#define sMapGroup data[2]
#define sPrevX    data[3]
#define sPrevY    data[4]

u32 FldEff_SandPile(void)
{
    u8 objectEventId = GetEventObjectIdByLocalIdAndMap(gFieldEffectArguments[0],
                                                       gFieldEffectArguments[1],
                                                       gFieldEffectArguments[2]);
    struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];
    u8 spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_SAND_PILE], 0, 0, 0);
    if (spriteId != MAX_SPRITES)
    {
        const struct ObjectEventGraphicsInfoHeightStub *graphicsInfo =
            (const struct ObjectEventGraphicsInfoHeightStub *)GetEventObjectGraphicsInfo(objectEvent->graphicsId);
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gSprites[objectEvent->spriteId].oam.priority;
        sprite->sLocalId = gFieldEffectArguments[0];
        sprite->sMapNum = gFieldEffectArguments[1];
        sprite->sMapGroup = gFieldEffectArguments[2];
        sprite->sPrevX = gSprites[objectEvent->spriteId].x;
        sprite->sPrevY = gSprites[objectEvent->spriteId].y;
        sprite->y2 = (graphicsInfo->height >> 1) - 2;
        SeekSpriteAnim(sprite, 2);
    }
    return 0;
}

void UpdateSandPileFieldEffect(struct Sprite *sprite)
{
    u8 objectEventId;

    if (TryGetEventObjectIdByLocalIdAndMap(sprite->sLocalId, sprite->sMapNum,
                                           sprite->sMapGroup, &objectEventId)
     || !gObjectEvents[objectEventId].inSandPile)
    {
        FieldEffectStop(sprite, FLDEFF_SAND_PILE);
    }
    else
    {
        s16 parentY = gSprites[gObjectEvents[objectEventId].spriteId].y;
        s16 parentX = gSprites[gObjectEvents[objectEventId].spriteId].x;
        if (parentX != sprite->sPrevX || parentY != sprite->sPrevY)
        {
            sprite->sPrevX = parentX;
            sprite->sPrevY = parentY;
            if (sprite->animEnded)
                StartSpriteAnim(sprite, 0);
        }
        sprite->x = parentX;
        sprite->y = parentY;
        sprite->subpriority = gSprites[gObjectEvents[objectEventId].spriteId].subpriority;
        UpdateEventObjectSpriteVisibility(sprite, FALSE);
    }
}

#undef sLocalId
#undef sMapNum
#undef sMapGroup
#undef sPrevX
#undef sPrevY

u32 FldEff_Bubbles(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0], (s16 *)&gFieldEffectArguments[1], 8, 0);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_BUBBLES],
                                 gFieldEffectArguments[0], gFieldEffectArguments[1], 82);
    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = 1;
    }
    return 0;
}

#define sY data[0]

void UpdateBubblesFieldEffect(struct Sprite *sprite)
{
    sprite->sY += 128;
    sprite->sY &= 256;
    sprite->y -= sprite->sY >> 8;
    UpdateEventObjectSpriteVisibility(sprite, FALSE);
    if (sprite->invisible || sprite->animEnded)
        FieldEffectStop(sprite, FLDEFF_BUBBLES);
}

#undef sY

#define sWaitFldEff data[0]

u32 FldEff_BerryTreeGrowthSparkle(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0], (s16 *)&gFieldEffectArguments[1], 8, 4);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_SPARKLE],
                                 gFieldEffectArguments[0], gFieldEffectArguments[1],
                                 gFieldEffectArguments[2]);
    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->oam.paletteNum = 5;
        sprite->sWaitFldEff = FLDEFF_BERRY_TREE_GROWTH_SPARKLE;
    }
    return 0;
}

#undef sWaitFldEff

#define sState      data[0]
#define sFldEff     data[1]
#define sLocalId    data[2]
#define sMapNum     data[3]
#define sMapGroup   data[4]
#define sReadyToEnd data[7]

u32 ShowDisguiseFieldEffect(u8 fldEff, u8 fldEffObj, u8 paletteNum);

u32 ShowTreeDisguiseFieldEffect(void)
{
    return ShowDisguiseFieldEffect(FLDEFF_TREE_DISGUISE, FLDEFFOBJ_TREE_DISGUISE, 4);
}

u32 ShowMountainDisguiseFieldEffect(void)
{
    return ShowDisguiseFieldEffect(FLDEFF_MOUNTAIN_DISGUISE, FLDEFFOBJ_MOUNTAIN_DISGUISE, 3);
}

u32 ShowSandDisguiseFieldEffect(void)
{
    return ShowDisguiseFieldEffect(FLDEFF_SAND_DISGUISE, FLDEFFOBJ_SAND_DISGUISE, 2);
}

u32 ShowDisguiseFieldEffect(u8 fldEff, u8 fldEffObj, u8 paletteNum)
{
    u8 spriteId;

    if (TryGetEventObjectIdByLocalIdAndMap(gFieldEffectArguments[0],
                                           gFieldEffectArguments[1],
                                           gFieldEffectArguments[2],
                                           &spriteId))
    {
        FieldEffectActiveListRemove(fldEff);
        return MAX_SPRITES;
    }

    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[fldEffObj], 0, 0, 0);
    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled++;
        sprite->oam.paletteNum = paletteNum;
        sprite->sFldEff = fldEff;
        sprite->sLocalId = gFieldEffectArguments[0];
        sprite->sMapNum = gFieldEffectArguments[1];
        sprite->sMapGroup = gFieldEffectArguments[2];
    }
    return spriteId;
}

void UpdateDisguiseFieldEffect(struct Sprite *sprite)
{
    u8 objectEventId;
    const struct ObjectEventGraphicsInfoHeightStub *graphicsInfo;
    struct Sprite *linkedSprite;

    if (TryGetEventObjectIdByLocalIdAndMap(sprite->sLocalId, sprite->sMapNum,
                                           sprite->sMapGroup, &objectEventId))
        FieldEffectStop(sprite, sprite->sFldEff);

    graphicsInfo = (const struct ObjectEventGraphicsInfoHeightStub *)
        GetEventObjectGraphicsInfo(gObjectEvents[objectEventId].graphicsId);
    linkedSprite = &gSprites[gObjectEvents[objectEventId].spriteId];
    sprite->invisible = linkedSprite->invisible;
    sprite->x = linkedSprite->x;
    sprite->y = (graphicsInfo->height >> 1) + linkedSprite->y - 16;
    sprite->subpriority = linkedSprite->subpriority - 1;

    if (sprite->sState == 1)
    {
        sprite->sState++;
        StartSpriteAnim(sprite, 1);
    }

    if (sprite->sState == 2 && sprite->animEnded)
        sprite->sReadyToEnd = TRUE;

    if (sprite->sState == 3)
        FieldEffectStop(sprite, sprite->sFldEff);
}

void StartRevealDisguise(struct RevealTrainerObject *object)
{
    struct ObjectEvent *objectEvent = (struct ObjectEvent *)object;
    if (objectEvent->directionSequenceIndex == 1)
        gSprites[objectEvent->fieldEffectSpriteId].sState++;
}

bool8 UpdateRevealDisguise(struct RevealTrainerObject *object)
{
    struct ObjectEvent *objectEvent = (struct ObjectEvent *)object;
    struct Sprite *sprite;

    if (objectEvent->directionSequenceIndex == 2)
        return TRUE;
    if (objectEvent->directionSequenceIndex == 0)
        return TRUE;

    sprite = &gSprites[objectEvent->fieldEffectSpriteId];
    if (sprite->sReadyToEnd)
    {
        objectEvent->directionSequenceIndex = 2;
        sprite->sState++;
        return TRUE;
    }
    return FALSE;
}

#undef sState
#undef sFldEff
#undef sLocalId
#undef sMapNum
#undef sMapGroup
#undef sReadyToEnd

#define sFinished data[0]
#define sEndTimer data[1]

u32 FldEff_Sparkle(void)
{
    u8 spriteId;

    gFieldEffectArguments[0] += 7;
    gFieldEffectArguments[1] += 7;
    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0],
                                  (s16 *)&gFieldEffectArguments[1], 8, 8);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_SMALL_SPARKLE],
                                 gFieldEffectArguments[0], gFieldEffectArguments[1], 82);
    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].oam.priority = gFieldEffectArguments[2];
        gSprites[spriteId].coordOffsetEnabled = TRUE;
    }
    return 0;
}

void UpdateSparkleFieldEffect(struct Sprite *sprite)
{
    if (!sprite->sFinished)
    {
        if (sprite->animEnded)
        {
            sprite->invisible = TRUE;
            sprite->sFinished++;
        }
    }

    if (sprite->sFinished && ++sprite->sEndTimer > 34)
        FieldEffectStop(sprite, FLDEFF_SPARKLE);
}

#undef sFinished
#undef sEndTimer

#endif /* FIELD_EFFECT_HELPERS_CORE */

#if defined(FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct RayquazaFigure8SpriteStub {
  u8 pad00[0x3A];
  u16 animCounter;
  u16 animState;
};

void InitRayquazaForFigure8Anim(struct RayquazaFigure8SpriteStub *sprite) {
  sprite->animCounter = 0;
  sprite->animState = 0;
}
#endif /* FIELD_EFFECT_HELPERS_INIT_RAYQUAZA_FIGURE8 */

#if defined(FIELD_EFFECT_HELPERS_AFTER_INIT_RAYQUAZA_FIGURE8)

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define FIGURE_8_LENGTH 72
#define OBJECT_EVENTS_COUNT 16

#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define BG_SCREEN_ADDR_31 0x0600F800
#define FLDEFF_RAYQUAZA_SPOTLIGHT 0x40

struct FieldEffectSpriteTailStub {
  u8 pad00[0x20];
  s16 x;
  s16 y;
  s16 x2;
  s16 y2;
  s8 centerToCornerVecX;
  s8 centerToCornerVecY;
  u8 pad2A[4];
  s16 data[8];
  u8 pad3E;
  u8 pad3F0 : 4;
  u8 animEnded : 1;
  u8 pad3F5 : 3;
  u8 pad40[3];
  u8 subpriority;
};

struct FieldEffectObjectEventTailStub {
  u32 active : 1;
  u32 padFlags : 31;
  u8 spriteId;
  u8 graphicsId;
  u8 pad06[0x1E];
};

#define sTimer data[0]
#define sMoveTimer data[1]
#define sState data[2]
#define sVelocity data[3]
#define sStartY data[4]
#define sCounter data[5]
#define sAnimCounter data[6]
#define sAnimState data[7]

#define sJumpElevation data[0]
#define sJumpFldEff data[1]
#define sWaitFldEff data[0]

extern struct FieldEffectObjectEventTailStub gObjectEvents[];
extern struct FieldEffectSpriteTailStub gSprites[];
extern const s16 gSineTable[];

extern s16 GetFigure8XOffset(s16 counter);
extern s16 GetFigure8YOffset(s16 counter);
extern void
InitRayquazaForFigure8Anim(struct FieldEffectSpriteTailStub *sprite);
extern void SetGpuReg(u16 regOffset, u16 value);
extern void FieldEffectStop(struct FieldEffectSpriteTailStub *sprite,
                            u8 fieldEffectId);
extern void
UpdateEventObjectSpriteVisibility(struct FieldEffectSpriteTailStub *sprite,
                                  bool8 invisible);
extern void SetObjectSubpriorityByZCoord(
    u8 elevation, struct FieldEffectSpriteTailStub *sprite, u8 subpriority);
extern const void *GetEventObjectGraphicsInfo(u8 graphicsId);

bool8 AnimateRayquazaInFigure8(struct FieldEffectSpriteTailStub *sprite) {
  bool8 finished = FALSE;

  switch (sprite->sAnimState) {
  case 0:
    sprite->x2 += GetFigure8XOffset(sprite->sAnimCounter);
    sprite->y2 += GetFigure8YOffset(sprite->sAnimCounter);
    break;
  case 1:
    sprite->x2 -=
        GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
    sprite->y2 +=
        GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
    break;
  case 2:
    sprite->x2 -= GetFigure8XOffset(sprite->sAnimCounter);
    sprite->y2 += GetFigure8YOffset(sprite->sAnimCounter);
    break;
  case 3:
    sprite->x2 +=
        GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
    sprite->y2 +=
        GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->sAnimCounter);
    break;
  }

  SetGpuReg(REG_OFFSET_BG0HOFS, -sprite->x2);

  if (++sprite->sAnimCounter == FIGURE_8_LENGTH) {
    sprite->sAnimCounter = 0;
    sprite->sAnimState++;
  }

  if (sprite->sAnimState == 4) {
    sprite->y2 = 0;
    sprite->x2 = 0;
    finished = TRUE;
  }

  return finished;
}

void UpdateRayquazaSpotlightEffect(struct FieldEffectSpriteTailStub *sprite) {
  u8 i;
  u8 j;

  switch (sprite->sState) {
  case 0:
    SetGpuReg(REG_OFFSET_BG0VOFS, 120 - (sprite->sTimer / 3));
    if (sprite->sTimer == 96) {
      for (i = 0; i < 3; i++) {
        for (j = 12; j < 18; j++)
          ((u16 *)BG_SCREEN_ADDR_31)[i * 32 + j] = 0xBFF4 + i * 6 + j + 1;
      }
    }

    if (sprite->sTimer > 311) {
      sprite->sState = 1;
      sprite->sTimer = 0;
    }
    break;
  case 1:
    sprite->y = (gSineTable[sprite->sTimer / 3] >> 2) + sprite->sStartY;
    if (sprite->sTimer == 189) {
      sprite->sState = 2;
      sprite->sCounter = 0;
      sprite->sTimer = 0;
    }
    break;
  case 2:
    if (sprite->sTimer == 60) {
      sprite->sCounter++;
      sprite->sTimer = 0;
    }

    if (sprite->sCounter == 7) {
      sprite->sCounter = 0;
      sprite->sState = 3;
    }
    break;
  case 3:
    if (sprite->y2 == 0) {
      sprite->sTimer = 0;
      sprite->sState++;
    }

    if (sprite->sTimer == 5) {
      sprite->sTimer = 0;
      if (sprite->y2 > 0)
        sprite->y2--;
      else
        sprite->y2++;
    }
    break;
  case 4:
    if (sprite->sTimer == 60) {
      sprite->sState = 5;
      sprite->sTimer = 0;
      sprite->sCounter = 0;
    }
    break;
  case 5:
    InitRayquazaForFigure8Anim(sprite);
    sprite->sState = 6;
    sprite->sTimer = 0;
    break;
  case 6:
    if (AnimateRayquazaInFigure8(sprite)) {
      sprite->sTimer = 0;
      if (++sprite->sCounter <= 2) {
        InitRayquazaForFigure8Anim(sprite);
      } else {
        sprite->sCounter = 0;
        sprite->sState = 7;
      }
    }
    break;
  case 7:
    if (sprite->sTimer == 30) {
      sprite->sState = 8;
      sprite->sTimer = 0;
    }
    break;
  case 8:
    for (i = 0; i < 15; i++) {
      for (j = 12; j < 18; j++)
        ((u16 *)BG_SCREEN_ADDR_31)[i * 32 + j] = 0;
    }

    SetGpuReg(REG_OFFSET_BG0VOFS, 0);
    FieldEffectStop(sprite, FLDEFF_RAYQUAZA_SPOTLIGHT);
    break;
  }

  if (sprite->sState == 1) {
    if ((sprite->sMoveTimer & 7) == 0)
      sprite->y2 += sprite->sVelocity;

    if ((sprite->sMoveTimer & 15) == 0)
      sprite->sVelocity = -sprite->sVelocity;

    sprite->sMoveTimer++;
  }

  sprite->sTimer++;
}

void UpdateJumpImpactEffect(struct FieldEffectSpriteTailStub *sprite) {
  if (sprite->animEnded) {
    FieldEffectStop(sprite, sprite->sJumpFldEff);
  } else {
    UpdateEventObjectSpriteVisibility(sprite, FALSE);
    SetObjectSubpriorityByZCoord(sprite->sJumpElevation, sprite, 0);
  }
}

void WaitFieldEffectSpriteAnim(struct FieldEffectSpriteTailStub *sprite) {
  if (sprite->animEnded)
    FieldEffectStop(sprite, sprite->sWaitFldEff);
  else
    UpdateEventObjectSpriteVisibility(sprite, FALSE);
}

void UpdateGrassFieldEffectSubpriority(struct FieldEffectSpriteTailStub *sprite,
                                       u8 elevation, u8 subpriority) {
  u8 i;
  s16 var;
  s16 xhi;
  s16 lyhi;
  s16 yhi;
  s16 ylo;

  SetObjectSubpriorityByZCoord(elevation, sprite, subpriority);

  for (i = 0; i < OBJECT_EVENTS_COUNT; i++) {
    struct FieldEffectObjectEventTailStub *objectEvent = &gObjectEvents[i];

    if (objectEvent->active) {
      struct FieldEffectSpriteTailStub *linkedSprite;

      (void)GetEventObjectGraphicsInfo(objectEvent->graphicsId);
      linkedSprite = &gSprites[objectEvent->spriteId];

      xhi = sprite->x + sprite->centerToCornerVecX;
      var = sprite->x - sprite->centerToCornerVecX;

      if (xhi < linkedSprite->x && var > linkedSprite->x) {
        lyhi = linkedSprite->y + linkedSprite->centerToCornerVecY;
        var = linkedSprite->y;
        ylo = sprite->y - sprite->centerToCornerVecY;
        yhi = ylo + linkedSprite->centerToCornerVecY;

        if ((lyhi < yhi || lyhi < ylo) && var > yhi &&
            sprite->subpriority <= linkedSprite->subpriority) {
          sprite->subpriority = linkedSprite->subpriority + 2;
          break;
        }
      }
    }
  }
}

#undef sTimer
#undef sMoveTimer
#undef sState
#undef sVelocity
#undef sStartY
#undef sCounter
#undef sAnimCounter
#undef sAnimState
#undef sJumpElevation
#undef sJumpFldEff
#undef sWaitFldEff

#endif /* FIELD_EFFECT_HELPERS_AFTER_INIT_RAYQUAZA_FIGURE8 */
