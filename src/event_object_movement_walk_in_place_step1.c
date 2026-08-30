typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub
{
    u8 pad00[0x2C];
    u8 field2C_0_5:6;
    u8 flag2C6:1;
    u8 flag2C7:1;
    u8 pad2D[5];
    s16 actionFuncId;
    u16 movementDelay;
};

u8 MovementAction_WalkInPlace_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite)
{
    if (--sprite->movementDelay == 0)
    {
        sprite->actionFuncId = 2;
        sprite->flag2C6 = 1;
        return 1;
    }
    return 0;
}
