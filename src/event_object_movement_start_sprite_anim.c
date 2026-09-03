// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// スプライトアニメーション開始用オブジェクト構造体
struct StartSpriteAnimObject
{
    u8 filler[0x18];  // フィラー
    u8 direction;  // 方向
};

// スプライトアニメーション開始用スプライト構造体
struct StartSpriteAnimSprite
{
    u8 filler[0x2A];  // フィラー
    u8 animNum;  // アニメーション番号
    u8 filler2[7];  // フィラー2
    u16 movementActionId;  // 移動アクションID
};

// スプライトアニメーションを設定して開始
extern void SetAndStartSpriteAnim(struct StartSpriteAnimSprite *sprite, u8 animNum, u8 animCmdIndex);
// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct StartSpriteAnimObject *object, u8 direction);
// スプライトアニメーションが終了したかどうかをチェック
extern u8 SpriteAnimEnded(struct StartSpriteAnimSprite *sprite);

// 指定方向でスプライトアニメーションを開始
void StartSpriteAnimInDirection(
    struct StartSpriteAnimObject *object,
    struct StartSpriteAnimSprite *sprite,
    u8 direction,
    u8 animNum)
{
    // スプライトアニメーションを設定して開始
    SetAndStartSpriteAnim(sprite, animNum, 0);
    // イベントオブジェクトの方向を設定
    SetEventObjectDirection(object, direction);
    sprite->movementActionId = 1;
}

// 指定方向でアニメーションを開始（ステップ0）
u8 MovementAction_StartAnimInDirection_Step0(
    struct StartSpriteAnimObject *object,
    struct StartSpriteAnimSprite *sprite)
{
    // 指定方向でスプライトアニメーションを開始
    StartSpriteAnimInDirection(object, sprite, object->direction >> 4, sprite->animNum);
    return 0;
}

// スプライトアニメーション待機
u8 MovementAction_WaitSpriteAnim(
    struct StartSpriteAnimObject *object,
    struct StartSpriteAnimSprite *sprite)
{
    // スプライトアニメーションが終了したかどうかをチェック
    if (SpriteAnimEnded(sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }

    return 0;
}
