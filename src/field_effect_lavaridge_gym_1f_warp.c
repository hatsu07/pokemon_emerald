typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
#define FALSE 0
#define TRUE 1
#define OBJECT_EVENTS_COUNT 16
#define SPRITES_COUNT 64
#define FLDEFF_ASH_PUFF 0x31
#define FLDEFF_ASH_LAUNCH 0x32
#define FLDEFFOBJ_ASH_PUFF 32
#define FLDEFFOBJ_ASH_LAUNCH 33
#define SE_LAVARIDGE_WARP 0x27

typedef void (*TaskFunc)(u8);
typedef void (*MainCallback)(void);
struct Task; struct ObjectEvent; struct Sprite; struct SpriteTemplate;
typedef bool8 (*LavaridgeWarpFunc)(struct Task *, struct ObjectEvent *, struct Sprite *);
struct Task { TaskFunc func; u8 isActive, prev, next, priority; s16 data[16]; };
struct OamData {
    u32 y:8; u32 affineMode:2; u32 objMode:2; u32 mosaic:1; u32 bpp:1; u32 shape:2;
    u32 x:9; u32 matrixNum:5; u32 size:2;
    u16 tileNum:10; u16 priority:2; u16 paletteNum:4; u16 affineParam;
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
    struct OamData oam; u8 pad08[0x18];
    s16 x,y,x2,y2; s8 centerToCornerVecX,centerToCornerVecY; u8 animNum,animCmdIndex; u8 pad2C[0x12];
    u16 inUse:1; u16 coordOffsetEnabled:1; u16 invisible:1; u16 flags_3:1; u16 flags_4:1; u16 flags_5:1; u16 flags_6:1; u16 flags_7:1;
    u16 hFlip:1; u16 vFlip:1; u16 animBeginning:1; u16 affineAnimBeginning:1; u16 animEnded:1; u16 affineAnimEnded:1; u16 usingSheet:1; u16 anchored:1;
    u16 sheetTileStart; u8 subspriteTableNum:6; u8 subspriteMode:2; u8 subpriority;
};
extern struct Task gTasks[16];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct Sprite gSprites[SPRITES_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern s32 gFieldEffectArguments[];
extern u8 gPaletteFade[];
extern MainCallback gFieldCallback;
extern const struct SpriteTemplate *const gFieldEffectObjectTemplatePointers[];
extern LavaridgeWarpFunc const sLavaridgeGym1FWarpEffectFuncs[5];
extern void SetSpritePosToOffsetMapCoords(s16 *,s16 *,s16,s16);
extern u8 CreateSpriteAtEnd(const struct SpriteTemplate *,s16,s16,u8);
extern void FieldEffectStop(struct Sprite *,u8);
extern u8 CreateTask(TaskFunc,u8);
extern void FreezeEventObjects(void);
extern void CameraObjectReset2(void);
extern bool8 MovementAction_AcroEndWheelieFaceLeft_Step0(struct ObjectEvent *);
extern u32 FieldEffectStart(u8);
extern u8 GetWalkInPlaceFastestMovementAction(u8);
extern u8 EventObjectSetHeldMovement(struct ObjectEvent *,u8);
extern void PlaySE(u16);
extern bool8 FieldEffectActiveListContains(u8);
extern void TryFadeOutOldMapMusic(void);
extern void WarpFadeScreen(void);
extern bool8 BGMusicStopped(void);
extern void WarpIntoMap(void);
extern void FieldCB_FallWarpExit(void);
extern void CB2_LoadMap(void);
extern void SetMainCallback2(MainCallback);
extern u8 FindTaskIdByFunc(TaskFunc);
extern void DestroyTask(u8);
#define tState data[0]
#define tAshPuffSpriteId data[1]

void Task_LavaridgeGym1FWarp(u8 taskId);

u8 FldEff_LavaridgeGymWarp(void)
{
    u8 spriteId;
    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0], (s16 *)&gFieldEffectArguments[1], 8, 8);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_ASH_LAUNCH], gFieldEffectArguments[0], gFieldEffectArguments[1], gFieldEffectArguments[2]);
    gSprites[spriteId].oam.priority = gFieldEffectArguments[3];
    gSprites[spriteId].coordOffsetEnabled = TRUE;
    return spriteId;
}
void SpriteCB_AshLaunch(struct Sprite *sprite)
{
    if (sprite->animEnded)
        FieldEffectStop(sprite, FLDEFF_ASH_LAUNCH);
}
void StartLavaridgeGym1FWarp(u8 priority)
{
    CreateTask(Task_LavaridgeGym1FWarp, priority);
}
void Task_LavaridgeGym1FWarp(u8 taskId)
{
    while (sLavaridgeGym1FWarpEffectFuncs[gTasks[taskId].tState](&gTasks[taskId], &gObjectEvents[gPlayerAvatar.objectEventId], &gSprites[gPlayerAvatar.spriteId]));
}
bool8 LavaridgeGym1FWarpEffect_Init(struct Task *task, struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    FreezeEventObjects();
    CameraObjectReset2();
    gPlayerAvatar.preventStep = TRUE;
    objectEvent->fixedPriority = 1;
    task->tState++;
    return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_AshPuff(struct Task *task, struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    if (MovementAction_AcroEndWheelieFaceLeft_Step0(objectEvent))
    {
        if (task->tAshPuffSpriteId > 3)
        {
            gFieldEffectArguments[0] = objectEvent->currentX;
            gFieldEffectArguments[1] = objectEvent->currentY;
            gFieldEffectArguments[2] = sprite->subpriority - 1;
            gFieldEffectArguments[3] = sprite->oam.priority;
            task->tAshPuffSpriteId = FieldEffectStart(FLDEFF_ASH_PUFF);
            task->tState++;
        }
        else
        {
            task->tAshPuffSpriteId++;
            EventObjectSetHeldMovement(objectEvent, GetWalkInPlaceFastestMovementAction(objectEvent->facingDirection));
            PlaySE(SE_LAVARIDGE_WARP);
        }
    }
    return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_Disappear(struct Task *task, struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    if (gSprites[task->tAshPuffSpriteId].animCmdIndex == 2)
    {
        objectEvent->invisible = TRUE;
        task->tState++;
    }
    return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_FadeOut(struct Task *task, struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    if (!FieldEffectActiveListContains(FLDEFF_ASH_PUFF))
    {
        TryFadeOutOldMapMusic();
        WarpFadeScreen();
        task->tState++;
    }
    return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_Warp(struct Task *task, struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    if (!(gPaletteFade[7] & 0x80) && BGMusicStopped() == TRUE)
    {
        WarpIntoMap();
        gFieldCallback = FieldCB_FallWarpExit;
        SetMainCallback2(CB2_LoadMap);
        DestroyTask(FindTaskIdByFunc(Task_LavaridgeGym1FWarp));
    }
    return FALSE;
}
u8 FldEff_PopOutOfAsh(void)
{
    u8 spriteId;
    SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0], (s16 *)&gFieldEffectArguments[1], 8, 8);
    spriteId = CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_ASH_PUFF], gFieldEffectArguments[0], gFieldEffectArguments[1], gFieldEffectArguments[2]);
    gSprites[spriteId].oam.priority = gFieldEffectArguments[3];
    gSprites[spriteId].coordOffsetEnabled = TRUE;
    return spriteId;
}
void SpriteCB_AshPuff(struct Sprite *sprite)
{
    if (sprite->animEnded)
        FieldEffectStop(sprite, FLDEFF_ASH_PUFF);
}
