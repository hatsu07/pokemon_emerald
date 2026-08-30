typedef unsigned char u8;
typedef unsigned short u16;

struct FixedPriorityObject
{
    u8 filler[3];

    u8 spriteAffineAnimPausedBackup:1;
    u8 disableJumpLandingGroundEffect:1;
    u8 fixedPriority:1;
    u8 hideReflection:1;
    u8 fillerFlags:4;
};

struct FixedPrioritySprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

u8 MovementAction_SetFixedPriority_Step0(
    struct FixedPriorityObject *object,
    struct FixedPrioritySprite *sprite)
{
    object->fixedPriority = 1;
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_ClearFixedPriority_Step0(
    struct FixedPriorityObject *object,
    struct FixedPrioritySprite *sprite)
{
    object->fixedPriority = 0;
    sprite->movementActionId = 1;
    return 1;
}
