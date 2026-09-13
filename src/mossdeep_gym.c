/* Consolidated Mossdeep Gym C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(MOSSDEEP_GYM)
typedef unsigned char u8;
typedef unsigned int u32;

struct MossdeepGymEvent
{
    u8 turn;
    u8 eventIndex;
    u8 filler[2];
};

struct MossdeepGymState
{
    struct MossdeepGymEvent events[16];
    u8 count;
    u8 mode;
    u8 filler42[2];
};

extern struct MossdeepGymState *GYM_STATE;

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern u8 GetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
extern void ObjectEventClearHeldMovementIfFinished(void *eventObject);
extern void ScriptMovement_UnfreezeObjectEvents(void);

void InitMossdeepGymTiles(u8 mode)
{
    if (GYM_STATE == 0)
        GYM_STATE = AllocZeroed(0x44);
    GYM_STATE->mode = mode;
}

extern u8 gObjectEvents[];

void FinishMossdeepGymTiles(void)
{
    u8 eventObjectId;

    if (GYM_STATE != 0)
    {
        Free(GYM_STATE);
        GYM_STATE = 0;
    }

    eventObjectId = GetEventObjectIdByLocalIdAndMap(0xFF, 0, 0);
    ObjectEventClearHeldMovementIfFinished(
        (void *)(gObjectEvents + eventObjectId * 36));
    ScriptMovement_UnfreezeObjectEvents();
}
#endif /* MOSSDEEP_GYM */

#if defined(MOSSDEEP_GYM_ADD_EVENT_OBJECT)
typedef unsigned char u8;

struct MossdeepGymEvent
{
    u8 turn;
    u8 eventIndex;
    u8 filler[2];
};

struct MossdeepGymState
{
    struct MossdeepGymEvent events[16];
    u8 count;
    u8 mode;
    u8 filler42[2];
};

extern struct MossdeepGymState *GYM_STATE;

void AddEventObject(u8 eventIndex, u8 turn)
{
    GYM_STATE->events[GYM_STATE->count].eventIndex = eventIndex;
    GYM_STATE->events[GYM_STATE->count].turn = turn;
    GYM_STATE->count++;
}
#endif /* MOSSDEEP_GYM_ADD_EVENT_OBJECT */
