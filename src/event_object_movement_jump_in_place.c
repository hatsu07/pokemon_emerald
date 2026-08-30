typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct JumpInPlaceObject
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

struct JumpInPlaceSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void maybe_shadow_1(
    struct JumpInPlaceObject *object,
    struct JumpInPlaceSprite *sprite,
    u8 direction,
    u8 distance,
    u8 jumpType);
extern u8 DoJumpAnim(
    struct JumpInPlaceObject *object,
    struct JumpInPlaceSprite *sprite);

u8 MovementAction_JumpInPlaceDown_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceUp_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceLeft_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceRight_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);

u8 MovementAction_JumpInPlaceDown_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 1, 0, 0);
    return MovementAction_JumpInPlaceDown_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceDown_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpInPlaceUp_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 2, 0, 0);
    return MovementAction_JumpInPlaceUp_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceUp_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpInPlaceLeft_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 3, 0, 0);
    return MovementAction_JumpInPlaceLeft_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceLeft_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpInPlaceRight_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 4, 0, 0);
    return MovementAction_JumpInPlaceRight_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceRight_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
