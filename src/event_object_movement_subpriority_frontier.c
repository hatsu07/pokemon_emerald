typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed char s8;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define ZCOORD_TRANSITION 0

struct SubpriorityObjectEvent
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
};

struct SubprioritySprite
{
    u8 filler00[0x22];
    u16 y;
    u8 filler24[4];
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 filler2A[0x19];
    u8 subpriority;
};

extern s16 gSpriteCoordOffsetY;
extern const u8 gObjectSubprioritiesByZCoord[];

void SetObjectSubpriorityByZCoord(u8 elevation, struct SubprioritySprite *sprite, u8 subpriority)
{
    u16 y = (sprite->y - sprite->centerToCornerVecY + gSpriteCoordOffsetY + 8) & 0xFF;
    y = (16 - (y >> 4)) << 1;

    sprite->subpriority = gObjectSubprioritiesByZCoord[elevation] + y + subpriority;
}

void EventObjectUpdateSubpriority(struct SubpriorityObjectEvent *objEvent, struct SubprioritySprite *sprite)
{
    if (objEvent->fixedPriority)
        return;

    SetObjectSubpriorityByZCoord(objEvent->previousElevation, sprite, 1);
}

bool8 AreZCoordsCompatible(u8 a, u8 b)
{
    if (a == ZCOORD_TRANSITION || b == ZCOORD_TRANSITION)
        return TRUE;

    if (a != b)
        return FALSE;

    return TRUE;
}
