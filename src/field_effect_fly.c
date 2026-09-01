
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define PARTY_SIZE 6
#define OBJECT_EVENTS_COUNT 16

#define FLDEFF_USE_FLY 0x1F
#define FLDEFF_FLY_IN  0x20
#define PLAYER_AVATAR_FLAG_SURFING 0x08
#define DIR_WEST 3

typedef void (*MainCallback)(void);
typedef void (*TaskFunc)(u8 taskId);

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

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
    u32 unusedFlags:4;
    u8 tail[32];
};

struct PlayerAvatar
{
    u8 flags;
    u8 transitionFlags;
    u8 runningState;
    u8 tileTransitionState;
    u8 spriteId;
    u8 objectEventId;
    u8 tail[2];
};

struct PaletteFade
{
    u8 pad0[7];
    u8 padBits:7;
    u8 active:1;
};

extern struct Task gTasks[16];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern struct PaletteFade gPaletteFade;
extern u32 gFieldEffectArguments[8];
extern void (*gFieldCallback)(void);

extern void SetMainCallback2(MainCallback callback);
extern void CB2_ReturnToField(void);
extern void CB2_LoadMap(void);
extern void pal_fill_black(void);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);
extern void FreezeEventObjects(void);
extern void UnfreezeEventObjects(void);
extern bool8 IsWeatherNotFadingIn(void);
extern u8 GetCursorSelectionMonId(void);
extern u32 FieldEffectStart(u8 id);
extern bool8 FieldEffectActiveListContains(u8 id);
extern void Overworld_ResetStateAfterDigEscRope(void);
extern void WarpIntoMap(void);
extern void Overworld_PlaySpecialMapMusic(void);
extern void EventObjectTurn(struct ObjectEvent *objectEvent, u8 direction);

void FieldCallback_UseFly(void);
void Task_UseFly(u8 taskId);
void FieldCallback_FlyIntoMap(void);
void Task_FlyIntoMap(u8 taskId);

void ReturnToFieldFromFlyMapSelect(void)
{
    SetMainCallback2(CB2_ReturnToField);
    gFieldCallback = FieldCallback_UseFly;
}

void FieldCallback_UseFly(void)
{
    pal_fill_black();
    CreateTask(Task_UseFly, 0);
    ScriptContext2_Enable();
    FreezeEventObjects();
    gFieldCallback = NULL;
}

void Task_UseFly(u8 taskId)
{
    struct Task *task;
    task = &gTasks[taskId];
    if (!task->data[0])
    {
        if (!IsWeatherNotFadingIn())
            return;

        gFieldEffectArguments[0] = GetCursorSelectionMonId();
        if ((int)gFieldEffectArguments[0] > PARTY_SIZE - 1)
            gFieldEffectArguments[0] = 0;

        FieldEffectStart(FLDEFF_USE_FLY);
        task->data[0]++;
    }
    if (!FieldEffectActiveListContains(FLDEFF_USE_FLY))
    {
        Overworld_ResetStateAfterDigEscRope();
        WarpIntoMap();
        SetMainCallback2(CB2_LoadMap);
        gFieldCallback = FieldCallback_FlyIntoMap;
        DestroyTask(taskId);
    }
}

void FieldCallback_FlyIntoMap(void)
{
    Overworld_PlaySpecialMapMusic();
    pal_fill_black();
    CreateTask(Task_FlyIntoMap, 0);
    gObjectEvents[gPlayerAvatar.objectEventId].invisible = TRUE;
    if (gPlayerAvatar.flags & PLAYER_AVATAR_FLAG_SURFING)
    {
        EventObjectTurn(&gObjectEvents[gPlayerAvatar.objectEventId], DIR_WEST);
    }
    ScriptContext2_Enable();
    FreezeEventObjects();
    gFieldCallback = NULL;
}

void Task_FlyIntoMap(u8 taskId)
{
    struct Task *task;
    task = &gTasks[taskId];
    if (task->data[0] == 0)
    {
        if (gPaletteFade.active)
        {
            return;
        }
        FieldEffectStart(FLDEFF_FLY_IN);
        task->data[0]++;
    }
    if (!FieldEffectActiveListContains(FLDEFF_FLY_IN))
    {
        ScriptContext2_Disable();
        UnfreezeEventObjects();
        DestroyTask(taskId);
    }
}
