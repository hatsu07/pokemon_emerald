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
#define FLDEFF_FIELD_MOVE_SHOW_MON 6
#define FLDEFF_FIELD_MOVE_SHOW_MON_INIT 0x3B
#define FLDEFF_USE_DIVE 0x2C

typedef void (*TaskFunc)(u8 taskId);
struct Task;
typedef bool8 (*DiveFieldEffectFunc)(struct Task *task);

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
extern DiveFieldEffectFunc const sDiveFieldEffectFuncs[3];

extern u8 CreateTask(TaskFunc func, u8 priority);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void DestroyTask(u8 taskId);
extern void ScriptContext2_Enable(void);
extern u32 FieldEffectStart(u8 id);
extern bool8 FieldEffectActiveListContains(u8 id);
extern void FieldEffectActiveListRemove(u8 id);
extern void PlayerGetDestCoords(s16 *x, s16 *y);
extern void dive_warp(s16 *coords, u8 metatileBehavior);

#define tState data[0]
#define tDiveWarp data[14]
#define tMonId data[15]

bool8 FldEff_UseDive(void);
void Task_UseDive(u8 taskId);
bool8 DiveFieldEffect_Init(struct Task *task);
bool8 DiveFieldEffect_ShowMon(struct Task *task);
bool8 DiveFieldEffect_TryWarp(struct Task *task);

bool8 FldEff_UseDive(void)
{
    u8 taskId;

    taskId = CreateTask(Task_UseDive, 0xff);
    gTasks[taskId].tMonId = gFieldEffectArguments[0];
    gTasks[taskId].tDiveWarp = gFieldEffectArguments[1];
    Task_UseDive(taskId);
    return FALSE;
}

void Task_UseDive(u8 taskId)
{
    while (sDiveFieldEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]));
}

bool8 DiveFieldEffect_Init(struct Task *task)
{
    gPlayerAvatar.preventStep = TRUE;
    task->tState++;
    return FALSE;
}

bool8 DiveFieldEffect_ShowMon(struct Task *task)
{
    ScriptContext2_Enable();
    gFieldEffectArguments[0] = task->tMonId;
    FieldEffectStart(FLDEFF_FIELD_MOVE_SHOW_MON_INIT);
    task->tState++;
    return FALSE;
}

bool8 DiveFieldEffect_TryWarp(struct Task *task)
{
    s16 coords[4];

    PlayerGetDestCoords(&coords[0], &coords[1]);
    if (!FieldEffectActiveListContains(FLDEFF_FIELD_MOVE_SHOW_MON))
    {
        dive_warp(&coords[0], gObjectEvents[gPlayerAvatar.objectEventId].currentMetatileBehavior);
        DestroyTask(FindTaskIdByFunc(Task_UseDive));
        FieldEffectActiveListRemove(FLDEFF_USE_DIVE);
    }
    return FALSE;
}
