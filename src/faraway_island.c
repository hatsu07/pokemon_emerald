#include "core/global.h"
#include "faraway_island.h"
#include "field/object_event_full_compat.h"
#include "field/player_avatar_compat.h"
#include "field/map_grid_compat.h"
#include "graphics/oam_data_u32.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;

#include "graphics/sprite.h"
#include "graphics/sprite_full_compat.h"
#include "graphics/sprite_palette_u16.h"

/*
 * The shared save map-location header documents the same leading map fields,
 * but this owner only needs the exact JP SaveBlock1 prefix at offsets 4/5.
 */
struct FarawayIslandSaveBlock1
{
    u8 pad00[4];
    u8 mapGroup;
    u8 mapNum;
};

#define LOCALID_FARAWAY_ISLAND_MEW 1
#define OBJ_EVENT_GFX_MEW 0xE5
#define VAR_FARAWAY_ISLAND_STEP_COUNTER 0x403A
#define FLAG_CAUGHT_MEW 0x01CA
#define FLAG_HIDE_MEW 0x02CE
#define MAP_FARAWAY_ISLAND_INTERIOR_ID 0x391A
#define FLDEFFOBJ_LONG_GRASS 15
#define MAX_SPRITES 64
#define SUBSPRITES_IGNORE_PRIORITY 2

extern struct FarawayIslandSaveBlock1 *gSaveBlock1Ptr;
extern struct ObjectEvent gObjectEvents[];
extern struct PlayerAvatar gPlayerAvatar;
extern struct Sprite gSprites[MAX_SPRITES];

extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_Facing;

extern s16 sFarawayIslandWork1;
extern s16 sFarawayIslandWork2;
extern u8 sFarawayIslandWork3[4];
extern u8 sMewAboveGrassSpriteId;
extern const s16 sFarawayIslandRockCoords[4][2];

extern const struct SpritePalette gSpritePalette_GeneralFieldEffect1;
extern const struct SpriteTemplate *const gFieldEffectObjectTemplatePointers[];

extern bool8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum,
                                                u8 mapGroup, u8 *objectEventId);
extern u16 VarGet(u16 varId);
extern bool8 VarSet(u16 varId, u16 value);
extern bool8 FlagGet(u16 flag);
extern u8 MapGridGetMetatileBehaviorAt(s16 x, s16 y);
extern bool8 MetatileBehavior_IsPokeGrass(u8 metatileBehavior);
extern void LoadSpritePalette(const struct SpritePalette *palette);
extern u8 IndexOfSpritePaletteTag(u16 tag);
extern void UpdateSpritePaletteWithWeather(u8 paletteIndex);
extern void SetSpritePosToOffsetMapCoords(s16 *x, s16 *y, s16 xOffset,
                                          s16 yOffset);
extern u8 CreateSpriteAtEnd(const struct SpriteTemplate *template, s16 x, s16 y,
                            u8 subpriority);
extern void DestroySprite(struct Sprite *sprite);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);

u8 GetMewEventObjectId(void);
bool8 CanMewWalkToCoords(s16 x, s16 y);
u8 GetValidMewMoveDirection(u8 ignoredDir);
bool8 ShouldMewMoveNorth(struct ObjectEvent *mew, u8 index);
bool8 ShouldMewMoveEast(struct ObjectEvent *mew, u8 index);
bool8 ShouldMewMoveSouth(struct ObjectEvent *mew, u8 index);
bool8 ShouldMewMoveWest(struct ObjectEvent *mew, u8 index);
u8 GetRandomMewDirectionCandidate(u8 numDirections);

#define FARAWAY_ISLAND_CURRENT_MAP_ID (*(u16 *)&gSaveBlock1Ptr->mapGroup)

u8 GetMewEventObjectId(void)
{
    u8 objectEventId;

    TryGetEventObjectIdByLocalIdAndMap(
        LOCALID_FARAWAY_ISLAND_MEW,
        gSaveBlock1Ptr->mapNum,
        gSaveBlock1Ptr->mapGroup,
        &objectEventId);
    return objectEventId;
}

u8 GetMewMoveDirection(void)
{
    u8 i;
    u32 mewSafeFromTrap;
    struct ObjectEvent *mew = &gObjectEvents[GetMewEventObjectId()];

    sFarawayIslandWork1 =
        gObjectEvents[gPlayerAvatar.objectEventId].previousX - mew->currentX;
    sFarawayIslandWork2 =
        gObjectEvents[gPlayerAvatar.objectEventId].previousY - mew->currentY;

    for (i = 0; i < 4; i++)
        sFarawayIslandWork3[i] = DIR_NONE;

    if (gObjectEvents[gPlayerAvatar.objectEventId].previousX ==
            gObjectEvents[gPlayerAvatar.objectEventId].currentX
     && gObjectEvents[gPlayerAvatar.objectEventId].previousY ==
            gObjectEvents[gPlayerAvatar.objectEventId].currentY)
    {
        return DIR_NONE;
    }

    if (VarGet(VAR_FARAWAY_ISLAND_STEP_COUNTER) % 8 == 0)
        mew->invisible = 0;
    else
        mew->invisible = 1;

    if (VarGet(VAR_FARAWAY_ISLAND_STEP_COUNTER) % 9 == 0)
        return DIR_NONE;

    for (i = 0; i < 4; i++)
    {
        if (gObjectEvents[gPlayerAvatar.objectEventId].previousX ==
            sFarawayIslandRockCoords[i][0])
        {
            mewSafeFromTrap = 0;
            if (gObjectEvents[gPlayerAvatar.objectEventId].previousY <
                sFarawayIslandRockCoords[i][1])
            {
                if (mew->currentY <= sFarawayIslandRockCoords[i][1])
                    mewSafeFromTrap = 1;
            }
            else
            {
                if (mew->currentY >= sFarawayIslandRockCoords[i][1])
                    mewSafeFromTrap = 1;
            }

            if (!mewSafeFromTrap)
            {
                if (sFarawayIslandWork1 > 0)
                {
                    if (mew->currentX + 1 ==
                        gObjectEvents[gPlayerAvatar.objectEventId].previousX)
                    {
                        if (CanMewWalkToCoords(mew->currentX + 1, mew->currentY))
                            return DIR_EAST;
                    }
                }
                else if (sFarawayIslandWork1 < 0)
                {
                    if (mew->currentX - 1 ==
                        gObjectEvents[gPlayerAvatar.objectEventId].previousX)
                    {
                        if (CanMewWalkToCoords(mew->currentX - 1, mew->currentY))
                            return DIR_WEST;
                    }
                }

                if (mew->currentX ==
                    gObjectEvents[gPlayerAvatar.objectEventId].previousX)
                {
                    if (sFarawayIslandWork2 > 0)
                    {
                        if (CanMewWalkToCoords(mew->currentX, mew->currentY - 1))
                            return DIR_NORTH;
                    }
                    else
                    {
                        if (CanMewWalkToCoords(mew->currentX, mew->currentY + 1))
                            return DIR_SOUTH;
                    }
                }
            }
        }

        if (gObjectEvents[gPlayerAvatar.objectEventId].previousY ==
            sFarawayIslandRockCoords[i][1])
        {
            mewSafeFromTrap = 0;
            if (gObjectEvents[gPlayerAvatar.objectEventId].previousX <
                sFarawayIslandRockCoords[i][0])
            {
                if (mew->currentX <= sFarawayIslandRockCoords[i][0])
                    mewSafeFromTrap = 1;
            }
            else
            {
                if (mew->currentX >= sFarawayIslandRockCoords[i][0])
                    mewSafeFromTrap = 1;
            }

            if (!mewSafeFromTrap)
            {
                if (sFarawayIslandWork2 > 0)
                {
                    if (mew->currentY + 1 ==
                        gObjectEvents[gPlayerAvatar.objectEventId].previousY)
                    {
                        if (CanMewWalkToCoords(mew->currentX, mew->currentY + 1))
                            return DIR_SOUTH;
                    }
                }
                else if (sFarawayIslandWork2 < 0)
                {
                    if (mew->currentY - 1 ==
                        gObjectEvents[gPlayerAvatar.objectEventId].previousY)
                    {
                        if (CanMewWalkToCoords(mew->currentX, mew->currentY - 1))
                            return DIR_NORTH;
                    }
                }

                if (mew->currentY ==
                    gObjectEvents[gPlayerAvatar.objectEventId].previousY)
                {
                    if (sFarawayIslandWork1 > 0)
                    {
                        if (CanMewWalkToCoords(mew->currentX - 1, mew->currentY))
                            return DIR_WEST;
                    }
                    else
                    {
                        if (CanMewWalkToCoords(mew->currentX + 1, mew->currentY))
                            return DIR_EAST;
                    }
                }
            }
        }
    }

    if (ShouldMewMoveNorth(mew, 0))
    {
        if (ShouldMewMoveEast(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else if (ShouldMewMoveWest(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else
            return DIR_NORTH;
    }

    if (ShouldMewMoveSouth(mew, 0))
    {
        if (ShouldMewMoveEast(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else if (ShouldMewMoveWest(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else
            return DIR_SOUTH;
    }

    if (ShouldMewMoveEast(mew, 0))
    {
        if (ShouldMewMoveNorth(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else if (ShouldMewMoveSouth(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else
            return DIR_EAST;
    }

    if (ShouldMewMoveWest(mew, 0))
    {
        if (ShouldMewMoveNorth(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else if (ShouldMewMoveSouth(mew, 1))
            return GetRandomMewDirectionCandidate(2);
        else
            return DIR_WEST;
    }

    if (sFarawayIslandWork2 == 0)
    {
        if (gObjectEvents[gPlayerAvatar.objectEventId].currentY > mew->currentY)
        {
            if (CanMewWalkToCoords(mew->currentX, mew->currentY - 1))
                return DIR_NORTH;
        }

        if (gObjectEvents[gPlayerAvatar.objectEventId].currentY < mew->currentY)
        {
            if (CanMewWalkToCoords(mew->currentX, mew->currentY + 1))
                return DIR_SOUTH;
        }

        if (CanMewWalkToCoords(mew->currentX, mew->currentY - 1))
            return DIR_NORTH;

        if (CanMewWalkToCoords(mew->currentX, mew->currentY + 1))
            return DIR_SOUTH;
    }

    if (sFarawayIslandWork1 == 0)
    {
        if (gObjectEvents[gPlayerAvatar.objectEventId].currentX > mew->currentX)
        {
            if (CanMewWalkToCoords(mew->currentX - 1, mew->currentY))
                return DIR_WEST;
        }

        if (gObjectEvents[gPlayerAvatar.objectEventId].currentX < mew->currentX)
        {
            if (CanMewWalkToCoords(mew->currentX + 1, mew->currentY))
                return DIR_EAST;
        }

        if (CanMewWalkToCoords(mew->currentX + 1, mew->currentY))
            return DIR_EAST;

        if (CanMewWalkToCoords(mew->currentX - 1, mew->currentY))
            return DIR_WEST;
    }

    return GetValidMewMoveDirection(DIR_NONE);
}

bool8 CanMewWalkToCoords(s16 x, s16 y)
{
    if (gObjectEvents[gPlayerAvatar.objectEventId].currentX == x
     && gObjectEvents[gPlayerAvatar.objectEventId].currentY == y)
    {
        return 0;
    }

    return MetatileBehavior_IsPokeGrass(MapGridGetMetatileBehaviorAt(x, y));
}

u8 GetValidMewMoveDirection(u8 ignoredDir)
{
    u8 i;
    u8 count = 0;
    struct ObjectEvent *mew = &gObjectEvents[GetMewEventObjectId()];

    for (i = 0; i < 4; i++)
        sFarawayIslandWork3[i] = DIR_NONE;

    if (CanMewWalkToCoords(mew->currentX, mew->currentY - 1) == 1
     && ignoredDir != DIR_NORTH)
    {
        sFarawayIslandWork3[count] = DIR_NORTH;
        count++;
    }

    if (CanMewWalkToCoords(mew->currentX + 1, mew->currentY) == 1
     && ignoredDir != DIR_EAST)
    {
        sFarawayIslandWork3[count] = DIR_EAST;
        count++;
    }

    if (CanMewWalkToCoords(mew->currentX, mew->currentY + 1) == 1
     && ignoredDir != DIR_SOUTH)
    {
        sFarawayIslandWork3[count] = DIR_SOUTH;
        count++;
    }

    if (CanMewWalkToCoords(mew->currentX - 1, mew->currentY) == 1
     && ignoredDir != DIR_WEST)
    {
        sFarawayIslandWork3[count] = DIR_WEST;
        count++;
    }

    if (count > 1)
        return sFarawayIslandWork3[
            VarGet(VAR_FARAWAY_ISLAND_STEP_COUNTER) % count];
    else
        return sFarawayIslandWork3[0];
}

void UpdateFarawayIslandStepCounter(void)
{
    u16 steps = VarGet(VAR_FARAWAY_ISLAND_STEP_COUNTER);

    if (FARAWAY_ISLAND_CURRENT_MAP_ID == MAP_FARAWAY_ISLAND_INTERIOR_ID)
    {
        steps++;
        if (steps >= 9999)
            VarSet(VAR_FARAWAY_ISLAND_STEP_COUNTER, 0);
        else
            VarSet(VAR_FARAWAY_ISLAND_STEP_COUNTER, steps);
    }
}

bool8 EventObjectIsFarawayIslandMew(struct ObjectEvent *objectEvent)
{
    if (FARAWAY_ISLAND_CURRENT_MAP_ID == MAP_FARAWAY_ISLAND_INTERIOR_ID)
    {
        if (objectEvent->graphicsId == OBJ_EVENT_GFX_MEW)
            return 1;
    }

    return 0;
}

bool8 IsMewPlayingHideAndSeek(void)
{
    if (FARAWAY_ISLAND_CURRENT_MAP_ID == MAP_FARAWAY_ISLAND_INTERIOR_ID)
    {
        if (FlagGet(FLAG_CAUGHT_MEW) != 1 && FlagGet(FLAG_HIDE_MEW) != 1)
            return 1;
    }

    return 0;
}

bool8 ShouldMewShakeGrass(struct ObjectEvent *objectEvent)
{
    if (VarGet(VAR_FARAWAY_ISLAND_STEP_COUNTER) != 0xFFFF
     && VarGet(VAR_FARAWAY_ISLAND_STEP_COUNTER) % 4 == 0)
        return 1;

    return 0;
}

void SetMewAboveGrass(void)
{
    s16 x;
    s16 y;
    struct ObjectEvent *mew = &gObjectEvents[GetMewEventObjectId()];

    mew->invisible = 0;
    if (gSpecialVar_0x8004 == 1)
    {
        mew->fixedPriority = 1;
        gSprites[mew->spriteId].subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
        gSprites[mew->spriteId].subpriority = 1;
    }
    else
    {
        VarSet(VAR_FARAWAY_ISLAND_STEP_COUNTER, 0xFFFF);
        mew->fixedPriority = 1;
        gSprites[mew->spriteId].subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
        if (gSpecialVar_Facing != DIR_NORTH)
            gSprites[mew->spriteId].subpriority = 1;

        LoadSpritePalette(&gSpritePalette_GeneralFieldEffect1);
        UpdateSpritePaletteWithWeather(
            IndexOfSpritePaletteTag(gSpritePalette_GeneralFieldEffect1.tag));

        x = mew->currentX;
        y = mew->currentY;
        SetSpritePosToOffsetMapCoords(&x, &y, 8, 8);
        sMewAboveGrassSpriteId = CreateSpriteAtEnd(
            gFieldEffectObjectTemplatePointers[FLDEFFOBJ_LONG_GRASS],
            x, y, gSprites[mew->spriteId].subpriority - 1);
        if (sMewAboveGrassSpriteId != MAX_SPRITES)
        {
            struct Sprite *sprite = &gSprites[sMewAboveGrassSpriteId];

            sprite->coordOffsetEnabled = 1;
            sprite->oam.priority = 2;
            sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
        }
    }
}

void DestroyMewEmergingGrassSprite(void)
{
    if (sMewAboveGrassSpriteId != MAX_SPRITES)
        DestroySprite(&gSprites[sMewAboveGrassSpriteId]);
}

bool8 ShouldMewMoveNorth(struct ObjectEvent *mew, u8 index)
{
    if (sFarawayIslandWork2 > 0
     && CanMewWalkToCoords(mew->currentX, mew->currentY - 1))
    {
        sFarawayIslandWork3[index] = DIR_NORTH;
        return 1;
    }

    return 0;
}

bool8 ShouldMewMoveEast(struct ObjectEvent *mew, u8 index)
{
    if (sFarawayIslandWork1 < 0
     && CanMewWalkToCoords(mew->currentX + 1, mew->currentY))
    {
        sFarawayIslandWork3[index] = DIR_EAST;
        return 1;
    }

    return 0;
}

bool8 ShouldMewMoveSouth(struct ObjectEvent *mew, u8 index)
{
    if (sFarawayIslandWork2 < 0
     && CanMewWalkToCoords(mew->currentX, mew->currentY + 1))
    {
        sFarawayIslandWork3[index] = DIR_SOUTH;
        return 1;
    }

    return 0;
}

bool8 ShouldMewMoveWest(struct ObjectEvent *mew, u8 index)
{
    if (sFarawayIslandWork1 > 0
     && CanMewWalkToCoords(mew->currentX - 1, mew->currentY))
    {
        sFarawayIslandWork3[index] = DIR_WEST;
        return 1;
    }

    return 0;
}

u8 GetRandomMewDirectionCandidate(u8 numDirections)
{
    return sFarawayIslandWork3[
        VarGet(VAR_FARAWAY_ISLAND_STEP_COUNTER) % numDirections];
}
