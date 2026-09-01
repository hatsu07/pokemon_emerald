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
#define SUBSPRITES_IGNORE_PRIORITY 2
#define SE_FALL 0x2B
#define SE_M_STRENGTH 0xD6

typedef void (*TaskFunc)(u8 taskId);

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
    u8 preventStep;
    u8 pad7;
};

struct Task;
typedef bool8 (*FallWarpFunc)(struct Task *);

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

extern struct Task gTasks[16];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern struct Sprite gSprites[MAX_SPRITES + 1];
extern void (*gFieldCallback)(void);
extern s16 gSpriteCoordOffsetY;
extern FallWarpFunc const sFallWarpFieldEffectFuncs[7];

extern void Overworld_PlaySpecialMapMusic(void);
extern void pal_fill_for_maplights(void);
extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);
extern void FreezeEventObjects(void);
extern void UnfreezeEventObjects(void);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void CameraObjectReset2(void);
extern void CameraObjectReset1(void);
extern u8 GetPlayerFacingDirection(void);
extern u8 GetFaceDirectionMovementAction(u8 direction);
extern void EventObjectSetHeldMovement(struct ObjectEvent *objectEvent, u8 movementActionId);
extern bool8 IsWeatherNotFadingIn(void);
extern void PlaySE(u16 songNum);
extern void SetCameraPanningCallback(void (*callback)(void));
extern void SetCameraPanning(s16 x, s16 y);
extern void InstallCameraPanAheadCallback(void);

#define tState      data[0]
#define tFallOffset data[1]
#define tTotalFall  data[2]
#define tSetTrigger data[3]
#define tSubsprMode data[4]
#define tVertShake  data[1]
#define tNumShakes  data[2]

void FieldCB_FallWarpExit(void);
void Task_FallWarpFieldEffect(u8 taskId);
bool8 FallWarpEffect_Init(struct Task *task);
bool8 FallWarpEffect_WaitWeather(struct Task *task);
bool8 FallWarpEffect_StartFall(struct Task *task);
bool8 FallWarpEffect_Fall(struct Task *task);
bool8 FallWarpEffect_Land(struct Task *task);
bool8 FallWarpEffect_CameraShake(struct Task *task);
bool8 FallWarpEffect_End(struct Task *task);

void FieldCB_FallWarpExit(void)
{
    Overworld_PlaySpecialMapMusic();
    pal_fill_for_maplights();
    ScriptContext2_Enable();
    FreezeEventObjects();
    CreateTask(Task_FallWarpFieldEffect, 0);
    gFieldCallback = NULL;
}

void Task_FallWarpFieldEffect(u8 taskId)
{
    struct Task *task;
    task = &gTasks[taskId];
    while (sFallWarpFieldEffectFuncs[task->tState](task));
}

bool8 FallWarpEffect_Init(struct Task *task)
{
    struct ObjectEvent *playerObject;
    struct Sprite *playerSprite;
    playerObject = &gObjectEvents[gPlayerAvatar.objectEventId];
    playerSprite = &gSprites[gPlayerAvatar.spriteId];
    CameraObjectReset2();
    gObjectEvents[gPlayerAvatar.objectEventId].invisible = TRUE;
    gPlayerAvatar.preventStep = TRUE;
    EventObjectSetHeldMovement(playerObject, GetFaceDirectionMovementAction(GetPlayerFacingDirection()));
    task->tSubsprMode = playerSprite->subspriteMode;
    playerObject->fixedPriority = 1;
    playerSprite->oam.priority = 1;
    playerSprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
    task->tState++;
    return TRUE;
}

bool8 FallWarpEffect_WaitWeather(struct Task *task)
{
    if (IsWeatherNotFadingIn())
        task->tState++;
    return FALSE;
}

bool8 FallWarpEffect_StartFall(struct Task *task)
{
    struct Sprite *sprite;
    s16 centerToCornerVecY;
    sprite = &gSprites[gPlayerAvatar.spriteId];
    centerToCornerVecY = -(sprite->centerToCornerVecY << 1);
    sprite->y2 = -(sprite->y + sprite->centerToCornerVecY + gSpriteCoordOffsetY + centerToCornerVecY);
    task->tFallOffset = 1;
    task->tTotalFall = 0;
    gObjectEvents[gPlayerAvatar.objectEventId].invisible = FALSE;
    PlaySE(SE_FALL);
    task->tState++;
    return FALSE;
}

bool8 FallWarpEffect_Fall(struct Task *task)
{
    struct ObjectEvent *objectEvent;
    struct Sprite *sprite;
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    sprite = &gSprites[gPlayerAvatar.spriteId];
    sprite->y2 += task->tFallOffset;
    if (task->tFallOffset < 8)
    {
        task->tTotalFall += task->tFallOffset;
        if (task->tTotalFall & 0xf)
            task->tFallOffset <<= 1;
    }
    if (task->tSetTrigger == FALSE && sprite->y2 >= -16)
    {
        task->tSetTrigger++;
        objectEvent->fixedPriority = 0;
        sprite->subspriteMode = task->tSubsprMode;
        objectEvent->triggerGroundEffectsOnMove = 1;
    }
    if (sprite->y2 >= 0)
    {
        PlaySE(SE_M_STRENGTH);
        objectEvent->triggerGroundEffectsOnStop = 1;
        objectEvent->landingJump = 1;
        sprite->y2 = 0;
        task->tState++;
    }
    return FALSE;
}

bool8 FallWarpEffect_Land(struct Task *task)
{
    task->tState++;
    task->tVertShake = 4;
    task->tNumShakes = 0;
    SetCameraPanningCallback(NULL);
    return TRUE;
}

bool8 FallWarpEffect_CameraShake(struct Task *task)
{
    SetCameraPanning(0, task->tVertShake);
    task->tVertShake = -task->tVertShake;
    task->tNumShakes++;
    if ((task->tNumShakes & 3) == 0)
        task->tVertShake >>= 1;
    if (task->tVertShake == 0)
        task->tState++;
    return FALSE;
}

bool8 FallWarpEffect_End(struct Task *task)
{
    gPlayerAvatar.preventStep = FALSE;
    ScriptContext2_Disable();
    CameraObjectReset1();
    UnfreezeEventObjects();
    InstallCameraPanAheadCallback();
    DestroyTask(FindTaskIdByFunc(Task_FallWarpFieldEffect));
    return FALSE;
}
