typedef unsigned char u8;
typedef signed short s16;

struct EventObjectJump2Stub
{
    u8 pad00[2];
    u8 flag2_0:1;
    u8 flag2_1:1;
    u8 flag2_2:1;
    u8 flag2_3:1;
    u8 flag2_4:1;
    u8 flag2_5:1;
    u8 flag2_6:1;
    u8 flag2_7:1;
};

struct SpriteJump2Stub
{
    u8 pad00[0x32];
    s16 actionFuncId;
};

extern u8 DoJumpAnim(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite);

u8 MovementAction_Jump2Right_Step1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite)
{
    if (DoJumpAnim(eventObject, sprite))
    {
        eventObject->flag2_6 = 0;
        sprite->actionFuncId = 2;
        return 1;
    }
    return 0;
}
