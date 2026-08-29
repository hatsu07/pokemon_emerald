typedef unsigned char u8;

struct EventObjectJP;

extern u8 GetOppositeDirection(u8 direction);
extern u8 GetFaceDirectionMovementAction(u8 direction);
extern u8 EventObjectSetHeldMovement(struct EventObjectJP *eventObject, u8 movement);

u8 EventObjectFaceOppositeDirection(struct EventObjectJP *eventObject, u8 direction)
{
    return EventObjectSetHeldMovement(eventObject, GetFaceDirectionMovementAction(GetOppositeDirection(direction)));
}
