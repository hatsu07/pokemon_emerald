typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

/* Consolidated field effect helpers C source. */

struct SurfBlobSpriteStub {
  u8 pad00[0x2E];
  u16 data0;
};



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



#define FLDEFF_SAND_FOOTPRINTS       13
#define FLDEFF_JUMP_BIG_SPLASH       14
#define FLDEFF_SPLASH                15
#define FLDEFF_JUMP_SMALL_SPLASH     16
#define FLDEFF_DEEP_SAND_FOOTPRINTS  24
#define FLDEFF_FEET_IN_FLOWING_WATER 34
#define FLDEFF_BIKE_TIRE_TRACKS      35

#define FLDEFFOBJ_SAND_FOOTPRINTS      11
#define FLDEFFOBJ_JUMP_BIG_SPLASH      12
#define FLDEFFOBJ_SPLASH               13
#define FLDEFFOBJ_JUMP_SMALL_SPLASH    14
#define FLDEFFOBJ_DEEP_SAND_FOOTPRINTS 23
#define FLDEFFOBJ_BIKE_TIRE_TRACKS     27

extern void (*const gFadeFootprintsTireTracksFuncs[])(struct Sprite *);
extern void PlaySE(u16 songNum);

void UpdateFeetInFlowingWaterFieldEffect(struct Sprite *sprite);

#define sState  data[0]
#define sTimer  data[1]
#define sFldEff data[7]


#define PREFIX_OBJ_EVENT_PAL_TAG_NONE 0x11FF
#define PREFIX_PALSLOT_PLAYER 0
#define PREFIX_PALSLOT_NPC_SPECIAL 10
#define PREFIX_ST_OAM_AFFINE_NORMAL 1
#define PREFIX_ST_OAM_HFLIP 8
#define PREFIX_ST_OAM_VFLIP 16
#define PREFIX_SUBSPRITES_OFF 0
#define PREFIX_MAX_SPRITES 64

#define PREFIX_FLDEFF_SHADOW 3
#define PREFIX_FLDEFF_TALL_GRASS 4
#define PREFIX_FLDEFF_JUMP_TALL_GRASS 12
#define PREFIX_FLDEFF_LONG_GRASS 17
#define PREFIX_FLDEFF_JUMP_LONG_GRASS 18
#define PREFIX_FLDEFF_SHORT_GRASS 41

#define PREFIX_FLDEFFOBJ_SHADOW_S 0
#define PREFIX_FLDEFFOBJ_TALL_GRASS 4
#define PREFIX_FLDEFFOBJ_ARROW 8
#define PREFIX_FLDEFFOBJ_JUMP_TALL_GRASS 10
#define PREFIX_FLDEFFOBJ_LONG_GRASS 15
#define PREFIX_FLDEFFOBJ_JUMP_LONG_GRASS 16
#define PREFIX_FLDEFFOBJ_SHORT_GRASS 30

struct PrefixObjectEventGraphicsInfo
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
};

struct PrefixCamera
{
    bool8 active:1;
    s32 x;
    s32 y;
};

struct PrefixWarpData
{
    s8 mapGroup;
    s8 mapNum;
    s8 warpId;
    u8 pad03;
    s16 x;
    s16 y;
};

struct PrefixSaveBlock1
{
    u8 pad00[4];
    struct PrefixWarpData location;
};

extern const u8 sObjectReflectionPaletteSlots[16];
extern const u16 sBridgeReflectionVerticalOffsets[3];
extern const u8 sShadowEffectTemplateIds[4];
extern const u16 gShadowVerticalOffsets[4];
extern const union AnimCmd *const gDummySpriteAnimTable[];
extern const union AffineAnimCmd *const gDummySpriteAffineAnimTable[];
extern struct PrefixCamera gCamera;
extern struct PrefixSaveBlock1 *gSaveBlock1Ptr;

extern u8 CreateCopySpriteAt(struct Sprite *sprite, s16 x, s16 y, u8 subpriority);
extern void LoadPlayerObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void LoadSpecialObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void PatchObjectPalette(u16 paletteTag, u8 paletteSlot);
extern u16 GetObjectPaletteTag(u8 paletteSlot);
extern void UpdateSpritePaletteWithWeather(u8 paletteIndex);
extern u8 MetatileBehavior_GetBridgeType(u8 metatileBehavior);
extern void SetSpritePosToMapCoords(s16 x, s16 y, s16 *spriteX, s16 *spriteY);
extern bool8 MetatileBehavior_IsPokeGrass(u8 metatileBehavior);
extern bool8 MetatileBehavior_IsSurfableWaterOrUnderwater(u8 metatileBehavior);
extern bool8 MetatileBehavior_IsReflective(u8 metatileBehavior);
extern u8 MapGridGetMetatileBehaviorAt(s16 x, s16 y);
extern bool8 MetatileBehavior_IsTallGrass(u8 metatileBehavior);
extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8 metatileBehavior);
extern void UpdateEventObjectSpriteVisibility(struct Sprite *sprite, bool8 invisible);
struct FieldEffectSpriteTailStub;
extern void UpdateGrassFieldEffectSubpriority(struct FieldEffectSpriteTailStub *sprite, u8 elevation, u8 subpriority);
extern u8 ElevationToPriority(u8 elevation);

static void UpdateObjectReflectionSprite(struct Sprite *sprite);
static void LoadObjectReflectionPalette(struct ObjectEvent *objectEvent, struct Sprite *sprite);
static void LoadObjectHighBridgeReflectionPalette(struct ObjectEvent *objectEvent, u8 paletteNum);
static void LoadObjectRegularReflectionPalette(struct ObjectEvent *objectEvent, u8 paletteNum);

#define pReflectionObjEventId      data[0]
#define pReflectionObjEventLocalId data[1]
#define pReflectionVerticalOffset  data[2]
#define pIsStillReflection         data[7]

void SetUpReflection(struct ObjectEvent *objectEvent, struct Sprite *sprite, bool8 stillReflection)
{
    struct Sprite *reflectionSprite;

    reflectionSprite = &gSprites[CreateCopySpriteAt(sprite, sprite->x, sprite->y, 152)];
    reflectionSprite->callback = UpdateObjectReflectionSprite;
    reflectionSprite->oam.priority = 3;
    reflectionSprite->oam.paletteNum = sObjectReflectionPaletteSlots[reflectionSprite->oam.paletteNum];
    reflectionSprite->usingSheet = TRUE;
    reflectionSprite->anims = gDummySpriteAnimTable;
    StartSpriteAnim(reflectionSprite, 0);
    reflectionSprite->affineAnims = gDummySpriteAffineAnimTable;
    reflectionSprite->affineAnimBeginning = TRUE;
    reflectionSprite->subspriteMode = PREFIX_SUBSPRITES_OFF;
    reflectionSprite->pReflectionObjEventId = sprite->data[0];
    reflectionSprite->pReflectionObjEventLocalId = objectEvent->localId;
    reflectionSprite->pIsStillReflection = stillReflection;
    LoadObjectReflectionPalette(objectEvent, reflectionSprite);

    if (!stillReflection)
        reflectionSprite->oam.affineMode = PREFIX_ST_OAM_AFFINE_NORMAL;
}

static s16 GetReflectionVerticalOffset(struct ObjectEvent *objectEvent)
{
    const struct PrefixObjectEventGraphicsInfo *graphicsInfo =
        (const struct PrefixObjectEventGraphicsInfo *)GetEventObjectGraphicsInfo(objectEvent->graphicsId);
    return graphicsInfo->height - 2;
}

static void LoadObjectReflectionPalette(struct ObjectEvent *objectEvent, struct Sprite *reflectionSprite)
{
    u8 bridgeType;
    u16 bridgeReflectionVerticalOffsets[3];

    memcpy(bridgeReflectionVerticalOffsets, sBridgeReflectionVerticalOffsets, sizeof(bridgeReflectionVerticalOffsets));
    reflectionSprite->pReflectionVerticalOffset = 0;

    if (!((const struct PrefixObjectEventGraphicsInfo *)GetEventObjectGraphicsInfo(objectEvent->graphicsId))->disableReflectionPaletteLoad
     && ((bridgeType = MetatileBehavior_GetBridgeType(objectEvent->previousMetatileBehavior))
      || (bridgeType = MetatileBehavior_GetBridgeType(objectEvent->currentMetatileBehavior))))
    {
        reflectionSprite->pReflectionVerticalOffset = bridgeReflectionVerticalOffsets[bridgeType - 1];
        LoadObjectHighBridgeReflectionPalette(objectEvent, reflectionSprite->oam.paletteNum);
    }
    else
    {
        LoadObjectRegularReflectionPalette(objectEvent, reflectionSprite->oam.paletteNum);
    }
}

static void LoadObjectRegularReflectionPalette(struct ObjectEvent *objectEvent, u8 paletteIndex)
{
    const struct PrefixObjectEventGraphicsInfo *graphicsInfo =
        (const struct PrefixObjectEventGraphicsInfo *)GetEventObjectGraphicsInfo(objectEvent->graphicsId);

    if (graphicsInfo->reflectionPaletteTag != PREFIX_OBJ_EVENT_PAL_TAG_NONE)
    {
        if (graphicsInfo->paletteSlot == PREFIX_PALSLOT_PLAYER)
            LoadPlayerObjectReflectionPalette(graphicsInfo->paletteTag, paletteIndex);
        else if (graphicsInfo->paletteSlot == PREFIX_PALSLOT_NPC_SPECIAL)
            LoadSpecialObjectReflectionPalette(graphicsInfo->paletteTag, paletteIndex);
        else
            PatchObjectPalette(GetObjectPaletteTag(paletteIndex), paletteIndex);
        UpdateSpritePaletteWithWeather(paletteIndex);
    }
}

static void LoadObjectHighBridgeReflectionPalette(struct ObjectEvent *objectEvent, u8 paletteNum)
{
    const struct PrefixObjectEventGraphicsInfo *graphicsInfo =
        (const struct PrefixObjectEventGraphicsInfo *)GetEventObjectGraphicsInfo(objectEvent->graphicsId);

    if (graphicsInfo->reflectionPaletteTag != PREFIX_OBJ_EVENT_PAL_TAG_NONE)
    {
        PatchObjectPalette(graphicsInfo->reflectionPaletteTag, paletteNum);
        UpdateSpritePaletteWithWeather(paletteNum);
    }
}

static void UpdateObjectReflectionSprite(struct Sprite *reflectionSprite)
{
    struct ObjectEvent *objectEvent = &gObjectEvents[reflectionSprite->pReflectionObjEventId];
    struct Sprite *mainSprite = &gSprites[objectEvent->spriteId];

    if (!objectEvent->active
     || !objectEvent->hasReflection
     || objectEvent->localId != reflectionSprite->pReflectionObjEventLocalId)
    {
        reflectionSprite->inUse = FALSE;
    }
    else
    {
        reflectionSprite->oam.paletteNum = sObjectReflectionPaletteSlots[mainSprite->oam.paletteNum];
        reflectionSprite->oam.shape = mainSprite->oam.shape;
        reflectionSprite->oam.size = mainSprite->oam.size;
        reflectionSprite->oam.matrixNum = mainSprite->oam.matrixNum | PREFIX_ST_OAM_VFLIP;
        reflectionSprite->oam.tileNum = mainSprite->oam.tileNum;
        reflectionSprite->subspriteTables = mainSprite->subspriteTables;
        reflectionSprite->subspriteTableNum = mainSprite->subspriteTableNum;
        reflectionSprite->invisible = mainSprite->invisible;
        reflectionSprite->x = mainSprite->x;
        reflectionSprite->y = mainSprite->y + GetReflectionVerticalOffset(objectEvent) + reflectionSprite->pReflectionVerticalOffset;
        reflectionSprite->centerToCornerVecX = mainSprite->centerToCornerVecX;
        reflectionSprite->centerToCornerVecY = mainSprite->centerToCornerVecY;
        reflectionSprite->x2 = mainSprite->x2;
        reflectionSprite->y2 = -mainSprite->y2;
        reflectionSprite->coordOffsetEnabled = mainSprite->coordOffsetEnabled;

        if (objectEvent->hideReflection == TRUE)
            reflectionSprite->invisible = TRUE;

        if (reflectionSprite->pIsStillReflection == FALSE)
        {
            reflectionSprite->oam.matrixNum = 0;
            if (mainSprite->oam.matrixNum & PREFIX_ST_OAM_HFLIP)
                reflectionSprite->oam.matrixNum = 1;
        }
    }
}

#undef pReflectionObjEventId
#undef pReflectionObjEventLocalId
#undef pReflectionVerticalOffset
#undef pIsStillReflection

#define pPrevX data[0]
#define pPrevY data[1]

u8 CreateWarpArrowSprite(void)
{
    u8 spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[PREFIX_FLDEFFOBJ_ARROW], 0, 0, 82);

    if (spriteId != PREFIX_MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->oam.priority = 1;
        sprite->coordOffsetEnabled = TRUE;
        sprite->invisible = TRUE;
    }
    return spriteId;
}

void SetSpriteInvisible(u8 spriteId)
{
    gSprites[spriteId].invisible = TRUE;
}

void ShowWarpArrowSprite(u8 spriteId, u8 direction, s16 x, s16 y)
{
    struct Sprite *sprite = &gSprites[spriteId];

    if (sprite->invisible || sprite->pPrevX != x || sprite->pPrevY != y)
    {
        s16 x2, y2;
        SetSpritePosToMapCoords(x, y, &x2, &y2);
        sprite = &gSprites[spriteId];
        sprite->x = x2 + 8;
        sprite->y = y2 + 8;
        sprite->invisible = FALSE;
        sprite->pPrevX = x;
        sprite->pPrevY = y;
        StartSpriteAnim(sprite, direction - 1);
    }
}

#undef pPrevX
#undef pPrevY

#define pShadowLocalId  data[0]
#define pShadowMapNum   data[1]
#define pShadowMapGroup data[2]
#define pShadowYOffset  data[3]

u32 FldEff_Shadow(void)
{
    u8 objectEventId = GetEventObjectIdByLocalIdAndMap(gFieldEffectArguments[0], gFieldEffectArguments[1], gFieldEffectArguments[2]);
    const struct PrefixObjectEventGraphicsInfo *graphicsInfo =
        (const struct PrefixObjectEventGraphicsInfo *)GetEventObjectGraphicsInfo(gObjectEvents[objectEventId].graphicsId);
    u8 spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[sShadowEffectTemplateIds[graphicsInfo->shadowSize]], 0, 0, 148);

    if (spriteId != PREFIX_MAX_SPRITES)
    {
        gSprites[spriteId].coordOffsetEnabled = TRUE;
        gSprites[spriteId].pShadowLocalId = gFieldEffectArguments[0];
        gSprites[spriteId].pShadowMapNum = gFieldEffectArguments[1];
        gSprites[spriteId].pShadowMapGroup = gFieldEffectArguments[2];
        gSprites[spriteId].pShadowYOffset =
            (graphicsInfo->height >> 1) - gShadowVerticalOffsets[graphicsInfo->shadowSize];
    }
    return 0;
}

void UpdateShadowFieldEffect(struct Sprite *sprite)
{
    u8 objectEventId;

    if (TryGetEventObjectIdByLocalIdAndMap(
            sprite->pShadowLocalId, sprite->pShadowMapNum, sprite->pShadowMapGroup, &objectEventId))
    {
        FieldEffectStop(sprite, PREFIX_FLDEFF_SHADOW);
    }
    else
    {
        struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];
        struct Sprite *linkedSprite = &gSprites[objectEvent->spriteId];

        sprite->oam.priority = linkedSprite->oam.priority;
        sprite->x = linkedSprite->x;
        sprite->y = linkedSprite->y + sprite->pShadowYOffset;

        if (!objectEvent->active
         || !objectEvent->hasShadow
         || MetatileBehavior_IsPokeGrass(objectEvent->currentMetatileBehavior)
         || MetatileBehavior_IsSurfableWaterOrUnderwater(objectEvent->currentMetatileBehavior)
         || MetatileBehavior_IsSurfableWaterOrUnderwater(objectEvent->previousMetatileBehavior)
         || MetatileBehavior_IsReflective(objectEvent->currentMetatileBehavior)
         || MetatileBehavior_IsReflective(objectEvent->previousMetatileBehavior))
        {
            FieldEffectStop(sprite, PREFIX_FLDEFF_SHADOW);
        }
    }
}

#undef pShadowLocalId
#undef pShadowMapNum
#undef pShadowMapGroup
#undef pShadowYOffset

#define pGrassElevation   data[0]
#define pGrassX           data[1]
#define pGrassY           data[2]
#define pGrassMapNum      data[3]
#define pGrassLocalId     data[3] >> 8
#define pGrassMapGroup    data[4]
#define pGrassCurrentMap  data[5]
#define pGrassObjectMoved data[7]

u32 FldEff_TallGrass(void)
{
    u8 spriteId;
    s16 x = gFieldEffectArguments[0];
    s16 y = gFieldEffectArguments[1];

    SetSpritePosToOffsetMapCoords(&x, &y, 8, 8);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[PREFIX_FLDEFFOBJ_TALL_GRASS], x, y, 0);

    if (spriteId != PREFIX_MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->pGrassElevation = gFieldEffectArguments[2];
        sprite->pGrassX = gFieldEffectArguments[0];
        sprite->pGrassY = gFieldEffectArguments[1];
        sprite->pGrassMapNum = gFieldEffectArguments[4];
        sprite->pGrassMapGroup = gFieldEffectArguments[5];
        sprite->pGrassCurrentMap = gFieldEffectArguments[6];

        if (gFieldEffectArguments[7])
            SeekSpriteAnim(sprite, 4);
    }
    return 0;
}

void UpdateTallGrassFieldEffect(struct Sprite *sprite)
{
    u8 metatileBehavior;
    u8 localId;
    u8 objectEventId;
    u8 mapNum = sprite->pGrassCurrentMap >> 8;
    u8 mapGroup = sprite->pGrassCurrentMap;

    if (gCamera.active
     && (gSaveBlock1Ptr->location.mapNum != mapNum
      || gSaveBlock1Ptr->location.mapGroup != mapGroup))
    {
        sprite->pGrassX -= gCamera.x;
        sprite->pGrassY -= gCamera.y;
        sprite->pGrassCurrentMap =
            ((u8)gSaveBlock1Ptr->location.mapNum << 8) | (u8)gSaveBlock1Ptr->location.mapGroup;
    }

    localId = sprite->pGrassLocalId;
    mapNum = sprite->pGrassMapNum;
    mapGroup = sprite->pGrassMapGroup;
    metatileBehavior = MapGridGetMetatileBehaviorAt(sprite->pGrassX, sprite->pGrassY);

    if (TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId)
     || !MetatileBehavior_IsTallGrass(metatileBehavior)
     || (sprite->pGrassObjectMoved && sprite->animEnded))
    {
        FieldEffectStop(sprite, PREFIX_FLDEFF_TALL_GRASS);
    }
    else
    {
        struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];

        if ((objectEvent->currentX != sprite->pGrassX || objectEvent->currentY != sprite->pGrassY)
         && (objectEvent->previousX != sprite->pGrassX || objectEvent->previousY != sprite->pGrassY))
            sprite->pGrassObjectMoved = TRUE;

        metatileBehavior = 0;
        if (sprite->animCmdIndex == 0)
            metatileBehavior = 4;

        UpdateEventObjectSpriteVisibility(sprite, FALSE);
        UpdateGrassFieldEffectSubpriority((struct FieldEffectSpriteTailStub *)sprite, sprite->pGrassElevation, metatileBehavior);
    }
}

#define pJumpElevation data[0]
#define pJumpFldEff    data[1]

u32 FldEff_JumpTallGrass(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0], (s16 *)&gFieldEffectArguments[1], 8, 12);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[PREFIX_FLDEFFOBJ_JUMP_TALL_GRASS],
        gFieldEffectArguments[0], gFieldEffectArguments[1], 0);

    if (spriteId != PREFIX_MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->pJumpElevation = gFieldEffectArguments[2];
        sprite->pJumpFldEff = PREFIX_FLDEFF_JUMP_TALL_GRASS;
    }
    return 0;
}

u8 FindTallGrassFieldEffectSpriteId(u8 localId, u8 mapNum, u8 mapGroup, s16 x, s16 y)
{
    u8 i;

    for (i = 0; i < PREFIX_MAX_SPRITES; i++)
    {
        if (gSprites[i].inUse)
        {
            struct Sprite *sprite = &gSprites[i];
            if (sprite->callback == UpdateTallGrassFieldEffect
             && x == sprite->pGrassX
             && y == sprite->pGrassY
             && localId == (u8)(sprite->pGrassLocalId)
             && mapNum == (sprite->pGrassMapNum & 0xFF)
             && mapGroup == sprite->pGrassMapGroup)
                return i;
        }
    }
    return PREFIX_MAX_SPRITES;
}

u32 FldEff_LongGrass(void)
{
    u8 spriteId;
    s16 x = gFieldEffectArguments[0];
    s16 y = gFieldEffectArguments[1];

    SetSpritePosToOffsetMapCoords(&x, &y, 8, 8);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[PREFIX_FLDEFFOBJ_LONG_GRASS], x, y, 0);

    if (spriteId != PREFIX_MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = ElevationToPriority(gFieldEffectArguments[2]);
        sprite->pGrassElevation = gFieldEffectArguments[2];
        sprite->pGrassX = gFieldEffectArguments[0];
        sprite->pGrassY = gFieldEffectArguments[1];
        sprite->pGrassMapNum = gFieldEffectArguments[4];
        sprite->pGrassMapGroup = gFieldEffectArguments[5];
        sprite->pGrassCurrentMap = gFieldEffectArguments[6];

        if (gFieldEffectArguments[7])
            SeekSpriteAnim(sprite, 6);
    }
    return 0;
}

void UpdateLongGrassFieldEffect(struct Sprite *sprite)
{
    u8 metatileBehavior;
    u8 localId;
    u8 objectEventId;
    u8 mapNum = sprite->pGrassCurrentMap >> 8;
    u8 mapGroup = sprite->pGrassCurrentMap;

    if (gCamera.active
     && (gSaveBlock1Ptr->location.mapNum != mapNum
      || gSaveBlock1Ptr->location.mapGroup != mapGroup))
    {
        sprite->pGrassX -= gCamera.x;
        sprite->pGrassY -= gCamera.y;
        sprite->pGrassCurrentMap =
            ((u8)gSaveBlock1Ptr->location.mapNum << 8) | (u8)gSaveBlock1Ptr->location.mapGroup;
    }

    localId = sprite->pGrassLocalId;
    mapNum = sprite->pGrassMapNum;
    mapGroup = sprite->pGrassMapGroup;
    metatileBehavior = MapGridGetMetatileBehaviorAt(sprite->pGrassX, sprite->pGrassY);

    if (TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId)
     || !MetatileBehavior_IsLongGrass_Duplicate(metatileBehavior)
     || (sprite->pGrassObjectMoved && sprite->animEnded))
    {
        FieldEffectStop(sprite, PREFIX_FLDEFF_LONG_GRASS);
    }
    else
    {
        struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];

        if ((objectEvent->currentX != sprite->pGrassX || objectEvent->currentY != sprite->pGrassY)
         && (objectEvent->previousX != sprite->pGrassX || objectEvent->previousY != sprite->pGrassY))
            sprite->pGrassObjectMoved = TRUE;

        UpdateEventObjectSpriteVisibility(sprite, FALSE);
        UpdateGrassFieldEffectSubpriority((struct FieldEffectSpriteTailStub *)sprite, sprite->pGrassElevation, 0);
    }
}

#undef pGrassElevation
#undef pGrassX
#undef pGrassY
#undef pGrassMapNum
#undef pGrassLocalId
#undef pGrassMapGroup
#undef pGrassCurrentMap
#undef pGrassObjectMoved

u32 FldEff_JumpLongGrass(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0], (s16 *)&gFieldEffectArguments[1], 8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[PREFIX_FLDEFFOBJ_JUMP_LONG_GRASS],
        gFieldEffectArguments[0], gFieldEffectArguments[1], 0);

    if (spriteId != PREFIX_MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->pJumpElevation = gFieldEffectArguments[2];
        sprite->pJumpFldEff = PREFIX_FLDEFF_JUMP_LONG_GRASS;
    }
    return 0;
}

#undef pJumpElevation
#undef pJumpFldEff

#define pShortLocalId  data[0]
#define pShortMapNum   data[1]
#define pShortMapGroup data[2]
#define pShortPrevX    data[3]
#define pShortPrevY    data[4]

u32 FldEff_ShortGrass(void)
{
    u8 objectEventId = GetEventObjectIdByLocalIdAndMap(
        gFieldEffectArguments[0], gFieldEffectArguments[1], gFieldEffectArguments[2]);
    struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];
    u8 spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[PREFIX_FLDEFFOBJ_SHORT_GRASS], 0, 0, 0);

    if (spriteId != PREFIX_MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gSprites[objectEvent->spriteId].oam.priority;
        sprite->pShortLocalId = gFieldEffectArguments[0];
        sprite->pShortMapNum = gFieldEffectArguments[1];
        sprite->pShortMapGroup = gFieldEffectArguments[2];
        sprite->pShortPrevX = gSprites[objectEvent->spriteId].x;
        sprite->pShortPrevY = gSprites[objectEvent->spriteId].y;
    }
    return 0;
}

void UpdateShortGrassFieldEffect(struct Sprite *sprite)
{
    u8 objectEventId;

    if (TryGetEventObjectIdByLocalIdAndMap(
            sprite->pShortLocalId, sprite->pShortMapNum, sprite->pShortMapGroup, &objectEventId)
     || !gObjectEvents[objectEventId].inShortGrass)
    {
        FieldEffectStop(sprite, PREFIX_FLDEFF_SHORT_GRASS);
    }
    else
    {
        const struct PrefixObjectEventGraphicsInfo *graphicsInfo =
            (const struct PrefixObjectEventGraphicsInfo *)GetEventObjectGraphicsInfo(gObjectEvents[objectEventId].graphicsId);
        struct Sprite *linkedSprite = &gSprites[gObjectEvents[objectEventId].spriteId];
        s16 parentY = linkedSprite->y;
        s16 parentX = linkedSprite->x;

        if (parentX != sprite->pShortPrevX || parentY != sprite->pShortPrevY)
        {
            sprite->pShortPrevX = parentX;
            sprite->pShortPrevY = parentY;
            if (sprite->animEnded)
                StartSpriteAnim(sprite, 0);
        }

        sprite->x = parentX;
        sprite->y = parentY;
        sprite->y2 = (graphicsInfo->height >> 1) - 8;
        sprite->subpriority = linkedSprite->subpriority - 1;
        sprite->oam.priority = linkedSprite->oam.priority;
        UpdateEventObjectSpriteVisibility(sprite, linkedSprite->invisible);
    }
}

#undef pShortLocalId
#undef pShortMapNum
#undef pShortMapGroup
#undef pShortPrevX
#undef pShortPrevY


u32 FldEff_SandFootprints(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_SAND_FOOTPRINTS],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sFldEff = FLDEFF_SAND_FOOTPRINTS;
        StartSpriteAnim(sprite, gFieldEffectArguments[4]);
    }
    return 0;
}

u32 FldEff_DeepSandFootprints(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_DEEP_SAND_FOOTPRINTS],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sFldEff = FLDEFF_DEEP_SAND_FOOTPRINTS;
        StartSpriteAnim(sprite, gFieldEffectArguments[4]);
    }
    return spriteId;
}

u32 FldEff_BikeTireTracks(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_BIKE_TIRE_TRACKS],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sFldEff = FLDEFF_BIKE_TIRE_TRACKS;
        StartSpriteAnim(sprite, gFieldEffectArguments[4]);
    }
    return spriteId;
}

void UpdateFootprintsTireTracksFieldEffect(struct Sprite *sprite)
{
    gFadeFootprintsTireTracksFuncs[sprite->sState](sprite);
}

void FadeFootprintsTireTracks_Step0(struct Sprite *sprite)
{
    if (++sprite->sTimer > 40)
        sprite->sState = 1;

    UpdateEventObjectSpriteVisibility(sprite, FALSE);
}

void FadeFootprintsTireTracks_Step1(struct Sprite *sprite)
{
    sprite->invisible ^= 1;
    sprite->sTimer++;
    UpdateEventObjectSpriteVisibility(sprite, sprite->invisible);
    if (sprite->sTimer > 56)
        FieldEffectStop(sprite, sprite->sFldEff);
}

#undef sState
#undef sTimer
#undef sFldEff

#define sLocalId  data[0]
#define sMapNum   data[1]
#define sMapGroup data[2]

u32 FldEff_Splash(void)
{
    u8 objectEventId = GetEventObjectIdByLocalIdAndMap(
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);
    struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];
    u8 spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_SPLASH],
        0, 0, 0);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *linkedSprite;
        const struct ObjectEventGraphicsInfoHeightStub *graphicsInfo =
            GetEventObjectGraphicsInfo(objectEvent->graphicsId);
        struct Sprite *sprite = &gSprites[spriteId];

        sprite->coordOffsetEnabled = TRUE;
        linkedSprite = &gSprites[objectEvent->spriteId];
        sprite->oam.priority = linkedSprite->oam.priority;
        sprite->sLocalId = gFieldEffectArguments[0];
        sprite->sMapNum = gFieldEffectArguments[1];
        sprite->sMapGroup = gFieldEffectArguments[2];
        sprite->y2 = (graphicsInfo->height >> 1) - 4;
        PlaySE(0x46);
    }
    return 0;
}

void UpdateSplashFieldEffect(struct Sprite *sprite)
{
    u8 objectEventId;

    if (sprite->animEnded
        || TryGetEventObjectIdByLocalIdAndMap(
            sprite->sLocalId, sprite->sMapNum, sprite->sMapGroup,
            &objectEventId))
    {
        FieldEffectStop(sprite, FLDEFF_SPLASH);
    }
    else
    {
        sprite->x = gSprites[gObjectEvents[objectEventId].spriteId].x;
        sprite->y = gSprites[gObjectEvents[objectEventId].spriteId].y;
        UpdateEventObjectSpriteVisibility(sprite, FALSE);
    }
}

#undef sLocalId
#undef sMapNum
#undef sMapGroup

#define sJumpElevation data[0]
#define sJumpFldEff    data[1]

u32 FldEff_JumpSmallSplash(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 12);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_JUMP_SMALL_SPLASH],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        0);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sJumpElevation = gFieldEffectArguments[2];
        sprite->sJumpFldEff = FLDEFF_JUMP_SMALL_SPLASH;
    }
    return 0;
}

u32 FldEff_JumpBigSplash(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_JUMP_BIG_SPLASH],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        0);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sJumpElevation = gFieldEffectArguments[2];
        sprite->sJumpFldEff = FLDEFF_JUMP_BIG_SPLASH;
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

u32 FldEff_FeetInFlowingWater(void)
{
    u8 objectEventId = GetEventObjectIdByLocalIdAndMap(
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);
    struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];
    u8 spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_SPLASH],
        0, 0, 0);

    if (spriteId != MAX_SPRITES)
    {
        const struct ObjectEventGraphicsInfoHeightStub *graphicsInfo =
            GetEventObjectGraphicsInfo(objectEvent->graphicsId);
        struct Sprite *sprite = &gSprites[spriteId];

        sprite->callback = UpdateFeetInFlowingWaterFieldEffect;
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gSprites[objectEvent->spriteId].oam.priority;
        sprite->sLocalId = gFieldEffectArguments[0];
        sprite->sMapNum = gFieldEffectArguments[1];
        sprite->sMapGroup = gFieldEffectArguments[2];
        sprite->sPrevX = -1;
        sprite->sPrevY = -1;
        sprite->y2 = (graphicsInfo->height >> 1) - 4;
        StartSpriteAnim(sprite, 1);
    }
    return 0;
}

void UpdateFeetInFlowingWaterFieldEffect(struct Sprite *sprite)
{
    u8 objectEventId;

    if (TryGetEventObjectIdByLocalIdAndMap(
            sprite->sLocalId, sprite->sMapNum, sprite->sMapGroup,
            &objectEventId)
        || !gObjectEvents[objectEventId].inShallowFlowingWater)
    {
        FieldEffectStop(sprite, FLDEFF_FEET_IN_FLOWING_WATER);
    }
    else
    {
        struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];
        struct Sprite *linkedSprite = &gSprites[objectEvent->spriteId];

        sprite->x = linkedSprite->x;
        sprite->y = linkedSprite->y;
        sprite->subpriority = linkedSprite->subpriority;
        UpdateEventObjectSpriteVisibility(sprite, FALSE);

        if (objectEvent->currentX != sprite->sPrevX
            || objectEvent->currentY != sprite->sPrevY)
        {
            sprite->sPrevX = objectEvent->currentX;
            sprite->sPrevY = objectEvent->currentY;
            if (!sprite->invisible)
                PlaySE(0x46);
        }
    }
}

#undef sLocalId
#undef sMapNum
#undef sMapGroup
#undef sPrevX
#undef sPrevY

#define FLDEFF_RIPPLE 5
#define FLDEFF_UNUSED_GRASS 19
#define FLDEFF_UNUSED_GRASS_2 20
#define FLDEFF_UNUSED_SAND 21
#define FLDEFF_WATER_SURFACING 22
#define FLDEFF_HOT_SPRINGS_WATER 42

#define FLDEFFOBJ_RIPPLE 5
#define FLDEFFOBJ_UNUSED_GRASS 17
#define FLDEFFOBJ_UNUSED_GRASS_2 18
#define FLDEFFOBJ_UNUSED_SAND 19
#define FLDEFFOBJ_WATER_SURFACING 20
#define FLDEFFOBJ_HOT_SPRINGS_WATER 31

#define sWaitFldEff data[0]

u32 FldEff_Ripple(void)
{
    u8 spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_RIPPLE],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sWaitFldEff = FLDEFF_RIPPLE;
    }
    return 0;
}

#undef sWaitFldEff

#define sLocalId  data[0]
#define sMapNum   data[1]
#define sMapGroup data[2]
#define sPrevX    data[3]
#define sPrevY    data[4]

u32 FldEff_HotSpringsWater(void)
{
    u8 objectEventId = GetEventObjectIdByLocalIdAndMap(
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);
    struct ObjectEvent *objectEvent = &gObjectEvents[objectEventId];
    u8 spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_HOT_SPRINGS_WATER],
        0, 0, 0);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gSprites[objectEvent->spriteId].oam.priority;
        sprite->sLocalId = gFieldEffectArguments[0];
        sprite->sMapNum = gFieldEffectArguments[1];
        sprite->sMapGroup = gFieldEffectArguments[2];
        sprite->sPrevX = gSprites[objectEvent->spriteId].x;
        sprite->sPrevY = gSprites[objectEvent->spriteId].y;
    }
    return 0;
}

void UpdateHotSpringsWaterFieldEffect(struct Sprite *sprite)
{
    u8 objectEventId;

    if (TryGetEventObjectIdByLocalIdAndMap(
            sprite->sLocalId, sprite->sMapNum, sprite->sMapGroup,
            &objectEventId)
        || !gObjectEvents[objectEventId].inHotSprings)
    {
        FieldEffectStop(sprite, FLDEFF_HOT_SPRINGS_WATER);
    }
    else
    {
        const struct ObjectEventGraphicsInfoHeightStub *graphicsInfo =
            GetEventObjectGraphicsInfo(gObjectEvents[objectEventId].graphicsId);
        struct Sprite *linkedSprite =
            &gSprites[gObjectEvents[objectEventId].spriteId];

        sprite->x = linkedSprite->x;
        sprite->y = (graphicsInfo->height >> 1) + linkedSprite->y - 8;
        sprite->subpriority = linkedSprite->subpriority - 1;
        UpdateEventObjectSpriteVisibility(sprite, FALSE);
    }
}

#undef sLocalId
#undef sMapNum
#undef sMapGroup
#undef sPrevX
#undef sPrevY

#define sWaitFldEff data[0]

u32 FldEff_UnusedGrass(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_UNUSED_GRASS],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sWaitFldEff = FLDEFF_UNUSED_GRASS;
    }
    return 0;
}

u32 FldEff_UnusedGrass2(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_UNUSED_GRASS_2],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sWaitFldEff = FLDEFF_UNUSED_GRASS_2;
    }
    return 0;
}

u32 FldEff_UnusedSand(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_UNUSED_SAND],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sWaitFldEff = FLDEFF_UNUSED_SAND;
    }
    return 0;
}

u32 FldEff_WaterSurfacing(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_WATER_SURFACING],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        gFieldEffectArguments[2]);

    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sWaitFldEff = FLDEFF_WATER_SURFACING;
    }
    return 0;
}

#undef sWaitFldEff

#define FLDEFF_ASH 7
#define FLDEFF_SURF_BLOB 8
#define FLDEFFOBJ_ASH 6
#define FLDEFFOBJ_SURF_BLOB 7

struct PlayerAvatarObjectIdStub
{
    u8 pad00[5];
    u8 objectEventId;
};

extern struct PlayerAvatarObjectIdStub gPlayerAvatar;
extern void (*const gAshFieldEffectFuncs[])(struct Sprite *);
extern u8 FieldEffectStart(u8 fieldEffectId);
extern void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);
extern void CurrentMapDrawMetatileAt(s32 x, s32 y);


#define sState      data[0]
#define sX          data[1]
#define sY          data[2]
#define sMetatileId data[3]
#define sDelay      data[4]

void StartAshFieldEffect(s16 x, s16 y, u16 metatileId, s16 delay)
{
    gFieldEffectArguments[0] = x;
    gFieldEffectArguments[1] = y;
    gFieldEffectArguments[2] = 82;
    gFieldEffectArguments[3] = 1;
    gFieldEffectArguments[4] = metatileId;
    gFieldEffectArguments[5] = delay;
    FieldEffectStart(FLDEFF_ASH);
}

u32 FldEff_Ash(void)
{
    u8 spriteId;
    s16 x = gFieldEffectArguments[0];
    s16 y = gFieldEffectArguments[1];

    SetSpritePosToOffsetMapCoords(&x, &y, 8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_ASH],
        x, y, gFieldEffectArguments[2]);
    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.priority = gFieldEffectArguments[3];
        sprite->sX = gFieldEffectArguments[0];
        sprite->sY = gFieldEffectArguments[1];
        sprite->sMetatileId = gFieldEffectArguments[4];
        sprite->sDelay = gFieldEffectArguments[5];
    }
    return 0;
}

void UpdateAshFieldEffect(struct Sprite *sprite)
{
    gAshFieldEffectFuncs[sprite->sState](sprite);
}

void UpdateAshFieldEffect_Step0(struct Sprite *sprite)
{
    sprite->invisible = TRUE;
    sprite->animPaused = TRUE;
    if (--sprite->sDelay == 0)
        sprite->sState = 1;
}

void UpdateAshFieldEffect_Step1(struct Sprite *sprite)
{
    sprite->invisible = FALSE;
    sprite->animPaused = FALSE;
    MapGridSetMetatileIdAt(sprite->sX, sprite->sY, sprite->sMetatileId);
    CurrentMapDrawMetatileAt(sprite->sX, sprite->sY);
    gObjectEvents[gPlayerAvatar.objectEventId].triggerGroundEffectsOnMove = TRUE;
    sprite->sState = 2;
}

void UpdateAshFieldEffect_Step2(struct Sprite *sprite)
{
    UpdateEventObjectSpriteVisibility(sprite, FALSE);
    if (sprite->animEnded)
        FieldEffectStop(sprite, FLDEFF_ASH);
}

#undef sState
#undef sX
#undef sY
#undef sMetatileId
#undef sDelay

#define sBitfield     data[0]
#define sPlayerOffset data[1]
#define sPlayerObjId  data[2]
#define sVelocity     data[3]
#define sTimer        data[4]
#define sIntervalIdx  data[5]
#define sPrevX        data[6]
#define sPrevY        data[7]

u32 FldEff_SurfBlob(void)
{
    u8 spriteId;

    SetSpritePosToOffsetMapCoords(
        (s16 *)&gFieldEffectArguments[0],
        (s16 *)&gFieldEffectArguments[1],
        8, 8);
    spriteId = CreateSpriteAtEnd(
        gFieldEffectObjectTemplatePointers[FLDEFFOBJ_SURF_BLOB],
        gFieldEffectArguments[0],
        gFieldEffectArguments[1],
        150);
    if (spriteId != MAX_SPRITES)
    {
        struct Sprite *sprite = &gSprites[spriteId];
        sprite->coordOffsetEnabled = TRUE;
        sprite->oam.paletteNum = 0;
        sprite->sPlayerObjId = gFieldEffectArguments[2];
        sprite->sVelocity = -1;
        sprite->sPrevX = -1;
        sprite->sPrevY = -1;
    }
    FieldEffectActiveListRemove(FLDEFF_SURF_BLOB);
    return spriteId;
}

void SetSurfBlob_BobState(u8 spriteId, u8 state)
{
    gSprites[spriteId].sBitfield =
        (gSprites[spriteId].sBitfield & ~0xF) | (state & 0xF);
}

void SetSurfBlob_DontSyncAnim(u8 spriteId, bool8 dontSync)
{
    gSprites[spriteId].sBitfield =
        (gSprites[spriteId].sBitfield & ~0xF0) | ((dontSync & 0xF) << 4);
}

void SetSurfBlob_PlayerOffset(u8 spriteId, bool8 hasOffset, s16 offset)
{
    gSprites[spriteId].sBitfield =
        (gSprites[spriteId].sBitfield & ~0xF00) | ((hasOffset & 0xF) << 8);
    gSprites[spriteId].sPlayerOffset = offset;
}

#undef sBitfield
#undef sPlayerOffset
#undef sPlayerObjId
#undef sVelocity
#undef sTimer
#undef sIntervalIdx
#undef sPrevX
#undef sPrevY


u8 GetSurfBlob_BobState(struct SurfBlobSpriteStub *sprite) {
  return sprite->data0 & 0xF;
}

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
    bobState = GetSurfBlob_BobState((struct SurfBlobSpriteStub *)sprite);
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

struct RayquazaFigure8SpriteStub {
  u8 pad00[0x3A];
  u16 animCounter;
  u16 animState;
};

void InitRayquazaForFigure8Anim(struct RayquazaFigure8SpriteStub *sprite) {
  sprite->animCounter = 0;
  sprite->animState = 0;
}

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

extern const s16 gSineTable[];

extern s16 GetFigure8XOffset(s16 counter);
extern s16 GetFigure8YOffset(s16 counter);
extern void SetGpuReg(u16 regOffset, u16 value);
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
    InitRayquazaForFigure8Anim((struct RayquazaFigure8SpriteStub *)sprite);
    sprite->sState = 6;
    sprite->sTimer = 0;
    break;
  case 6:
    if (AnimateRayquazaInFigure8(sprite)) {
      sprite->sTimer = 0;
      if (++sprite->sCounter <= 2) {
        InitRayquazaForFigure8Anim((struct RayquazaFigure8SpriteStub *)sprite);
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
    FieldEffectStop((struct Sprite *)sprite, FLDEFF_RAYQUAZA_SPOTLIGHT);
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
    FieldEffectStop((struct Sprite *)sprite, sprite->sJumpFldEff);
  } else {
    UpdateEventObjectSpriteVisibility((struct Sprite *)sprite, FALSE);
    SetObjectSubpriorityByZCoord(sprite->sJumpElevation, sprite, 0);
  }
}

void WaitFieldEffectSpriteAnim(struct FieldEffectSpriteTailStub *sprite) {
  if (sprite->animEnded)
    FieldEffectStop((struct Sprite *)sprite, sprite->sWaitFldEff);
  else
    UpdateEventObjectSpriteVisibility((struct Sprite *)sprite, FALSE);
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
    struct FieldEffectObjectEventTailStub *objectEvent = &((struct FieldEffectObjectEventTailStub *)gObjectEvents)[i];

    if (objectEvent->active) {
      struct FieldEffectSpriteTailStub *linkedSprite;

      (void)GetEventObjectGraphicsInfo(objectEvent->graphicsId);
      linkedSprite = &((struct FieldEffectSpriteTailStub *)gSprites)[objectEvent->spriteId];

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
