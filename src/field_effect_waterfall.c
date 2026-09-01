typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

#define OBJECT_EVENTS_COUNT 16

#define DIR_NORTH 2
#define FLDEFF_FIELD_MOVE_SHOW_MON 6
#define FLDEFF_USE_WATERFALL 0x2B
#define FLDEFF_FIELD_MOVE_SHOW_MON_INIT 0x3B

typedef void (*TaskFunc)(u8 taskId);

struct Task;
struct ObjectEvent;

typedef bool8 (*WaterfallFieldEffectFunc)(
    struct Task *task,
    struct ObjectEvent *objectEvent);

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct ObjectEvent
{
    u8 flags[4];
    u8 pad04[26];
    u8 currentMetatileBehavior;
    u8 pad1F[5];
};

struct PlayerAvatar
{
    u8 flags;
    u8 transitionFlags;
    u8 runningState;
    u8 tileTransitionState;
    u8 spriteId;
    u8 objectEventId;
    u8 preventStep;
    u8 pad7;
};

extern struct Task gTasks[16];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct PlayerAvatar gPlayerAvatar;
extern u32 gFieldEffectArguments[];

extern WaterfallFieldEffectFunc const sWaterfallFieldEffectFuncs[5];

extern u8 CreateTask(TaskFunc func, u8 priority);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void DestroyTask(u8 taskId);

extern void ScriptContext2_Enable(void);
extern void ScriptContext2_Disable(void);

extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *objectEvent);
extern bool8 MovementAction_AcroEndWheelieFaceLeft_Step0(
    struct ObjectEvent *objectEvent);
extern void EventObjectSetHeldMovement(
    struct ObjectEvent *objectEvent,
    u8 movementActionId);
extern u8 GetWalkSlowMovementAction(u8 direction);

extern u8 FieldEffectStart(u8 id);
extern bool8 FieldEffectActiveListContains(u8 id);
extern void FieldEffectActiveListRemove(u8 id);

extern bool8 MetatileBehavior_IsWaterfall(u8 metatileBehavior);

#define tState data[0]
#define tMonId data[1]

bool8 FldEff_UseWaterfall(void);
void Task_UseWaterfall(u8 taskId);
bool8 WaterfallFieldEffect_Init(
    struct Task *task,
    struct ObjectEvent *objectEvent);
bool8 WaterfallFieldEffect_ShowMon(
    struct Task *task,
    struct ObjectEvent *objectEvent);
bool8 WaterfallFieldEffect_WaitForShowMon(
    struct Task *task,
    struct ObjectEvent *objectEvent);
bool8 WaterfallFieldEffect_RideUp(
    struct Task *task,
    struct ObjectEvent *objectEvent);
bool8 WaterfallFieldEffect_ContinueRideOrEnd(
    struct Task *task,
    struct ObjectEvent *objectEvent);

bool8 FldEff_UseWaterfall(void)
{
    u8 taskId;

    taskId = CreateTask(Task_UseWaterfall, 0xff);
    gTasks[taskId].tMonId = gFieldEffectArguments[0];
    Task_UseWaterfall(taskId);
    return FALSE;
}

void Task_UseWaterfall(u8 taskId)
{
    while (sWaterfallFieldEffectFuncs[gTasks[taskId].tState](
        &gTasks[taskId],
        &gObjectEvents[gPlayerAvatar.objectEventId]));
}

bool8 WaterfallFieldEffect_Init(
    struct Task *task,
    struct ObjectEvent *objectEvent)
{
    ScriptContext2_Enable();
    gPlayerAvatar.preventStep = TRUE;
    task->tState++;
    return FALSE;
}

bool8 WaterfallFieldEffect_ShowMon(
    struct Task *task,
    struct ObjectEvent *objectEvent)
{
    ScriptContext2_Enable();
    if (!EventObjectIsMovementOverridden(objectEvent))
    {
        MovementAction_AcroEndWheelieFaceLeft_Step0(objectEvent);
        gFieldEffectArguments[0] = task->tMonId;
        FieldEffectStart(FLDEFF_FIELD_MOVE_SHOW_MON_INIT);
        task->tState++;
    }
    return FALSE;
}

bool8 WaterfallFieldEffect_WaitForShowMon(
    struct Task *task,
    struct ObjectEvent *objectEvent)
{
    if (FieldEffectActiveListContains(FLDEFF_FIELD_MOVE_SHOW_MON))
        return FALSE;

    task->tState++;
    return TRUE;
}

bool8 WaterfallFieldEffect_RideUp(
    struct Task *task,
    struct ObjectEvent *objectEvent)
{
    EventObjectSetHeldMovement(
        objectEvent,
        GetWalkSlowMovementAction(DIR_NORTH));
    task->tState++;
    return FALSE;
}

bool8 WaterfallFieldEffect_ContinueRideOrEnd(
    struct Task *task,
    struct ObjectEvent *objectEvent)
{
    if (!MovementAction_AcroEndWheelieFaceLeft_Step0(objectEvent))
        return FALSE;

    if (MetatileBehavior_IsWaterfall(objectEvent->currentMetatileBehavior))
    {
        task->tState = 3;
        return TRUE;
    }

    ScriptContext2_Disable();
    gPlayerAvatar.preventStep = FALSE;
    DestroyTask(FindTaskIdByFunc(Task_UseWaterfall));
    FieldEffectActiveListRemove(FLDEFF_USE_WATERFALL);
    return FALSE;
}
