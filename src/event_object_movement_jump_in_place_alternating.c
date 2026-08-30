typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct JumpInPlaceAlternatingObject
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

struct JumpInPlaceAlternatingSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void maybe_shadow_1(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite,
    u8 direction,
    u8 distance,
    u8 jumpType);
extern u8 DoJumpInPlaceAnim(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite);

u8 MovementAction_JumpInPlaceDownUp_Step1(struct JumpInPlaceAlternatingObject *, struct JumpInPlaceAlternatingSprite *);
u8 MovementAction_JumpInPlaceUpDown_Step1(struct JumpInPlaceAlternatingObject *, struct JumpInPlaceAlternatingSprite *);
u8 MovementAction_JumpInPlaceLeftRight_Step1(struct JumpInPlaceAlternatingObject *, struct JumpInPlaceAlternatingSprite *);
u8 MovementAction_JumpInPlaceRightLeft_Step1(struct JumpInPlaceAlternatingObject *, struct JumpInPlaceAlternatingSprite *);

u8 MovementAction_JumpInPlaceDownUp_Step0(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    maybe_shadow_1(object, sprite, 1, 0, 2);
    return MovementAction_JumpInPlaceDownUp_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceDownUp_Step1(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    if (DoJumpInPlaceAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpInPlaceUpDown_Step0(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    maybe_shadow_1(object, sprite, 2, 0, 2);
    return MovementAction_JumpInPlaceUpDown_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceUpDown_Step1(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    if (DoJumpInPlaceAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpInPlaceLeftRight_Step0(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    maybe_shadow_1(object, sprite, 3, 0, 2);
    return MovementAction_JumpInPlaceLeftRight_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceLeftRight_Step1(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    if (DoJumpInPlaceAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpInPlaceRightLeft_Step0(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    maybe_shadow_1(object, sprite, 4, 0, 2);
    return MovementAction_JumpInPlaceRightLeft_Step1(object, sprite);
}

u8 MovementAction_JumpInPlaceRightLeft_Step1(struct JumpInPlaceAlternatingObject *object, struct JumpInPlaceAlternatingSprite *sprite)
{
    if (DoJumpInPlaceAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
