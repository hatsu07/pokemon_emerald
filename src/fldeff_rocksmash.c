#include "global.h"
#include "braille_puzzles.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "event_scripts.h"
#include "field_effect.h"
#include "field_player_avatar.h"
#include "fldeff.h"
#include "item_use.h"
#include "overworld.h"
#include "party_menu.h"
#include "script.h"
#include "sound.h"
#include "sprite.h"
#include "task.h"
#include "constants/event_object_movement.h"
#include "constants/event_objects.h"
#include "constants/field_effects.h"
#include "constants/map_types.h"
#include "constants/songs.h"

extern struct MapPosition sFieldMovePosition;

void Task_DoFieldMove_Init(u8 taskId);
void Task_DoFieldMove_ShowMonAfterPose(u8 taskId);
void Task_DoFieldMove_WaitForMon(u8 taskId);
void Task_DoFieldMove_RunFunc(u8 taskId);
void FieldCallback_RockSmash(void);
void FldEff_UseRockSmashFinish(void);
void FieldCallback_Dig(void);
void FldEff_UseDigFinish(void);

bool8 CheckObjectGraphicsInFrontOfPlayer(u8 graphicsId)
{
    u8 objectEventId;

    GetXYCoordsOneStepInFrontOfPlayer(&sFieldMovePosition.x, &sFieldMovePosition.y);
    sFieldMovePosition.elevation = PlayerGetZCoord();
    objectEventId = GetEventObjectIdByXYZ(sFieldMovePosition.x, sFieldMovePosition.y, sFieldMovePosition.elevation);

    if (gObjectEvents[objectEventId].graphicsId != graphicsId)
        return FALSE;

    gSpecialVar_LastTalked = gObjectEvents[objectEventId].localId;
    return TRUE;
}

u8 oei_task_add(void)
{
    GetXYCoordsOneStepInFrontOfPlayer(&sFieldMovePosition.x, &sFieldMovePosition.y);
    return CreateTask(Task_DoFieldMove_Init, 8);
}

void Task_DoFieldMove_Init(u8 taskId)
{
    u8 objectEventId;

    ScriptContext2_Enable();
    gPlayerAvatar.preventStep = TRUE;
    objectEventId = gPlayerAvatar.objectEventId;

    if (!EventObjectIsMovementOverridden(&gObjectEvents[objectEventId])
     || ObjectEventClearHeldMovementIfFinished(&gObjectEvents[objectEventId]))
    {
        if (gMapHeader.mapType == MAP_TYPE_UNDERWATER)
        {
            FieldEffectStart(FLDEFF_FIELD_MOVE_SHOW_MON_INIT);
            gTasks[taskId].func = Task_DoFieldMove_WaitForMon;
        }
        else
        {
            SetPlayerAvatarFieldMove();
            EventObjectSetHeldMovement(&gObjectEvents[objectEventId], MOVEMENT_ACTION_START_ANIM_IN_DIRECTION);
            gTasks[taskId].func = Task_DoFieldMove_ShowMonAfterPose;
        }
    }
}

void Task_DoFieldMove_ShowMonAfterPose(u8 taskId)
{
    if (EventObjectCheckHeldMovementStatus(&gObjectEvents[gPlayerAvatar.objectEventId]) == TRUE)
    {
        FieldEffectStart(FLDEFF_FIELD_MOVE_SHOW_MON_INIT);
        gTasks[taskId].func = Task_DoFieldMove_WaitForMon;
    }
}

void Task_DoFieldMove_WaitForMon(u8 taskId)
{
    if (!FieldEffectActiveListContains(FLDEFF_FIELD_MOVE_SHOW_MON))
    {
        gFieldEffectArguments[1] = GetPlayerFacingDirection();

        if (gFieldEffectArguments[1] == DIR_SOUTH)
            gFieldEffectArguments[2] = 0;
        if (gFieldEffectArguments[1] == DIR_NORTH)
            gFieldEffectArguments[2] = 1;
        if (gFieldEffectArguments[1] == DIR_WEST)
            gFieldEffectArguments[2] = 2;
        if (gFieldEffectArguments[1] == DIR_EAST)
            gFieldEffectArguments[2] = 3;

        EventObjectSetGraphicsId(&gObjectEvents[gPlayerAvatar.objectEventId],
                                 GetPlayerAvatarGraphicsIdByCurrentState());
        StartSpriteAnim(&gSprites[gPlayerAvatar.spriteId], gFieldEffectArguments[2]);
        FieldEffectActiveListRemove(FLDEFF_FIELD_MOVE_SHOW_MON);
        gTasks[taskId].func = Task_DoFieldMove_RunFunc;
    }
}

void Task_DoFieldMove_RunFunc(u8 taskId)
{
    void (*fieldMoveFunc)(void);

    fieldMoveFunc = (void (*)(void))(((u16)gTasks[taskId].data[8] << 16)
                                  | (u16)gTasks[taskId].data[9]);
    fieldMoveFunc();
    gPlayerAvatar.preventStep = FALSE;
    DestroyTask(taskId);
}

bool8 SetUpFieldMove_RockSmash(void)
{
    if (ShouldDoBrailleRegirockEffect())
    {
        gSpecialVar_Result = GetCursorSelectionMonId();
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = SetUpPuzzleEffectRegirock;
        return TRUE;
    }

    if (CheckObjectGraphicsInFrontOfPlayer(OBJ_EVENT_GFX_BREAKABLE_ROCK) == TRUE)
    {
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_RockSmash;
        return TRUE;
    }

    return FALSE;
}

void FieldCallback_RockSmash(void)
{
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    ScriptContext1_SetupScript(EventScript_UseRockSmash);
}

bool8 FldEff_UseRockSmash(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)FldEff_UseRockSmashFinish >> 16;
    gTasks[taskId].data[9] = (u32)FldEff_UseRockSmashFinish;
    IncrementGameStat(GAME_STAT_USED_ROCK_SMASH);
    return FALSE;
}

void FldEff_UseRockSmashFinish(void)
{
    PlaySE(SE_M_ROCK_THROW);
    FieldEffectActiveListRemove(FLDEFF_USE_ROCK_SMASH);
    EnableBothScriptContexts();
}

bool8 SetUpFieldMove_Dig(void)
{
    if (CanUseEscapeRopeOnCurrMap() == TRUE)
    {
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = FieldCallback_Dig;
        return TRUE;
    }

    return FALSE;
}

void FieldCallback_Dig(void)
{
    Overworld_ResetStateAfterFly();
    FieldEffectStart(FLDEFF_USE_DIG);
    gFieldEffectArguments[0] = GetCursorSelectionMonId();
}

bool8 FldEff_UseDig(void)
{
    u8 taskId = oei_task_add();

    gTasks[taskId].data[8] = (u32)FldEff_UseDigFinish >> 16;
    gTasks[taskId].data[9] = (u32)FldEff_UseDigFinish;

    if (!ShouldDoBrailleDigEffect())
        SetPlayerAvatarTransitionFlags(PLAYER_AVATAR_FLAG_ON_FOOT);

    return FALSE;
}

void FldEff_UseDigFinish(void)
{
    u8 taskId;

    FieldEffectActiveListRemove(FLDEFF_USE_DIG);

    if (ShouldDoBrailleDigEffect())
    {
        DoBrailleDigEffect();
    }
    else
    {
        taskId = CreateTask(Task_UseDigEscapeRopeOnField, 8);
        gTasks[taskId].data[0] = 0;
    }
}
