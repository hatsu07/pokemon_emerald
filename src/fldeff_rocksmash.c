typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define MAP_TYPE_UNDERWATER 5

#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4

#define MOVEMENT_ACTION_START_ANIM_IN_DIRECTION 0x39
#define OBJ_EVENT_GFX_BREAKABLE_ROCK 0x56

#define FLDEFF_FIELD_MOVE_SHOW_MON 6
#define FLDEFF_USE_ROCK_SMASH 0x25
#define FLDEFF_USE_DIG 0x26
#define FLDEFF_FIELD_MOVE_SHOW_MON_INIT 0x3B

#define GAME_STAT_USED_ROCK_SMASH 0x13
#define SE_M_ROCK_THROW 0x83
#define PLAYER_AVATAR_FLAG_ON_FOOT 1

struct MapPosition
{
    u16 x;
    u16 y;
    u8 elevation;
};

struct ObjectEvent
{
    u8 filler00[5];
    u8 graphicsId;
    u8 filler06[2];
    u8 localId;
    u8 filler09[0x24 - 9];
};

struct PlayerAvatar
{
    u8 filler00[4];
    u8 spriteId;
    u8 objectEventId;
    u8 preventStep;
};

struct MapHeader
{
    u8 filler00[0x17];
    u8 mapType;
};

struct Task
{
    void (*func)(u8 taskId);
    u8 filler04[4];
    s16 data[16];
};

struct Sprite
{
    u8 data[0x44];
};

typedef char Check_MapPositionY[
    ((u32)&((struct MapPosition *)0)->y == 2) ? 1 : -1];
typedef char Check_MapPositionElevation[
    ((u32)&((struct MapPosition *)0)->elevation == 4) ? 1 : -1];

typedef char Check_ObjectEventSize[
    (sizeof(struct ObjectEvent) == 0x24) ? 1 : -1];
typedef char Check_ObjectEventGraphicsId[
    ((u32)&((struct ObjectEvent *)0)->graphicsId == 5) ? 1 : -1];
typedef char Check_ObjectEventLocalId[
    ((u32)&((struct ObjectEvent *)0)->localId == 8) ? 1 : -1];

typedef char Check_PlayerAvatarSpriteId[
    ((u32)&((struct PlayerAvatar *)0)->spriteId == 4) ? 1 : -1];
typedef char Check_PlayerAvatarObjectEventId[
    ((u32)&((struct PlayerAvatar *)0)->objectEventId == 5) ? 1 : -1];
typedef char Check_PlayerAvatarPreventStep[
    ((u32)&((struct PlayerAvatar *)0)->preventStep == 6) ? 1 : -1];

typedef char Check_MapHeaderMapType[
    ((u32)&((struct MapHeader *)0)->mapType == 0x17) ? 1 : -1];

typedef char Check_TaskSize[
    (sizeof(struct Task) == 0x28) ? 1 : -1];
typedef char Check_TaskData[
    ((u32)&((struct Task *)0)->data == 8) ? 1 : -1];
typedef char Check_TaskData8[
    ((u32)&((struct Task *)0)->data[8] == 0x18) ? 1 : -1];

typedef char Check_SpriteSize[
    (sizeof(struct Sprite) == 0x44) ? 1 : -1];

extern struct MapPosition sFieldMovePosition;
extern struct ObjectEvent gObjectEvents[];
extern struct PlayerAvatar gPlayerAvatar;
extern struct MapHeader gMapHeader;
extern struct Task gTasks[];
extern struct Sprite gSprites[];

extern u16 gSpecialVar_LastTalked;
extern u16 gSpecialVar_Result;
extern u32 gFieldEffectArguments[];

extern void (*gFieldCallback2)(void);
extern void (*gPostMenuFieldCallback)(void);

extern const u8 EventScript_UseRockSmash[];

extern void GetXYCoordsOneStepInFrontOfPlayer(u16 *x, u16 *y);
extern u8 PlayerGetZCoord(void);
extern u8 GetEventObjectIdByXYZ(u16 x, u16 y, u8 elevation);

extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void DestroyTask(u8 taskId);

extern void ScriptContext2_Enable(void);
extern void EnableBothScriptContexts(void);
extern void ScriptContext1_SetupScript(const u8 *script);

extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *objectEvent);
extern bool8 ObjectEventClearHeldMovementIfFinished(struct ObjectEvent *objectEvent);
extern bool8 EventObjectCheckHeldMovementStatus(struct ObjectEvent *objectEvent);
extern void EventObjectSetHeldMovement(
    struct ObjectEvent *objectEvent,
    u8 movementAction);
extern void EventObjectSetGraphicsId(
    struct ObjectEvent *objectEvent,
    u8 graphicsId);

extern u32 FieldEffectStart(u8 id);
extern bool8 FieldEffectActiveListContains(u8 id);
extern void FieldEffectActiveListRemove(u8 id);

extern void SetPlayerAvatarFieldMove(void);
extern u8 GetPlayerFacingDirection(void);
extern u8 GetPlayerAvatarGraphicsIdByCurrentState(void);
extern void SetPlayerAvatarTransitionFlags(u16 flags);

extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);

extern bool8 ShouldDoBrailleRegirockEffect(void);
extern void SetUpPuzzleEffectRegirock(void);

extern u8 GetCursorSelectionMonId(void);
extern void FieldCallback_PrepareFadeInFromMenu(void);

extern void IncrementGameStat(u8 statId);
extern void PlaySE(u16 songNum);

extern bool8 CanUseEscapeRopeOnCurrMap(void);
extern void Overworld_ResetStateAfterFly(void);

extern bool8 ShouldDoBrailleDigEffect(void);
extern void DoBrailleDigEffect(void);
extern void Task_UseDigEscapeRopeOnField(u8 taskId);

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
