// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;

// NPC移動用イベントオブジェクトスタブ構造体
struct EventObjectNpcMoveStub
{
    u8 flags;  // フラグ
    u8 pad01[0x0F];  // パディング
    s16 currentX;  // 現在のX座標
    s16 currentY;  // 現在のY座標
};

// NPC移動用スプライトスタブ構造体
struct SpriteNpcMoveStub
{
    u8 pad00[0x2C];  // パディング
    u8 lowerFlags:6;  // 下位フラグ
    u8 animBeginning:1;  // アニメーション開始
    u8 upperFlag:1;  // 上位フラグ
    u8 pad2D[5];  // パディング
    s16 actionFuncId;  // アクション関数ID
};

extern u32 gEwram_JP_02037258;
// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct EventObjectNpcMoveStub *eventObject, u8 direction);
// 座標を移動
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(struct EventObjectNpcMoveStub *eventObject, s16 x, s16 y);
// NPCミニステップリセット
extern void oamt_npc_ministep_reset(struct SpriteNpcMoveStub *sprite, u8 direction, u8 duration);
// ロックされたオブジェクトイベントインデックスを検索
extern u8 FindLockedObjectEventIndex(struct EventObjectNpcMoveStub *eventObject);

// NPCに方向を適用
void npc_apply_direction(
    struct EventObjectNpcMoveStub *eventObject,
    struct SpriteNpcMoveStub *sprite,
    u8 direction,
    u8 duration)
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
    // NPCミニステップリセット
    oamt_npc_ministep_reset(sprite, direction, duration);
    sprite->animBeginning = 0;
    if (gEwram_JP_02037258 != 0 && FindLockedObjectEventIndex(eventObject) != 0x10)
        sprite->animBeginning = 1;
    eventFlags = eventObject->flags;
    eventFlags |= 4;
    eventObject->flags = eventFlags;
    sprite->actionFuncId = 1;
}
