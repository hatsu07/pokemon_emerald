typedef unsigned char u8;
typedef signed short s16;

struct EventObjectMovementDispatchStub
{
    u8 flags;
    u8 pad01[0x1B];
    u8 movementActionId;
};

struct MovementSpriteDispatchStub
{
    u8 pad00[0x32];
    s16 actionFuncId;
};

typedef u8 (*MovementActionFunc)(
    struct EventObjectMovementDispatchStub *,
    struct MovementSpriteDispatchStub *);

extern MovementActionFunc *gMovementActionFuncTablePointers[];

void EventObjectExecHeldMovementAction(
    struct EventObjectMovementDispatchStub *eventObject,
    struct MovementSpriteDispatchStub *sprite)
{
    if (gMovementActionFuncTablePointers[eventObject->movementActionId][sprite->actionFuncId](eventObject, sprite))
    {
        u8 flags = eventObject->flags;
        flags |= 0x80;
        eventObject->flags = flags;
    }
}
