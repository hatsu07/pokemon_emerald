// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトジャンプラッパースタブ構造体
struct EventObjectJumpWrapperStub;
// スプライトジャンプラッパースタブ構造体
struct SpriteJumpWrapperStub;

// 外部関数宣言
extern u8 DoJumpSpecialAnimStep(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite);

// 特殊ジャンプアニメーションを実行する
u8 DoJumpSpecialAnim(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite)
{
    if (DoJumpSpecialAnimStep(eventObject, sprite) == 0xFF)
        return 1;
    return 0;
}
