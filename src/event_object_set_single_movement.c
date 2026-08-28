
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct EventObjectMovementStub
{
    u8 pad00[0x1C];
    u8 singleMovementActionId;
};

struct MovementSpriteStub
{
    u8 pad00[0x32];
    u16 movementDelay;
};

void EventObjectSetSingleMovement(
    struct EventObjectMovementStub *eventObject,
    struct MovementSpriteStub *sprite,
    u8 movementActionId)
{
    eventObject->singleMovementActionId = movementActionId;
    sprite->movementDelay = 0;
}
