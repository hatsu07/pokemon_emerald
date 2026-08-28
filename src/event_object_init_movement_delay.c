
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct MovementSpriteStub
{
    u8 pad00[0x32];
    u16 movementDelayActive;
    u16 movementDelay;
};

void InitMovementDelay(struct MovementSpriteStub *sprite, u16 delay)
{
    sprite->movementDelayActive = 1;
    sprite->movementDelay = delay;
}
