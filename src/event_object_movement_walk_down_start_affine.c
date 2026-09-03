// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 下アフィン開始歩行用スプライト構造体
struct WalkDownStartAffineSprite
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
    struct WalkDownStartAffineSprite *sprite,
    u8 direction);
// 任意方向歩行2
extern u8 an_walk_any_2(
    void *object,
    struct WalkDownStartAffineSprite *sprite);
// アフィンアニメーションが異なる場合に開始
extern void StartSpriteAffineAnimIfDifferent(
    struct WalkDownStartAffineSprite *sprite,
    u8 animNum);

// 下アフィン開始歩行（ステップ1）
u8 MovementAction_WalkDownStartAffine_Step1(
    void *object,
    struct WalkDownStartAffineSprite *sprite);

// 下アフィン開始歩行（ステップ0）
u8 MovementAction_WalkDownStartAffine_Step0(
    void *object,
    struct WalkDownStartAffineSprite *sprite)
{
    // ゆっくり歩行を初期化
    InitWalkSlow(object, sprite, 1);
    sprite->affineAnimPaused = 0;
    // アフィンアニメーションが異なる場合に開始
    StartSpriteAffineAnimIfDifferent(sprite, 0);
    return MovementAction_WalkDownStartAffine_Step1(object, sprite);
}

// 下アフィン開始歩行（ステップ1）
u8 MovementAction_WalkDownStartAffine_Step1(
    void *object,
    struct WalkDownStartAffineSprite *sprite)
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
