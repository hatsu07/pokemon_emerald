typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u16 bool16;

#define FALSE 0
#define TRUE 1
#define MAPGRID_IMPASSABLE 0x0C00

typedef void (*TaskFunc)(u8 taskId);

struct Task
{
    TaskFunc func;
    bool8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

extern struct Task gTasks[];

extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void DrawWholeMapView(void);
extern s32 MapGridGetMetatileIdAt(s32 x, s32 y);
extern void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatile);
extern void PlayerGetDestCoords(s16 *x, s16 *y);

extern u8 sEscalatorAnim_TaskId;

void SetEscalatorMetatile(u8 taskId, const s16 *metatileIds, u16 metatileMasks);
void Task_DrawEscalator(u8 taskId);

#define ESCALATOR_STAGES     3
#define LAST_ESCALATOR_STAGE (ESCALATOR_STAGES - 1)

extern const s16 gFldeffEscalatorData_08562A3E[ESCALATOR_STAGES];
extern const s16 gFldeffEscalatorData_08562A44[ESCALATOR_STAGES];
extern const s16 gFldeffEscalatorData_08562A4A[ESCALATOR_STAGES];
extern const s16 gFldeffEscalatorData_08562A50[ESCALATOR_STAGES];
extern const s16 gFldeffEscalatorData_08562A56[ESCALATOR_STAGES];
extern const s16 gFldeffEscalatorData_08562A5C[ESCALATOR_STAGES];
extern const s16 gFldeffEscalatorData_08562A62[ESCALATOR_STAGES];








#define tState            data[0]
#define tTransitionStage  data[1]
#define tGoingUp          data[2]
#define tDrawingEscalator data[3]
#define tPlayerX          data[4]
#define tPlayerY          data[5]

void SetEscalatorMetatile(u8 taskId, const s16 *metatileIds, u16 metatileMasks)
{
    s16 x = gTasks[taskId].tPlayerX - 1;
    s16 y = gTasks[taskId].tPlayerY - 1;
    s16 transitionStage = gTasks[taskId].tTransitionStage;
    s16 i;
    s16 j;

    // Check all the escalator sections and only progress the selected one to the next stage
    if (!gTasks[taskId].tGoingUp)
    {
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
            {
                s16 metatileId = MapGridGetMetatileIdAt(x + j, y + i);

                if (metatileIds[transitionStage] == metatileId)
                {
                    if (transitionStage != LAST_ESCALATOR_STAGE)
                        MapGridSetMetatileIdAt(x + j, y + i, metatileMasks | metatileIds[transitionStage + 1]);
                    else
                        MapGridSetMetatileIdAt(x + j, y + i, metatileMasks | metatileIds[0]);
                }
            }
        }
    }
    else
    {
        for (i = 0; i < 3; i++)
        {
            for (j = 0; j < 3; j++)
            {
                s16 metatileId = MapGridGetMetatileIdAt(x + j, y + i);

                if (metatileIds[LAST_ESCALATOR_STAGE - transitionStage] == metatileId)
                {
                    if (transitionStage != LAST_ESCALATOR_STAGE)
                        MapGridSetMetatileIdAt(x + j, y + i, metatileMasks | metatileIds[1 - transitionStage]);
                    else
                        MapGridSetMetatileIdAt(x + j, y + i, metatileMasks | metatileIds[LAST_ESCALATOR_STAGE]);
                }
            }
        }
    }
}

void Task_DrawEscalator(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    tDrawingEscalator = TRUE;

    // Set tile for each section of the escalator in sequence for current transition stage
    switch (tState)
    {
        case 0:
            SetEscalatorMetatile(taskId, gFldeffEscalatorData_08562A3E, 0);
            break;
        case 1:
            SetEscalatorMetatile(taskId, gFldeffEscalatorData_08562A44, 0);
            break;
        case 2:
            SetEscalatorMetatile(taskId, gFldeffEscalatorData_08562A4A, MAPGRID_IMPASSABLE);
            break;
        case 3:
            SetEscalatorMetatile(taskId, gFldeffEscalatorData_08562A50, 0);
            break;
        case 4:
            SetEscalatorMetatile(taskId, gFldeffEscalatorData_08562A56, MAPGRID_IMPASSABLE);
            break;
        case 5:
            SetEscalatorMetatile(taskId, gFldeffEscalatorData_08562A5C, 0);
            break;
        case 6:
            SetEscalatorMetatile(taskId, gFldeffEscalatorData_08562A62, 0);
            break;
    }

    tState = (tState + 1) & 7;

    // If all metatiles of the escalator have been set, draw map and progress to next stage
    if (tState == 0)
    {
        DrawWholeMapView();
        tTransitionStage = (tTransitionStage + 1) % ESCALATOR_STAGES;
        tDrawingEscalator = FALSE;
    }
}

u8 CreateEscalatorTask(bool16 goingUp)
{
    u8 taskId = CreateTask(Task_DrawEscalator, 0);
    s16 *data = gTasks[taskId].data;

    PlayerGetDestCoords(&tPlayerX, &tPlayerY);
    tState = 0;
    tTransitionStage = 0;
    tGoingUp = goingUp;
    Task_DrawEscalator(taskId);
    return taskId;
}

void StartEscalator(bool8 goingUp)
{
    sEscalatorAnim_TaskId = CreateEscalatorTask(goingUp);
}

void StopEscalator(void)
{
    DestroyTask(sEscalatorAnim_TaskId);
}

bool8 IsEscalatorMoving(void)
{
    if (gTasks[sEscalatorAnim_TaskId].tDrawingEscalator == FALSE
     && gTasks[sEscalatorAnim_TaskId].tTransitionStage == LAST_ESCALATOR_STAGE)
        return FALSE;
    else
        return TRUE;
}

#undef tState
#undef tTransitionStage
#undef tGoingUp
#undef tDrawingEscalator
#undef tPlayerX
#undef tPlayerY
