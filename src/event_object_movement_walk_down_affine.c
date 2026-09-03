// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 下アフィン歩行用スプライト構造体
struct WalkDownAffineSprite
{
    u8 filler00[0x2C];  // フィラー

    u8 filler2C:7;  // フィラー2C
    u8 affineAnimPaused:1;  // アフィンアニメーション一時停止

    u8 filler2D[5];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// ゆっくり歩行を初期化
extern void InitWalkSlow(
    void *object,
    struct WalkDownAffineSprite *sprite,
    u8 direction);
// 任意方向歩行2
extern u8 an_walk_any_2(
    void *object,
    struct WalkDownAffineSprite *sprite);
// アフィンアニメーションが異なる場合に変更
extern void ChangeSpriteAffineAnimIfDifferent(
    struct WalkDownAffineSprite *sprite,
    u8 animNum);

// 下アフィン歩行（ステップ1）
u8 MovementAction_WalkDownAffine_Step1(
    void *object,
    struct WalkDownAffineSprite *sprite);

// 下アフィン歩行（ステップ0）
u8 MovementAction_WalkDownAffine_Step0(
    void *object,
    struct WalkDownAffineSprite *sprite)
{
    // ゆっくり歩行を初期化
    InitWalkSlow(object, sprite, 1);
    sprite->affineAnimPaused = 0;
    // アフィンアニメーションが異なる場合に変更
    ChangeSpriteAffineAnimIfDifferent(sprite, 1);
    return MovementAction_WalkDownAffine_Step1(object, sprite);
}

// 下アフィン歩行（ステップ1）
u8 MovementAction_WalkDownAffine_Step1(
    void *object,
    struct WalkDownAffineSprite *sprite)
{
    // 任意方向歩行2
    if (an_walk_any_2(object, sprite))
    {
        sprite->affineAnimPaused = 1;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
