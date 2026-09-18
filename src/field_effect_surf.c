typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0
#define MAX_TASKS 16
#define MAX_OBJECT_EVENTS 16
#define MUS_SURF 0x016D
#define PLAYER_AVATAR_FLAG_SURFING 0x08
#define PLAYER_AVATAR_FLAG_CONTROLLABLE 0x20
#define PLAYER_AVATAR_STATE_SURFING 3
#define MOVEMENT_ACTION_START_ANIM_IN_DIRECTION 0x39
#define SHOW_MON_CRY_NO_DUCKING (1u << 31)
#define FLDEFF_FIELD_MOVE_SHOW_MON 6
#define FLDEFF_SURF_BLOB 8
#define FLDEFF_USE_SURF 9
#define FLDEFF_FIELD_MOVE_SHOW_MON_INIT 0x3B
#define BOB_PLAYER_AND_MON 1

struct Task {
  u8 pad00[8];
  s16 data[16];
};
#define tState data[0]
#define tDestX data[1]
#define tDestY data[2]
#define tMonId data[15]

struct PlayerAvatar {
  u8 flags;
  u8 pad01[4];
  u8 objectEventId;
  u8 preventStep;
};

struct ObjectEvent {
  u8 pad00[0x18];
  u8 facingDirection : 4;
  u8 movementDirection : 4;
  u8 pad19;
  u8 fieldEffectSpriteId;
  u8 pad1B[9];
};

typedef void (*TaskFunc)(u8);
typedef void (*SurfFieldEffectFunc)(struct Task *);

extern struct Task gTasks[MAX_TASKS];
extern s32 gFieldEffectArguments[8];
extern struct PlayerAvatar gPlayerAvatar;
extern struct ObjectEvent gObjectEvents[MAX_OBJECT_EVENTS];
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void Overworld_ClearSavedMusic(void);
extern void Overworld_ChangeMusicTo(u16 songNum);
extern void ScriptContext2_Enable(void);
extern void FreezeEventObjects(void);
extern void SetPlayerAvatarStateMask(u8 flags);
extern void PlayerGetDestCoords(s16 *x, s16 *y);
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *objectEvent);
extern bool8
ObjectEventClearHeldMovementIfFinished(struct ObjectEvent *objectEvent);
extern void SetPlayerAvatarFieldMove(void);
extern void EventObjectSetHeldMovement(struct ObjectEvent *objectEvent,
                                       u8 movementActionId);
extern bool8
EventObjectCheckHeldMovementStatus(struct ObjectEvent *objectEvent);
extern u8 FieldEffectStart(u8 id);
extern bool8 FieldEffectActiveListContains(u8 id);
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8 state);
extern void EventObjectSetGraphicsId(struct ObjectEvent *objectEvent,
                                     u8 graphicsId);
extern u8 GetJumpSpecialMovementAction(u8 direction);
extern u8 GetFaceDirectionMovementAction(u8 direction);
extern void SetSurfBlob_BobState(u8 spriteId, u8 bobState);
extern void UnfreezeEventObjects(void);
extern void ScriptContext2_Disable(void);
extern void FieldEffectActiveListRemove(u8 id);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void DestroyTask(u8 taskId);
extern SurfFieldEffectFunc const sSurfFieldEffectFuncs[5];

void Task_SurfFieldEffect(u8 taskId);
void SurfFieldEffect_Init(struct Task *task);
void SurfFieldEffect_FieldMovePose(struct Task *task);
void SurfFieldEffect_ShowMon(struct Task *task);
void SurfFieldEffect_JumpOnSurfBlob(struct Task *task);
void SurfFieldEffect_End(struct Task *task);

u8 FldEff_UseSurf(void) {
  u8 taskId = CreateTask(Task_SurfFieldEffect, 0xff);
  gTasks[taskId].tMonId = gFieldEffectArguments[0];
  Overworld_ClearSavedMusic();
  Overworld_ChangeMusicTo(MUS_SURF);
  return FALSE;
}

void Task_SurfFieldEffect(u8 taskId) {
  sSurfFieldEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void SurfFieldEffect_Init(struct Task *task) {
  ScriptContext2_Enable();
  FreezeEventObjects();
  gPlayerAvatar.preventStep = TRUE;
  SetPlayerAvatarStateMask(PLAYER_AVATAR_FLAG_SURFING);
  PlayerGetDestCoords(&task->tDestX, &task->tDestY);
  MoveCoords(gObjectEvents[gPlayerAvatar.objectEventId].movementDirection,
             &task->tDestX, &task->tDestY);
  task->tState++;
}

void SurfFieldEffect_FieldMovePose(struct Task *task) {
  struct ObjectEvent *objectEvent;
  objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
  if (!EventObjectIsMovementOverridden(objectEvent) ||
      ObjectEventClearHeldMovementIfFinished(objectEvent)) {
    SetPlayerAvatarFieldMove();
    EventObjectSetHeldMovement(objectEvent,
                               MOVEMENT_ACTION_START_ANIM_IN_DIRECTION);
    task->tState++;
  }
}

void SurfFieldEffect_ShowMon(struct Task *task) {
  struct ObjectEvent *objectEvent;
  objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
  if (EventObjectCheckHeldMovementStatus(objectEvent)) {
    gFieldEffectArguments[0] = task->tMonId | SHOW_MON_CRY_NO_DUCKING;
    FieldEffectStart(FLDEFF_FIELD_MOVE_SHOW_MON_INIT);
    task->tState++;
  }
}

void SurfFieldEffect_JumpOnSurfBlob(struct Task *task) {
  struct ObjectEvent *objectEvent;
  if (!FieldEffectActiveListContains(FLDEFF_FIELD_MOVE_SHOW_MON)) {
    objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
    EventObjectSetGraphicsId(objectEvent, GetPlayerAvatarGraphicsIdByStateId(
                                              PLAYER_AVATAR_STATE_SURFING));
    ObjectEventClearHeldMovementIfFinished(objectEvent);
    EventObjectSetHeldMovement(
        objectEvent,
        GetJumpSpecialMovementAction(objectEvent->movementDirection));
    gFieldEffectArguments[0] = task->tDestX;
    gFieldEffectArguments[1] = task->tDestY;
    gFieldEffectArguments[2] = gPlayerAvatar.objectEventId;
    objectEvent->fieldEffectSpriteId = FieldEffectStart(FLDEFF_SURF_BLOB);
    task->tState++;
  }
}

void SurfFieldEffect_End(struct Task *task) {
  struct ObjectEvent *objectEvent;
  objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
  if (ObjectEventClearHeldMovementIfFinished(objectEvent)) {
    gPlayerAvatar.preventStep = FALSE;
    gPlayerAvatar.flags &= ~PLAYER_AVATAR_FLAG_CONTROLLABLE;
    EventObjectSetHeldMovement(
        objectEvent,
        GetFaceDirectionMovementAction(objectEvent->movementDirection));
    SetSurfBlob_BobState(objectEvent->fieldEffectSpriteId, BOB_PLAYER_AND_MON);
    UnfreezeEventObjects();
    ScriptContext2_Disable();
    FieldEffectActiveListRemove(FLDEFF_USE_SURF);
    DestroyTask(FindTaskIdByFunc(Task_SurfFieldEffect));
  }
}
