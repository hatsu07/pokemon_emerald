
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u16 bool16;

#define FALSE 0
#define TRUE 1
#define FLDEFF_POKECENTER_HEAL 0x19
#define FLDEFF_HALL_OF_FAME_RECORD 0x3E

struct Task;
typedef void (*TaskFunc)(u8 taskId);
typedef void (*TaskStateFunc)(struct Task *task);

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct SpriteStub
{
    u8 pad[0x2E];
    s16 data[8];
    u8 tail[6];
};

extern struct Task gTasks[16];
extern struct SpriteStub gSprites[64];

extern u8 CalculatePlayerPartyCount(void);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void DestroySprite(struct SpriteStub *sprite);
extern void FieldEffectActiveListRemove(u8 id);

extern u8 CreatePokeballGlowSprite(s16 numMons, s16 x, s16 y, bool16 playHealSe);
extern u8 PokecenterHealEffectHelper(s16 x, s16 y);
extern void HallOfFameRecordEffectHelper(u8 taskId, s16 x, s16 y, bool8 mode);

extern const TaskStateFunc sPokecenterHealEffectFuncs[4];
extern const TaskStateFunc sHallOfFameRecordEffectFuncs[4];

#define POKECENTER_FUNCS sPokecenterHealEffectFuncs
#define HOF_FUNCS sHallOfFameRecordEffectFuncs

#define tState data[0]
#define tNumMons data[1]
#define tFirstBallX data[2]
#define tFirstBallY data[3]
#define tMonitorX data[4]
#define tMonitorY data[5]
#define tGlowEffectSpriteId data[6]
#define tMonitorSpriteId data[7]
#define sState data[0]

void Task_PokecenterHeal(u8 taskId);
void Task_HallOfFameRecord(u8 taskId);

bool8 FldEff_PokecenterHeal(void)
{
    u8 nPokemon;
    struct Task *task;

    nPokemon = CalculatePlayerPartyCount();
    task = &gTasks[CreateTask(Task_PokecenterHeal, 0xFF)];
    task->tNumMons = nPokemon;
    task->tFirstBallX = 93;
    task->tFirstBallY = 36;
    task->tMonitorX = 124;
    task->tMonitorY = 24;
    return FALSE;
}

void Task_PokecenterHeal(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    POKECENTER_FUNCS[task->tState](task);
}

void PokecenterHealEffect_Init(struct Task *task)
{
    task->tState++;
    task->tGlowEffectSpriteId =
        CreatePokeballGlowSprite(task->tNumMons, task->tFirstBallX, task->tFirstBallY, TRUE);
    task->tMonitorSpriteId = PokecenterHealEffectHelper(task->tMonitorX, task->tMonitorY);
}

void PokecenterHealEffect_WaitForBallPlacement(struct Task *task)
{
    if (gSprites[task->tGlowEffectSpriteId].sState > 1)
    {
        gSprites[task->tMonitorSpriteId].sState++;
        task->tState++;
    }
}

void PokecenterHealEffect_WaitForBallFlashing(struct Task *task)
{
    if (gSprites[task->tGlowEffectSpriteId].sState > 4)
        task->tState++;
}

void PokecenterHealEffect_WaitForSoundAndEnd(struct Task *task)
{
    if (gSprites[task->tGlowEffectSpriteId].sState > 6)
    {
        DestroySprite(&gSprites[task->tGlowEffectSpriteId]);
        FieldEffectActiveListRemove(FLDEFF_POKECENTER_HEAL);
        DestroyTask(FindTaskIdByFunc(Task_PokecenterHeal));
    }
}

bool8 FldEff_HallOfFameRecord(void)
{
    u8 nPokemon;
    struct Task *task;

    nPokemon = CalculatePlayerPartyCount();
    task = &gTasks[CreateTask(Task_HallOfFameRecord, 0xFF)];
    task->tNumMons = nPokemon;
    task->tFirstBallX = 117;
    task->tFirstBallY = 52;
    return FALSE;
}

void Task_HallOfFameRecord(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    HOF_FUNCS[task->tState](task);
}

void HallOfFameRecordEffect_Init(struct Task *task)
{
    u8 taskId;

    task->tState++;
    task->tGlowEffectSpriteId =
        CreatePokeballGlowSprite(task->tNumMons, task->tFirstBallX, task->tFirstBallY, FALSE);

    taskId = FindTaskIdByFunc(Task_HallOfFameRecord);
    HallOfFameRecordEffectHelper(taskId, 120, 24, FALSE);
    HallOfFameRecordEffectHelper(taskId, 40, 8, TRUE);
    HallOfFameRecordEffectHelper(taskId, 72, 8, TRUE);
    HallOfFameRecordEffectHelper(taskId, 168, 8, TRUE);
    HallOfFameRecordEffectHelper(taskId, 200, 8, TRUE);
}

void HallOfFameRecordEffect_WaitForBallPlacement(struct Task *task)
{
    if (gSprites[task->tGlowEffectSpriteId].sState > 1)
    {
        task->data[15]++;
        task->tState++;
    }
}

void HallOfFameRecordEffect_WaitForBallFlashing(struct Task *task)
{
    if (gSprites[task->tGlowEffectSpriteId].sState > 4)
        task->tState++;
}

void HallOfFameRecordEffect_WaitForSoundAndEnd(struct Task *task)
{
    if (gSprites[task->tGlowEffectSpriteId].sState > 6)
    {
        DestroySprite(&gSprites[task->tGlowEffectSpriteId]);
        FieldEffectActiveListRemove(FLDEFF_HALL_OF_FAME_RECORD);
        DestroyTask(FindTaskIdByFunc(Task_HallOfFameRecord));
    }
}
