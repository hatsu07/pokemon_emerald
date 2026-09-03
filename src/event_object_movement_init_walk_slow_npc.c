// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// ゆっくり歩行初期化用イベントオブジェクトスタブ構造体
struct EventObjectWalkInitStub
{
    u8 flags;  // フラグ
    u8 pad01[0x0F];  // パディング
    s16 currentX;  // 現在のX座標
    s16 currentY;  // 現在のY座標
};

// ゆっくり歩行初期化用スプライトスタブ構造体
struct SpriteWalkInitStub
{
    u8 pad00[0x2C];  // パディング
    u8 lowerFlags:6;  // 下位フラグ
    u8 animBeginning:1;  // アニメーション開始
    u8 upperFlag:1;  // 上位フラグ
    u8 pad2D[5];  // パディング
    s16 actionFuncId;  // アクション関数ID
};

// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct EventObjectWalkInitStub *eventObject, u8 direction);
// 座標を移動
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(struct EventObjectWalkInitStub *eventObject, s16 x, s16 y);
// ゆっくり歩行スプライトデータを設定
extern void SetWalkSlowSpriteData(struct SpriteWalkInitStub *sprite, u8 direction);

// ゆっくり歩行用NPCを初期化
void InitNpcForWalkSlow(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 direction)
{
    s16 x = eventObject->currentX;
    s16 y = eventObject->currentY;
    u8 eventFlags;

    // イベントオブジェクトの方向を設定
    SetEventObjectDirection(eventObject, direction);
    // 座標を移動
    MoveCoords(direction, &x, &y);
    // イベントオブジェクトの座標をシフト
    ShiftEventObjectCoords(eventObject, x, y);
    // ゆっくり歩行スプライトデータを設定
    SetWalkSlowSpriteData(sprite, direction);
    sprite->animBeginning = 0;
    eventFlags = eventObject->flags;
    eventFlags |= 4;
    eventObject->flags = eventFlags;
    sprite->actionFuncId = 1;
}
