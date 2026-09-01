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

#define MAX_SPRITES 64
#define OBJECT_EVENTS_COUNT 16

#define MB_UP_ESCALATOR   0x6A
#define MB_DOWN_ESCALATOR 0x6B
#define SE_ESCALATOR      0x50
#define DIR_EAST          4

typedef void (*MainCallback)(void);
typedef void (*TaskFunc)(u8 taskId);

struct Task;
typedef bool8 (*EscalatorWarpFunc)(struct Task *);

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct OamData
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);

struct Sprite
{
    struct OamData oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    const void *template;
    const void *subspriteTables;
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 pad2A[4];
    s16 data[8];
    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 flags3ERest:5;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 animBeginning:1;
    u8 affineAnimBeginning:1;
    u8 animEnded:1;
    u8 affineAnimEnded:1;
    u8 flags3FRest:2;
    u8 pad40[2];
    u8 flags42Low:6;
    u8 subspriteMode:2;
    u8 pad43;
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
extern struct Sprite gSprites[MAX_SPRITES + 1];
extern struct PaletteFade gPaletteFade;
extern void (*gFieldCallback)(void);

extern EscalatorWarpFunc const sEscalatorWarpOutFieldEffectFuncs[6];
extern EscalatorWarpFunc const sEscalatorWarpInFieldEffectFuncs[7];

extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern u8 FindTaskIdByFunc(TaskFunc func);

extern void FreezeEventObjects(void);
extern void CameraObjectReset2(void);
extern void CameraObjectReset1(void);

extern void StartEscalator(bool8 goingUp);
extern void StopEscalator(void);
extern bool8 IsEscalatorMoving(void);

extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *objectEvent);
extern bool8 MovementAction_AcroEndWheelieFaceLeft_Step0(struct ObjectEvent *objectEvent);
extern u8 GetPlayerFacingDirection(void);
extern u8 GetFaceDirectionMovementAction(u8 direction);
extern u8 GetWalkNormalMovementAction(u8 direction);
extern void EventObjectSetHeldMovement(struct ObjectEvent *objectEvent, u8 movementActionId);

extern void PlaySE(u16 songNum);
extern s16 Cos(u16 angle, s16 amplitude);
extern s16 Sin(u16 angle, s16 amplitude);

extern void TryFadeOutOldMapMusic(void);
extern void WarpFadeScreen(void);
extern bool8 BGMusicStopped(void);
extern void WarpIntoMap(void);
extern void SetMainCallback2(MainCallback callback);
extern void CB2_LoadMap(void);

extern void Overworld_PlaySpecialMapMusic(void);
extern void pal_fill_for_maplights(void);
extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);

extern void PlayerGetDestCoords(s16 *x, s16 *y);
extern u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);

#define tState   data[0]
#define tGoingUp data[1]

void StartEscalatorWarp(u8 metatileBehavior, u8 priority);
void Task_EscalatorWarpOut(u8 taskId);
bool8 EscalatorWarpOut_Init(struct Task *task);
bool8 EscalatorWarpOut_WaitForPlayer(struct Task *task);
bool8 EscalatorWarpOut_Up_Ride(struct Task *task);
bool8 EscalatorWarpOut_Up_End(struct Task *task);
bool8 EscalatorWarpOut_Down_Ride(struct Task *task);
bool8 EscalatorWarpOut_Down_End(struct Task *task);
void RideUpEscalatorOut(struct Task *task);
void RideDownEscalatorOut(struct Task *task);
void FadeOutAtEndOfEscalator(void);
void WarpAtEndOfEscalator(void);
void FieldCallback_EscalatorWarpIn(void);
void Task_EscalatorWarpIn(u8 taskId);
bool8 EscalatorWarpIn_Init(struct Task *task);
bool8 EscalatorWarpIn_Down_Init(struct Task *task);
bool8 EscalatorWarpIn_Down_Ride(struct Task *task);
bool8 EscalatorWarpIn_Up_Init(struct Task *task);
bool8 EscalatorWarpIn_Up_Ride(struct Task *task);
bool8 EscalatorWarpIn_WaitForMovement(struct Task *task);
bool8 EscalatorWarpIn_End(struct Task *task);

void StartEscalatorWarp(u8 metatileBehavior, u8 priority)
{
    u8 taskId;

    taskId = CreateTask(Task_EscalatorWarpOut, priority);
    gTasks[taskId].tGoingUp = FALSE;
    if (metatileBehavior == MB_UP_ESCALATOR)
    {
        gTasks[taskId].tGoingUp = TRUE;
    }
}

void Task_EscalatorWarpOut(u8 taskId)
{
    struct Task *task;

    task = &gTasks[taskId];
    while (sEscalatorWarpOutFieldEffectFuncs[task->tState](task));
}

bool8 EscalatorWarpOut_Init(struct Task *task)
{
    FreezeEventObjects();
    CameraObjectReset2();
    StartEscalator(task->tGoingUp);
    task->tState++;
    return FALSE;
}

bool8 EscalatorWarpOut_WaitForPlayer(struct Task *task)
{
    struct ObjectEvent *objectEvent;

    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    if (!EventObjectIsMovementOverridden(objectEvent)
     || MovementAction_AcroEndWheelieFaceLeft_Step0(objectEvent))
    {
        EventObjectSetHeldMovement(
            objectEvent,
            GetFaceDirectionMovementAction(GetPlayerFacingDirection()));
        task->tState++;
        task->data[2] = 0;
        task->data[3] = 0;
        if ((u8)task->tGoingUp == FALSE)
        {
            task->tState = 4;
        }
        PlaySE(SE_ESCALATOR);
    }
    return FALSE;
}

bool8 EscalatorWarpOut_Up_Ride(struct Task *task)
{
    RideUpEscalatorOut(task);
    if (task->data[2] > 3)
    {
        FadeOutAtEndOfEscalator();
        task->tState++;
    }
    return FALSE;
}

bool8 EscalatorWarpOut_Up_End(struct Task *task)
{
    RideUpEscalatorOut(task);
    WarpAtEndOfEscalator();
    return FALSE;
}

bool8 EscalatorWarpOut_Down_Ride(struct Task *task)
{
    RideDownEscalatorOut(task);
    if (task->data[2] > 3)
    {
        FadeOutAtEndOfEscalator();
        task->tState++;
    }
    return FALSE;
}

bool8 EscalatorWarpOut_Down_End(struct Task *task)
{
    RideDownEscalatorOut(task);
    WarpAtEndOfEscalator();
    return FALSE;
}

void RideUpEscalatorOut(struct Task *task)
{
    struct Sprite *sprite;

    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->x2 = Cos(0x84, task->data[2]);
    sprite->y2 = Sin(0x94, task->data[2]);
    task->data[3]++;
    if (task->data[3] & 1)
    {
        task->data[2]++;
    }
}

void RideDownEscalatorOut(struct Task *task)
{
    struct Sprite *sprite;

    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->x2 = Cos(0x7c, task->data[2]);
    sprite->y2 = Sin(0x76, task->data[2]);
    task->data[3]++;
    if (task->data[3] & 1)
    {
        task->data[2]++;
    }
}

void FadeOutAtEndOfEscalator(void)
{
    TryFadeOutOldMapMusic();
    WarpFadeScreen();
}

void WarpAtEndOfEscalator(void)
{
    if (!gPaletteFade.active && BGMusicStopped() == TRUE)
    {
        StopEscalator();
        WarpIntoMap();
        gFieldCallback = FieldCallback_EscalatorWarpIn;
        SetMainCallback2(CB2_LoadMap);
        DestroyTask(FindTaskIdByFunc(Task_EscalatorWarpOut));
    }
}

void FieldCallback_EscalatorWarpIn(void)
{
    Overworld_PlaySpecialMapMusic();
    pal_fill_for_maplights();
    ScriptContext2_Enable();
    CreateTask(Task_EscalatorWarpIn, 0);
    gFieldCallback = NULL;
}

void Task_EscalatorWarpIn(u8 taskId)
{
    struct Task *task;

    task = &gTasks[taskId];
    while (sEscalatorWarpInFieldEffectFuncs[task->tState](task));
}

bool8 EscalatorWarpIn_Init(struct Task *task)
{
    struct ObjectEvent *objectEvent;
    s16 x;
    s16 y;
    u8 behavior;

    CameraObjectReset2();
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    EventObjectSetHeldMovement(
        objectEvent,
        GetFaceDirectionMovementAction(DIR_EAST));
    PlayerGetDestCoords(&x, &y);
    behavior = MapGridGetMetatileBehaviorAt(x, y);
    task->tState++;
    task->data[1] = 16;

    if (behavior == MB_DOWN_ESCALATOR)
    {
        behavior = TRUE;
        task->tState = 3;
    }
    else
    {
        behavior = FALSE;
    }

    StartEscalator(behavior);
    return TRUE;
}

bool8 EscalatorWarpIn_Down_Init(struct Task *task)
{
    struct Sprite *sprite;

    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->x2 = Cos(0x84, task->data[1]);
    sprite->y2 = Sin(0x94, task->data[1]);
    task->tState++;
    return FALSE;
}

bool8 EscalatorWarpIn_Down_Ride(struct Task *task)
{
    struct Sprite *sprite;

    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->x2 = Cos(0x84, task->data[1]);
    sprite->y2 = Sin(0x94, task->data[1]);
    task->data[2]++;
    if (task->data[2] & 1)
    {
        task->data[1]--;
    }
    if (task->data[1] == 0)
    {
        sprite->x2 = 0;
        sprite->y2 = 0;
        task->tState = 5;
    }
    return FALSE;
}

bool8 EscalatorWarpIn_Up_Init(struct Task *task)
{
    struct Sprite *sprite;

    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->x2 = Cos(0x7c, task->data[1]);
    sprite->y2 = Sin(0x76, task->data[1]);
    task->tState++;
    return FALSE;
}

bool8 EscalatorWarpIn_Up_Ride(struct Task *task)
{
    struct Sprite *sprite;

    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->x2 = Cos(0x7c, task->data[1]);
    sprite->y2 = Sin(0x76, task->data[1]);
    task->data[2]++;
    if (task->data[2] & 1)
    {
        task->data[1]--;
    }
    if (task->data[1] == 0)
    {
        sprite->x2 = 0;
        sprite->y2 = 0;
        task->tState++;
    }
    return FALSE;
}

bool8 EscalatorWarpIn_WaitForMovement(struct Task *task)
{
    if (IsEscalatorMoving())
    {
        return FALSE;
    }

    StopEscalator();
    task->tState++;
    return TRUE;
}

bool8 EscalatorWarpIn_End(struct Task *task)
{
    struct ObjectEvent *objectEvent;

    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    if (MovementAction_AcroEndWheelieFaceLeft_Step0(objectEvent))
    {
        CameraObjectReset1();
        ScriptContext2_Disable();
        EventObjectSetHeldMovement(
            objectEvent,
            GetWalkNormalMovementAction(DIR_EAST));
        DestroyTask(FindTaskIdByFunc(Task_EscalatorWarpIn));
    }
    return FALSE;
}
