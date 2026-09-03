// 基本型定義
typedef unsigned char u8;

struct EventObjectJump2Stub;
struct SpriteJump2Stub;

// 影を表示（場合による）
extern void maybe_shadow_1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite,
    u8 direction,
    u8 jumpDistance,
    u8 jumpDuration);

// 2マス左にジャンプ（ステップ1）
extern u8 MovementAction_Jump2Left_Step1(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite);

// 2マス左にジャンプ（ステップ0）
u8 MovementAction_Jump2Left_Step0(
    struct EventObjectJump2Stub *eventObject,
    struct SpriteJump2Stub *sprite)
{
    // 影を表示（場合による）
    maybe_shadow_1(eventObject, sprite, 3, 2, 0);
    return MovementAction_Jump2Left_Step1(eventObject, sprite);
}
