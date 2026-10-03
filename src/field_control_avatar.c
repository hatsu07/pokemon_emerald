#include "core/global.h"

struct FieldInput
{
    u8 pressedAButton : 1;
    u8 checkStandardWildEncounter : 1;
    u8 pressedStartButton : 1;
    u8 pressedSelectButton : 1;
    u8 heldDirection : 1;
    u8 heldDirection2 : 1;
    u8 tookStep : 1;
    u8 pressedBButton : 1;
    u8 input_field_1_0 : 1;
    u8 input_field_1_1 : 1;
    u8 input_field_1_2 : 1;
    u8 input_field_1_3 : 1;
    u8 dpadDirection;
};

struct MapPosition
{
    s16 x;
    s16 y;
    u8 height;
};

struct FieldControlDirectionVector
{
    s32 x;
    s32 y;
};

struct FieldControlObjectEvent
{
    u8 padding[8];
    u8 localId;
    u8 padding2[27];
};

struct FieldControlLinkPlayerObjectEvent
{
    u8 active;
    u8 padding;
    u8 objEventId;
    u8 padding2;
};

void PlayerGetDestCoords(s16 *x, s16 *y);
u8 PlayerGetZCoord(void);
void GetXYCoordsOneStepInFrontOfPlayer(s16 *x, s16 *y);
u8 MapGridGetZCoordAt(s32 x, s32 y);
u16 MapGridGetMetatileBehaviorAt(s16 x, s16 y);
const u8 *GetInteractionScript(struct MapPosition *position, u8 metatileBehavior, u8 direction);
const u8 *GetInteractedEventObjectScript(struct MapPosition *position, u8 metatileBehavior, u8 direction);
const u8 *GetInteractedBackgroundEventScript(struct MapPosition *position, u8 metatileBehavior, u8 direction);
const u8 *GetInteractedMetatileScript(struct MapPosition *position, u8 metatileBehavior, u8 direction);
const u8 *GetInteractedWaterScript(struct MapPosition *position, u8 metatileBehavior, u8 direction);
u8 MetatileBehavior_IsCounter(u8 behavior);
u8 GetEventObjectIdByXYZ(u16 x, u16 y, u8 height);
const u8 *GetEventObjectScriptPointerByEventObjectId(u8 objectEventId);
extern const struct FieldControlDirectionVector gDirectionToVectors[];
extern struct FieldControlObjectEvent gObjectEvents[];
extern struct FieldControlLinkPlayerObjectEvent gLinkPlayerObjectEvents[];
extern u8 sRuntimeWork21;
extern u16 gSpecialVar_LastTalked;
extern u16 gSpecialVar_Facing;
void PlaySE(u16 songNum);
void ScriptContext1_SetupScript(const u8 *script);
extern const u8 LittlerootTown_BrendansHouse_2F_EventScript_PC[];
extern const u8 LittlerootTown_MaysHouse_2F_EventScript_PC[];
extern const u8 SecretBase_EventScript_BootUpPC[];
extern const u8 SecretBase_EventScript_BootUpRecordMixingPC[];
extern const u8 SecretBase_EventScript_SetBattleWonResult[];
extern const u8 SecretBase_EventScript_SetBattleLostResult[];
extern const u8 Common_EventScript_PlayerPCAndSigns[];

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_CLEAR_PLAYER_INPUT)
void FieldClearPlayerInput(struct FieldInput *input)
{
    input->pressedAButton = FALSE;
    input->checkStandardWildEncounter = FALSE;
    input->pressedStartButton = FALSE;
    input->pressedSelectButton = FALSE;
    input->heldDirection = FALSE;
    input->heldDirection2 = FALSE;
    input->tookStep = FALSE;
    input->pressedBButton = FALSE;
    input->input_field_1_0 = FALSE;
    input->input_field_1_1 = FALSE;
    input->input_field_1_2 = FALSE;
    input->input_field_1_3 = FALSE;
    input->dpadDirection = 0;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_INTERACTED_LINK_PLAYER_SCRIPT)
const u8 *GetInteractedLinkPlayerScript(struct MapPosition *position, u8 metatileBehavior, u8 direction)
{
    u8 objectEventId;
    s32 i;

    if (!MetatileBehavior_IsCounter(MapGridGetMetatileBehaviorAt(position->x, position->y)))
        objectEventId = GetEventObjectIdByXYZ(position->x, position->y, position->height);
    else
        objectEventId = GetEventObjectIdByXYZ(position->x + gDirectionToVectors[direction].x, position->y + gDirectionToVectors[direction].y, position->height);
    if (objectEventId == 16 || gObjectEvents[objectEventId].localId == 0xFF)
        return NULL;
    for (i = 0; i < 4; i++)
    {
        if (gLinkPlayerObjectEvents[i].active == TRUE && gLinkPlayerObjectEvents[i].objEventId == objectEventId)
            return NULL;
    }
    sRuntimeWork21 = objectEventId;
    gSpecialVar_LastTalked = gObjectEvents[objectEventId].localId;
    gSpecialVar_Facing = direction;
    return GetEventObjectScriptPointerByEventObjectId(objectEventId);
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_INTERACTION_SCRIPT)
const u8 *GetInteractionScript(struct MapPosition *position, u8 metatileBehavior, u8 direction)
{
    const u8 *script = GetInteractedEventObjectScript(position, metatileBehavior, direction);

    if (script != NULL)
        return script;
    script = GetInteractedBackgroundEventScript(position, metatileBehavior, direction);
    if (script != NULL)
        return script;
    script = GetInteractedMetatileScript(position, metatileBehavior, direction);
    if (script != NULL)
        return script;
    script = GetInteractedWaterScript(position, metatileBehavior, direction);
    if (script != NULL)
        return script;
    return NULL;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_START_INTERACTION_SCRIPT)
u8 TryStartInteractionScript(struct MapPosition *position, u16 metatileBehavior, u8 direction)
{
    const u8 *script = GetInteractionScript(position, metatileBehavior, direction);

    if (script == NULL)
        return FALSE;
    if (script != LittlerootTown_BrendansHouse_2F_EventScript_PC
     && script != LittlerootTown_MaysHouse_2F_EventScript_PC
     && script != SecretBase_EventScript_BootUpPC
     && script != SecretBase_EventScript_BootUpRecordMixingPC
     && script != SecretBase_EventScript_SetBattleWonResult
     && script != SecretBase_EventScript_SetBattleLostResult
     && script != Common_EventScript_PlayerPCAndSigns)
        PlaySE(5);
    ScriptContext1_SetupScript(script);
    return TRUE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_CURRENT_METATILE_BEHAVIOR)
u16 GetPlayerCurMetatileBehavior(int runningState)
{
    s16 x, y;

    PlayerGetDestCoords(&x, &y);
    return MapGridGetMetatileBehaviorAt(x, y);
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_IN_FRONT_POSITION)
void GetInFrontOfPlayerPosition(struct MapPosition *position)
{
    s16 x, y;

    GetXYCoordsOneStepInFrontOfPlayer(&position->x, &position->y);
    PlayerGetDestCoords(&x, &y);
    if (MapGridGetZCoordAt(x, y) != 0)
        position->height = PlayerGetZCoord();
    else
        position->height = 0;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_PLAYER_POSITION)
void GetPlayerPosition(struct MapPosition *position)
{
    PlayerGetDestCoords(&position->x, &position->y);
    position->height = PlayerGetZCoord();
}
#endif


/* BEGIN BATCH4642 FIELD CONTROL AVATAR DIVE/STEP CLUSTER */
struct FieldControlMapHeaderCompat
{
    u8 padding[0x17];
    u8 mapType;
};

u8 FlagGet(u16 flagId);
u8 TrySetDiveWarp(void);
extern const u8 EventScript_UseDive[];
extern const u8 EventScript_UseDiveUnderwater[];
extern struct FieldControlMapHeaderCompat gMapHeader;
u8 TryStartWarpEventScript(struct MapPosition *position, u16 metatileBehavior);
u8 TryStartMiscWalkingScripts(u16 metatileBehavior);
u8 TryStartStepCountScript(u16 metatileBehavior);
u8 TryStartCoordEventScript(struct MapPosition *position);
u8 UpdateRepelCounter(void);
const u8 *GetCoordEventScriptAtPosition(struct FieldControlMapHeaderCompat *mapHeader, u16 x, u16 y, u8 height);

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_DOWN_SCRIPT)
u32 TrySetupDiveDownScript(void)
{
    if (FlagGet(0x86D /* FLAG_BADGE07_GET */) && TrySetDiveWarp() == 2)
    {
        ScriptContext1_SetupScript(EventScript_UseDive);
        return TRUE;
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_SETUP_DIVE_EMERGE_SCRIPT)
u32 TrySetupDiveEmergeScript(void)
{
    if (FlagGet(0x86D /* FLAG_BADGE07_GET */)
     && gMapHeader.mapType == 5 /* MAP_TYPE_UNDERWATER */
     && TrySetDiveWarp() == 1)
    {
        ScriptContext1_SetupScript(EventScript_UseDiveUnderwater);
        return TRUE;
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_START_STEP_BASED_SCRIPT)
u8 TryStartStepBasedScript(struct MapPosition *position, u16 metatileBehavior, u16 direction)
{
    if (TryStartCoordEventScript(position) == TRUE)
        return TRUE;
    if (TryStartWarpEventScript(position, metatileBehavior) == TRUE)
        return TRUE;
    if (TryStartMiscWalkingScripts(metatileBehavior) == TRUE)
        return TRUE;
    if (TryStartStepCountScript(metatileBehavior) == TRUE)
        return TRUE;
    if (UpdateRepelCounter() == TRUE)
        return TRUE;
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_START_COORD_EVENT_SCRIPT)
u8 TryStartCoordEventScript(struct MapPosition *position)
{
    const u8 *script = GetCoordEventScriptAtPosition(
        &gMapHeader,
        position->x - 7,
        position->y - 7,
        position->height);

    if (script == NULL)
        return FALSE;
    ScriptContext1_SetupScript(script);
    return TRUE;
}
#endif
/* END BATCH4642 FIELD CONTROL AVATAR DIVE/STEP CLUSTER */

/* BEGIN BATCH4646 FIELD CONTROL AVATAR STEP-STATE CLUSTER */
struct FieldControlPokemonCompat
{
    u8 data[0x64];
};

void VarSet(u16 varId, u16 value);
u16 *GetVarPointer(u16 varId);
extern struct FieldControlPokemonCompat gPlayerParty[];
void AdjustFriendship(struct FieldControlPokemonCompat *mon, u8 event);
s32 DoPoisonFieldEffect(void);
extern u8 sWildEncounterImmunitySteps;
extern u16 sPrevMetatileBehavior;
u8 StandardWildEncounter(u16 metatileBehavior, u16 prevMetatileBehavior);

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_CLEAR_HAPPINESS_STEP_COUNTER)
void Unref_ClearHappinessStepCounter(void)
{
    VarSet(0x402A, 0);
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_UPDATE_HAPPINESS_STEP_COUNTER)
void UpdateHappinessStepCounter(void)
{
    u16 *ptr = GetVarPointer(0x402A);
    struct FieldControlPokemonCompat *mon;
    s32 i;

    (*ptr)++;
    (*ptr) %= 128;
    if (*ptr == 0)
    {
        mon = gPlayerParty;
        for (i = 0; i < 6; i++)
        {
            AdjustFriendship(mon, 5);
            mon++;
        }
    }
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_CLEAR_POISON_STEP_COUNTER)
void ClearPoisonStepCounter(void)
{
    VarSet(0x402B, 0);
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_UPDATE_POISON_STEP_COUNTER)
u8 UpdatePoisonStepCounter(void)
{
    u16 *ptr;

    if (gMapHeader.mapType != 9)
    {
        ptr = GetVarPointer(0x402B);
        (*ptr)++;
        (*ptr) %= 4;
        if (*ptr == 0)
        {
            switch (DoPoisonFieldEffect())
            {
            case 0:
                return FALSE;
            case 1:
                return FALSE;
            case 2:
                return TRUE;
            }
        }
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_RESTART_WILD_ENCOUNTER_IMMUNITY_STEPS)
void RestartWildEncounterImmunitySteps(void)
{
    sWildEncounterImmunitySteps = 0;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_CHECK_STANDARD_WILD_ENCOUNTER)
u8 CheckStandardWildEncounter(u16 metatileBehavior)
{
    if (sWildEncounterImmunitySteps < 4)
    {
        sWildEncounterImmunitySteps++;
        sPrevMetatileBehavior = metatileBehavior;
        return FALSE;
    }

    if (StandardWildEncounter(metatileBehavior, sPrevMetatileBehavior) == TRUE)
    {
        sWildEncounterImmunitySteps = 0;
        sPrevMetatileBehavior = metatileBehavior;
        return TRUE;
    }

    sPrevMetatileBehavior = metatileBehavior;
    return FALSE;
}
#endif
/* END BATCH4646 FIELD CONTROL AVATAR STEP-STATE CLUSTER */

/* BEGIN BATCH4653 FIELD CONTROL AVATAR WARP CLUSTER */
struct FieldControlWarpEventCompat
{
    s16 x;
    s16 y;
    u8 elevation;
    u8 warpId;
    u8 mapNum;
    u8 mapGroup;
};

struct FieldControlMapEventsWarpCompat
{
    u8 objectEventCount;
    u8 warpCount;
    u8 coordEventCount;
    u8 bgEventCount;
    const void *objectEvents;
    const struct FieldControlWarpEventCompat *warps;
};

struct FieldControlMapHeaderWarpCompat
{
    const void *mapLayout;
    const struct FieldControlMapEventsWarpCompat *events;
};

struct FieldControlWarpDataCompat
{
    s8 mapGroup;
    s8 mapNum;
    s8 warpId;
    u8 padding;
    s16 x;
    s16 y;
};

struct FieldControlSaveBlock1WarpCompat
{
    s16 posX;
    s16 posY;
    struct FieldControlWarpDataCompat location;
};

extern struct FieldControlMapHeaderWarpCompat gMapHeaderWarp __asm__("gMapHeader");
extern struct FieldControlSaveBlock1WarpCompat *gSaveBlock1PtrWarp __asm__("gSaveBlock1Ptr");

void StoreInitialPlayerAvatarState(void);
void DoWarp(void);
void DoDoorWarp(void);
void DoEscalatorWarp(u8 metatileBehavior);
void DoLavaridgeGymB1FWarp(void);
void DoLavaridgeGym1FWarp(void);
void DoTeleportTileWarp(void);
void DoSpinExitWarp(void);
void DoMossdeepGymWarp(void);
void WarpIntoSecretBase(struct MapPosition *position, const struct FieldControlMapEventsWarpCompat *events);

u8 MetatileBehavior_IsOpenSecretBaseDoor(u8 metatileBehavior);
u8 MetatileBehavior_IsWarpDoor(u8 metatileBehavior);
u8 MetatileBehavior_IsLadder(u8 metatileBehavior);
u8 MetatileBehavior_IsEscalator(u8 metatileBehavior);
u8 MetatileBehavior_IsNonAnimDoor(u8 metatileBehavior);
u8 MetatileBehavior_IsLavaridgeB1FWarp(u8 metatileBehavior);
u8 MetatileBehavior_IsLavaridge1FWarp(u8 metatileBehavior);
u8 MetatileBehavior_IsAquaHideoutWarp(u8 metatileBehavior);
u8 MetatileBehavior_IsMtPyreHole(u8 metatileBehavior);
u8 MetatileBehavior_IsMossdeepGymWarp(u8 metatileBehavior);
u8 MetatileBehavior_IsWarpOrBridge(u8 metatileBehavior);
u8 MetatileBehavior_IsNorthArrowWarp(u8 metatileBehavior);
u8 MetatileBehavior_IsSouthArrowWarp(u8 metatileBehavior);
u8 MetatileBehavior_IsWestArrowWarp(u8 metatileBehavior);
u8 MetatileBehavior_IsEastArrowWarp(u8 metatileBehavior);

u8 GetCurrentTrainerHillMapId(void);
u8 GetNumFloorsInTrainerHillChallenge(void);
const struct FieldControlWarpEventCompat *SetWarpDestinationTrainerHill4F(void);
const struct FieldControlWarpEventCompat *SetWarpDestinationTrainerHillFinalFloor(u8 warpEventId);
void SetWarpDestinationToDynamicWarp(u8 warpId);
void SetWarpDestinationToMapWarp(s8 mapGroup, s8 mapNum, s8 warpId);
void UpdateEscapeWarp(s16 x, s16 y);
const struct FieldControlMapHeaderWarpCompat *Overworld_GetMapHeaderByGroupAndId(u16 mapGroup, u16 mapNum);
void SetDynamicWarp(s32 unused, s8 mapGroup, s8 mapNum, s8 warpId);

s8 GetWarpEventAtPosition(struct FieldControlMapHeaderWarpCompat *mapHeader, u16 x, u16 y, u8 elevation);
s8 GetWarpEventAtMapPosition(struct FieldControlMapHeaderWarpCompat *mapHeader, struct MapPosition *position);
#if defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) && !defined(FIELD_CONTROL_AVATAR_IS_WARP_METATILE_BEHAVIOR)
u8 IsWarpMetatileBehavior(u16 metatileBehavior);
#else
u8 IsWarpMetatileBehavior(u8 metatileBehavior);
#endif
u8 IsArrowWarpMetatileBehavior(u16 metatileBehavior, u8 direction);
void SetupWarp(struct FieldControlMapHeaderWarpCompat *mapHeader, s8 warpEventId, struct MapPosition *position);

extern const u8 LilycoveCity_PokemonCenter_1F_EventScript_FavorLadyWarpOut[];

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_ARROW_WARP)
u8 TryArrowWarp(struct MapPosition *position, u16 metatileBehavior, u8 direction)
{
    s8 warpEventId = GetWarpEventAtMapPosition(&gMapHeaderWarp, position);

    if (IsArrowWarpMetatileBehavior(metatileBehavior, direction) == TRUE && warpEventId != -1)
    {
        StoreInitialPlayerAvatarState();
        SetupWarp(&gMapHeaderWarp, warpEventId, position);
        DoWarp();
        return TRUE;
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_START_WARP_EVENT_SCRIPT)
u8 TryStartWarpEventScript(struct MapPosition *position, u16 metatileBehavior)
{
    s8 warpEventId = GetWarpEventAtMapPosition(&gMapHeaderWarp, position);

    if (warpEventId != -1 && IsWarpMetatileBehavior(metatileBehavior) == TRUE)
    {
        StoreInitialPlayerAvatarState();
        SetupWarp(&gMapHeaderWarp, warpEventId, position);
        if (MetatileBehavior_IsEscalator(metatileBehavior) == TRUE)
        {
            DoEscalatorWarp(metatileBehavior);
            return TRUE;
        }
        if (MetatileBehavior_IsLavaridgeB1FWarp(metatileBehavior) == TRUE)
        {
            DoLavaridgeGymB1FWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsLavaridge1FWarp(metatileBehavior) == TRUE)
        {
            DoLavaridgeGym1FWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsAquaHideoutWarp(metatileBehavior) == TRUE)
        {
            DoTeleportTileWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsWarpOrBridge(metatileBehavior) == TRUE)
        {
            DoSpinExitWarp();
            return TRUE;
        }
        if (MetatileBehavior_IsMtPyreHole(metatileBehavior) == TRUE)
        {
            ScriptContext1_SetupScript(LilycoveCity_PokemonCenter_1F_EventScript_FavorLadyWarpOut);
            return TRUE;
        }
        if (MetatileBehavior_IsMossdeepGymWarp(metatileBehavior) == TRUE)
        {
            DoMossdeepGymWarp();
            return TRUE;
        }
        DoWarp();
        return TRUE;
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_IS_WARP_METATILE_BEHAVIOR)
u8 IsWarpMetatileBehavior(u8 metatileBehavior)
{
    if (MetatileBehavior_IsWarpDoor(metatileBehavior) != TRUE
     && MetatileBehavior_IsLadder(metatileBehavior) != TRUE
     && MetatileBehavior_IsEscalator(metatileBehavior) != TRUE
     && MetatileBehavior_IsNonAnimDoor(metatileBehavior) != TRUE
     && MetatileBehavior_IsLavaridgeB1FWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsLavaridge1FWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsAquaHideoutWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsMtPyreHole(metatileBehavior) != TRUE
     && MetatileBehavior_IsMossdeepGymWarp(metatileBehavior) != TRUE
     && MetatileBehavior_IsWarpOrBridge(metatileBehavior) != TRUE)
        return FALSE;
    return TRUE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_IS_ARROW_WARP_METATILE_BEHAVIOR)
u8 IsArrowWarpMetatileBehavior(u16 metatileBehavior, u8 direction)
{
    switch (direction)
    {
    case 2:
        return MetatileBehavior_IsNorthArrowWarp(metatileBehavior);
    case 1:
        return MetatileBehavior_IsSouthArrowWarp(metatileBehavior);
    case 3:
        return MetatileBehavior_IsWestArrowWarp(metatileBehavior);
    case 4:
        return MetatileBehavior_IsEastArrowWarp(metatileBehavior);
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_MAP_POSITION)
s8 GetWarpEventAtMapPosition(struct FieldControlMapHeaderWarpCompat *mapHeader, struct MapPosition *position)
{
    return GetWarpEventAtPosition(
        mapHeader,
        position->x - 7,
        position->y - 7,
        position->height);
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_SETUP_WARP)
void SetupWarp(struct FieldControlMapHeaderWarpCompat *unused, s8 warpEventId, struct MapPosition *position)
{
    const struct FieldControlWarpEventCompat *warpEvent;
    u8 trainerHillMapId = GetCurrentTrainerHillMapId();

    if (trainerHillMapId)
    {
        if (trainerHillMapId == GetNumFloorsInTrainerHillChallenge())
        {
            if (warpEventId == 0)
                warpEvent = &gMapHeaderWarp.events->warps[0];
            else
                warpEvent = SetWarpDestinationTrainerHill4F();
        }
        else if (trainerHillMapId == 5)
        {
            warpEvent = SetWarpDestinationTrainerHillFinalFloor(warpEventId);
        }
        else
        {
            warpEvent = &gMapHeaderWarp.events->warps[warpEventId];
        }
    }
    else
    {
        warpEvent = &gMapHeaderWarp.events->warps[warpEventId];
    }

    if (warpEvent->mapNum == 0x7F)
    {
        SetWarpDestinationToDynamicWarp(warpEvent->warpId);
    }
    else
    {
        const struct FieldControlMapHeaderWarpCompat *mapHeader;

        SetWarpDestinationToMapWarp(warpEvent->mapGroup, warpEvent->mapNum, warpEvent->warpId);
        UpdateEscapeWarp(position->x, position->y);
        mapHeader = Overworld_GetMapHeaderByGroupAndId(warpEvent->mapGroup, warpEvent->mapNum);
        if (mapHeader->events->warps[warpEvent->warpId].mapNum == 0x7F)
        {
            SetDynamicWarp(
                mapHeader->events->warps[warpEventId].warpId,
                gSaveBlock1PtrWarp->location.mapGroup,
                gSaveBlock1PtrWarp->location.mapNum,
                warpEventId);
        }
    }
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_DOOR_WARP)
u8 TryDoorWarp(struct MapPosition *position, u16 metatileBehavior, u8 direction)
{
    s8 warpEventId;

    if (direction == 2)
    {
        if (MetatileBehavior_IsOpenSecretBaseDoor(metatileBehavior) == TRUE)
        {
            WarpIntoSecretBase(position, gMapHeaderWarp.events);
            return TRUE;
        }

        if (MetatileBehavior_IsWarpDoor(metatileBehavior) == TRUE)
        {
            warpEventId = GetWarpEventAtMapPosition(&gMapHeaderWarp, position);
            if (warpEventId != -1 && IsWarpMetatileBehavior(metatileBehavior) == TRUE)
            {
                StoreInitialPlayerAvatarState();
                SetupWarp(&gMapHeaderWarp, warpEventId, position);
                DoDoorWarp();
                return TRUE;
            }
        }
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_WARP_EVENT_AT_POSITION)
s8 GetWarpEventAtPosition(struct FieldControlMapHeaderWarpCompat *mapHeader, u16 x, u16 y, u8 elevation)
{
    s32 i;
    const struct FieldControlWarpEventCompat *warpEvent = mapHeader->events->warps;
    u8 warpCount = mapHeader->events->warpCount;

    for (i = 0; i < warpCount; i++, warpEvent++)
    {
        if ((u16)warpEvent->x == x && (u16)warpEvent->y == y)
        {
            if (warpEvent->elevation == elevation || warpEvent->elevation == 0)
                return i;
        }
    }
    return -1;
}
#endif
/* END BATCH4653 FIELD CONTROL AVATAR WARP CLUSTER */

/* BEGIN BATCH4658 FIELD CONTROL AVATAR TAIL CLUSTER */
struct FieldControlCoordEventCompat
{
    s16 x;
    s16 y;
    u8 elevation;
    u8 padding5;
    u16 trigger;
    u16 index;
    u16 padding10;
    const u8 *script;
};

struct FieldControlBgEventCompat
{
    u16 x;
    u16 y;
    u8 elevation;
    u8 kind;
    u16 padding6;
    u32 data;
};

struct FieldControlMapEventsTailCompat
{
    u8 objectEventCount;
    u8 warpCount;
    u8 coordEventCount;
    u8 bgEventCount;
    const void *objectEvents;
    const void *warps;
    const struct FieldControlCoordEventCompat *coordEvents;
    const struct FieldControlBgEventCompat *bgEvents;
};

struct FieldControlMapHeaderTailCompat
{
    const void *mapLayout;
    const struct FieldControlMapEventsTailCompat *events;
    u8 padding08[0xF];
    u8 mapType;
};

void DoCoordEventWeather(u8 trigger);
void ScriptContext2_RunNewScript(const u8 *script);
u16 VarGet(u16 varId);

u8 MetatileBehavior_IsUnableToEmerge(u8 metatileBehavior);
u8 MetatileBehavior_IsDiveable(u8 metatileBehavior);
u8 SetDiveWarpEmerge(u16 x, u16 y);
u8 SetDiveWarpDive(u16 x, u16 y);
void DoDiveWarp(void);
void PlaySE(u16 songNum);
void PlayerGetDestCoords(s16 *x, s16 *y);
u8 GetPlayerMovementDirection(void);
void GetInFrontOfPlayerPosition(struct MapPosition *position);
void GetPlayerPosition(struct MapPosition *position);
const u8 *GetInteractedEventObjectScript(struct MapPosition *position, u8 metatileBehavior, u8 direction);

const u8 *TryRunCoordEventScript(const struct FieldControlCoordEventCompat *coordEvent);
const u8 *GetCoordEventScriptAtPosition(
    struct FieldControlMapHeaderCompat *mapHeader,
    u16 x,
    u16 y,
    u8 elevation);

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_RUN_COORD_EVENT_SCRIPT)
const u8 *TryRunCoordEventScript(const struct FieldControlCoordEventCompat *coordEvent)
{
    if (coordEvent != NULL)
    {
        if (coordEvent->script == NULL)
        {
            DoCoordEventWeather(coordEvent->trigger);
            return NULL;
        }
        if (coordEvent->trigger == 0)
        {
            ScriptContext2_RunNewScript(coordEvent->script);
            return NULL;
        }
        if (VarGet(coordEvent->trigger) == (u8)coordEvent->index)
            return coordEvent->script;
    }
    return NULL;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_POSITION)
const u8 *GetCoordEventScriptAtPosition(
    struct FieldControlMapHeaderCompat *mapHeader,
    u16 x,
    u16 y,
    u8 elevation)
{
    s32 i;
    const struct FieldControlMapEventsTailCompat *events =
        ((struct FieldControlMapHeaderTailCompat *)mapHeader)->events;
    const struct FieldControlCoordEventCompat *coordEvents = events->coordEvents;
    u8 coordEventCount = events->coordEventCount;

    for (i = 0; i < coordEventCount; i++)
    {
        if ((u16)coordEvents[i].x == x && (u16)coordEvents[i].y == y)
        {
            if (coordEvents[i].elevation == elevation || coordEvents[i].elevation == 0)
            {
                const u8 *script = TryRunCoordEventScript(&coordEvents[i]);
                if (script != NULL)
                    return script;
            }
        }
    }
    return NULL;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_COORD_EVENT_SCRIPT_AT_MAP_POSITION)
const u8 *GetCoordEventScriptAtMapPosition(struct MapPosition *position)
{
    return GetCoordEventScriptAtPosition(
        &gMapHeader,
        position->x - 7,
        position->y - 7,
        position->height);
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_BACKGROUND_EVENT_AT_POSITION)
const struct FieldControlBgEventCompat *GetBackgroundEventAtPosition(
    struct FieldControlMapHeaderCompat *mapHeader,
    u16 x,
    u16 y,
    u8 elevation)
{
    u8 i;
    const struct FieldControlMapEventsTailCompat *events =
        ((struct FieldControlMapHeaderTailCompat *)mapHeader)->events;
    const struct FieldControlBgEventCompat *bgEvents = events->bgEvents;
    u8 bgEventCount = events->bgEventCount;

    for (i = 0; i < bgEventCount; i++)
    {
        if ((u16)bgEvents[i].x == x && (u16)bgEvents[i].y == y)
        {
            if (bgEvents[i].elevation == elevation || bgEvents[i].elevation == 0)
                return &bgEvents[i];
        }
    }
    return NULL;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_DIVE_WARP)
u8 dive_warp(struct MapPosition *position, u16 metatileBehavior)
{
    if (gMapHeader.mapType == 5
     && !MetatileBehavior_IsUnableToEmerge(metatileBehavior))
    {
        if (SetDiveWarpEmerge(position->x - 7, position->y - 7))
        {
            StoreInitialPlayerAvatarState();
            DoDiveWarp();
            PlaySE(0xE9);
            return TRUE;
        }
    }
    else if (MetatileBehavior_IsDiveable(metatileBehavior) == TRUE)
    {
        if (SetDiveWarpDive(position->x - 7, position->y - 7))
        {
            StoreInitialPlayerAvatarState();
            DoDiveWarp();
            PlaySE(0xE9);
            return TRUE;
        }
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_SET_DIVE_WARP)
u8 TrySetDiveWarp(void)
{
    s16 x;
    s16 y;
    u8 metatileBehavior;

    PlayerGetDestCoords(&x, &y);
    metatileBehavior = MapGridGetMetatileBehaviorAt(x, y);
    if (gMapHeader.mapType == 5
     && !MetatileBehavior_IsUnableToEmerge(metatileBehavior))
    {
        if (SetDiveWarpEmerge(x - 7, y - 7) == TRUE)
            return 1;
    }
    else if (MetatileBehavior_IsDiveable(metatileBehavior) == TRUE)
    {
        if (SetDiveWarpDive(x - 7, y - 7) == TRUE)
            return 2;
    }
    return 0;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_EVENT_OBJECT_SCRIPT_POINTER_PLAYER_FACING)
const u8 *GetEventObjectScriptPointerPlayerFacing(void)
{
    u8 direction;
    struct MapPosition position;

    direction = GetPlayerMovementDirection();
    GetInFrontOfPlayerPosition(&position);
    return GetInteractedEventObjectScript(
        &position,
        MapGridGetMetatileBehaviorAt(position.x, position.y),
        direction);
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_SET_CABLE_CLUB_WARP)
s32 SetCableClubWarp(void)
{
    struct MapPosition position;

    GetPlayerMovementDirection();
    GetPlayerPosition(&position);
    MapGridGetMetatileBehaviorAt(position.x, position.y);
    SetupWarp(
        &gMapHeaderWarp,
        GetWarpEventAtMapPosition(&gMapHeaderWarp, &position),
        &position);
    return 0;
}
#endif
/* END BATCH4658 FIELD CONTROL AVATAR TAIL CLUSTER */

/* BEGIN BATCH4660 FIELD CONTROL AVATAR WALKING/STEP SCRIPTS */
struct FieldControlPlayerAvatarStepCompat
{
    u8 flags;
};

extern struct FieldControlPlayerAvatarStepCompat sFieldControlPlayerAvatarStep
    __asm__("gPlayerAvatar");

u8 FC_MetatileBehavior_IsCrackedFloorHole(u8 behavior)
    __asm__("MetatileBehavior_IsCrackedFloorHole");
u8 FC_MetatileBehavior_IsBattlePyramidWarp(u8 behavior)
    __asm__("MetatileBehavior_IsBattlePyramidWarp");
u8 FC_MetatileBehavior_IsSecretBaseGlitterMat(u8 behavior)
    __asm__("MetatileBehavior_IsSecretBaseGlitterMat");
u8 FC_MetatileBehavior_IsSecretBaseSoundMat(u8 behavior)
    __asm__("MetatileBehavior_IsSecretBaseSoundMat");
void FC_ScriptContext1_SetupScript(const u8 *script)
    __asm__("ScriptContext1_SetupScript");
void FC_DoSecretBaseGlitterMatSparkle(void)
    __asm__("DoSecretBaseGlitterMatSparkle");
void FC_PlayerGetDestCoords(s16 *x, s16 *y)
    __asm__("PlayerGetDestCoords");
s32 FC_MapGridGetMetatileIdAt(s32 x, s32 y)
    __asm__("MapGridGetMetatileIdAt");
void FC_PlaySecretBaseMusicNoteMatSound(s16 metatileId)
    __asm__("PlaySecretBaseMusicNoteMatSound");

u32 FC_InUnionRoom(void) __asm__("InUnionRoom");
void FC_IncrementRematchStepCounter(void) __asm__("IncrementRematchStepCounter");
void FC_UpdateHappinessStepCounter(void) __asm__("UpdateHappinessStepCounter");
void FC_UpdateFarawayIslandStepCounter(void) __asm__("UpdateFarawayIslandStepCounter");
u8 FC_MetatileBehavior_IsForcedMovementTile(u8 behavior)
    __asm__("MetatileBehavior_IsForcedMovementTile");
u8 FC_UpdatePoisonStepCounter(void) __asm__("UpdatePoisonStepCounter");
u8 FC_ShouldEggHatch(void) __asm__("ShouldEggHatch");
void FC_IncrementGameStat(u8 statId) __asm__("IncrementGameStat");
u8 FC_UnusualWeatherHasExpired(void) __asm__("UnusualWeatherHasExpired");
u8 FC_ShouldDoBrailleRegicePuzzle(void) __asm__("ShouldDoBrailleRegicePuzzle");
u32 FC_ShouldDoWallyCall(void) __asm__("ShouldDoWallyCall");
u32 FC_ShouldDoWinonaCall(void) __asm__("ShouldDoWinonaCall");
u32 FC_ShouldDoScottCall(void) __asm__("ShouldDoScottCall");
u32 FC_ShouldDoRoxanneCall(void) __asm__("ShouldDoRoxanneCall");
u32 FC_ShouldDoRivalRayquazaCall(void) __asm__("ShouldDoRivalRayquazaCall");
u8 FC_SafariZoneTakeStep(void) __asm__("SafariZoneTakeStep");
u32 FC_CountSSTidalStep(u16 delta) __asm__("CountSSTidalStep");
u32 FC_TryStartMatchCall(void) __asm__("TryStartMatchCall");

extern const u8 FC_FallDownHole[]
    __asm__("LilycoveCity_PokemonCenter_1F_EventScript_WarpOutByFavorLady");
extern const u8 FC_BattlePyramidWarpToNextFloor[]
    __asm__("BattlePyramid_WarpToNextFloor");
extern const u8 FC_WhiteOut[]
    __asm__("Common_EventScript_WhiteOut");
extern const u8 FC_EggHatch[]
    __asm__("EventScript_EggHatch");
extern const u8 FC_EndAbnormalWeather[]
    __asm__("Common_EventScript_EndAbnormalWeather");
extern const u8 FC_OpenRegiEntrance[]
    __asm__("IslandCave_EventScript_OpenRegiEntrance");
extern const u8 FC_RegisterWallyCall[]
    __asm__("MauvilleCity_EventScript_RegisterWallyCall");
extern const u8 FC_ScottWonAtFortreeGymCall[]
    __asm__("Route119_EventScript_ScottWonAtFortreeGymCall");
extern const u8 FC_ScottAboardSSTidalCall[]
    __asm__("LittlerootTown_ProfessorBirchsLab_EventScript_ScottAboardSSTidalCall");
extern const u8 FC_RegisterRoxanne[]
    __asm__("RustboroCity_Gym_EventScript_RegisterRoxanne");
extern const u8 FC_RivalRayquazaCall[]
    __asm__("MossdeepCity_SpaceCenter_2F_EventScript_RivalRayquazaCall");
extern const u8 FC_SSTidalCheckArrivalAnnouncement[]
    __asm__("SSTidal_EventScript_CheckArrivalAnnouncement");

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_START_MISC_WALKING_SCRIPTS)
u8 TryStartMiscWalkingScripts(u16 metatileBehavior)
{
    s16 x;
    s16 y;

    if (FC_MetatileBehavior_IsCrackedFloorHole(metatileBehavior))
    {
        FC_ScriptContext1_SetupScript(FC_FallDownHole);
        return TRUE;
    }
    else if (FC_MetatileBehavior_IsBattlePyramidWarp(metatileBehavior))
    {
        FC_ScriptContext1_SetupScript(FC_BattlePyramidWarpToNextFloor);
        return TRUE;
    }
    else if (FC_MetatileBehavior_IsSecretBaseGlitterMat(metatileBehavior) == TRUE)
    {
        FC_DoSecretBaseGlitterMatSparkle();
        return FALSE;
    }
    else if (FC_MetatileBehavior_IsSecretBaseSoundMat(metatileBehavior) == TRUE)
    {
        FC_PlayerGetDestCoords(&x, &y);
        FC_PlaySecretBaseMusicNoteMatSound(FC_MapGridGetMetatileIdAt(x, y));
        return FALSE;
    }
    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_TRY_START_STEP_COUNT_SCRIPT)
u8 TryStartStepCountScript(u16 metatileBehavior)
{
    if (FC_InUnionRoom() == TRUE)
        return FALSE;

    FC_IncrementRematchStepCounter();
    FC_UpdateHappinessStepCounter();
    FC_UpdateFarawayIslandStepCounter();

    if (!(sFieldControlPlayerAvatarStep.flags & 0x40)
     && !FC_MetatileBehavior_IsForcedMovementTile(metatileBehavior))
    {
        if (FC_UpdatePoisonStepCounter() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_WhiteOut);
            return TRUE;
        }
        if (FC_ShouldEggHatch())
        {
            FC_IncrementGameStat(0xD);
            FC_ScriptContext1_SetupScript(FC_EggHatch);
            return TRUE;
        }
        if (FC_UnusualWeatherHasExpired() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_EndAbnormalWeather);
            return TRUE;
        }
        if (FC_ShouldDoBrailleRegicePuzzle() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_OpenRegiEntrance);
            return TRUE;
        }
        if (FC_ShouldDoWallyCall() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_RegisterWallyCall);
            return TRUE;
        }
        if (FC_ShouldDoWinonaCall() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_ScottWonAtFortreeGymCall);
            return TRUE;
        }
        if (FC_ShouldDoScottCall() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_ScottAboardSSTidalCall);
            return TRUE;
        }
        if (FC_ShouldDoRoxanneCall() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_RegisterRoxanne);
            return TRUE;
        }
        if (FC_ShouldDoRivalRayquazaCall() == TRUE)
        {
            FC_ScriptContext1_SetupScript(FC_RivalRayquazaCall);
            return TRUE;
        }
    }

    if (FC_SafariZoneTakeStep() == TRUE)
        return TRUE;
    if (FC_CountSSTidalStep(1) == TRUE)
    {
        FC_ScriptContext1_SetupScript(FC_SSTidalCheckArrivalAnnouncement);
        return TRUE;
    }
    if (FC_TryStartMatchCall())
        return TRUE;
    return FALSE;
}
#endif
/* END BATCH4660 FIELD CONTROL AVATAR WALKING/STEP SCRIPTS */

/* Remaining field-control input and interaction logic. */
struct FC_PlayerAvatarInputCompat
{
    u8 padding0[2];
    u8 runningState;
    u8 tileTransitionState;
};

struct FC_ObjectEventFrontCompat
{
    u8 padding0[8];
    u8 localId;
    u8 padding9[27];
};

struct FC_BgEventFrontCompat
{
    u16 x;
    u16 y;
    u8 elevation;
    u8 kind;
    u16 padding6;
    u32 data;
};

extern struct FC_PlayerAvatarInputCompat FC_PlayerAvatar __asm__("gPlayerAvatar");
extern u16 FC_SpecialVarLastTalked __asm__("gSpecialVar_LastTalked");
extern u16 FC_SpecialVarFacing __asm__("gSpecialVar_Facing");
extern u8 FC_SelectedObjectEvent __asm__("sRuntimeWork21");
extern struct FC_ObjectEventFrontCompat FC_ObjectEvents[] __asm__("gObjectEvents");
extern u8 FC_MapHeaderBytes[] __asm__("gMapHeader");
extern u16 FC_SpecialVar8004 __asm__("gSpecialVar_0x8004");
extern u16 FC_SpecialVar8005 __asm__("gSpecialVar_0x8005");
/* Reuse the canonical gDirectionToVectors declaration already present above. */

u16 FC_GetPlayerCurMetatileBehavior(s32 runningState) __asm__("GetPlayerCurMetatileBehavior");
u8 FC_MetatileBehavior_IsForcedMovementTile(u8 behavior) __asm__("MetatileBehavior_IsForcedMovementTile");
s16 FC_GetPlayerSpeed(void) __asm__("GetPlayerSpeed");
u8 FC_GetPlayerFacingDirection(void) __asm__("GetPlayerFacingDirection");
void FC_GetPlayerPosition(struct MapPosition *position) __asm__("GetPlayerPosition");
u16 FC_MapGridGetMetatileBehaviorAt(s16 x, s16 y) __asm__("MapGridGetMetatileBehaviorAt");
u8 FC_CheckForTrainersWantingBattle(void) __asm__("CheckForTrainersWantingBattle");
u8 FC_TryRunOnFrameMapScript(void) __asm__("TryRunOnFrameMapScript");
u32 FC_TrySetupDiveEmergeScript(void) __asm__("TrySetupDiveEmergeScript");
void FC_IncrementGameStat(u8 statId) __asm__("IncrementGameStat");
void FC_IncrementBirthIslandRockStepCount(void) __asm__("IncrementBirthIslandRockStepCount");
u8 FC_TryStartStepBasedScript(struct MapPosition *position, u16 behavior, u16 direction) __asm__("TryStartStepBasedScript");
u8 FC_CheckStandardWildEncounter(u16 behavior) __asm__("CheckStandardWildEncounter");
u8 FC_TryArrowWarp(struct MapPosition *position, u16 behavior, u8 direction) __asm__("TryArrowWarp");
void FC_GetInFrontOfPlayerPosition(struct MapPosition *position) __asm__("GetInFrontOfPlayerPosition");
u8 FC_TryStartInteractionScript(struct MapPosition *position, u16 behavior, u8 direction) __asm__("TryStartInteractionScript");
u8 FC_TryDoorWarp(struct MapPosition *position, u16 behavior, u8 direction) __asm__("TryDoorWarp");
u32 FC_TrySetupDiveDownScript(void) __asm__("TrySetupDiveDownScript");
void FC_PlaySE(u16 songNum) __asm__("PlaySE");
void FC_ShowStartMenu(void) __asm__("ShowStartMenu");
u8 FC_UseRegisteredKeyItemOnField(void) __asm__("UseRegisteredKeyItemOnField");

u8 FC_GetEventObjectIdByXYZ(u16 x, u16 y, u8 elevation) __asm__("GetEventObjectIdByXYZ");
u8 FC_MetatileBehavior_IsCounter(u8 behavior) __asm__("MetatileBehavior_IsCounter");
u32 FC_InTrainerHill(void) __asm__("InTrainerHill");
const u8 *FC_GetTrainerHillTrainerScript(void) __asm__("GetTrainerHillTrainerScript");
const u8 *FC_GetEventObjectScriptPointerByEventObjectId(u8 objectEventId) __asm__("GetEventObjectScriptPointerByEventObjectId");
const u8 *FC_GetRamScript(u8 localId, const u8 *script) __asm__("GetRamScript");

const struct FC_BgEventFrontCompat *FC_GetBackgroundEventAtPosition(
    void *mapHeader, u16 x, u16 y, u8 elevation) __asm__("GetBackgroundEventAtPosition");
u8 FC_FlagGet(u16 flagId) __asm__("FlagGet");
u8 FC_TrySetCurSecretBase(void) __asm__("TrySetCurSecretBase");

u8 FC_MetatileBehavior_IsPlayerFacingTVScreen(u8 behavior, u8 direction) __asm__("MetatileBehavior_IsPlayerFacingTVScreen");
u8 FC_MetatileBehavior_IsPC(u8 behavior) __asm__("MetatileBehavior_IsPC");
u8 FC_MetatileBehavior_IsClosedSootopolisDoor(u8 behavior) __asm__("MetatileBehavior_IsClosedSootopolisDoor");
u8 FC_MetatileBehavior_IsClosedSkyPillarDoor(u8 behavior) __asm__("MetatileBehavior_IsClosedSkyPillarDoor");
u8 FC_MetatileBehavior_IsCableBoxResults1(u8 behavior) __asm__("MetatileBehavior_IsCableBoxResults1");
u8 FC_MetatileBehavior_IsPokeblockFeeder(u8 behavior) __asm__("MetatileBehavior_IsPokeblockFeeder");
u8 FC_MetatileBehavior_IsTrickHousePuzzleDoor(u8 behavior) __asm__("MetatileBehavior_IsTrickHousePuzzleDoor");
u8 FC_MetatileBehavior_IsRegionMap(u8 behavior) __asm__("MetatileBehavior_IsRegionMap");
u8 FC_MetatileBehavior_IsRunningShoesManual(u8 behavior) __asm__("MetatileBehavior_IsRunningShoesManual");
u8 FC_MetatileBehavior_IsPictureBookShelf(u8 behavior) __asm__("MetatileBehavior_IsPictureBookShelf");
u8 FC_MetatileBehavior_IsBookShelf(u8 behavior) __asm__("MetatileBehavior_IsBookShelf");
u8 FC_MetatileBehavior_IsPokeCenterBookShelf(u8 behavior) __asm__("MetatileBehavior_IsPokeCenterBookShelf");
u8 FC_MetatileBehavior_IsVase(u8 behavior) __asm__("MetatileBehavior_IsVase");
u8 FC_MetatileBehavior_IsTrashCan(u8 behavior) __asm__("MetatileBehavior_IsTrashCan");
u8 FC_MetatileBehavior_IsShopShelf(u8 behavior) __asm__("MetatileBehavior_IsShopShelf");
u8 FC_MetatileBehavior_IsBlueprint(u8 behavior) __asm__("MetatileBehavior_IsBlueprint");
u8 FC_MetatileBehavior_IsPlayerFacingWirelessBoxResults(u8 behavior, u8 direction) __asm__("MetatileBehavior_IsPlayerFacingWirelessBoxResults");
u8 FC_MetatileBehavior_IsCableBoxResults2(u8 behavior, u8 direction) __asm__("MetatileBehavior_IsCableBoxResults2");
u8 FC_MetatileBehavior_IsQuestionnaire(u8 behavior) __asm__("MetatileBehavior_IsQuestionnaire");
u8 FC_MetatileBehavior_IsTrainerHillTimer(u8 behavior) __asm__("MetatileBehavior_IsTrainerHillTimer");
u8 FC_MapGridGetZCoordAt(s32 x, s32 y) __asm__("MapGridGetZCoordAt");
u8 FC_MetatileBehavior_IsSecretBasePC(u8 behavior) __asm__("MetatileBehavior_IsSecretBasePC");
u8 FC_MetatileBehavior_IsRecordMixingSecretBasePC(u8 behavior) __asm__("MetatileBehavior_IsRecordMixingSecretBasePC");
u8 FC_MetatileBehavior_IsSecretBaseSandOrnament(u8 behavior) __asm__("MetatileBehavior_IsSecretBaseSandOrnament");
u8 FC_MetatileBehavior_IsSecretBaseShieldOrToyTV(u8 behavior) __asm__("MetatileBehavior_IsSecretBaseShieldOrToyTV");
u8 FC_MetatileBehavior_IsMB_C6(u8 behavior) __asm__("MetatileBehavior_IsMB_C6");
u8 FC_MetatileBehavior_HoldsLargeDecoration(u8 behavior) __asm__("MetatileBehavior_HoldsLargeDecoration");
u8 FC_MetatileBehavior_HoldsSmallDecoration(u8 behavior) __asm__("MetatileBehavior_HoldsSmallDecoration");
u8 FC_MetatileBehavior_IsSecretBasePoster(u8 behavior) __asm__("MetatileBehavior_IsSecretBasePoster");
void FC_SetSecretBaseSecretsTvFlags_MiscFurnature(void) __asm__("SetSecretBaseSecretsTvFlags_MiscFurnature");
void FC_SetSecretBaseSecretsTvFlags_LargeDecorationSpot(void) __asm__("SetSecretBaseSecretsTvFlags_LargeDecorationSpot");
void FC_SetSecretBaseSecretsTvFlags_SmallDecorationSpot(void) __asm__("SetSecretBaseSecretsTvFlags_SmallDecorationSpot");
void FC_SetSecretBaseSecretsTvFlags_Poster(void) __asm__("SetSecretBaseSecretsTvFlags_Poster");

u8 FC_PartyHasMonWithSurf(void) __asm__("PartyHasMonWithSurf");
u8 FC_IsPlayerFacingSurfableFishableWater(void) __asm__("IsPlayerFacingSurfableFishableWater");
u8 FC_MetatileBehavior_IsWaterfall(u8 behavior) __asm__("MetatileBehavior_IsWaterfall");
u8 FC_IsPlayerSurfingNorth(void) __asm__("IsPlayerSurfingNorth");

/* JP address 0x08276D3D is the signpost fallback script target; the current exported label is data-oriented. */
extern const u8 FC_EventScript_TestSignpostMsg[] __asm__("FrontierUtil_Text_UnusedMysteryLines");
extern const u8 FC_EventScript_HiddenItemScript[] __asm__("Common_EventScript_FindItem");
extern const u8 FC_SecretBase_EventScript_CheckEntrance[] __asm__("SecretBase_EventScript_TryUseSecretPower");
extern const u8 FC_EventScript_TV[] __asm__("PlayersHouse_1F_EventScript_WatchTV");
extern const u8 FC_EventScript_PC[] __asm__("Common_EventScript_PlayerPCAndSigns");
extern const u8 FC_EventScript_ClosedSootopolisDoor[] __asm__("EventScript_ClosedSootopolisDoor");
extern const u8 FC_SkyPillar_Outside_EventScript_ClosedDoor[] __asm__("SkyPillar_Outside_EventScript_DoorIsClosed");
extern const u8 FC_EventScript_PokeBlockFeeder[] __asm__("EventScript_PokeBlockFeeder");
extern const u8 FC_Route110_TrickHousePuzzle_EventScript_Door[] __asm__("Route110_TrickHouse_EventScript_CheckPuzzleDoor");
extern const u8 FC_EventScript_RegionMap[] __asm__("EventScript_RegionMap");
extern const u8 FC_EventScript_RunningShoesManual[] __asm__("EventScript_RunningShoesManual");
extern const u8 FC_EventScript_PictureBookShelf[] __asm__("Common_EventScript_PictureBookShelf");
extern const u8 FC_EventScript_BookShelf[] __asm__("Common_EventScript_BookShelf");
extern const u8 FC_EventScript_PokemonCenterBookShelf[] __asm__("Common_EventScript_PokemonCenterBookShelf");
extern const u8 FC_EventScript_Vase[] __asm__("Common_EventScript_Vase");
extern const u8 FC_EventScript_EmptyTrashCan[] __asm__("Common_EventScript_EmptyTrashCan");
extern const u8 FC_EventScript_ShopShelf[] __asm__("Common_EventScript_ShopShelf");
extern const u8 FC_EventScript_Blueprint[] __asm__("Common_EventScript_Blueprint");
extern const u8 FC_EventScript_WirelessBoxResults[] __asm__("CableClub_EventScript_CheckWirelessClub");
extern const u8 FC_EventScript_CableBoxResults[] __asm__("CableClub_EventScript_OpenWirelessCommunicationScreen");
extern const u8 FC_EventScript_Questionnaire[] __asm__("Questionnaire_EventScript_TryEnableMysteryWordFeature");
extern const u8 FC_EventScript_TrainerHillTimer[] __asm__("EventScript_TrainerHillTimer");
extern const u8 FC_SecretBase_EventScript_PC[] __asm__("SecretBase_EventScript_BootUpPC");
extern const u8 FC_SecretBase_EventScript_RecordMixingPC[] __asm__("SecretBase_EventScript_BootUpRecordMixingPC");
extern const u8 FC_SecretBase_EventScript_SandOrnament[] __asm__("SecretBase_EventScript_TurnOnPCFieldEffect");
extern const u8 FC_SecretBase_EventScript_ShieldOrToyTV[] __asm__("SecretBase_EventScript_ShowDecorationDescription");
extern const u8 FC_EventScript_UseSurf[] __asm__("Common_EventScript_TryUseSurf");
extern const u8 FC_EventScript_UseWaterfall[] __asm__("EventScript_UseWaterfall");
extern const u8 FC_EventScript_CannotUseWaterfall[] __asm__("EventScript_CannotUseWaterfall");

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_FIELD_GET_PLAYER_INPUT)
void FieldGetPlayerInput(struct FieldInput *input, u16 newKeys, u16 heldKeys)
{
    u8 tileTransitionState = FC_PlayerAvatar.tileTransitionState;
    u8 runningState = FC_PlayerAvatar.runningState;
    u8 forcedMove = FC_MetatileBehavior_IsForcedMovementTile(
        FC_GetPlayerCurMetatileBehavior(runningState));

    if ((tileTransitionState == 2 && forcedMove == FALSE) || tileTransitionState == 0)
    {
        if (FC_GetPlayerSpeed() != 4)
        {
            if (newKeys & 0x8)
                input->pressedStartButton = TRUE;
            if (newKeys & 0x4)
                input->pressedSelectButton = TRUE;
            if (newKeys & 0x1)
                input->pressedAButton = TRUE;
            if (newKeys & 0x2)
                input->pressedBButton = TRUE;
        }

        if (heldKeys & 0xF0)
        {
            input->heldDirection = TRUE;
            input->heldDirection2 = TRUE;
        }
    }

    if (forcedMove == FALSE)
    {
        if (tileTransitionState == 2 && runningState == 2)
            input->tookStep = TRUE;
        if (forcedMove == FALSE && tileTransitionState == 2)
            input->checkStandardWildEncounter = TRUE;
    }

    if (heldKeys & 0x40)
        input->dpadDirection = 2;
    else if (heldKeys & 0x80)
        input->dpadDirection = 1;
    else if (heldKeys & 0x20)
        input->dpadDirection = 3;
    else if (heldKeys & 0x10)
        input->dpadDirection = 4;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_PROCESS_PLAYER_FIELD_INPUT)
s32 ProcessPlayerFieldInput(struct FieldInput *input)
{
    struct MapPosition position;
    u8 playerDirection;
    u16 metatileBehavior;

    FC_SpecialVarLastTalked = 0;
    FC_SelectedObjectEvent = 0;

    playerDirection = FC_GetPlayerFacingDirection();
    FC_GetPlayerPosition(&position);
    metatileBehavior = FC_MapGridGetMetatileBehaviorAt(position.x, position.y);

    if (FC_CheckForTrainersWantingBattle() == TRUE)
        return TRUE;
    if (FC_TryRunOnFrameMapScript() == TRUE)
        return TRUE;

    if (input->pressedBButton && FC_TrySetupDiveEmergeScript() == TRUE)
        return TRUE;
    if (input->tookStep)
    {
        FC_IncrementGameStat(5);
        FC_IncrementBirthIslandRockStepCount();
        if (FC_TryStartStepBasedScript(&position, metatileBehavior, playerDirection) == TRUE)
            return TRUE;
    }
    if (input->checkStandardWildEncounter
     && FC_CheckStandardWildEncounter(metatileBehavior) == TRUE)
        return TRUE;
    if (input->heldDirection && input->dpadDirection == playerDirection)
    {
        if (FC_TryArrowWarp(&position, metatileBehavior, playerDirection) == TRUE)
            return TRUE;
    }

    FC_GetInFrontOfPlayerPosition(&position);
    metatileBehavior = FC_MapGridGetMetatileBehaviorAt(position.x, position.y);
    if (input->pressedAButton
     && FC_TryStartInteractionScript(&position, metatileBehavior, playerDirection) == TRUE)
        return TRUE;

    if (input->heldDirection2 && input->dpadDirection == playerDirection)
    {
        if (FC_TryDoorWarp(&position, metatileBehavior, playerDirection) == TRUE)
            return TRUE;
    }
    if (input->pressedAButton && FC_TrySetupDiveDownScript() == TRUE)
        return TRUE;
    if (input->pressedStartButton)
    {
        FC_PlaySE(6);
        FC_ShowStartMenu();
        return TRUE;
    }
    if (input->pressedSelectButton && FC_UseRegisteredKeyItemOnField() == TRUE)
        return TRUE;

    return FALSE;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_INTERACTED_EVENT_OBJECT_SCRIPT)
const u8 *GetInteractedEventObjectScript(struct MapPosition *position, u8 metatileBehavior, u8 direction)
{
    u8 objectEventId;
    const u8 *script;

    objectEventId = FC_GetEventObjectIdByXYZ(position->x, position->y, position->height);
    if (objectEventId == 16 || FC_ObjectEvents[objectEventId].localId == 0xFF)
    {
        if (FC_MetatileBehavior_IsCounter(metatileBehavior) != TRUE)
            return NULL;

        objectEventId = FC_GetEventObjectIdByXYZ(
            position->x + gDirectionToVectors[direction].x,
            position->y + gDirectionToVectors[direction].y,
            position->height);
        if (objectEventId == 16 || FC_ObjectEvents[objectEventId].localId == 0xFF)
            return NULL;
    }

    FC_SelectedObjectEvent = objectEventId;
    FC_SpecialVarLastTalked = FC_ObjectEvents[objectEventId].localId;
    FC_SpecialVarFacing = direction;

    if (FC_InTrainerHill() == TRUE)
        script = FC_GetTrainerHillTrainerScript();
    else
        script = FC_GetEventObjectScriptPointerByEventObjectId(objectEventId);

    script = FC_GetRamScript(FC_SpecialVarLastTalked, script);
    return script;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_INTERACTED_BACKGROUND_EVENT_SCRIPT)
const u8 *GetInteractedBackgroundEventScript(
    struct MapPosition *position, u8 metatileBehavior, u8 direction)
{
    const struct FC_BgEventFrontCompat *bgEvent =
        FC_GetBackgroundEventAtPosition(
            FC_MapHeaderBytes,
            position->x - 7,
            position->y - 7,
            position->height);

    if (bgEvent == NULL)
        return NULL;
    if (bgEvent->data == 0)
        return FC_EventScript_TestSignpostMsg;

    switch (bgEvent->kind)
    {
    case 0:
    default:
        return (const u8 *)bgEvent->data;
    case 1:
        if (direction != 2)
            return NULL;
        break;
    case 2:
        if (direction != 1)
            return NULL;
        break;
    case 3:
        if (direction != 4)
            return NULL;
        break;
    case 4:
        if (direction != 3)
            return NULL;
        break;
    case 5:
    case 6:
    case 7:
        FC_SpecialVar8004 = (bgEvent->data >> 16) + 0x1F4;
        FC_SpecialVar8005 = bgEvent->data;
        if (FC_FlagGet(FC_SpecialVar8004) == TRUE)
            return NULL;
        return FC_EventScript_HiddenItemScript;
    case 8:
        if (direction == 2)
        {
            FC_SpecialVar8004 = bgEvent->data;
            if (FC_TrySetCurSecretBase())
                return FC_SecretBase_EventScript_CheckEntrance;
        }
        return NULL;
    }

    return (const u8 *)bgEvent->data;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_INTERACTED_METATILE_SCRIPT)
const u8 *GetInteractedMetatileScript(
    struct MapPosition *position, u8 metatileBehavior, u8 direction)
{
    s8 elevation;

    if (FC_MetatileBehavior_IsPlayerFacingTVScreen(metatileBehavior, direction) == TRUE)
        return FC_EventScript_TV;
    if (FC_MetatileBehavior_IsPC(metatileBehavior) == TRUE)
        return FC_EventScript_PC;
    if (FC_MetatileBehavior_IsClosedSootopolisDoor(metatileBehavior) == TRUE)
        return FC_EventScript_ClosedSootopolisDoor;
    if (FC_MetatileBehavior_IsClosedSkyPillarDoor(metatileBehavior) == TRUE)
        return FC_SkyPillar_Outside_EventScript_ClosedDoor;
    if (FC_MetatileBehavior_IsCableBoxResults1(metatileBehavior) == TRUE)
        return FC_EventScript_CableBoxResults;
    if (FC_MetatileBehavior_IsPokeblockFeeder(metatileBehavior) == TRUE)
        return FC_EventScript_PokeBlockFeeder;
    if (FC_MetatileBehavior_IsTrickHousePuzzleDoor(metatileBehavior) == TRUE)
        return FC_Route110_TrickHousePuzzle_EventScript_Door;
    if (FC_MetatileBehavior_IsRegionMap(metatileBehavior) == TRUE)
        return FC_EventScript_RegionMap;
    if (FC_MetatileBehavior_IsRunningShoesManual(metatileBehavior) == TRUE)
        return FC_EventScript_RunningShoesManual;
    if (FC_MetatileBehavior_IsPictureBookShelf(metatileBehavior) == TRUE)
        return FC_EventScript_PictureBookShelf;
    if (FC_MetatileBehavior_IsBookShelf(metatileBehavior) == TRUE)
        return FC_EventScript_BookShelf;
    if (FC_MetatileBehavior_IsPokeCenterBookShelf(metatileBehavior) == TRUE)
        return FC_EventScript_PokemonCenterBookShelf;
    if (FC_MetatileBehavior_IsVase(metatileBehavior) == TRUE)
        return FC_EventScript_Vase;
    if (FC_MetatileBehavior_IsTrashCan(metatileBehavior) == TRUE)
        return FC_EventScript_EmptyTrashCan;
    if (FC_MetatileBehavior_IsShopShelf(metatileBehavior) == TRUE)
        return FC_EventScript_ShopShelf;
    if (FC_MetatileBehavior_IsBlueprint(metatileBehavior) == TRUE)
        return FC_EventScript_Blueprint;
    if (FC_MetatileBehavior_IsPlayerFacingWirelessBoxResults(metatileBehavior, direction) == TRUE)
        return FC_EventScript_WirelessBoxResults;
    if (FC_MetatileBehavior_IsCableBoxResults2(metatileBehavior, direction) == TRUE)
        return FC_EventScript_CableBoxResults;
    if (FC_MetatileBehavior_IsQuestionnaire(metatileBehavior) == TRUE)
        return FC_EventScript_Questionnaire;
    if (FC_MetatileBehavior_IsTrainerHillTimer(metatileBehavior) == TRUE)
        return FC_EventScript_TrainerHillTimer;

    elevation = position->height;
    if (elevation == FC_MapGridGetZCoordAt(position->x, position->y))
    {
        if (FC_MetatileBehavior_IsSecretBasePC(metatileBehavior) == TRUE)
            return FC_SecretBase_EventScript_PC;
        if (FC_MetatileBehavior_IsRecordMixingSecretBasePC(metatileBehavior) == TRUE)
            return FC_SecretBase_EventScript_RecordMixingPC;
        if (FC_MetatileBehavior_IsSecretBaseSandOrnament(metatileBehavior) == TRUE)
            return FC_SecretBase_EventScript_SandOrnament;
        if (FC_MetatileBehavior_IsSecretBaseShieldOrToyTV(metatileBehavior) == TRUE)
            return FC_SecretBase_EventScript_ShieldOrToyTV;
        if (FC_MetatileBehavior_IsMB_C6(metatileBehavior) == TRUE)
        {
            FC_SetSecretBaseSecretsTvFlags_MiscFurnature();
            return NULL;
        }
        if (FC_MetatileBehavior_HoldsLargeDecoration(metatileBehavior) == TRUE)
        {
            FC_SetSecretBaseSecretsTvFlags_LargeDecorationSpot();
            return NULL;
        }
        if (FC_MetatileBehavior_HoldsSmallDecoration(metatileBehavior) == TRUE)
        {
            FC_SetSecretBaseSecretsTvFlags_SmallDecorationSpot();
            return NULL;
        }
    }
    else if (FC_MetatileBehavior_IsSecretBasePoster(metatileBehavior) == TRUE)
    {
        FC_SetSecretBaseSecretsTvFlags_Poster();
        return NULL;
    }

    return NULL;
}
#endif

#if !defined(FIELD_CONTROL_AVATAR_FUNCTION_MODE) || defined(FIELD_CONTROL_AVATAR_GET_INTERACTED_WATER_SCRIPT)
const u8 *GetInteractedWaterScript(
    struct MapPosition *unused1, u8 metatileBehavior, u8 direction)
{
    if (FC_FlagGet(0x086B) == TRUE
     && FC_PartyHasMonWithSurf() == TRUE
     && FC_IsPlayerFacingSurfableFishableWater() == TRUE)
        return FC_EventScript_UseSurf;

    if (FC_MetatileBehavior_IsWaterfall(metatileBehavior) == TRUE)
    {
        if (FC_FlagGet(0x086E) == TRUE && FC_IsPlayerSurfingNorth() == TRUE)
            return FC_EventScript_UseWaterfall;
        else
            return FC_EventScript_CannotUseWaterfall;
    }
    return NULL;
}
#endif
