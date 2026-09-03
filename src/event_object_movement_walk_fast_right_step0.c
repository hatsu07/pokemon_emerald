// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub
{
    u8 flags;  // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub
{
    u8 pad00[0x2C];  // パディング
    u8 flags;  // フラグ
    u8 pad2D[5];  // パディング
    s16 actionFuncId;  // アクション関数ID
};


// 移動アニメーションを実行
extern void do_go_anim(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite,
    u8 direction,
    u8 animType);
// 速歩（右）ステップ1
extern u8 MovementAction_WalkFastRight_Step1(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite);

// 速歩（右）ステップ0
u8 MovementAction_WalkFastRight_Step0(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite)
{
    // 移動アニメーションを実行
    do_go_anim(eventObject, sprite, 4, 1);
    return MovementAction_WalkFastRight_Step1(eventObject, sprite);
}
