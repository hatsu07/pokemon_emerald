#include "core/global.h"
#include "core/task.h"

extern const TaskFunc sPerStepCallbacks[];
struct FieldTasksMain
{
    u8 padding[0x20];
    u32 vblankCounter1;
};

struct PacifidlogMetatileOffsets
{
    s8 x;
    s8 y;
    u16 metatileId;
};

struct FieldTasksMapLayout
{
    s32 width;
    s32 height;
};

struct FieldTasksMapHeader
{
    const struct FieldTasksMapLayout *mapLayout;
};

struct FieldTasksSaveBlock1
{
    u8 padding[4];
    s8 mapGroup;
    s8 mapNum;
};

struct FieldTasksCamera
{
    u8 active : 1;
    u8 padding1[3];
    s16 x;
    u8 padding2[2];
    s16 y;
};

extern struct FieldTasksMain gMain;
extern struct FieldTasksMapHeader gMapHeader;
extern struct FieldTasksSaveBlock1 *gSaveBlock1Ptr;
extern struct FieldTasksCamera gCamera;
void DoTimeBasedEvents(void);
void RunTimeBasedEvents(s16 *data);
void Task_RunPerStepCallback(u8 taskId);
void Task_RunTimeBasedEvents(u8 taskId);
void Task_MuddySlope(u8 taskId);
u8 FindTaskIdByFunc(TaskFunc func);
u8 MetatileBehavior_IsPacifilogVerticalLog1(u8 behavior);
u8 MetatileBehavior_IsPacifilogVerticalLog2(u8 behavior);
u8 MetatileBehavior_IsPacifilogHorizontalLog1(u8 behavior);
u8 MetatileBehavior_IsPacifilogHorizontalLog2(u8 behavior);
u16 MapGridGetMetatileBehaviorAt(s16 x, s16 y);
u8 MetatileBehavior_IsPacifidlogLog(u8 behavior);
void PlayerGetDestCoords(s16 *x, s16 *y);
void UpdateHalfSubmergedBridgeMetatiles(s16 x, s16 y, u32 redrawMap);
void UpdateFullySubmergedBridgeMetatiles(s16 x, s16 y, u32 redrawMap);
void UpdateFloatingBridgeMetatiles(s16 x, s16 y, u32 redrawMap);
u32 StandingOnNewPacifidlogBridge(s16 newX, s16 newY, s16 oldX, s16 oldY);
u32 StandingOnSamePacifidlogBridge(s16 newX, s16 newY, s16 oldX, s16 oldY);
void PlaySE(u16 songNum);
u32 PlayerGetZCoord(void);
s32 MapGridGetMetatileIdAt(s32 x, s32 y);
void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);
extern const struct PacifidlogMetatileOffsets sHalfSubmergedBridgeMetatileOffsets[];
extern const struct PacifidlogMetatileOffsets sFullySubmergedBridgeMetatileOffsets[];
extern const struct PacifidlogMetatileOffsets sFloatingBridgeMetatileOffsets[];
extern const u16 sSootopolisGymIceRowVars[];
extern const u16 sMuddySlopeMetatiles[];
void SetPacifidlogBridgeMetatiles(const struct PacifidlogMetatileOffsets *offsets, s16 x, s16 y, u32 redrawMap);
extern s16 sTaskWork1[][20];
u16 *GetVarPointer(u16 id);
u32 CoordInIcePuzzleRegion(s16 x, s16 y);
u32 IsIcePuzzleCoordVisited(s16 x, s16 y);
u16 VarGet(u16 id);
u8 MetatileBehavior_IsThinIce(u8 behavior);
u8 MetatileBehavior_IsCrackedIce(u8 behavior);
void CurrentMapDrawMetatileAt(s16 x, s16 y);
void MarkIcePuzzleCoordVisited(s16 x, s16 y);
u8 MetatileBehavior_IsAshGrass(u8 behavior);
void StartAshFieldEffect(s16 x, s16 y, u16 metatileId, u8 duration);
u8 CheckBagHasItem(u16 itemId, u16 count);
u8 MetatileBehavior_IsCrackedFloorHole(u8 behavior);
u8 MetatileBehavior_IsCrackedFloor(u8 behavior);
u8 MetatileBehavior_IsMuddySlope(u8 behavior);
void VarSet(u16 id, u16 value);
s16 GetPlayerSpeed(void);
void SetCrackedFloorHoleMetatile(s16 x, s16 y);
void SetMuddySlopeMetatile(s16 *data, s16 x, s16 y);
u8 ScriptContext2_IsEnabled(void);
void UpdateAmbientCry(s16 *state, u16 *delay);

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_TASK_RUN_PER_STEP_CALLBACK)
void Task_RunPerStepCallback(u8 taskId)
{
    int callbackId = gTasks[taskId].data[0];

    sPerStepCallbacks[callbackId](taskId);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_TASK_MUDDY_SLOPE)
void Task_MuddySlope(u8 taskId)
{
    s16 x, y, cameraOffsetX, cameraOffsetY;
    s16 *data = sTaskWork1[taskId];
    int i;
    u16 mapId;

    PlayerGetDestCoords(&x, &y);
    mapId = (gSaveBlock1Ptr->mapGroup << 8) | gSaveBlock1Ptr->mapNum;
    switch (data[1])
    {
    case 0:
        data[0] = mapId;
        data[2] = x;
        data[3] = y;
        data[1] = 1;
        data[4] = 0;
        data[7] = 0;
        data[10] = 0;
        data[13] = 0;
        break;
    case 1:
        if (data[2] == x && data[3] == y)
            break;
        data[2] = x;
        data[3] = y;
        if (MetatileBehavior_IsMuddySlope(MapGridGetMetatileBehaviorAt(x, y)))
        {
            for (i = 4; i <= 13; i += 3)
            {
                if (data[i] == 0)
                {
                    data[i] = 32;
                    data[i + 1] = x;
                    data[i + 2] = y;
                    break;
                }
            }
        }
        break;
    }
    if (gCamera.active && mapId != data[0])
    {
        data[0] = mapId;
        cameraOffsetX = gCamera.x;
        cameraOffsetY = gCamera.y;
    }
    else
    {
        cameraOffsetX = 0;
        cameraOffsetY = 0;
    }
    for (i = 4; i <= 13; i += 3)
    {
        if (data[i])
        {
            data[i + 1] -= cameraOffsetX;
            data[i + 2] -= cameraOffsetY;
            SetMuddySlopeMetatile(&data[i], data[i + 1], data[i + 2]);
        }
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_SET_MUDDY_SLOPE_METATILE)
void SetMuddySlopeMetatile(s16 *data, s16 x, s16 y)
{
    u16 metatileId;

    if (--data[0] == 0)
        metatileId = 0xE8;
    else
        metatileId = sMuddySlopeMetatiles[data[0] / 8];
    MapGridSetMetatileIdAt(x, y, metatileId);
    CurrentMapDrawMetatileAt(x, y);
    MapGridSetMetatileIdAt(x, y, 0xE8);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_CRACKED_FLOOR_PER_STEP)
void CrackedFloorPerStepCallback(u8 taskId)
{
    s16 x, y;
    u16 behavior;
    s16 *data = sTaskWork1[taskId];

    PlayerGetDestCoords(&x, &y);
    behavior = MapGridGetMetatileBehaviorAt(x, y);
    if (data[4] != 0 && (--data[4]) == 0)
        SetCrackedFloorHoleMetatile(data[5], data[6]);
    if (data[7] != 0 && (--data[7]) == 0)
        SetCrackedFloorHoleMetatile(data[8], data[9]);
    if (MetatileBehavior_IsCrackedFloorHole(behavior))
        VarSet(0x4022, 0);
    if (x == data[2] && y == data[3])
        return;
    data[2] = x;
    data[3] = y;
    if (MetatileBehavior_IsCrackedFloor(behavior))
    {
        if (GetPlayerSpeed() != 4)
            VarSet(0x4022, 0);
        if (data[4] == 0)
        {
            data[4] = 3;
            data[5] = x;
            data[6] = y;
        }
        else if (data[7] == 0)
        {
            data[7] = 3;
            data[8] = x;
            data[9] = y;
        }
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_SET_CRACKED_FLOOR_HOLE)
void SetCrackedFloorHoleMetatile(s16 x, s16 y)
{
    u16 metatileId = MapGridGetMetatileIdAt(x, y) == 0x22f ? 0x206 : 0x237;

    MapGridSetMetatileIdAt(x, y, metatileId);
    CurrentMapDrawMetatileAt(x, y);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_ASH_GRASS_PER_STEP)
void AshGrassPerStepCallback(u8 taskId)
{
    s16 x, y;
    u16 *ashGatherCount;
    s16 *data = sTaskWork1[taskId];

    PlayerGetDestCoords(&x, &y);
    if (x == data[1] && y == data[2])
        return;
    data[1] = x;
    data[2] = y;
    if (MetatileBehavior_IsAshGrass(MapGridGetMetatileBehaviorAt(x, y)))
    {
        if (MapGridGetMetatileIdAt(x, y) == 0x20a)
            StartAshFieldEffect(x, y, 0x212, 4);
        else
            StartAshFieldEffect(x, y, 0x206, 4);
        if (CheckBagHasItem(0x10e, 1))
        {
            ashGatherCount = GetVarPointer(0x4048);
            if (*ashGatherCount < 9999)
                (*ashGatherCount)++;
        }
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_SOOTOPOLIS_ICE_PER_STEP)
void SootopolisGymIcePerStepCallback(u8 taskId)
{
    s16 x, y;
    u16 tileBehavior;
    u16 *iceStepCount;
    s16 *data = sTaskWork1[taskId];

    switch (data[1])
    {
    case 0:
        PlayerGetDestCoords(&x, &y);
        data[2] = x;
        data[3] = y;
        data[1] = 1;
        break;
    case 1:
        PlayerGetDestCoords(&x, &y);
        if (x == data[2] && y == data[3])
            return;
        data[2] = x;
        data[3] = y;
        tileBehavior = MapGridGetMetatileBehaviorAt(x, y);
        iceStepCount = GetVarPointer(0x4022);
        if (MetatileBehavior_IsThinIce(tileBehavior) == TRUE)
        {
            (*iceStepCount)++;
            data[6] = 4;
            data[1] = 2;
            data[4] = x;
            data[5] = y;
        }
        else if (MetatileBehavior_IsCrackedIce(tileBehavior) == TRUE)
        {
            *iceStepCount = 0;
            data[6] = 4;
            data[1] = 3;
            data[4] = x;
            data[5] = y;
        }
        break;
    case 2:
        if (data[6] != 0)
            data[6]--;
        else
        {
            x = data[4];
            y = data[5];
            PlaySE(0x2a);
            MapGridSetMetatileIdAt(x, y, 0x20e);
            CurrentMapDrawMetatileAt(x, y);
            MarkIcePuzzleCoordVisited(x - 7, y - 7);
            data[1] = 1;
        }
        break;
    case 3:
        if (data[6] != 0)
            data[6]--;
        else
        {
            x = data[4];
            y = data[5];
            PlaySE(0x29);
            MapGridSetMetatileIdAt(x, y, 0x206);
            CurrentMapDrawMetatileAt(x, y);
            data[1] = 1;
        }
        break;
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_SET_SOOTOPOLIS_CRACKED_ICE)
void SetSootopolisGymCrackedIceMetatiles(void)
{
    s32 x, y;
    s32 width = gMapHeader.mapLayout->width;
    s32 height = gMapHeader.mapLayout->height;

    for (x = 0; x < width; x++)
    {
        for (y = 0; y < height; y++)
        {
            if (IsIcePuzzleCoordVisited(x, y) == TRUE)
                MapGridSetMetatileIdAt(x + 7, y + 7, 0x20e);
        }
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_IS_ICE_PUZZLE_COORD_VISITED)
u32 IsIcePuzzleCoordVisited(s16 x, s16 y)
{
    u16 var;

    if (!CoordInIcePuzzleRegion(x, y))
        return FALSE;
    var = VarGet(sSootopolisGymIceRowVars[y]);
    if (var &= (1 << (x - 3)))
        return TRUE;
    else
        return FALSE;
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_MARK_ICE_PUZZLE_COORD)
void MarkIcePuzzleCoordVisited(s16 x, s16 y)
{
    if (CoordInIcePuzzleRegion(x, y))
        *GetVarPointer(sSootopolisGymIceRowVars[y]) |= (1 << (x - 3));
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_COORD_IN_ICE_PUZZLE)
u32 CoordInIcePuzzleRegion(s16 x, s16 y)
{
    if ((u16)(x - 3) < 11
     && (u16)(y - 6) < 14
     && sSootopolisGymIceRowVars[y])
        return TRUE;
    else
        return FALSE;
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_SET_NORMAL_FORTREE)
void SetNormalFortreeBridgeMetatile(u16 x, u16 y)
{
    u8 z = PlayerGetZCoord();

    if (!(z & 1))
    {
        s16 signedX = x;
        s16 signedY = y;

        switch (MapGridGetMetatileIdAt(signedX, signedY))
        {
        case 0x24f:
            MapGridSetMetatileIdAt(signedX, signedY, 0x24e);
            break;
        case 0x257:
            MapGridSetMetatileIdAt(signedX, signedY, 0x256);
            break;
        }
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_SET_LOWERED_FORTREE)
void SetLoweredForetreeBridgeMetatile(u16 x, u16 y)
{
    u8 z = PlayerGetZCoord();

    if (!(z & 1))
    {
        s16 signedX = x;
        s16 signedY = y;

        switch (MapGridGetMetatileIdAt(signedX, signedY))
        {
        case 0x24e:
            MapGridSetMetatileIdAt(signedX, signedY, 0x24f);
            break;
        case 0x256:
            MapGridSetMetatileIdAt(signedX, signedY, 0x257);
            break;
        }
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_RUN_TIME_BASED_EVENTS)
void RunTimeBasedEvents(s16 *data)
{
    switch (data[0])
    {
    case 0:
        if (gMain.vblankCounter1 & 0x1000)
        {
            DoTimeBasedEvents();
            data[0]++;
        }
        break;
    case 1:
        if (!(gMain.vblankCounter1 & 0x1000))
            data[0]--;
        break;
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_SET_UP)
void SetUpFieldTasks(void)
{
    u8 taskId;

    if (!FuncIsActiveTask(Task_RunPerStepCallback))
    {
        taskId = CreateTask(Task_RunPerStepCallback, 0x50);
        gTasks[taskId].data[0] = 0;
    }
    if (!FuncIsActiveTask(Task_MuddySlope))
        CreateTask(Task_MuddySlope, 0x50);
    if (!FuncIsActiveTask(Task_RunTimeBasedEvents))
        CreateTask(Task_RunTimeBasedEvents, 0x50);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_ACTIVATE_PER_STEP_CALLBACK)
void ActivatePerStepCallback(u8 callbackId)
{
    u8 taskId = FindTaskIdByFunc(Task_RunPerStepCallback);

    if (taskId != TASK_NONE)
    {
        s16 *data = sTaskWork1[taskId];
        s16 zero = 0;
        s16 *slot = data + 15;

        do
            *slot-- = zero;
        while ((s32)slot >= (s32)data);
        if (callbackId > 7)
            data[0] = 0;
        else
            data[0] = callbackId;
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_RESET_ARGS)
void ResetFieldTasksArgs(void)
{
    u8 taskId = FindTaskIdByFunc(Task_RunPerStepCallback);
    s16 *data;

    if (taskId != TASK_NONE)
        data = sTaskWork1[taskId];
    taskId = FindTaskIdByFunc(Task_RunTimeBasedEvents);
    if (taskId != TASK_NONE)
    {
        data = sTaskWork1[taskId];

        data[1] = 0;
        data[2] = 0;
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_DUMMY_PER_STEP_CALLBACK)
void DummyPerStepCallback(u8 taskId)
{
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_GET_PACIFIDLOG_OFFSETS)
const struct PacifidlogMetatileOffsets *GetPacifidlogBridgeMetatileOffsets(const struct PacifidlogMetatileOffsets *offsets, u16 metatileBehavior)
{
    if (MetatileBehavior_IsPacifilogVerticalLog1(metatileBehavior))
        return &offsets[0 * 2];
    else if (MetatileBehavior_IsPacifilogVerticalLog2(metatileBehavior))
        return &offsets[1 * 2];
    else if (MetatileBehavior_IsPacifilogHorizontalLog1(metatileBehavior))
        return &offsets[2 * 2];
    else if (MetatileBehavior_IsPacifilogHorizontalLog2(metatileBehavior))
        return &offsets[3 * 2];
    else
        return NULL;
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_UPDATE_HALF_SUBMERGED)
void UpdateHalfSubmergedBridgeMetatiles(s16 x, s16 y, u32 redrawMap)
{
    SetPacifidlogBridgeMetatiles(sHalfSubmergedBridgeMetatileOffsets, x, y, redrawMap);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_UPDATE_FULLY_SUBMERGED)
void UpdateFullySubmergedBridgeMetatiles(s16 x, s16 y, u32 redrawMap)
{
    SetPacifidlogBridgeMetatiles(sFullySubmergedBridgeMetatileOffsets, x, y, redrawMap);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_UPDATE_FLOATING)
void UpdateFloatingBridgeMetatiles(s16 x, s16 y, u32 redrawMap)
{
    SetPacifidlogBridgeMetatiles(sFloatingBridgeMetatileOffsets, x, y, redrawMap);
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_STANDING_ON_NEW_PACIFIDLOG)
u32 StandingOnNewPacifidlogBridge(s16 newX, s16 newY, s16 oldX, s16 oldY)
{
    u16 oldBehavior = MapGridGetMetatileBehaviorAt(oldX, oldY);

    if (MetatileBehavior_IsPacifilogVerticalLog1(oldBehavior))
    {
        if (newY > oldY)
            return 0;
    }
    else if (MetatileBehavior_IsPacifilogVerticalLog2(oldBehavior))
    {
        if (newY < oldY)
            return 0;
    }
    else if (MetatileBehavior_IsPacifilogHorizontalLog1(oldBehavior))
    {
        if (newX > oldX)
            return 0;
    }
    else if (MetatileBehavior_IsPacifilogHorizontalLog2(oldBehavior))
    {
        if (newX < oldX)
            return 0;
    }
    return 1;
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_STANDING_ON_SAME_PACIFIDLOG)
u32 StandingOnSamePacifidlogBridge(s16 newX, s16 newY, s16 oldX, s16 oldY)
{
    u16 newBehavior = MapGridGetMetatileBehaviorAt(newX, newY);

    if (MetatileBehavior_IsPacifilogVerticalLog1(newBehavior))
    {
        if (newY < oldY)
            return 0;
    }
    else if (MetatileBehavior_IsPacifilogVerticalLog2(newBehavior))
    {
        if (newY > oldY)
            return 0;
    }
    else if (MetatileBehavior_IsPacifilogHorizontalLog1(newBehavior))
    {
        if (newX < oldX)
            return 0;
    }
    else if (MetatileBehavior_IsPacifilogHorizontalLog2(newBehavior))
    {
        if (newX > oldX)
            return 0;
    }
    return 1;
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_PACIFIDLOG_PER_STEP)
void PacifidlogBridgePerStepCallback(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];
    s16 x;
    s16 y;

    PlayerGetDestCoords(&x, &y);
    switch (data[1])
    {
    case 0:
        data[2] = x;
        data[3] = y;
        UpdateFullySubmergedBridgeMetatiles(x, y, 1);
        data[1] = 1;
        break;
    case 1:
        if (x == data[2] && y == data[3])
            return;
        if (StandingOnNewPacifidlogBridge(x, y, data[2], data[3]))
        {
            UpdateHalfSubmergedBridgeMetatiles(data[2], data[3], 1);
            UpdateFloatingBridgeMetatiles(data[2], data[3], 0);
            data[4] = data[2];
            data[5] = data[3];
            data[1] = 2;
            data[6] = 8;
        }
        else
        {
            data[4] = -1;
            data[5] = -1;
        }
        if (StandingOnSamePacifidlogBridge(x, y, data[2], data[3]))
        {
            UpdateHalfSubmergedBridgeMetatiles(x, y, 1);
            data[1] = 2;
            data[6] = 8;
        }
        data[2] = x;
        data[3] = y;
        if (MetatileBehavior_IsPacifidlogLog(MapGridGetMetatileBehaviorAt(x, y)))
            PlaySE(0x46);
        break;
    case 2:
        if (--data[6] == 0)
        {
            UpdateFullySubmergedBridgeMetatiles(x, y, 1);
            if (data[4] != -1 && data[5] != -1)
                UpdateFloatingBridgeMetatiles(data[4], data[5], 1);
            data[1] = 1;
        }
        break;
    }
}
#endif

#if !defined(FIELD_TASKS_FUNCTION_MODE) || defined(FIELD_TASKS_TASK_RUN_TIME_BASED_EVENTS)
void Task_RunTimeBasedEvents(u8 taskId)
{
    s16 *data = sTaskWork1[taskId];

    if (!ScriptContext2_IsEnabled())
    {
        RunTimeBasedEvents(data);
        UpdateAmbientCry(&data[1], (u16 *)&data[2]);
    }
}
#endif

/* BEGIN BATCH4674 FIELD TASKS REMAINING BRIDGES */
#if defined(FIELD_TASKS_FUNCTION_MODE) && defined(FIELD_TASKS_SET_PACIFIDLOG_BRIDGE_METATILES)
/*
 * The original caller passed draw coordinates as full signed ints.  Keep this
 * owner-local alias so the pre-existing canonical s16 declaration is not
 * changed for unrelated callers.
 */
void FieldTasksDrawMetatileCompat(s32 x, s32 y)
    __asm__("CurrentMapDrawMetatileAt");
const struct PacifidlogMetatileOffsets *
FieldTasksGetPacifidlogBridgeMetatileOffsetsCompat(
    const struct PacifidlogMetatileOffsets *offsets,
    u16 metatileBehavior)
    __asm__("GetPacifidlogBridgeMetatileOffsets");

void FieldTasksSetPacifidlogBridgeMetatilesCompat(
    const struct PacifidlogMetatileOffsets *offsets,
    s16 x,
    s16 y,
    u32 redrawMap)
    __asm__("SetPacifidlogBridgeMetatiles");

void FieldTasksSetPacifidlogBridgeMetatilesCompat(
    const struct PacifidlogMetatileOffsets *offsets,
    s16 x,
    s16 y,
    u32 redrawMap)
{
    offsets = FieldTasksGetPacifidlogBridgeMetatileOffsetsCompat(
        offsets,
        MapGridGetMetatileBehaviorAt(x, y));

    if (offsets != NULL)
    {
        MapGridSetMetatileIdAt(
            x + offsets[0].x,
            y + offsets[0].y,
            offsets[0].metatileId);
        if (redrawMap)
            FieldTasksDrawMetatileCompat(x + offsets[0].x, y + offsets[0].y);

        MapGridSetMetatileIdAt(
            x + offsets[1].x,
            y + offsets[1].y,
            offsets[1].metatileId);
        if (redrawMap)
            FieldTasksDrawMetatileCompat(x + offsets[1].x, y + offsets[1].y);
    }
}
#endif

#if defined(FIELD_TASKS_FUNCTION_MODE) && defined(FIELD_TASKS_FORTREE_BRIDGE_PER_STEP_CALLBACK)
/*
 * The ROM caller sign-extends bridge coordinates before these calls even
 * though the already-materialized helper definitions use u16.  Alias only
 * this matching module to preserve the original caller ABI/codegen.
 */
void FieldTasksLowerFortreeBridgeCompat(s16 x, s16 y)
    __asm__("SetLoweredForetreeBridgeMetatile");
void FieldTasksNormalFortreeBridgeCompat(s16 x, s16 y)
    __asm__("SetNormalFortreeBridgeMetatile");
u8 FieldTasksIsFortreeBridgeCompat(u8 metatileBehavior)
    __asm__("MetatileBehavior_IsFortreeBridge");

void FieldTasksFortreeBridgePerStepCallbackCompat(u8 taskId)
    __asm__("FortreeBridgePerStepCallback");

void FieldTasksFortreeBridgePerStepCallbackCompat(u8 taskId)
{
    bool8 isFortreeBridgeCur;
    bool8 isFortreeBridgePrev;
    u8 elevation;
    u8 onBridgeElevation;
    s16 x, y, prevX, prevY;
    s16 *data = sTaskWork1[taskId];

    PlayerGetDestCoords(&x, &y);
    switch (data[1])
    {
    default:
        break;
    case 0:
        data[2] = x;
        data[3] = y;

        if (FieldTasksIsFortreeBridgeCompat(
                MapGridGetMetatileBehaviorAt(x, y)))
        {
            FieldTasksLowerFortreeBridgeCompat(x, y);
            CurrentMapDrawMetatileAt(x, y);
        }
        data[1] = 1;
        break;

    case 1:
        prevX = data[2];
        prevY = data[3];

        if (x == prevX && y == prevY)
            break;

        isFortreeBridgeCur = FieldTasksIsFortreeBridgeCompat(
            MapGridGetMetatileBehaviorAt(x, y));
        isFortreeBridgePrev = FieldTasksIsFortreeBridgeCompat(
            MapGridGetMetatileBehaviorAt(prevX, prevY));

        elevation = PlayerGetZCoord();
        onBridgeElevation = FALSE;
        if ((u8)(elevation & 1) == 0)
            onBridgeElevation = TRUE;

        if (onBridgeElevation
         && (isFortreeBridgeCur == TRUE || isFortreeBridgePrev == TRUE))
            PlaySE(0x47);

        if (isFortreeBridgePrev)
        {
            FieldTasksNormalFortreeBridgeCompat(prevX, prevY);
            CurrentMapDrawMetatileAt(prevX, prevY);

            FieldTasksLowerFortreeBridgeCompat(x, y);
            CurrentMapDrawMetatileAt(x, y);
        }

        data[4] = prevX;
        data[5] = prevY;
        data[2] = x;
        data[3] = y;

        if (!isFortreeBridgePrev)
            break;

        data[6] = 16;
        data[1] = 2;
        /* fallthrough */
    case 2:
        data[6]--;
        prevX = data[4];
        prevY = data[5];

        switch (data[6] % 7)
        {
        case 0:
            CurrentMapDrawMetatileAt(prevX, prevY);
        case 1:
        case 2:
        case 3:
            break;
        case 4:
            FieldTasksLowerFortreeBridgeCompat(prevX, prevY);
            CurrentMapDrawMetatileAt(prevX, prevY);
            FieldTasksNormalFortreeBridgeCompat(prevX, prevY);
        case 5:
        case 6:
        case 7:
            break;
        }

        if (data[6] == 0)
            data[1] = 1;
        break;
    }
}
#endif
/* END BATCH4674 FIELD TASKS REMAINING BRIDGES */
