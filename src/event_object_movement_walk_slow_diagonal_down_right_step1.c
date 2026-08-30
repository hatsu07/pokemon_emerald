typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub
{
    u8 flags;
};

struct SpriteWalkStub
{
    u8 pad00[0x2C];
    u8 flags;
    u8 pad2D[5];
    s16 actionFuncId;
};


extern u8 an_walk_any_2(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalDownRight_Step1(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite)
{
    if (an_walk_any_2(eventObject, sprite))
    {
        sprite->actionFuncId = 2;
        return 1;
    }
    return 0;
}
