// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

// イベントオブジェクトジャンプ用スタブ構造体
struct EventObjectJumpStub
{
    u8 flag0:1;  // フラグ0
    u8 flag1:1;  // フラグ1
    u8 flag2:1;  // フラグ2
    u8 flag3:1;  // フラグ3
    u8 flag4:1;  // フラグ4
    u8 flag5:1;  // フラグ5
    u8 flag6:1;  // フラグ6
    u8 flag7:1;  // フラグ7
    u8 pad01[0x0F];  // パディング
    s16 currentX;  // 現在のX座標
    s16 currentY;  // 現在のY座標
    u8 pad14[4];  // パディング
    u8 facingDirection:4;  // 向いている方向
    u8 movementDirection:4;  // 移動方向
};

// スプライトジャンプ用スタブ構造体
struct SpriteJumpStub
{
    u8 pad00[0x2C];  // パディング
    u8 flag2C0:1;  // フラグ2C0
    u8 flag2C1:1;  // フラグ2C1
    u8 flag2C2:1;  // フラグ2C2
    u8 flag2C3:1;  // フラグ2C3
    u8 flag2C4:1;  // フラグ2C4
    u8 flag2C5:1;  // フラグ2C5
    u8 flag2C6:1;  // フラグ2C6
    u8 flag2C7:1;  // フラグ2C7
    u8 pad2D[5];  // パディング
    s16 actionFuncId;  // アクション関数ID
    u8 pad34[2];  // パディング
    s16 jumpDataIndex;  // ジャンプデータインデックス
};

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern const s16 gEventObjectMovementData_084E6410[3];
extern const s16 gEventObjectMovementData_084E6416[3];

// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(
    struct EventObjectJumpStub *eventObject,
    u8 direction);
// 指定方向に座標を移動
extern void MoveCoordsInDirection(
    u8 direction,
    s16 *x,
    s16 *y,
    s16 deltaX,
    s16 deltaY);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(
    struct EventObjectJumpStub *eventObject,
    s16 x,
    s16 y);
// 静止中のイベントオブジェクトの座標をシフト
extern void ShiftStillEventObjectCoords(
    struct EventObjectJumpStub *eventObject);
// ジャンプスプライトデータを設定
extern void SetJumpSpriteData(
    struct SpriteJumpStub *sprite,
    u8 direction,
    u8 jumpDistance,
    u8 jumpDuration);
// 移動方向のアニメーション番号を取得
extern u8 GetMoveDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(
    struct EventObjectJumpStub *eventObject,
    struct SpriteJumpStub *sprite,
    u8 animNum);
// 影のフィールドエフェクトを実行
extern void DoShadowFieldEffect(
    struct EventObjectJumpStub *eventObject);

// ジャンプアニメーションコールバック型定義
typedef u8 (*JumpAnimCallback)(struct SpriteJumpStub *sprite);

// ジャンプアニメーションを更新
u8 UpdateJumpAnim(
    struct EventObjectJumpStub *eventObject,
    struct SpriteJumpStub *sprite,
    JumpAnimCallback callback)
{
    s16 jumpDistances[3];
    s16 x;
    s16 y;
    u8 result;

    // ジャンプ距離データをコピー
    memcpy(jumpDistances, gEventObjectMovementData_084E6416, 6);
    result = callback(sprite);

    if (result == 1 && jumpDistances[sprite->jumpDataIndex] != 0)
    {
        x = 0;
        y = 0;
        // 指定方向に座標を移動
        MoveCoordsInDirection(
            eventObject->movementDirection,
            &x,
            &y,
            jumpDistances[sprite->jumpDataIndex],
            jumpDistances[sprite->jumpDataIndex]);
        // イベントオブジェクトの座標をシフト
        ShiftEventObjectCoords(
            eventObject,
            eventObject->currentX + x,
            eventObject->currentY + y);
        eventObject->flag2 = 1;
        eventObject->flag4 = 1;
    }
    else if (result == 0xFF)
    {
        // 静止中のイベントオブジェクトの座標をシフト
        ShiftStillEventObjectCoords(eventObject);
        eventObject->flag3 = 1;
        eventObject->flag5 = 1;
        sprite->flag2C6 = 1;
    }

    return result;
}
