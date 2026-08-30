typedef unsigned char u8;
typedef signed short s16;

struct EventObjectFaceDirectionStub
{
    u8 pad00[0x18];
    u8 facingDirection:4;
    u8 upperDirectionBits:4;
};

struct SpriteFaceDirectionStub
{
    u8 pad00[0x2C];
    u8 flags;
    u8 pad2D[0x05];
    s16 actionFuncId;
};

extern void SetEventObjectDirection(struct EventObjectFaceDirectionStub *eventObject, u8 direction);
extern void ShiftStillEventObjectCoords(struct EventObjectFaceDirectionStub *eventObject);
extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void obj_npc_animation_step(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite,
    u8 animNum);

void FaceDirection(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite,
    u8 direction)
{
    u8 flags;

    SetEventObjectDirection(eventObject, direction);
    ShiftStillEventObjectCoords(eventObject);
    obj_npc_animation_step(
        eventObject,
        sprite,
        GetMoveDirectionAnimNum(eventObject->facingDirection));
    flags = sprite->flags;
    flags |= 0x40;
    sprite->flags = flags;
    sprite->actionFuncId = 1;
}

u8 MovementAction_FaceDown_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 1);
    return 1;
}

u8 MovementAction_FaceUp_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 2);
    return 1;
}

u8 MovementAction_FaceLeft_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 3);
    return 1;
}

u8 MovementAction_FaceRight_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 4);
    return 1;
}
