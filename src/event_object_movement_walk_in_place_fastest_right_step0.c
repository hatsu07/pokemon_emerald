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

extern u8 GetMoveDirectionFasterAnimNum(u8 direction);
extern void InitMoveInPlace(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite,
    u8 direction,
    u8 animNum,
    u16 duration);
extern u8 MovementAction_WalkInPlace_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastestRight_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite)
{
    u8 animNum;

    animNum = GetMoveDirectionFasterAnimNum(4);
    InitMoveInPlace(eventObject, sprite, 4, animNum, 4);
    return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
