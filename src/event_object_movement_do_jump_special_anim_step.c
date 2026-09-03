// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトジャンプステップスタブ構造体
struct EventObjectJumpStepStub
{
    u8 pad00[0x18];  // パディング
    u8 direction;    // 方向
};

// スプライトジャンプステップスタブ構造体
struct SpriteJumpStepStub
{
    u8 pad00[0x2C];  // パディング
};

// ジャンプアニメーションステップコールバック関数型
typedef u8 (*JumpAnimStepCallback)(struct SpriteJumpStepStub *sprite);

// 外部関数宣言
extern u8 UpdateJumpAnim(
    struct EventObjectJumpStepStub *eventObject,
    struct SpriteJumpStepStub *sprite,
    JumpAnimStepCallback callback);
extern u8 DoJumpSpecialSpriteMovement(struct SpriteJumpStepStub *sprite);

// 特殊ジャンプアニメーションステップを実行する
u8 DoJumpSpecialAnimStep(
    struct EventObjectJumpStepStub *eventObject,
    struct SpriteJumpStepStub *sprite)
{
    return UpdateJumpAnim(eventObject, sprite, DoJumpSpecialSpriteMovement);
}
