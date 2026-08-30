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


extern void InitWalkSlow(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite,
    u8 direction);
extern u8 MovementAction_WalkSlowDiagonalDownRight_Step1(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalDownRight_Step0(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite)
{
    InitWalkSlow(eventObject, sprite, 6);
    return MovementAction_WalkSlowDiagonalDownRight_Step1(eventObject, sprite);
}
