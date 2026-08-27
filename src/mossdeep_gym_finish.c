typedef unsigned char u8;

#define GYM_STATE_RAW (*(u8 **)0x0203CB1C)

extern void Free(void *ptr);
extern u8 GetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
extern void MovementAction_AcroEndWheelieFaceLeft_Step0(void *eventObject);
extern void ScriptMovement_UnfreezeObjectEvents(void);

void FinishMossdeepGymTiles(void)
{
    u8 eventObjectId;

    if (GYM_STATE_RAW != 0)
    {
        Free(GYM_STATE_RAW);
        GYM_STATE_RAW = 0;
    }

    eventObjectId = GetEventObjectIdByLocalIdAndMap(0xFF, 0, 0);
    MovementAction_AcroEndWheelieFaceLeft_Step0(
        (void *)(0x02036FF0 + eventObjectId * 36));
    ScriptMovement_UnfreezeObjectEvents();
}
