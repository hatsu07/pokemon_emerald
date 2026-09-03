// 基本型定義
typedef unsigned char u8;

struct EventObjectJump2Stub;
struct SpriteJump2Stub;

// 影描画関数
extern void maybe_shadow_1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite,
    u8 direction,
    u8 jumpDistance,
    u8 jumpDuration);

// ジャンプ2下ステップ1関数
extern u8 MovementAction_Jump2Down_Step1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite);

// 移動アクション：ジャンプ2下ステップ0
u8 MovementAction_Jump2Down_Step0(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite)
{
    maybe_shadow_1(eventObject, sprite, 1, 2, 0);
    return MovementAction_Jump2Down_Step1(eventObject, sprite);
}
