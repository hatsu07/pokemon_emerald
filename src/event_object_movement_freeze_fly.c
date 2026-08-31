typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define OBJECT_EVENTS_COUNT 16
#define DISPLAY_HEIGHT 160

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

struct FreezePlayerAvatar
{
    u8 filler00[5];
    u8 objectEventId;
};

struct ObjectEvent
{
    u8 filler00[0x24];
};

struct Sprite
{
    u8 filler00[0x26];
    s16 y2;
    u8 filler28[6];
    s16 data[8];
};

extern struct FreezeObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct FreezePlayerAvatar gPlayerAvatar;
extern bool8 FreezeEventObject(struct FreezeObjectEvent *objEvent);

void FreezeObjectEventsExceptTwo(u8 objectEventId1, u8 objectEventId2)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (i != objectEventId1
         && i != objectEventId2
         && gObjectEvents[i].active
         && i != gPlayerAvatar.objectEventId)
            FreezeEventObject(&gObjectEvents[i]);
    }
}

u8 MovementAction_FlyUp_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 = 0;
    sprite->data[2]++;
    return FALSE;
}

u8 MovementAction_FlyUp_Step1(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 -= 8;
    if (sprite->y2 == -DISPLAY_HEIGHT)
        sprite->data[2]++;
    return FALSE;
}

u8 MovementAction_FlyDown_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 = -DISPLAY_HEIGHT;
    sprite->data[2]++;
    return FALSE;
}

u8 MovementAction_FlyDown_Step1(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 += 8;
    if (sprite->y2 == 0)
        sprite->data[2]++;
    return FALSE;
}

u8 MovementAction_Finish(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    return TRUE;
}
