typedef unsigned char u8;

struct EventObjectJump2Stub;
struct SpriteJump2Stub;

extern void maybe_shadow_1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite,
    u8 direction,
    u8 jumpDistance,
    u8 jumpDuration);

extern u8 MovementAction_Jump2Right_Step1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite);

u8 MovementAction_Jump2Right_Step0(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite)
{
    maybe_shadow_1(eventObject, sprite, 4, 2, 0);
    return MovementAction_Jump2Right_Step1(eventObject, sprite);
}
