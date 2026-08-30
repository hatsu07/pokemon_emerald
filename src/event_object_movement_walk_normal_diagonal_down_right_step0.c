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


extern void do_go_anim(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite,
    u8 direction,
    u8 animType);
extern u8 MovementAction_WalkNormalDiagonalDownRight_Step1(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalDownRight_Step0(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite)
{
    do_go_anim(eventObject, sprite, 6, 0);
    return MovementAction_WalkNormalDiagonalDownRight_Step1(eventObject, sprite);
}
