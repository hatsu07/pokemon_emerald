#include "global.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "field_player_avatar.h"
#include "script_movement.h"
#include "task.h"
#include "trainer_see.h"
#include "constants/event_objects.h"

extern u8 sRuntimeWork21;
extern u8 sTaskWork5;

bool8 walkrun_is_standing_still(void)
{
    if (gPlayerAvatar.tileTransitionState == T_TILE_TRANSITION)
        return FALSE;
    return TRUE;
}

void Task_FreezePlayer(u8 taskId)
{
    if (walkrun_is_standing_still())
    {
        PlayerFreeze();
        DestroyTask(taskId);
    }
}

bool8 IsFreezePlayerFinished(void)
{
    if (FuncIsActiveTask(Task_FreezePlayer))
        return FALSE;

    StopPlayerAvatar();
    return TRUE;
}

void ScriptFreezeEventObjects(void)
{
    FreezeEventObjects();
    CreateTask(Task_FreezePlayer, 80);
}

void Task_FreezeSelectedObjectAndPlayer(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    if (!task->data[0] && walkrun_is_standing_still() == TRUE)
    {
        PlayerFreeze();
        task->data[0] = TRUE;
    }

    if (!task->data[1] && !gObjectEvents[sRuntimeWork21].singleMovementActive)
    {
        FreezeEventObject(&gObjectEvents[sRuntimeWork21]);
        task->data[1] = TRUE;
    }

    if (task->data[0] && task->data[1])
        DestroyTask(taskId);
}

bool8 IsFreezeSelectedObjectAndPlayerFinished(void)
{
    if (FuncIsActiveTask(Task_FreezeSelectedObjectAndPlayer))
        return FALSE;

    StopPlayerAvatar();
    return TRUE;
}

void LockSelectedEventObject(void)
{
    u8 taskId;

    FreezeEventObjectsExceptOne(sRuntimeWork21);
    taskId = CreateTask(Task_FreezeSelectedObjectAndPlayer, 80);

    if (!gObjectEvents[sRuntimeWork21].singleMovementActive)
    {
        FreezeEventObject(&gObjectEvents[sRuntimeWork21]);
        gTasks[taskId].data[1] = TRUE;
    }
}

void ScriptUnfreezeEventObjects(void)
{
    u8 playerObjectId = GetEventObjectIdByLocalIdAndMap(LOCALID_PLAYER, 0, 0);

    ObjectEventClearHeldMovementIfFinished(&gObjectEvents[playerObjectId]);
    ScriptMovement_UnfreezeObjectEvents();
    UnfreezeEventObjects();
}

void ReleaseSelectedObjectAndPlayer(void)
{
    u8 playerObjectId;

    if (gObjectEvents[sRuntimeWork21].active)
        ObjectEventClearHeldMovementIfFinished(&gObjectEvents[sRuntimeWork21]);

    playerObjectId = GetEventObjectIdByLocalIdAndMap(LOCALID_PLAYER, 0, 0);
    ObjectEventClearHeldMovementIfFinished(&gObjectEvents[playerObjectId]);
    ScriptMovement_UnfreezeObjectEvents();
    UnfreezeEventObjects();
}

void Special_FaceSelectedObjectToPlayer(void)
{
    EventObjectFaceOppositeDirection(&gObjectEvents[sRuntimeWork21], gSpecialVar_Facing);
}

void Special_ClearSelectedObjectHeldMovement(void)
{
    EventObjectClearHeldMovementIfActive(&gObjectEvents[sRuntimeWork21]);
}

void Task_FreezeObjectAndPlayer(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    u8 objectEventId = task->data[2];

    if (!task->data[0] && walkrun_is_standing_still() == TRUE)
    {
        PlayerFreeze();
        task->data[0] = TRUE;
    }

    if (!task->data[1] && !gObjectEvents[objectEventId].singleMovementActive)
    {
        FreezeEventObject(&gObjectEvents[objectEventId]);
        task->data[1] = TRUE;
    }

    if (task->data[0] && task->data[1])
        DestroyTask(taskId);
}

void FreezeForApproachingTrainers(void)
{
    u8 trainerObjectId1;
    u8 trainerObjectId2;
    u8 taskId;

    trainerObjectId1 = GetChosenApproachingTrainerEventObjectId(0);

    if (sTaskWork5 == 2)
    {
        trainerObjectId2 = GetChosenApproachingTrainerEventObjectId(1);
        FreezeObjectEventsExceptTwo(trainerObjectId1, trainerObjectId2);

        taskId = CreateTask(Task_FreezeObjectAndPlayer, 80);
        gTasks[taskId].data[2] = trainerObjectId1;
        if (!gObjectEvents[trainerObjectId1].singleMovementActive)
        {
            FreezeEventObject(&gObjectEvents[trainerObjectId1]);
            gTasks[taskId].data[1] = TRUE;
        }

        taskId = CreateTask(Task_FreezeObjectAndPlayer, 81);
        gTasks[taskId].data[2] = trainerObjectId2;
        if (!gObjectEvents[trainerObjectId2].singleMovementActive)
        {
            FreezeEventObject(&gObjectEvents[trainerObjectId2]);
            gTasks[taskId].data[1] = TRUE;
        }
    }
    else
    {
        FreezeEventObjectsExceptOne(trainerObjectId1);
        taskId = CreateTask(Task_FreezeObjectAndPlayer, 80);
        gTasks[taskId].data[2] = trainerObjectId1;
        if (!gObjectEvents[trainerObjectId1].singleMovementActive)
        {
            FreezeEventObject(&gObjectEvents[trainerObjectId1]);
            gTasks[taskId].data[1] = TRUE;
        }
    }
}

bool8 IsFreezeForApproachingTrainersFinished(void)
{
    if (FuncIsActiveTask(Task_FreezeObjectAndPlayer))
        return FALSE;

    StopPlayerAvatar();
    return TRUE;
}
