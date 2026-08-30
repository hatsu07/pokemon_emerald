typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct JumpRegularObject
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
};

struct JumpRegularSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void maybe_shadow_1(
    struct JumpRegularObject *object,
    struct JumpRegularSprite *sprite,
    u8 direction,
    u8 distance,
    u8 jumpType);
extern u8 DoJumpAnim(
    struct JumpRegularObject *object,
    struct JumpRegularSprite *sprite);

u8 MovementAction_JumpDown_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);
u8 MovementAction_JumpUp_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);
u8 MovementAction_JumpLeft_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);
u8 MovementAction_JumpRight_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);

u8 MovementAction_JumpDown_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    maybe_shadow_1(object, sprite, 1, 1, 2);
    return MovementAction_JumpDown_Step1(object, sprite);
}

u8 MovementAction_JumpDown_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpUp_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    maybe_shadow_1(object, sprite, 2, 1, 2);
    return MovementAction_JumpUp_Step1(object, sprite);
}

u8 MovementAction_JumpUp_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpLeft_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    maybe_shadow_1(object, sprite, 3, 1, 2);
    return MovementAction_JumpLeft_Step1(object, sprite);
}

u8 MovementAction_JumpLeft_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpRight_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    maybe_shadow_1(object, sprite, 4, 1, 2);
    return MovementAction_JumpRight_Step1(object, sprite);
}

u8 MovementAction_JumpRight_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
