typedef unsigned char u8;
typedef unsigned short u16;

struct EventObjectDelayStub;

struct MovementSpriteDelayStub
{
    u8 pad00[0x32];
    u16 movementDelayActive;
    u16 movementDelay;
};

u8 MovementAction_Delay_Step1(
    struct EventObjectDelayStub *eventObject,
    struct MovementSpriteDelayStub *sprite)
{
    if (--sprite->movementDelay == 0)
    {
        sprite->movementDelayActive = 2;
        return 1;
    }
    return 0;
}
