typedef unsigned char u8;

extern u8 EventObjectCheckHeldMovementStatus(void *eventObject);
extern void EventObjectClearHeldMovementIfActive(void *eventObject);

u8 ObjectEventClearHeldMovementIfFinished(void *eventObject)
{
    u8 status = EventObjectCheckHeldMovementStatus(eventObject);

    if (status != 0 && status != 0x10)
        EventObjectClearHeldMovementIfActive(eventObject);
    return status;
}
