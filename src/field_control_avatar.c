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
