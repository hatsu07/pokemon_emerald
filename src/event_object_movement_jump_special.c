typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct JumpSpecialObject
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
};

struct JumpSpecialSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

extern void InitJump(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite,
    u8 direction,
    u8 jumpType,
    u8 unknown);
extern u8 GetJumpSpecialDirectionAnimNum(u8 direction);
extern void StartSpriteAnim(struct JumpSpecialSprite *sprite, u8 animNum);
extern u8 DoJumpSpecialAnim(struct JumpSpecialObject *object, struct JumpSpecialSprite *sprite);

u8 MovementAction_JumpSpecialDown_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);
u8 MovementAction_JumpSpecialUp_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);
u8 MovementAction_JumpSpecialLeft_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);
u8 MovementAction_JumpSpecialRight_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);

void InitJumpSpecial(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite,
    u8 direction)
{
    InitJump(object, sprite, direction, 1, 0);
    StartSpriteAnim(sprite, GetJumpSpecialDirectionAnimNum(direction));
}

u8 MovementAction_JumpSpecialDown_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    InitJumpSpecial(object, sprite, 1);
    return MovementAction_JumpSpecialDown_Step1(object, sprite);
}

u8 MovementAction_JumpSpecialDown_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpSpecialUp_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    InitJumpSpecial(object, sprite, 2);
    return MovementAction_JumpSpecialUp_Step1(object, sprite);
}

u8 MovementAction_JumpSpecialUp_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpSpecialLeft_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    InitJumpSpecial(object, sprite, 3);
    return MovementAction_JumpSpecialLeft_Step1(object, sprite);
}

u8 MovementAction_JumpSpecialLeft_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}

u8 MovementAction_JumpSpecialRight_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    InitJumpSpecial(object, sprite, 4);
    return MovementAction_JumpSpecialRight_Step1(object, sprite);
}

u8 MovementAction_JumpSpecialRight_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}
