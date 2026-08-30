typedef unsigned char u8;
typedef unsigned short u16;

struct EventObjectDelayStub;

struct MovementSpriteDelayStub
{
    u8 pad00[0x32];
    u16 movementDelayActive;
    u16 movementDelay;
};

extern void InitMovementDelay(
    struct MovementSpriteDelayStub *sprite,
    u16 delay);
extern u8 MovementAction_Delay_Step1(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite);

u8 MovementAction_Delay16_Step0(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite)
{
    InitMovementDelay(sprite, 16);
    return MovementAction_Delay_Step1(eventObject, sprite);
}
