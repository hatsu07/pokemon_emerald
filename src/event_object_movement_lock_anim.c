typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define OBJECT_EVENTS_COUNT 16
#define LOCALID_NONE 0

struct ObjectEvent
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
    u32 paddingFlags:4;

    u8 spriteId;
    u8 graphicsId;
    u8 movementType;
    u8 trainerType;
    u8 localId;
    u8 filler09[0x1B];
};

struct Sprite
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 animLoopCounter;
    s16 data[8];
};

#define sActionFuncId data[2]

struct LockedAnimObjectEvents
{
    u8 localIds[OBJECT_EVENTS_COUNT];
    u8 count;
    u8 padding[3];
};

struct ObjectEventGraphicsInfo
{
    u8 filler00[0x0C];
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
};

extern struct LockedAnimObjectEvents *gEwram_JP_02037258;
#define sLockedAnimObjectEvents gEwram_JP_02037258

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern const struct ObjectEventGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);

u8 FindLockedObjectEventIndex(struct ObjectEvent *objectEvent);

u8 MovementAction_LockAnim_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    bool32 ableToStore = FALSE;
    if (sLockedAnimObjectEvents == NULL)
    {
        sLockedAnimObjectEvents = AllocZeroed(sizeof(struct LockedAnimObjectEvents));
        sLockedAnimObjectEvents->localIds[0] = objectEvent->localId;
        sLockedAnimObjectEvents->count = 1;
        ableToStore = TRUE;
    }
    else
    {
        u8 i;
        u8 firstFreeSlot = OBJECT_EVENTS_COUNT;
        bool32 found = FALSE;
        for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
        {
            if (firstFreeSlot == OBJECT_EVENTS_COUNT
             && sLockedAnimObjectEvents->localIds[i] == LOCALID_NONE)
                firstFreeSlot = i;

            if (sLockedAnimObjectEvents->localIds[i] == objectEvent->localId)
            {
                found = TRUE;
                break;
            }
        }

        if (!found && firstFreeSlot != OBJECT_EVENTS_COUNT)
        {
            sLockedAnimObjectEvents->localIds[firstFreeSlot] = objectEvent->localId;
            sLockedAnimObjectEvents->count++;
            ableToStore = TRUE;
        }
    }

    if (ableToStore == TRUE)
    {
        objectEvent->inanimate = TRUE;
        objectEvent->facingDirectionLocked = TRUE;
    }

    sprite->sActionFuncId = 1;
    return TRUE;
}

u8 MovementAction_UnlockAnim_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    bool32 ableToStore;
    u8 index;

    sprite->sActionFuncId = 1;
    if (sLockedAnimObjectEvents != NULL)
    {
        ableToStore = FALSE;
        index = FindLockedObjectEventIndex(objectEvent);
        if (index != OBJECT_EVENTS_COUNT)
        {
            sLockedAnimObjectEvents->localIds[index] = LOCALID_NONE;
            sLockedAnimObjectEvents->count--;
            ableToStore = TRUE;
        }

        if (sLockedAnimObjectEvents->count == 0)
        {
            Free(sLockedAnimObjectEvents);
            sLockedAnimObjectEvents = NULL;
        }

        if (ableToStore == TRUE)
        {
            objectEvent->inanimate =
                GetEventObjectGraphicsInfo(objectEvent->graphicsId)->inanimate;
            objectEvent->facingDirectionLocked = FALSE;
            sprite->animPaused = 0;
        }
    }

    return TRUE;
}

u8 FindLockedObjectEventIndex(struct ObjectEvent *objectEvent)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        if (sLockedAnimObjectEvents->localIds[i] == objectEvent->localId)
            return i;
    }

    return OBJECT_EVENTS_COUNT;
}
