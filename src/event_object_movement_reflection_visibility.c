typedef unsigned char u8;

struct ReflectionVisibilityObject
{
    u8 filler[3];

    u8 spriteAffineAnimPausedBackup:1;
    u8 disableJumpLandingGroundEffect:1;
    u8 fixedPriority:1;
    u8 hideReflection:1;
    u8 fillerFlags:4;
};

u8 MovementAction_HideReflection_Step0(
    struct ReflectionVisibilityObject *object,
    void *sprite)
{
    object->hideReflection = 1;
    return 1;
}

u8 MovementAction_ShowReflection_Step0(
    struct ReflectionVisibilityObject *object,
    void *sprite)
{
    object->hideReflection = 0;
    return 1;
}
