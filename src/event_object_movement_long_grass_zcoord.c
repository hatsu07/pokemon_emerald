typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define ZCOORD_TRANSITION 0
#define ZCOORD_MULTI_LEVEL 15

struct Coords16
{
    s16 x;
    s16 y;
};

struct ProofObjectEvent
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 fillerFlags:4;

    u8 filler04[7];
    u8 currentElevation:4;
    u8 previousElevation:4;
    u8 filler0C[4];
    struct Coords16 currentCoords;
    struct Coords16 previousCoords;
    u8 filler18[6];
    u8 currentMetatileBehavior;
    u8 previousMetatileBehavior;
};

struct ProofOamData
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

struct ProofSprite
{
    struct ProofOamData oam;
    u8 filler08[0x3A];
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
};

extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8 behavior);
extern u8 MapGridGetZCoordAt(s32 x, s32 y);
extern const u8 gObjectOamPrioritiesByZCoord[];
extern const u8 gObjectPrioritiesByZCoord[];

u8 ElevationToPriority(u8 elevation);
void EventObjectUpdateZCoord(struct ProofObjectEvent *objEvent);

void SetEventObjectSpriteOamTableForLongGrass(struct ProofObjectEvent *objEvent, struct ProofSprite *sprite)
{
    if (objEvent->disableCoveringGroundEffects)
        return;
    if (!MetatileBehavior_IsLongGrass_Duplicate(objEvent->currentMetatileBehavior))
        return;
    if (!MetatileBehavior_IsLongGrass_Duplicate(objEvent->previousMetatileBehavior))
        return;

    sprite->subspriteTableNum = 4;
    if (ElevationToPriority(objEvent->previousElevation) == 1)
        sprite->subspriteTableNum = 5;
}

bool8 IsZCoordMismatchAt(u8 zCoord, s16 x, s16 y)
{
    u8 mapZCoord;

    if (zCoord == ZCOORD_TRANSITION)
        return FALSE;

    mapZCoord = MapGridGetZCoordAt(x, y);
    if (mapZCoord == ZCOORD_TRANSITION || mapZCoord == ZCOORD_MULTI_LEVEL)
        return FALSE;

    if (mapZCoord != zCoord)
        return TRUE;

    return FALSE;
}

void UpdateEventObjectZCoordAndPriority(struct ProofObjectEvent *objEvent, struct ProofSprite *sprite)
{
    if (objEvent->fixedPriority)
        return;

    EventObjectUpdateZCoord(objEvent);
    sprite->subspriteTableNum = gObjectPrioritiesByZCoord[objEvent->previousElevation];
    sprite->oam.priority = gObjectOamPrioritiesByZCoord[objEvent->previousElevation];
}

void InitObjectPriorityByZCoord(struct ProofSprite *sprite, u8 elevation)
{
    sprite->subspriteTableNum = gObjectPrioritiesByZCoord[elevation];
    sprite->oam.priority = gObjectOamPrioritiesByZCoord[elevation];
}

u8 ElevationToPriority(u8 elevation)
{
    return gObjectOamPrioritiesByZCoord[elevation];
}

void EventObjectUpdateZCoord(struct ProofObjectEvent *objEvent)
{
    u8 curZCoord = MapGridGetZCoordAt(objEvent->currentCoords.x, objEvent->currentCoords.y);
    u8 prevZCoord = MapGridGetZCoordAt(objEvent->previousCoords.x, objEvent->previousCoords.y);

    if (curZCoord == ZCOORD_MULTI_LEVEL || prevZCoord == ZCOORD_MULTI_LEVEL)
        return;

    objEvent->currentElevation = curZCoord;
    if (curZCoord != ZCOORD_TRANSITION && curZCoord != ZCOORD_MULTI_LEVEL)
        objEvent->previousElevation = curZCoord;
}
