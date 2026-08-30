typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

struct FaceCoords
{
    s16 x;
    s16 y;
};

struct FaceObject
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
    u32 fillerFlags:7;

    u8 filler[12];
    struct FaceCoords currentCoords;
    u8 filler2[16];
};

struct FaceSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern struct FaceObject gObjectEvents[];

extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern u8 GetDirectionToFace(s16 x1, s16 y1, s16 x2, s16 y2);
extern u8 GetOppositeDirection(u8 direction);
extern void FaceDirection(struct FaceObject *object, struct FaceSprite *sprite, u8 direction);

u8 MovementAction_FacePlayer_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    u8 playerObjectId;

    if (!TryGetEventObjectIdByLocalIdAndMap(0xFF, 0, 0, &playerObjectId))
    {
        FaceDirection(
            object,
            sprite,
            GetDirectionToFace(
                object->currentCoords.x,
                object->currentCoords.y,
                gObjectEvents[playerObjectId].currentCoords.x,
                gObjectEvents[playerObjectId].currentCoords.y));
    }

    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_FaceAwayPlayer_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    u8 playerObjectId;

    if (!TryGetEventObjectIdByLocalIdAndMap(0xFF, 0, 0, &playerObjectId))
    {
        FaceDirection(
            object,
            sprite,
            GetOppositeDirection(
                GetDirectionToFace(
                    object->currentCoords.x,
                    object->currentCoords.y,
                    gObjectEvents[playerObjectId].currentCoords.x,
                    gObjectEvents[playerObjectId].currentCoords.y)));
    }

    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_LockFacingDirection_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    object->facingDirectionLocked = 1;
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_UnlockFacingDirection_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    object->facingDirectionLocked = 0;
    sprite->movementActionId = 1;
    return 1;
}
