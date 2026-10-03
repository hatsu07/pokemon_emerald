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
