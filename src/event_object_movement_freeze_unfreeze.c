typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE  1
#define OBJECT_EVENTS_COUNT 16

struct FreezeObjectEvent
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
    u8 filler05[31];
};

struct FreezeSprite
{
    u8 filler00[0x2C];
    u8 filler2C:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 filler2D[0x17];
};

struct FreezePlayerAvatar
{
    u8 filler00[5];
    u8 objectEventId;
};

extern struct FreezeSprite gSprites[64];
extern struct FreezeObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct FreezePlayerAvatar gPlayerAvatar;

bool8 FreezeEventObject(struct FreezeObjectEvent *objEvent)
{
    if (objEvent->heldMovementActive || objEvent->frozen)
        return TRUE;

    objEvent->frozen = TRUE;
    objEvent->spriteAnimPausedBackup = gSprites[objEvent->spriteId].animPaused;
    objEvent->spriteAffineAnimPausedBackup = gSprites[objEvent->spriteId].affineAnimPaused;
    gSprites[objEvent->spriteId].animPaused = TRUE;
    gSprites[objEvent->spriteId].affineAnimPaused = TRUE;
    return FALSE;
}

void FreezeEventObjects(void)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (gObjectEvents[i].active
         && i != gPlayerAvatar.objectEventId)
            FreezeEventObject(&gObjectEvents[i]);
    }
}

void FreezeEventObjectsExceptOne(u8 objectEventId)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (i != objectEventId
         && gObjectEvents[i].active
         && i != gPlayerAvatar.objectEventId)
            FreezeEventObject(&gObjectEvents[i]);
    }
}

void UnfreezeEventObject(struct FreezeObjectEvent *objEvent)
{
    if (objEvent->active && objEvent->frozen)
    {
        objEvent->frozen = FALSE;
        gSprites[objEvent->spriteId].animPaused = objEvent->spriteAnimPausedBackup;
        gSprites[objEvent->spriteId].affineAnimPaused = objEvent->spriteAffineAnimPausedBackup;
    }
}

void UnfreezeEventObjects(void)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (gObjectEvents[i].active)
            UnfreezeEventObject(&gObjectEvents[i]);
    }
}
