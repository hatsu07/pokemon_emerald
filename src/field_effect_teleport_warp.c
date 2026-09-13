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
#define SPRITES_COUNT 64
#define DISPLAY_HEIGHT 160
#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4
#define SUBSPRITES_OFF 0
#define SUBSPRITES_IGNORE_PRIORITY 2
#define SE_WARP_IN 0x2D

typedef void (*TaskFunc)(u8);
typedef void (*MainCallback)(void);
struct Task;
typedef void (*TeleportWarpFunc)(struct Task *);
struct Task { TaskFunc func; u8 isActive, prev, next, priority; s16 data[16]; };
struct OamData {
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
struct Sprite {
    struct OamData oam;
    u8 pad08[0x18];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 pad2C[0x16];
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};
extern struct Task gTasks[16];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct Sprite gSprites[SPRITES_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern u8 gPaletteFade[];
extern MainCallback gFieldCallback;
extern s16 gSpriteCoordOffsetY;
extern const u8 sFieldEffectSpinDirections[8];
extern TeleportWarpFunc const sTeleportWarpOutFieldEffectFuncs[4];
extern TeleportWarpFunc const sTeleportWarpInFieldEffectFuncs[3];
extern u8 CreateTask(TaskFunc,u8);
extern void DestroyTask(u8);
extern u8 FindTaskIdByFunc(TaskFunc);
extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);
extern void FreezeEventObjects(void);
extern void UnfreezeEventObjects(void);
extern void CameraObjectReset1(void);
extern void CameraObjectReset2(void);
extern u8 GetPlayerFacingDirection(void);
extern void EventObjectTurn(struct ObjectEvent *,u8);
extern void PlaySE(u16);
extern void TryFadeOutOldMapMusic(void);
extern void WarpFadeScreen(void);
extern bool8 BGMusicStopped(void);
extern void ClearMirageTowerPulseBlendEffect(void);
extern void SetWarpDestinationToLastHealLocation(void);
extern void WarpIntoMap(void);
extern void CB2_LoadMap(void);
extern void SetMainCallback2(MainCallback);
extern void Overworld_PlaySpecialMapMusic(void);
extern void pal_fill_for_maplights(void);
extern bool8 IsWeatherNotFadingIn(void);
extern void *memcpy(void *, const void *, unsigned long);
#define tState data[0]

void Task_TeleportWarpOut(u8 taskId);
void FieldCallback_TeleportWarpIn(void);
void Task_TeleportWarpIn(u8 taskId);

void FldEff_TeleportWarpOut(void)
{
    CreateTask(Task_TeleportWarpOut, 0);
}

void Task_TeleportWarpOut(u8 taskId)
{
    sTeleportWarpOutFieldEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void TeleportWarpOutFieldEffect_Init(struct Task *task)
{
    ScriptContext2_Enable();
    FreezeEventObjects();
    CameraObjectReset2();
    task->data[15] = GetPlayerFacingDirection();
    task->tState++;
}

void TeleportWarpOutFieldEffect_SpinGround(struct Task *task)
{
    u8 spinDirections[5];
    struct ObjectEvent *objectEvent;
    memcpy(spinDirections, sFieldEffectSpinDirections, 5);
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    if (task->data[1] == 0 || (--task->data[1]) == 0)
    {
        EventObjectTurn(objectEvent, spinDirections[objectEvent->facingDirection]);
        task->data[1] = 8;
        task->data[2]++;
    }
    if (task->data[2] > 7 && task->data[15] == objectEvent->facingDirection)
    {
        task->tState++;
        task->data[1] = 4;
        task->data[2] = 8;
        task->data[3] = 1;
        PlaySE(SE_WARP_IN);
    }
}

void TeleportWarpOutFieldEffect_SpinExit(struct Task *task)
{
    u8 spinDirections[5];
    struct ObjectEvent *objectEvent;
    struct Sprite *sprite;
    memcpy(spinDirections, sFieldEffectSpinDirections, 5);
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    sprite = &gSprites[gPlayerAvatar.spriteId];
    if ((--task->data[1]) <= 0)
    {
        task->data[1] = 4;
        EventObjectTurn(objectEvent, spinDirections[objectEvent->facingDirection]);
    }
    sprite->y -= task->data[3];
    task->data[4] += task->data[3];
    if ((--task->data[2]) <= 0 && (task->data[2] = 4, task->data[3] < 8))
        task->data[3] <<= 1;
    if (task->data[4] > 8 && (sprite->oam.priority = 1, sprite->subspriteMode != SUBSPRITES_OFF))
        sprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
    if (task->data[4] >= DISPLAY_HEIGHT + 8)
    {
        task->tState++;
        TryFadeOutOldMapMusic();
        WarpFadeScreen();
    }
}

void TeleportWarpOutFieldEffect_End(struct Task *task)
{
    if (!(gPaletteFade[7] & 0x80))
    {
        if (task->data[5] == FALSE)
        {
            ClearMirageTowerPulseBlendEffect();
            task->data[5] = TRUE;
        }
        if (BGMusicStopped() == TRUE)
        {
            SetWarpDestinationToLastHealLocation();
            WarpIntoMap();
            SetMainCallback2(CB2_LoadMap);
            gFieldCallback = FieldCallback_TeleportWarpIn;
            DestroyTask(FindTaskIdByFunc(Task_TeleportWarpOut));
        }
    }
}

void FieldCallback_TeleportWarpIn(void)
{
    Overworld_PlaySpecialMapMusic();
    pal_fill_for_maplights();
    ScriptContext2_Enable();
    FreezeEventObjects();
    gFieldCallback = NULL;
    gObjectEvents[gPlayerAvatar.objectEventId].invisible = TRUE;
    CameraObjectReset2();
    CreateTask(Task_TeleportWarpIn, 0);
}

void Task_TeleportWarpIn(u8 taskId)
{
    sTeleportWarpInFieldEffectFuncs[gTasks[taskId].data[0]](&gTasks[taskId]);
}

void TeleportWarpInFieldEffect_Init(struct Task *task)
{
    struct Sprite *sprite;
    s16 centerToCornerVecY;
    if (IsWeatherNotFadingIn())
    {
        sprite = &gSprites[gPlayerAvatar.spriteId];
        centerToCornerVecY = -(sprite->centerToCornerVecY << 1);
        sprite->y2 = -(sprite->y + sprite->centerToCornerVecY + gSpriteCoordOffsetY + centerToCornerVecY);
        gObjectEvents[gPlayerAvatar.objectEventId].invisible = FALSE;
        task->data[0]++;
        task->data[1] = 8;
        task->data[2] = 1;
        task->data[14] = sprite->subspriteMode;
        task->data[15] = GetPlayerFacingDirection();
        PlaySE(SE_WARP_IN);
    }
}

void TeleportWarpInFieldEffect_SpinEnter(struct Task *task)
{
    u8 spinDirections[5];
    struct ObjectEvent *objectEvent;
    struct Sprite *sprite;
    memcpy(spinDirections, sFieldEffectSpinDirections, 5);
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    sprite = &gSprites[gPlayerAvatar.spriteId];
    if ((sprite->y2 += task->data[1]) >= -8)
    {
        if (task->data[13] == 0)
        {
            task->data[13]++;
            objectEvent->triggerGroundEffectsOnMove = TRUE;
            sprite->subspriteMode = task->data[14];
        }
    }
    else
    {
        sprite->oam.priority = 1;
        if (sprite->subspriteMode != SUBSPRITES_OFF)
            sprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
    }
    if (sprite->y2 >= -0x30 && task->data[1] > 1 && !(sprite->y2 & 1))
        task->data[1]--;
    if ((--task->data[2]) == 0)
    {
        task->data[2] = 4;
        EventObjectTurn(objectEvent, spinDirections[objectEvent->facingDirection]);
    }
    if (sprite->y2 >= 0)
    {
        sprite->y2 = 0;
        task->data[0]++;
        task->data[1] = 1;
        task->data[2] = 0;
    }
}

void TeleportWarpInFieldEffect_SpinGround(struct Task *task)
{
    u8 spinDirections[5];
    struct ObjectEvent *objectEvent;
    memcpy(spinDirections, sFieldEffectSpinDirections, 5);
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    if ((--task->data[1]) == 0)
    {
        EventObjectTurn(objectEvent, spinDirections[objectEvent->facingDirection]);
        task->data[1] = 8;
        if ((++task->data[2]) > 4 && task->data[14] == objectEvent->facingDirection)
        {
            ScriptContext2_Disable();
            CameraObjectReset1();
            UnfreezeEventObjects();
            DestroyTask(FindTaskIdByFunc(Task_TeleportWarpIn));
        }
    }
}
