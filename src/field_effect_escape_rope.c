#include "core/task.h"
#include "graphics/palette_fade_byte7.h"
#include "field/player_avatar_compat.h"

#define OBJECT_EVENTS_COUNT 16
#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4

struct Task;
typedef void (*EscapeRopeFunc)(struct Task *);
#include "field/object_event_full_compat.h"
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern struct PaletteFadeByte7 gPaletteFade;
extern MainCallback gFieldCallback;
extern const u8 sFieldEffectSpinDirections[8];
extern EscapeRopeFunc const sEscapeRopeWarpOutEffectFuncs[2];
extern EscapeRopeFunc const sEscapeRopeWarpInEffectFuncs[2];
extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);
extern void FreezeEventObjects(void);
extern void UnfreezeEventObjects(void);
extern u8 FindTaskIdByFunc(TaskFunc);
extern u8 GetPlayerFacingDirection(void);
extern void TryFadeOutOldMapMusic(void);
extern void WarpFadeScreen(void);
extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *);
extern bool8 ObjectEventClearHeldMovementIfFinished(struct ObjectEvent *);
extern bool8 BGMusicStopped(void);
extern void SetEventObjectDirection(struct ObjectEvent *, u8);
extern void SetWarpDestinationToEscapeWarp(void);
extern void WarpIntoMap(void);
extern void CB2_LoadMap(void);
extern void SetMainCallback2(MainCallback);
extern u8 GetFaceDirectionMovementAction(u8);
extern u8 EventObjectSetHeldMovement(struct ObjectEvent *, u8);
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

void StartEscapeRopeFieldEffect(void) {
  ScriptContext2_Enable();
  FreezeEventObjects();
  CreateTask(Task_EscapeRopeWarpOut, 80);
}

void Task_EscapeRopeWarpOut(u8 taskId) {
  sEscapeRopeWarpOutEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void EscapeRopeWarpOutEffect_Init(struct Task *task) {
  task->tState++;
  task->tTimer = 64;
  task->tStartDir = GetPlayerFacingDirection();
}

void EscapeRopeWarpOutEffect_Spin(struct Task *task) {
  struct ObjectEvent *objectEvent;
  u8 spinDirections[5];
  memcpy(spinDirections, sFieldEffectSpinDirections, 5);
  if (task->tTimer != 0 && (--task->tTimer) == 0) {
    TryFadeOutOldMapMusic();
    WarpFadeScreen();
  }
  objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
  if (!EventObjectIsMovementOverridden(objectEvent) ||
      ObjectEventClearHeldMovementIfFinished(objectEvent)) {
    if (task->tTimer == 0 && !(gPaletteFade.byte7 & 0x80) &&
        BGMusicStopped() == TRUE) {
      SetEventObjectDirection(objectEvent, task->tStartDir);
      SetWarpDestinationToEscapeWarp();
      WarpIntoMap();
      gFieldCallback = FieldCallback_EscapeRopeWarpIn;
      SetMainCallback2(CB2_LoadMap);
      DestroyTask(FindTaskIdByFunc(Task_EscapeRopeWarpOut));
    } else if (task->tSpinDelay == 0 || (--task->tSpinDelay) == 0) {
      EventObjectSetHeldMovement(
          objectEvent, GetFaceDirectionMovementAction(
                           spinDirections[objectEvent->facingDirection]));
      if (task->tNumTurns < 12)
        task->tNumTurns++;
      task->tSpinDelay = 8 >> (task->tNumTurns >> 2);
    }
  }
}

void FieldCallback_EscapeRopeWarpIn(void) {
  Overworld_PlaySpecialMapMusic();
  pal_fill_for_maplights();
  ScriptContext2_Enable();
  FreezeEventObjects();
  gFieldCallback = NULL;
  gObjectEvents[gPlayerAvatar.objectEventId].invisible = TRUE;
  CreateTask(Task_EscapeRopeWarpIn, 0);
}

void Task_EscapeRopeWarpIn(u8 taskId) {
  sEscapeRopeWarpInEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void EscapeRopeWarpInEffect_Init(struct Task *task) {
  if (IsWeatherNotFadingIn()) {
    task->tState++;
    task->tStartDir = GetPlayerFacingDirection();
  }
}

void EscapeRopeWarpInEffect_Spin(struct Task *task) {
  u8 spinDirections[5];
  struct ObjectEvent *objectEvent;
  memcpy(spinDirections, sFieldEffectSpinDirections, 5);
  objectEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
  if (task->tSpinDelay == 0 || (--task->tSpinDelay) == 0) {
    if (EventObjectIsMovementOverridden(objectEvent) &&
        !ObjectEventClearHeldMovementIfFinished(objectEvent))
      return;
    if (task->tNumTurns > 31 && task->tStartDir == GetPlayerFacingDirection()) {
      objectEvent->invisible = FALSE;
      ScriptContext2_Disable();
      UnfreezeEventObjects();
      DestroyTask(FindTaskIdByFunc(Task_EscapeRopeWarpIn));
      return;
    }
    EventObjectSetHeldMovement(
        objectEvent, GetFaceDirectionMovementAction(
                         spinDirections[objectEvent->facingDirection]));
    if (task->tNumTurns < 32)
      task->tNumTurns++;
    task->tSpinDelay = task->tNumTurns >> 2;
  }
  objectEvent->invisible ^= 1;
}
