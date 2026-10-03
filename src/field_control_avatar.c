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
