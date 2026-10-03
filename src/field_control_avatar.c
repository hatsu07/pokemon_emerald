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
