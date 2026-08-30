typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SimpleMovementObject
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

    u8 filler[2];
    u8 movementType;
};

struct SimpleMovementSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern const u8 gEventObjectMovementData_084DDA21[];

extern void FaceDirection(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite,
    u8 direction);
extern void StartSpriteAnimInDirection(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite,
    u8 direction,
    u8 animNum);

u8 MovementAction_FaceOriginalDirection_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    FaceDirection(object, sprite, gEventObjectMovementData_084DDA21[object->movementType]);
    return 1;
}

u8 MovementAction_NurseJoyBowDown_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    StartSpriteAnimInDirection(object, sprite, 1, 0x14);
    return 0;
}

u8 MovementAction_EnableJumpLandingGroundEffect_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    object->disableJumpLandingGroundEffect = 0;
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_DisableJumpLandingGroundEffect_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    object->disableJumpLandingGroundEffect = 1;
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_DisableAnimation_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    object->inanimate = 1;
    sprite->movementActionId = 1;
    return 1;
}
