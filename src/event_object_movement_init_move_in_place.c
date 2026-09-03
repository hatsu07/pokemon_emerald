// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

// その場移動用スプライトスタブ構造体
struct SpriteWalkInPlaceStub
{
    u8 pad00[0x2C];  // パディング
    u8 field2C_0_5:6;  // フィールド2C_0_5
    u8 flag2C6:1;  // フラグ2C6
    u8 flag2C7:1;  // フラグ2C7
    u8 pad2D[5];  // パディング
    s16 actionFuncId;  // アクション関数ID
    u16 movementDelay;  // 移動遅延
};

// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(
    struct EventObjectWalkInPlaceStub *eventObject,
    u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite,
    u8 animNum);

// その場移動を初期化
void InitMoveInPlace(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite,
    u8 direction,
    u8 animNum,
    u16 duration)
{
    // イベントオブジェクトの方向を設定
    SetEventObjectDirection(eventObject, direction);
    // NPCにループアニメーションを適用
    npc_apply_anim_looping(eventObject, sprite, animNum);
    sprite->flag2C6 = 0;
    sprite->actionFuncId = 1;
    sprite->movementDelay = duration;
}
