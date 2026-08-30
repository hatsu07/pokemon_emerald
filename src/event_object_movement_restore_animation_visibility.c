typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

struct RestoreAnimObject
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

    u8 spriteId;
    u8 graphicsId;
};

struct RestoreAnimSprite
{
    u8 filler[0x32];
    u16 movementActionId;
};

struct RestoreAnimGraphicsInfo
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
};

extern const struct RestoreAnimGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);

u8 MovementAction_RestoreAnimation_Step0(
    struct RestoreAnimObject *object,
    struct RestoreAnimSprite *sprite)
{
    object->inanimate = GetEventObjectGraphicsInfo(object->graphicsId)->inanimate;
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_SetInvisible_Step0(
    struct RestoreAnimObject *object,
    struct RestoreAnimSprite *sprite)
{
    object->invisible = 1;
    sprite->movementActionId = 1;
    return 1;
}

u8 MovementAction_SetVisible_Step0(
    struct RestoreAnimObject *object,
    struct RestoreAnimSprite *sprite)
{
    object->invisible = 0;
    sprite->movementActionId = 1;
    return 1;
}
