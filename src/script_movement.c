typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef u8 bool8;
typedef void (*TaskFunc)(u8);

#define FALSE 0
#define TRUE 1

#define OBJECT_EVENTS_COUNT 16
#define NUM_TASK_DATA 16
#define TASK_NONE 0xFF
#define LOCALID_PLAYER 0xFF
#define MOVEMENT_ACTION_STEP_END 0xFE

struct TaskCompat {
  TaskFunc func;
  u8 isActive;
  u8 prev;
  u8 next;
  u8 priority;
  s16 data[NUM_TASK_DATA];
};

struct ObjectEventCompat {
  u8 raw[36];
};

extern struct TaskCompat gTasks[];
extern struct ObjectEventCompat gObjectEvents[];
extern const u32 gBitTable[];
extern const u8 *sMovementScripts[OBJECT_EVENTS_COUNT];

extern bool8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum,
                                                u8 mapGroup, u8 *objEventId);
extern bool8 FuncIsActiveTask(TaskFunc func);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void DestroyTask(u8 taskId);
extern void UnfreezeEventObject(struct ObjectEventCompat *objectEvent);
extern bool8
EventObjectIsHeldMovementActive(struct ObjectEventCompat *objectEvent);
extern bool8
ObjectEventClearHeldMovementIfFinished(struct ObjectEventCompat *objectEvent);
extern void FreezeEventObject(struct ObjectEventCompat *objectEvent);
extern bool8 EventObjectSetHeldMovement(struct ObjectEventCompat *objectEvent,
                                        u8 movementActionId);

void ScriptMovement_StartMoveObjects(u8 priority);
u8 GetMoveObjectsTaskId(void);
bool8 ScriptMovement_TryAddNewMovement(u8 taskId, u8 objEventId,
                                       const u8 *movementScript);
u8 GetMovementScriptIdFromObjectEventId(u8 taskId, u8 objEventId);
void LoadObjectEventIdPtrFromMovementScript(u8 taskId, u8 moveScrId,
                                            u8 **pObjEventId);
void SetObjectEventIdAtMovementScript(u8 taskId, u8 moveScrId, u8 objEventId);
void LoadObjectEventIdFromMovementScript(u8 taskId, u8 moveScrId,
                                         u8 *objEventId);
void ClearMovementScriptFinished(u8 taskId, u8 moveScrId);
void SetMovementScriptFinished(u8 taskId, u8 moveScrId);
bool8 IsMovementScriptFinished(u8 taskId, u8 moveScrId);
void npc_obj_offscreen_culling_and_flag_update(u8 moveScrId,
                                               const u8 *movementScript);
const u8 *GetMovementScript(u8 moveScrId);
void ScriptMovement_AddNewMovement(u8 taskId, u8 moveScrId, u8 objEventId,
                                   const u8 *movementScript);
void UnfreezeObjects(u8 taskId);
void ScriptMovement_MoveObjects(u8 taskId);
void ScriptMovement_TakeStep(u8 taskId, u8 moveScrId, u8 objEventId,
                             const u8 *movementScript);

bool8 ScriptMovement_StartObjectMovementScript(u8 localId, u8 mapNum,
                                               u8 mapGroup,
                                               const u8 *movementScript) {
  u8 objEventId;

  if (TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup,
                                         &objEventId))
    return TRUE;

  if (!FuncIsActiveTask(ScriptMovement_MoveObjects))
    ScriptMovement_StartMoveObjects(50);

  return ScriptMovement_TryAddNewMovement(GetMoveObjectsTaskId(), objEventId,
                                          movementScript);
}

bool8 ScriptMovement_IsObjectMovementFinished(u8 localId, u8 mapNum,
                                              u8 mapGroup) {
  u8 objEventId;
  u8 taskId;
  u8 moveScrId;

  if (TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup,
                                         &objEventId))
    return TRUE;

  taskId = GetMoveObjectsTaskId();
  moveScrId = GetMovementScriptIdFromObjectEventId(taskId, objEventId);

  if (moveScrId == OBJECT_EVENTS_COUNT)
    return TRUE;

  return IsMovementScriptFinished(taskId, moveScrId);
}

void ScriptMovement_UnfreezeObjectEvents(void) {
  u8 taskId;

  taskId = GetMoveObjectsTaskId();

  if (taskId != TASK_NONE) {
    UnfreezeObjects(taskId);
    DestroyTask(taskId);
  }
}

void ScriptMovement_StartMoveObjects(u8 priority) {
  u8 taskId;
  u8 i;

  taskId = CreateTask(ScriptMovement_MoveObjects, priority);

  for (i = 1; i < NUM_TASK_DATA; i++)
    gTasks[taskId].data[i] = 0xFFFF;
}

u8 GetMoveObjectsTaskId(void) {
  return FindTaskIdByFunc(ScriptMovement_MoveObjects);
}

bool8 ScriptMovement_TryAddNewMovement(u8 taskId, u8 objEventId,
                                       const u8 *movementScript) {
  u8 moveScrId;

  moveScrId = GetMovementScriptIdFromObjectEventId(taskId, objEventId);
  if (moveScrId != OBJECT_EVENTS_COUNT) {
    if (IsMovementScriptFinished(taskId, moveScrId) == 0) {
      return TRUE;
    } else {
      ScriptMovement_AddNewMovement(taskId, moveScrId, objEventId,
                                    movementScript);
      return FALSE;
    }
  }

  moveScrId = GetMovementScriptIdFromObjectEventId(taskId, LOCALID_PLAYER);
  if (moveScrId == OBJECT_EVENTS_COUNT) {
    return TRUE;
  } else {
    ScriptMovement_AddNewMovement(taskId, moveScrId, objEventId,
                                  movementScript);
    return FALSE;
  }
}

u8 GetMovementScriptIdFromObjectEventId(u8 taskId, u8 objEventId) {
  u8 *moveScriptId;
  u8 i;

  moveScriptId = (u8 *)&gTasks[taskId].data[1];
  for (i = 0; i < OBJECT_EVENTS_COUNT; i++, moveScriptId++) {
    if (*moveScriptId == objEventId)
      return i;
  }

  return OBJECT_EVENTS_COUNT;
}

void LoadObjectEventIdPtrFromMovementScript(u8 taskId, u8 moveScrId,
                                            u8 **pObjEventId) {
  u8 i;

  *pObjEventId = (u8 *)&gTasks[taskId].data[1];
  for (i = 0; i < moveScrId; i++, (*pObjEventId)++)
    ;
}

void SetObjectEventIdAtMovementScript(u8 taskId, u8 moveScrId, u8 objEventId) {
  u8 *ptr;

  LoadObjectEventIdPtrFromMovementScript(taskId, moveScrId, &ptr);
  *ptr = objEventId;
}

void LoadObjectEventIdFromMovementScript(u8 taskId, u8 moveScrId,
                                         u8 *objEventId) {
  u8 *ptr;

  LoadObjectEventIdPtrFromMovementScript(taskId, moveScrId, &ptr);
  *objEventId = *ptr;
}

void ClearMovementScriptFinished(u8 taskId, u8 moveScrId) {
  u16 mask = ~gBitTable[moveScrId];

  gTasks[taskId].data[0] &= mask;
}

void SetMovementScriptFinished(u8 taskId, u8 moveScrId) {
  gTasks[taskId].data[0] |= gBitTable[moveScrId];
}

bool8 IsMovementScriptFinished(u8 taskId, u8 moveScrId) {
  u16 moveScriptFinished = (u16)gTasks[taskId].data[0] & gBitTable[moveScrId];

  if (moveScriptFinished != 0)
    return TRUE;
  else
    return FALSE;
}

void npc_obj_offscreen_culling_and_flag_update(u8 moveScrId,
                                               const u8 *movementScript) {
  sMovementScripts[moveScrId] = movementScript;
}

const u8 *GetMovementScript(u8 moveScrId) {
  return sMovementScripts[moveScrId];
}

void ScriptMovement_AddNewMovement(u8 taskId, u8 moveScrId, u8 objEventId,
                                   const u8 *movementScript) {
  ClearMovementScriptFinished(taskId, moveScrId);
  npc_obj_offscreen_culling_and_flag_update(moveScrId, movementScript);
  SetObjectEventIdAtMovementScript(taskId, moveScrId, objEventId);
}

void UnfreezeObjects(u8 taskId) {
  u8 *pObjEventId;
  u8 i;

  pObjEventId = (u8 *)&gTasks[taskId].data[1];
  for (i = 0; i < OBJECT_EVENTS_COUNT; i++, pObjEventId++) {
    if (*pObjEventId != 0xFF)
      UnfreezeEventObject(&gObjectEvents[*pObjEventId]);
  }
}

void ScriptMovement_MoveObjects(u8 taskId) {
  u8 i;
  u8 objEventId;

  for (i = 0; i < OBJECT_EVENTS_COUNT; i++) {
    LoadObjectEventIdFromMovementScript(taskId, i, &objEventId);
    if (objEventId != 0xFF)
      ScriptMovement_TakeStep(taskId, i, objEventId, GetMovementScript(i));
  }
}

void ScriptMovement_TakeStep(u8 taskId, u8 moveScrId, u8 objEventId,
                             const u8 *movementScript) {
  u8 nextMoveActionId;

  if (EventObjectIsHeldMovementActive(&gObjectEvents[objEventId]) &&
      !ObjectEventClearHeldMovementIfFinished(&gObjectEvents[objEventId]))
    return;

  nextMoveActionId = *movementScript;
  if (nextMoveActionId == MOVEMENT_ACTION_STEP_END) {
    SetMovementScriptFinished(taskId, moveScrId);
    FreezeEventObject(&gObjectEvents[objEventId]);
  } else {
    if (!EventObjectSetHeldMovement(&gObjectEvents[objEventId],
                                    nextMoveActionId)) {
      movementScript++;
      npc_obj_offscreen_culling_and_flag_update(moveScrId, movementScript);
    }
  }
}
