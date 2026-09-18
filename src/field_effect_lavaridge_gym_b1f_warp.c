/* Consolidated Lavaridge Gym field effect C source. Each block is compiled
 * separately by cmake/agbcc_modules.cmake. */

#if defined(FIELD_EFFECT_LAVARIDGE_GYM_B1F_WARP)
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
#define SE_M_EXPLOSION 0xB2
#define SE_M_DIG 0xAF
#define DIR_EAST 4
#define SUBSPRITES_IGNORE_PRIORITY 2

typedef void (*TaskFunc)(u8);
typedef void (*MainCallback)(void);
struct Task;
struct ObjectEvent;
struct Sprite;
typedef bool8 (*LavaridgeWarpFunc)(struct Task *, struct ObjectEvent *,
                                   struct Sprite *);

struct Task {
  TaskFunc func;
  u8 isActive, prev, next, priority;
  s16 data[16];
};
struct OamData {
  u32 y : 8;
  u32 affineMode : 2;
  u32 objMode : 2;
  u32 mosaic : 1;
  u32 bpp : 1;
  u32 shape : 2;
  u32 x : 9;
  u32 matrixNum : 5;
  u32 size : 2;
  u16 tileNum : 10;
  u16 priority : 2;
  u16 paletteNum : 4;
  u16 affineParam;
};
struct ObjectEvent {
  u32 active : 1;
  u32 singleMovementActive : 1;
  u32 triggerGroundEffectsOnMove : 1;
  u32 triggerGroundEffectsOnStop : 1;
  u32 disableCoveringGroundEffects : 1;
  u32 landingJump : 1;
  u32 heldMovementActive : 1;
  u32 heldMovementFinished : 1;
  u32 frozen : 1;
  u32 facingDirectionLocked : 1;
  u32 disableAnim : 1;
  u32 enableAnim : 1;
  u32 inanimate : 1;
  u32 invisible : 1;
  u32 offScreen : 1;
  u32 trackedByCamera : 1;
  u32 isPlayer : 1;
  u32 hasReflection : 1;
  u32 inShortGrass : 1;
  u32 inShallowFlowingWater : 1;
  u32 inSandPile : 1;
  u32 inHotSprings : 1;
  u32 hasShadow : 1;
  u32 spriteAnimPausedBackup : 1;
  u32 spriteAffineAnimPausedBackup : 1;
  u32 disableJumpLandingGroundEffect : 1;
  u32 fixedPriority : 1;
  u32 hideReflection : 1;
  u32 paddingFlags : 4;
  u8 spriteId;
  u8 graphicsId;
  u8 movementType;
  u8 trainerType;
  u8 localId;
  u8 mapNum;
  u8 mapGroup;
  u8 elevation;
  s16 initialX;
  s16 initialY;
  s16 currentX;
  s16 currentY;
  u8 pad14[16];
};
struct PlayerAvatar {
  u8 flags, transitionFlags, runningState, tileTransitionState, spriteId,
      objectEventId, preventStep, pad7;
};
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
  u8 subspriteTableNum : 6;
  u8 subspriteMode : 2;
  u8 subpriority;
};

extern struct Task gTasks[16];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct Sprite gSprites[SPRITES_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern s32 gFieldEffectArguments[];
extern s16 gSpriteCoordOffsetY;
extern u8 gPaletteFade[];
extern MainCallback gFieldCallback;
extern LavaridgeWarpFunc const sLavaridgeGymB1FWarpEffectFuncs[6];
extern LavaridgeWarpFunc const sLavaridgeGymB1FWarpExitEffectFuncs[4];

extern u8 CreateTask(TaskFunc, u8);
extern u8 FindTaskIdByFunc(TaskFunc);
extern void DestroyTask(u8);
extern void FreezeEventObjects(void);
extern void UnfreezeEventObjects(void);
extern void CameraObjectReset1(void);
extern void CameraObjectReset2(void);
extern void SetCameraPanningCallback(void *);
extern void SetCameraPanning(s16, s16);
extern u32 FieldEffectStart(u8);
extern void PlaySE(u16);
extern void TryFadeOutOldMapMusic(void);
extern void WarpFadeScreen(void);
extern bool8 BGMusicStopped(void);
extern void WarpIntoMap(void);
extern void SetMainCallback2(MainCallback);
extern void CB2_LoadMap(void);
extern void Overworld_PlaySpecialMapMusic(void);
extern void pal_fill_for_maplights(void);
extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);
extern bool8 IsWeatherNotFadingIn(void);
extern u8 GetJumpMovementAction(u8);
extern u8 EventObjectSetHeldMovement(struct ObjectEvent *, u8);
extern bool8 ObjectEventClearHeldMovementIfFinished(struct ObjectEvent *);

#define tState data[0]
#define tShake data[1]
#define tTimer data[2]
#define tSpeed data[3]
#define tReachedTop data[4]
#define tPriorityChanged data[5]

void Task_LavaridgeGymB1FWarp(u8);
void FieldCB_LavaridgeGymB1FWarpExit(void);
void Task_LavaridgeGymB1FWarpExit(u8);

void StartLavaridgeGymB1FWarp(u8 priority) {
  CreateTask(Task_LavaridgeGymB1FWarp, priority);
}

void Task_LavaridgeGymB1FWarp(u8 taskId) {
  while (sLavaridgeGymB1FWarpEffectFuncs[gTasks[taskId].tState](
      &gTasks[taskId], &gObjectEvents[gPlayerAvatar.objectEventId],
      &gSprites[gPlayerAvatar.spriteId]))
    ;
}

bool8 LavaridgeGymB1FWarpEffect_Init(struct Task *task,
                                     struct ObjectEvent *objectEvent,
                                     struct Sprite *sprite) {
  FreezeEventObjects();
  CameraObjectReset2();
  SetCameraPanningCallback((void *)0);
  gPlayerAvatar.preventStep = TRUE;
  objectEvent->fixedPriority = 1;
  task->tShake = 1;
  task->tState++;
  return TRUE;
}

bool8 LavaridgeGymB1FWarpEffect_CameraShake(struct Task *task,
                                            struct ObjectEvent *objectEvent,
                                            struct Sprite *sprite) {
  SetCameraPanning(0, task->tShake);
  task->tShake = -task->tShake;
  task->tTimer++;
  if (task->tTimer > 7) {
    task->tTimer = 0;
    task->tState++;
  }
  return FALSE;
}
#endif /* FIELD_EFFECT_LAVARIDGE_GYM_B1F_WARP */

#if defined(FIELD_EFFECT_LAVARIDGE_GYM_1F_WARP)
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
struct Task;
struct ObjectEvent;
struct Sprite;
struct SpriteTemplate;
typedef bool8 (*LavaridgeWarpFunc)(struct Task *, struct ObjectEvent *,
                                   struct Sprite *);
struct Task {
  TaskFunc func;
  u8 isActive, prev, next, priority;
  s16 data[16];
};
struct OamData {
  u32 y : 8;
  u32 affineMode : 2;
  u32 objMode : 2;
  u32 mosaic : 1;
  u32 bpp : 1;
  u32 shape : 2;
  u32 x : 9;
  u32 matrixNum : 5;
  u32 size : 2;
  u16 tileNum : 10;
  u16 priority : 2;
  u16 paletteNum : 4;
  u16 affineParam;
};
struct ObjectEvent {
  u32 active : 1;
  u32 singleMovementActive : 1;
  u32 triggerGroundEffectsOnMove : 1;
  u32 triggerGroundEffectsOnStop : 1;
  u32 disableCoveringGroundEffects : 1;
  u32 landingJump : 1;
  u32 heldMovementActive : 1;
  u32 heldMovementFinished : 1;
  u32 frozen : 1;
  u32 facingDirectionLocked : 1;
  u32 disableAnim : 1;
  u32 enableAnim : 1;
  u32 inanimate : 1;
  u32 invisible : 1;
  u32 offScreen : 1;
  u32 trackedByCamera : 1;
  u32 isPlayer : 1;
  u32 hasReflection : 1;
  u32 inShortGrass : 1;
  u32 inShallowFlowingWater : 1;
  u32 inSandPile : 1;
  u32 inHotSprings : 1;
  u32 hasShadow : 1;
  u32 spriteAnimPausedBackup : 1;
  u32 spriteAffineAnimPausedBackup : 1;
  u32 disableJumpLandingGroundEffect : 1;
  u32 fixedPriority : 1;
  u32 hideReflection : 1;
  u32 paddingFlags : 4;
  u8 spriteId, graphicsId, movementType, trainerType, localId, mapNum, mapGroup,
      elevation;
  s16 initialX, initialY;
  s16 currentX, currentY;
  s16 previousX, previousY;
  u16 facingDirection : 4;
  u16 movementDirection : 4;
  u16 rangeX : 4;
  u16 rangeY : 4;
  u8 fieldEffectSpriteId, warpArrowSpriteId, movementActionId,
      trainerRange_berryTreeId;
  u8 currentMetatileBehavior, previousMetatileBehavior,
      previousMovementDirection, directionSequenceIndex, playerCopyableMovement,
      pad23;
};
struct PlayerAvatar {
  u8 flags, transitionFlags, runningState, tileTransitionState, spriteId,
      objectEventId, preventStep, pad7;
};
struct Sprite {
  struct OamData oam;
  u8 pad08[0x18];
  s16 x, y, x2, y2;
  s8 centerToCornerVecX, centerToCornerVecY;
  u8 animNum, animCmdIndex;
  u8 pad2C[0x12];
  u16 inUse : 1;
  u16 coordOffsetEnabled : 1;
  u16 invisible : 1;
  u16 flags_3 : 1;
  u16 flags_4 : 1;
  u16 flags_5 : 1;
  u16 flags_6 : 1;
  u16 flags_7 : 1;
  u16 hFlip : 1;
  u16 vFlip : 1;
  u16 animBeginning : 1;
  u16 affineAnimBeginning : 1;
  u16 animEnded : 1;
  u16 affineAnimEnded : 1;
  u16 usingSheet : 1;
  u16 anchored : 1;
  u16 sheetTileStart;
  u8 subspriteTableNum : 6;
  u8 subspriteMode : 2;
  u8 subpriority;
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
extern void SetSpritePosToOffsetMapCoords(s16 *, s16 *, s16, s16);
extern u8 CreateSpriteAtEnd(const struct SpriteTemplate *, s16, s16, u8);
extern void FieldEffectStop(struct Sprite *, u8);
extern u8 CreateTask(TaskFunc, u8);
extern void FreezeEventObjects(void);
extern void CameraObjectReset2(void);
extern bool8 ObjectEventClearHeldMovementIfFinished(struct ObjectEvent *);
extern u32 FieldEffectStart(u8);
extern u8 GetWalkInPlaceFastestMovementAction(u8);
extern u8 EventObjectSetHeldMovement(struct ObjectEvent *, u8);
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

u8 FldEff_LavaridgeGymWarp(void) {
  u8 spriteId;
  SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0],
                                (s16 *)&gFieldEffectArguments[1], 8, 8);
  spriteId = CreateSpriteAtEnd(
      gFieldEffectObjectTemplatePointers[FLDEFFOBJ_ASH_LAUNCH],
      gFieldEffectArguments[0], gFieldEffectArguments[1],
      gFieldEffectArguments[2]);
  gSprites[spriteId].oam.priority = gFieldEffectArguments[3];
  gSprites[spriteId].coordOffsetEnabled = TRUE;
  return spriteId;
}
void SpriteCB_AshLaunch(struct Sprite *sprite) {
  if (sprite->animEnded)
    FieldEffectStop(sprite, FLDEFF_ASH_LAUNCH);
}
void StartLavaridgeGym1FWarp(u8 priority) {
  CreateTask(Task_LavaridgeGym1FWarp, priority);
}
void Task_LavaridgeGym1FWarp(u8 taskId) {
  while (sLavaridgeGym1FWarpEffectFuncs[gTasks[taskId].tState](
      &gTasks[taskId], &gObjectEvents[gPlayerAvatar.objectEventId],
      &gSprites[gPlayerAvatar.spriteId]))
    ;
}
bool8 LavaridgeGym1FWarpEffect_Init(struct Task *task,
                                    struct ObjectEvent *objectEvent,
                                    struct Sprite *sprite) {
  FreezeEventObjects();
  CameraObjectReset2();
  gPlayerAvatar.preventStep = TRUE;
  objectEvent->fixedPriority = 1;
  task->tState++;
  return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_AshPuff(struct Task *task,
                                       struct ObjectEvent *objectEvent,
                                       struct Sprite *sprite) {
  if (ObjectEventClearHeldMovementIfFinished(objectEvent)) {
    if (task->tAshPuffSpriteId > 3) {
      gFieldEffectArguments[0] = objectEvent->currentX;
      gFieldEffectArguments[1] = objectEvent->currentY;
      gFieldEffectArguments[2] = sprite->subpriority - 1;
      gFieldEffectArguments[3] = sprite->oam.priority;
      task->tAshPuffSpriteId = FieldEffectStart(FLDEFF_ASH_PUFF);
      task->tState++;
    } else {
      task->tAshPuffSpriteId++;
      EventObjectSetHeldMovement(
          objectEvent,
          GetWalkInPlaceFastestMovementAction(objectEvent->facingDirection));
      PlaySE(SE_LAVARIDGE_WARP);
    }
  }
  return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_Disappear(struct Task *task,
                                         struct ObjectEvent *objectEvent,
                                         struct Sprite *sprite) {
  if (gSprites[task->tAshPuffSpriteId].animCmdIndex == 2) {
    objectEvent->invisible = TRUE;
    task->tState++;
  }
  return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_FadeOut(struct Task *task,
                                       struct ObjectEvent *objectEvent,
                                       struct Sprite *sprite) {
  if (!FieldEffectActiveListContains(FLDEFF_ASH_PUFF)) {
    TryFadeOutOldMapMusic();
    WarpFadeScreen();
    task->tState++;
  }
  return FALSE;
}
bool8 LavaridgeGym1FWarpEffect_Warp(struct Task *task,
                                    struct ObjectEvent *objectEvent,
                                    struct Sprite *sprite) {
  if (!(gPaletteFade[7] & 0x80) && BGMusicStopped() == TRUE) {
    WarpIntoMap();
    gFieldCallback = FieldCB_FallWarpExit;
    SetMainCallback2(CB2_LoadMap);
    DestroyTask(FindTaskIdByFunc(Task_LavaridgeGym1FWarp));
  }
  return FALSE;
}
u8 FldEff_PopOutOfAsh(void) {
  u8 spriteId;
  SetSpritePosToOffsetMapCoords((s16 *)&gFieldEffectArguments[0],
                                (s16 *)&gFieldEffectArguments[1], 8, 8);
  spriteId =
      CreateSpriteAtEnd(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_ASH_PUFF],
                        gFieldEffectArguments[0], gFieldEffectArguments[1],
                        gFieldEffectArguments[2]);
  gSprites[spriteId].oam.priority = gFieldEffectArguments[3];
  gSprites[spriteId].coordOffsetEnabled = TRUE;
  return spriteId;
}
void SpriteCB_AshPuff(struct Sprite *sprite) {
  if (sprite->animEnded)
    FieldEffectStop(sprite, FLDEFF_ASH_PUFF);
}
#endif /* FIELD_EFFECT_LAVARIDGE_GYM_1F_WARP */

#if defined(FIELD_EFFECT_LAVARIDGE_GYM_B1F_WARP)
bool8 LavaridgeGymB1FWarpEffect_Launch(struct Task *task,
                                       struct ObjectEvent *objectEvent,
                                       struct Sprite *sprite) {
  sprite->y2 = 0;
  task->tSpeed = 1;
  gFieldEffectArguments[0] = objectEvent->currentX;
  gFieldEffectArguments[1] = objectEvent->currentY;
  gFieldEffectArguments[2] = sprite->subpriority - 1;
  gFieldEffectArguments[3] = sprite->oam.priority;
  FieldEffectStart(FLDEFF_ASH_LAUNCH);
  PlaySE(SE_M_EXPLOSION);
  task->tState++;
  return TRUE;
}

bool8 LavaridgeGymB1FWarpEffect_Rise(struct Task *task,
                                     struct ObjectEvent *objectEvent,
                                     struct Sprite *sprite) {
  s16 centerToCornerVecY;
  SetCameraPanning(0, task->tShake);
  if (task->tShake = -task->tShake, ++task->tTimer <= 17) {
    if (!(task->tTimer & 1) && task->tShake <= 3) {
      task->tShake <<= 1;
    }
  } else if (!(task->tTimer & 4) && task->tShake > 0) {
    task->tShake >>= 1;
  }
  if (task->tTimer > 6) {
    centerToCornerVecY = -(sprite->centerToCornerVecY << 1);
    if (sprite->y2 > -(sprite->y + sprite->centerToCornerVecY +
                       gSpriteCoordOffsetY + centerToCornerVecY)) {
      sprite->y2 -= task->tSpeed;
      if (task->tSpeed <= 7) {
        task->tSpeed++;
      }
    } else {
      task->tReachedTop = 1;
    }
  }
  if (task->tPriorityChanged == 0 && sprite->y2 < -0x10) {
    task->tPriorityChanged++;
    objectEvent->fixedPriority = 1;
    sprite->oam.priority = 1;
    sprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
  }
  if (task->tShake == 0 && task->tReachedTop != 0) {
    task->tState++;
  }
  return FALSE;
}

bool8 LavaridgeGymB1FWarpEffect_FadeOut(struct Task *task,
                                        struct ObjectEvent *objectEvent,
                                        struct Sprite *sprite) {
  TryFadeOutOldMapMusic();
  WarpFadeScreen();
  task->tState++;
  return FALSE;
}

bool8 LavaridgeGymB1FWarpEffect_Warp(struct Task *task,
                                     struct ObjectEvent *objectEvent,
                                     struct Sprite *sprite) {
  if (!(gPaletteFade[7] & 0x80) && BGMusicStopped() == TRUE) {
    WarpIntoMap();
    gFieldCallback = FieldCB_LavaridgeGymB1FWarpExit;
    SetMainCallback2(CB2_LoadMap);
    DestroyTask(FindTaskIdByFunc(Task_LavaridgeGymB1FWarp));
  }
  return FALSE;
}

void FieldCB_LavaridgeGymB1FWarpExit(void) {
  Overworld_PlaySpecialMapMusic();
  pal_fill_for_maplights();
  ScriptContext2_Enable();
  gFieldCallback = (MainCallback)0;
  CreateTask(Task_LavaridgeGymB1FWarpExit, 0);
}

void Task_LavaridgeGymB1FWarpExit(u8 taskId) {
  while (sLavaridgeGymB1FWarpExitEffectFuncs[gTasks[taskId].tState](
      &gTasks[taskId], &gObjectEvents[gPlayerAvatar.objectEventId],
      &gSprites[gPlayerAvatar.spriteId]))
    ;
}

bool8 LavaridgeGymB1FWarpExitEffect_Init(struct Task *task,
                                         struct ObjectEvent *objectEvent,
                                         struct Sprite *sprite) {
  CameraObjectReset2();
  FreezeEventObjects();
  gPlayerAvatar.preventStep = TRUE;
  objectEvent->invisible = TRUE;
  task->tState++;
  return FALSE;
}

bool8 LavaridgeGymB1FWarpExitEffect_StartPopOut(struct Task *task,
                                                struct ObjectEvent *objectEvent,
                                                struct Sprite *sprite) {
  if (IsWeatherNotFadingIn()) {
    gFieldEffectArguments[0] = objectEvent->currentX;
    gFieldEffectArguments[1] = objectEvent->currentY;
    gFieldEffectArguments[2] = sprite->subpriority - 1;
    gFieldEffectArguments[3] = sprite->oam.priority;
    task->tShake = FieldEffectStart(FLDEFF_ASH_PUFF);
    task->tState++;
  }
  return FALSE;
}

bool8 LavaridgeGymB1FWarpExitEffect_PopOut(struct Task *task,
                                           struct ObjectEvent *objectEvent,
                                           struct Sprite *sprite) {
  sprite = &gSprites[task->tShake];
  if (sprite->animCmdIndex > 1) {
    task->tState++;
    objectEvent->invisible = FALSE;
    CameraObjectReset1();
    PlaySE(SE_M_DIG);
    EventObjectSetHeldMovement(objectEvent, GetJumpMovementAction(DIR_EAST));
  }
  return FALSE;
}

bool8 LavaridgeGymB1FWarpExitEffect_End(struct Task *task,
                                        struct ObjectEvent *objectEvent,
                                        struct Sprite *sprite) {
  if (ObjectEventClearHeldMovementIfFinished(objectEvent)) {
    gPlayerAvatar.preventStep = FALSE;
    ScriptContext2_Disable();
    UnfreezeEventObjects();
    DestroyTask(FindTaskIdByFunc(Task_LavaridgeGymB1FWarpExit));
  }
  return FALSE;
}
#endif /* FIELD_EFFECT_LAVARIDGE_GYM_B1F_WARP */
