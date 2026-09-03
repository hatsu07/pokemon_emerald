// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトジャンプラッパースタブ構造体
struct EventObjectJumpWrapperStub;
// スプライトジャンプラッパースタブ構造体
struct SpriteJumpWrapperStub;

// 外部関数宣言
extern u8 DoJumpAnimStep(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite);

// ジャンプアニメーションを実行する
u8 DoJumpAnim(
    struct EventObjectJumpWrapperStub *eventObject,
    struct SpriteJumpWrapperStub *sprite)
{
    if (DoJumpAnimStep(eventObject, sprite) == 0xFF)
        return 1;
    return 0;
}
