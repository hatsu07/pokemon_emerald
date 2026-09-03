// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 8の字オブジェクト構造体
struct Figure8Object
{
    u8 filler0:3;                      // フィラー
    u8 triggerGroundEffectsOnStop:1;  // 停止時地面エフェクトトリガー
    u8 fillerFlags:4;                  // フィラーフラグ
};

// 8の字スプライト構造体
struct Figure8Sprite
{
    u8 filler00[0x2C];      // フィラー

    u8 filler2C:6;          // フィラー
    u8 animPaused:1;       // アニメーション一時停止
    u8 affineAnimPaused:1; // アフィンアニメーション一時停止

    u8 filler2D[5];         // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 外部関数宣言
extern void InitSpriteForFigure8Anim(struct Figure8Sprite *sprite);
extern u8 AnimateSpriteInFigure8(struct Figure8Sprite *sprite);
extern void ShiftStillEventObjectCoords(struct Figure8Object *object);

// 8の字アニメーションを初期化する
void InitFigure8Anim(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    InitSpriteForFigure8Anim(sprite);
    sprite->animPaused = 0;
}

// 8の字アニメーションを実行する
u8 DoFigure8Anim(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    if (AnimateSpriteInFigure8(sprite))
    {
        ShiftStillEventObjectCoords(object);
        object->triggerGroundEffectsOnStop = 1;
        sprite->animPaused = 1;
        return 1;
    }
    return 0;
}

// 関数宣言
u8 MovementAction_Figure8_Step1(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite);

// 8の字アクションステップ0
u8 MovementAction_Figure8_Step0(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    InitFigure8Anim(object, sprite);
    sprite->movementActionId = 1;
    return MovementAction_Figure8_Step1(object, sprite);
}

// 8の字アクションステップ1
u8 MovementAction_Figure8_Step1(
    struct Figure8Object *object,
    struct Figure8Sprite *sprite)
{
    if (DoFigure8Anim(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
