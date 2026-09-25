typedef unsigned char u8;

extern void DoGroundEffects_OnSpawn(void *eventObject, void *sprite);
extern void TryEnableEventObjectAnim(void *eventObject, void *sprite);
extern u8 EventObjectIsHeldMovementActive(void *eventObject);
extern void EventObjectExecHeldMovementAction(void *eventObject, void *sprite);
extern void DoGroundEffects_OnBeginStep(void *eventObject, void *sprite);
extern void DoGroundEffects_OnFinishStep(void *eventObject, void *sprite);
extern void UpdateEventObjectSpriteAnimPause(void *eventObject, void *sprite);
extern void UpdateEventObjectVisibility(void *eventObject, void *sprite);
extern void EventObjectUpdateSubpriority(void *eventObject, void *sprite);

u8 EventObjectGetHeldMovementActionId(const u8 *eventObject)
{
    if ((signed char)(eventObject[0] << 1) < 0)
        return eventObject[0x1C];
    return 0xFF;
}

void UpdateEventObjectCurrentMovement(u8 *eventObject, void *sprite, u8 (*callback)(u8 *, void *))
{
    DoGroundEffects_OnSpawn(eventObject, sprite);
    TryEnableEventObjectAnim(eventObject, sprite);
    if (EventObjectIsHeldMovementActive(eventObject))
    {
        EventObjectExecHeldMovementAction(eventObject, sprite);
    }
    else if ((eventObject[1] << 31) == 0)
    {
        while (callback(eventObject, sprite))
        {
        }
    }
    DoGroundEffects_OnBeginStep(eventObject, sprite);
    DoGroundEffects_OnFinishStep(eventObject, sprite);
    UpdateEventObjectSpriteAnimPause(eventObject, sprite);
    UpdateEventObjectVisibility(eventObject, sprite);
    EventObjectUpdateSubpriority(eventObject, sprite);
}
