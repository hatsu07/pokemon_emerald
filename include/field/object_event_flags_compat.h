#ifndef GUARD_OBJECT_EVENT_FLAGS_COMPAT_H
#define GUARD_OBJECT_EVENT_FLAGS_COMPAT_H

/*
 * 36-byte ObjectEvent compatibility layout exposing the flag word used by
 * warp field effects. The owner must define u8 and u32 before including.
 */
struct ObjectEvent {
    u32 active : 1;
    u32 singleMovementActive : 1;
    u32 triggerGroundEffectsOnMove : 1;
    u32 triggerGroundEffectsOnStop : 1;
    u32 disableCoveringGroundEffects : 1;
    u32 landingJump : 1;
    u32 heldMovementActive : 1;
    u32 heldMovementFinished : 1;
    u32 frozen : 1;
    u32 facingDirectionLocked : 1;
    u32 disableAnim : 1;
    u32 enableAnim : 1;
    u32 inanimate : 1;
    u32 invisible : 1;
    u32 offScreen : 1;
    u32 trackedByCamera : 1;
    u32 isPlayer : 1;
    u32 hasReflection : 1;
    u32 inShortGrass : 1;
    u32 inShallowFlowingWater : 1;
    u32 inSandPile : 1;
    u32 inHotSprings : 1;
    u32 hasShadow : 1;
    u32 spriteAnimPausedBackup : 1;
    u32 spriteAffineAnimPausedBackup : 1;
    u32 disableJumpLandingGroundEffect : 1;
    u32 fixedPriority : 1;
    u32 hideReflection : 1;
    u32 unusedFlags : 4;
    u8 tail[32];
};

#endif
