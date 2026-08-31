typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;
typedef signed short s16;

#define FALSE 0
#define TRUE  1

#define GROUND_EFFECT_FLAG_TALL_GRASS        (1u << 1)
#define GROUND_EFFECT_FLAG_FLOWING_WATER     (1u << 6)
#define GROUND_EFFECT_FLAG_STEP_ON_PUDDLE    (1u << 10)
#define GROUND_EFFECT_FLAG_SAND_HEAP         (1u << 11)
#define GROUND_EFFECT_FLAG_SHORT_GRASS       (1u << 17)
#define GROUND_EFFECT_FLAG_HOT_SPRINGS       (1u << 18)

struct Coords16
{
    s16 x;
    s16 y;
};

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

    u8 filler04[12];
    struct Coords16 currentCoords;
};

struct GroundEffectSprite
{
    u8 filler00[5];
    u8 tileNumHigh:2;
    u8 priority:2;
    u8 paletteNum:4;
};

typedef void (*GroundEffectFunc)(struct GroundEffectObject *, struct GroundEffectSprite *);

extern u32 gFieldEffectArguments[];
extern u32 FieldEffectStart(u8 fieldEffectId);
extern bool8 EventObjectIsFarawayIslandMew(struct GroundEffectObject *objEvent);
extern bool8 ShouldMewShakeGrass(struct GroundEffectObject *objEvent);
extern GroundEffectFunc gGroundEffectFuncs[];

extern void UpdateEventObjectZCoordAndPriority(struct GroundEffectObject *objEvent);
extern void GetAllGroundEffectFlags_OnSpawn(struct GroundEffectObject *objEvent, u32 *flags);
extern void GetAllGroundEffectFlags_OnBeginStep(struct GroundEffectObject *objEvent, u32 *flags);
extern void GetAllGroundEffectFlags_OnFinishStep(struct GroundEffectObject *objEvent, u32 *flags);
extern void SetEventObjectSpriteOamTableForLongGrass(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite);

void GroundEffect_Seaweed(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    FieldEffectStart(0x35);
}

void DoFlaggedGroundEffects(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite, u32 flags)
{
    u8 i;

    if (EventObjectIsFarawayIslandMew(objEvent) == TRUE
     && ShouldMewShakeGrass(objEvent) == FALSE)
        return;

    for (i = 0; i <= 19; i++, flags >>= 1)
    {
        if (flags & 1)
            gGroundEffectFuncs[i](objEvent, sprite);
    }
}

void filters_out_some_ground_effects(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (objEvent->disableCoveringGroundEffects)
    {
        objEvent->inShortGrass = FALSE;
        objEvent->inSandPile = FALSE;
        objEvent->inShallowFlowingWater = FALSE;
        objEvent->inHotSprings = FALSE;
        *flags &= ~(GROUND_EFFECT_FLAG_TALL_GRASS
                  | GROUND_EFFECT_FLAG_FLOWING_WATER
                  | GROUND_EFFECT_FLAG_SAND_HEAP
                  | GROUND_EFFECT_FLAG_SHORT_GRASS
                  | GROUND_EFFECT_FLAG_HOT_SPRINGS);
    }
}

void FilterOutStepOnPuddleGroundEffectIfJumping(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (objEvent->landingJump)
        *flags &= ~GROUND_EFFECT_FLAG_STEP_ON_PUDDLE;
}

void DoGroundEffects_OnSpawn(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    if (objEvent->triggerGroundEffectsOnMove)
    {
        u32 flags = 0;

        UpdateEventObjectZCoordAndPriority(objEvent);
        GetAllGroundEffectFlags_OnSpawn(objEvent, &flags);
        SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
        DoFlaggedGroundEffects(objEvent, sprite, flags);
        objEvent->triggerGroundEffectsOnMove = FALSE;
        objEvent->disableCoveringGroundEffects = FALSE;
    }
}

void DoGroundEffects_OnBeginStep(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    if (objEvent->triggerGroundEffectsOnMove)
    {
        u32 flags = 0;

        UpdateEventObjectZCoordAndPriority(objEvent);
        GetAllGroundEffectFlags_OnBeginStep(objEvent, &flags);
        SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
        filters_out_some_ground_effects(objEvent, &flags);
        DoFlaggedGroundEffects(objEvent, sprite, flags);
        objEvent->triggerGroundEffectsOnMove = FALSE;
        objEvent->disableCoveringGroundEffects = FALSE;
    }
}

void DoGroundEffects_OnFinishStep(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    if (objEvent->triggerGroundEffectsOnStop)
    {
        u32 flags = 0;

        UpdateEventObjectZCoordAndPriority(objEvent);
        GetAllGroundEffectFlags_OnFinishStep(objEvent, &flags);
        SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
        FilterOutStepOnPuddleGroundEffectIfJumping(objEvent, &flags);
        DoFlaggedGroundEffects(objEvent, sprite, flags);
        objEvent->triggerGroundEffectsOnStop = FALSE;
        objEvent->landingJump = FALSE;
    }
}
