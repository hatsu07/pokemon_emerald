// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// 浮遊アニメーション用オブジェクト構造体
struct LevitateAnimObject
{
    u32 fillerFlags0:10;  // フィラーフラグ0
    u32 disableAnim:1;  // アニメーション無効化
    u32 enableAnim:1;  // アニメーション有効化
    u32 fillerFlags12:20;  // フィラーフラグ12

    u8 filler04[0x17];  // フィラー
    u8 warpArrowSpriteId;  // ワープ矢印スプライトID
};

// 浮遊アニメーション用スプライト構造体
struct LevitateAnimSprite
{
    u8 filler00[0x26];  // フィラー
    s16 y2;  // Y座標2

    u8 filler28[4];  // フィラー

    u8 filler2C:6;  // フィラー2C
    u8 animPaused:1;  // アニメーション一時停止
    u8 affineAnimPaused:1;  // アフィンアニメーション一時停止

    u8 filler2D[5];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 浮遊移動タスクを作成
extern void CreateLevitateMovementTask(struct LevitateAnimObject *object);
// 浮遊移動タスクを破棄
extern void DestroyLevitateMovementTask(u8 taskId);
// 画面外のオブジェクトイベントを更新
extern void UpdateObjectEventOffscreen(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite);
// オブジェクトスプライトの可視性を更新
extern void UpdateEventObjSpriteVisibility(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite);

// 浮遊（ステップ0）
u8 MovementAction_Levitate_Step0(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    // 浮遊移動タスクを作成
    CreateLevitateMovementTask(object);
    sprite->movementActionId = 1;
    return 1;
}

// 浮遊停止（ステップ0）
u8 MovementAction_StopLevitate_Step0(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    // 浮遊移動タスクを破棄
    DestroyLevitateMovementTask(object->warpArrowSpriteId);
    sprite->y2 = 0;
    sprite->movementActionId = 1;
    return 1;
}

// トップに到達した場合に追加タスクを破棄（ステップ0）
u8 MovementAction_DestroyExtraTaskIfAtTop_Step0(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    if (sprite->y2 == 0)
    {
        // 浮遊移動タスクを破棄
        DestroyLevitateMovementTask(object->warpArrowSpriteId);
        sprite->movementActionId = 1;
        return 1;
    }
    return 0;
}

// イベントオブジェクト移動アクション完了
u8 EventObjectMovement_MovementAction_Finish(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    return 1;
}

// スプライトアニメーションを一時停止
u8 MovementAction_PauseSpriteAnim(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    sprite->animPaused = 1;
    return 1;
}

// イベントオブジェクトスプライトアニメーション一時停止を更新
void UpdateEventObjectSpriteAnimPause(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    if (object->disableAnim)
        sprite->animPaused = 1;
}

// イベントオブジェクトアニメーション有効化を試行
void TryEnableEventObjectAnim(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    if (object->enableAnim)
    {
        sprite->animPaused = 0;
        object->disableAnim = 0;
        object->enableAnim = 0;
    }
}

// イベントオブジェクト可視性を更新
void UpdateEventObjectVisibility(
    struct LevitateAnimObject *object,
    struct LevitateAnimSprite *sprite)
{
    // 画面外のオブジェクトイベントを更新
    UpdateObjectEventOffscreen(object, sprite);
    // オブジェクトスプライトの可視性を更新
    UpdateEventObjSpriteVisibility(object, sprite);
}
