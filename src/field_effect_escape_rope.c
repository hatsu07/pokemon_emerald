typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
#define FALSE 0
#define TRUE 1
#define NULL 0
#define OBJECT_EVENTS_COUNT 16
#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4

typedef void (*TaskFunc)(u8);
typedef void (*MainCallback)(void);
struct Task;
typedef void (*EscapeRopeFunc)(struct Task *);
struct Task { TaskFunc func; u8 isActive, prev, next, priority; s16 data[16]; };
struct ObjectEvent {
    u32 active:1; u32 singleMovementActive:1; u32 triggerGroundEffectsOnMove:1; u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1; u32 landingJump:1; u32 heldMovementActive:1; u32 heldMovementFinished:1;
    u32 frozen:1; u32 facingDirectionLocked:1; u32 disableAnim:1; u32 enableAnim:1; u32 inanimate:1; u32 invisible:1; u32 offScreen:1; u32 trackedByCamera:1;
    u32 isPlayer:1; u32 hasReflection:1; u32 inShortGrass:1; u32 inShallowFlowingWater:1; u32 inSandPile:1; u32 inHotSprings:1; u32 hasShadow:1; u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1; u32 disableJumpLandingGroundEffect:1; u32 fixedPriority:1; u32 hideReflection:1; u32 paddingFlags:4;
    u8 spriteId, graphicsId, movementType, trainerType, localId, mapNum, mapGroup, elevation;
    s16 initialX, initialY; s16 currentX, currentY; s16 previousX, previousY;
    u16 facingDirection:4; u16 movementDirection:4; u16 rangeX:4; u16 rangeY:4;
    u8 fieldEffectSpriteId, warpArrowSpriteId, movementActionId, trainerRange_berryTreeId;
    u8 currentMetatileBehavior, previousMetatileBehavior, previousMovementDirection, directionSequenceIndex, playerCopyableMovement, pad23;
};
struct PlayerAvatar { u8 flags, transitionFlags, runningState, tileTransitionState, spriteId, objectEventId, preventStep, pad7; };
extern struct Task gTasks[16];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern u8 gPaletteFade[];
extern MainCallback gFieldCallback;
extern const u8 gFieldEffectData_08537128[8];
extern EscapeRopeFunc const sEscapeRopeWarpOutEffectFuncs[2];
extern EscapeRopeFunc const sEscapeRopeWarpInEffectFuncs[2];
extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);
extern void FreezeEventObjects(void);
extern void UnfreezeEventObjects(void);
extern u8 CreateTask(TaskFunc,u8);
extern void DestroyTask(u8);
extern u8 FindTaskIdByFunc(TaskFunc);
extern u8 GetPlayerFacingDirection(void);
extern void TryFadeOutOldMapMusic(void);
extern void WarpFadeScreen(void);
extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *);
extern bool8 MovementAction_AcroEndWheelieFaceLeft_Step0(struct ObjectEvent *);
extern bool8 BGMusicStopped(void);
extern void SetEventObjectDirection(struct ObjectEvent *,u8);
extern void SetWarpDestinationToEscapeWarp(void);
extern void WarpIntoMap(void);
extern void CB2_LoadMap(void);
extern void SetMainCallback2(MainCallback);
extern u8 GetFaceDirectionMovementAction(u8);
extern u8 EventObjectSetHeldMovement(struct ObjectEvent *,u8);
extern void Overworld_PlaySpecialMapMusic(void);
extern void pal_fill_for_maplights(void);
extern bool8 IsWeatherNotFadingIn(void);
extern void *memcpy(void *, const void *, unsigned long);
#define tState data[0]
#define tSpinDelay data[1]
#define tNumTurns data[2]
#define tTimer data[14]
#define tStartDir data[15]

void Task_EscapeRopeWarpOut(u8 taskId);
void FieldCallback_EscapeRopeWarpIn(void);
void Task_EscapeRopeWarpIn(u8 taskId);

void StartEscapeRopeFieldEffect(void)
{
    ScriptContext2_Enable();
    FreezeEventObjects();
    CreateTask(Task_EscapeRopeWarpOut, 80);
}

void Task_EscapeRopeWarpOut(u8 taskId)
{
    sEscapeRopeWarpOutEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void EscapeRopeWarpOutEffect_Init(struct Task *task)
{
    task->tState++;
    task->tTimer = 64;
    task->tStartDir = GetPlayerFacingDirection();
}

void EscapeRopeWarpOutEffect_Spin(struct Task *task)
{
    struct ObjectEvent *objectEvent;
    u8 spinDirections[5];
    memcpy(spinDirections, gFieldEffectData_08537128, 5);
    if (task->tTimer != 0 && (--task->tTimer) == 0)
    {
        TryFadeOutOldMapMusic();
        WarpFadeScreen();
    }
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    if (!EventObjectIsMovementOverridden(objectEvent) || MovementAction_AcroEndWheelieFaceLeft_Step0(objectEvent))
    {
        if (task->tTimer == 0 && !(gPaletteFade[7] & 0x80) && BGMusicStopped() == TRUE)
        {
            SetEventObjectDirection(objectEvent, task->tStartDir);
            SetWarpDestinationToEscapeWarp();
            WarpIntoMap();
            gFieldCallback = FieldCallback_EscapeRopeWarpIn;
            SetMainCallback2(CB2_LoadMap);
            DestroyTask(FindTaskIdByFunc(Task_EscapeRopeWarpOut));
        }
        else if (task->tSpinDelay == 0 || (--task->tSpinDelay) == 0)
        {
            EventObjectSetHeldMovement(objectEvent, GetFaceDirectionMovementAction(spinDirections[objectEvent->facingDirection]));
            if (task->tNumTurns < 12)
                task->tNumTurns++;
            task->tSpinDelay = 8 >> (task->tNumTurns >> 2);
        }
    }
}

void FieldCallback_EscapeRopeWarpIn(void)
{
    Overworld_PlaySpecialMapMusic();
    pal_fill_for_maplights();
    ScriptContext2_Enable();
    FreezeEventObjects();
    gFieldCallback = NULL;
    gObjectEvents[gPlayerAvatar.objectEventId].invisible = TRUE;
    CreateTask(Task_EscapeRopeWarpIn, 0);
}

void Task_EscapeRopeWarpIn(u8 taskId)
{
    sEscapeRopeWarpInEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void EscapeRopeWarpInEffect_Init(struct Task *task)
{
    if (IsWeatherNotFadingIn())
    {
        task->tState++;
        task->tStartDir = GetPlayerFacingDirection();
    }
}

void EscapeRopeWarpInEffect_Spin(struct Task *task)
{
    u8 spinDirections[5];
    struct ObjectEvent *objectEvent;
    memcpy(spinDirections, gFieldEffectData_08537128, 5);
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    if (task->tSpinDelay == 0 || (--task->tSpinDelay) == 0)
    {
        if (EventObjectIsMovementOverridden(objectEvent) && !MovementAction_AcroEndWheelieFaceLeft_Step0(objectEvent))
            return;
        if (task->tNumTurns > 31 && task->tStartDir == GetPlayerFacingDirection())
        {
            objectEvent->invisible = FALSE;
            ScriptContext2_Disable();
            UnfreezeEventObjects();
            DestroyTask(FindTaskIdByFunc(Task_EscapeRopeWarpIn));
            return;
        }
        EventObjectSetHeldMovement(objectEvent, GetFaceDirectionMovementAction(spinDirections[objectEvent->facingDirection]));
        if (task->tNumTurns < 32)
            task->tNumTurns++;
        task->tSpinDelay = task->tNumTurns >> 2;
    }
    objectEvent->invisible ^= 1;
}

