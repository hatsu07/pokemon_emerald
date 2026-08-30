typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE  1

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

extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8);
extern bool8 MetatileBehavior_IsDeepSand(u8);
extern bool8 MetatileBehavior_IsSandOrDeepSand(u8);
extern bool8 MetatileBehavior_IsFootprints(u8);
extern bool8 MetatileBehavior_IsShallowFlowingWater(u8);
extern bool8 MetatileBehavior_IsPacifidlogLog(u8);
extern bool8 MetatileBehavior_IsPuddle(u8);
extern bool8 MetatileBehavior_HasRipples(u8);
extern bool8 MetatileBehavior_IsShortGrass(u8);
extern bool8 MetatileBehavior_IsHotSprings(u8);
extern bool8 MetatileBehavior_IsSeaweed(u8);

#define GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE     0x00000008
#define GROUND_EFFECT_FLAG_SHALLOW_FLOWING_WATER  0x00000040
#define GROUND_EFFECT_FLAG_SAND                   0x00000080
#define GROUND_EFFECT_FLAG_DEEP_SAND              0x00000100
#define GROUND_EFFECT_FLAG_RIPPLE                 0x00000200
#define GROUND_EFFECT_FLAG_PUDDLE                 0x00000400
#define GROUND_EFFECT_FLAG_SAND_PILE              0x00000800
#define GROUND_EFFECT_FLAG_SHORT_GRASS            0x00020000
#define GROUND_EFFECT_FLAG_HOT_SPRINGS            0x00040000
#define GROUND_EFFECT_FLAG_SEAWEED                0x00080000

void GetGroundEffectFlags_LongGrassOnBeginStep(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsLongGrass_Duplicate(objEvent->currentMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE;
}

void GetGroundEffectFlags_Tracks(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsDeepSand(objEvent->previousMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_DEEP_SAND;
    else if (MetatileBehavior_IsSandOrDeepSand(objEvent->previousMetatileBehavior)
          || MetatileBehavior_IsFootprints(objEvent->previousMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_SAND;
}

void GetGroundEffectFlags_SandHeap(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsDeepSand(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsDeepSand(objEvent->previousMetatileBehavior))
    {
        if (!objEvent->inSandPile)
        {
            objEvent->inSandPile = FALSE;
            objEvent->inSandPile = TRUE;
            *flags |= GROUND_EFFECT_FLAG_SAND_PILE;
        }
    }
    else
    {
        objEvent->inSandPile = FALSE;
    }
}

void GetGroundEffectFlags_ShallowFlowingWater(struct GroundEffectObject *objEvent, u32 *flags)
{
    if ((MetatileBehavior_IsShallowFlowingWater(objEvent->currentMetatileBehavior)
      && MetatileBehavior_IsShallowFlowingWater(objEvent->previousMetatileBehavior))
     || (MetatileBehavior_IsPacifidlogLog(objEvent->currentMetatileBehavior)
      && MetatileBehavior_IsPacifidlogLog(objEvent->previousMetatileBehavior)))
    {
        if (!objEvent->inShallowFlowingWater)
        {
            objEvent->inShallowFlowingWater = FALSE;
            objEvent->inShallowFlowingWater = TRUE;
            *flags |= GROUND_EFFECT_FLAG_SHALLOW_FLOWING_WATER;
        }
    }
    else
    {
        objEvent->inShallowFlowingWater = FALSE;
    }
}

void GetGroundEffectFlags_Puddle(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsPuddle(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsPuddle(objEvent->previousMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_PUDDLE;
}

void GetGroundEffectFlags_Ripple(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_HasRipples(objEvent->currentMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_RIPPLE;
}

void GetGroundEffectFlags_ShortGrass(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsShortGrass(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsShortGrass(objEvent->previousMetatileBehavior))
    {
        if (!objEvent->inShortGrass)
        {
            objEvent->inShortGrass = FALSE;
            objEvent->inShortGrass = TRUE;
            *flags |= GROUND_EFFECT_FLAG_SHORT_GRASS;
        }
    }
    else
    {
        objEvent->inShortGrass = FALSE;
    }
}

void GetGroundEffectFlags_HotSprings(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsHotSprings(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsHotSprings(objEvent->previousMetatileBehavior))
    {
        if (!objEvent->inHotSprings)
        {
            objEvent->inHotSprings = FALSE;
            objEvent->inHotSprings = TRUE;
            *flags |= GROUND_EFFECT_FLAG_HOT_SPRINGS;
        }
    }
    else
    {
        objEvent->inHotSprings = FALSE;
    }
}

void GetGroundEffectFlags_Seaweed(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsSeaweed(objEvent->currentMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_SEAWEED;
}
