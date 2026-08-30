typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

struct GroundEffectObject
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

    u8 filler[26];
    u8 currentMetatileBehavior;
    u8 previousMetatileBehavior;
};

typedef bool8 (*MetatileBehaviorPredicate)(u8);

extern MetatileBehaviorPredicate gJumpLandingMetatileBehaviorPredicates[];
extern u32 gEventObjectMovementData_084E6A50[];

void GetGroundEffectFlags_JumpLanding(struct GroundEffectObject *objEvent, u32 *flags)
{
    u8 i;

    if (objEvent->landingJump && !objEvent->disableJumpLandingGroundEffect)
    {
        i = 0;
        do
        {
            if (gJumpLandingMetatileBehaviorPredicates[i](objEvent->currentMetatileBehavior))
            {
                *flags |= gEventObjectMovementData_084E6A50[i];
                break;
            }
            i++;
        } while (i <= 5);
    }
}
