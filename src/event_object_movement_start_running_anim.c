// 基本型定義
typedef unsigned char u8;

// 走行用イベントオブジェクトスタブ構造体
struct EventObjectRunningStub
{
    u8 pad00[0x18];  // パディング
    u8 facingDirection:4;  // 向いている方向
    u8 upperDirectionBits:4;  // 上位方向ビット
};

// 走行用スプライトスタブ構造体
struct SpriteRunningStub
{
    u8 pad00[0x33];  // パディング
};

// NPCに方向を適用
extern void npc_apply_direction(
    struct EventObjectRunningStub *eventObject,
    struct SpriteRunningStub *sprite,
    u8 direction,
    u8 duration);
// 走行方向のアニメーション番号を取得
extern u8 GetRunningDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(
    struct EventObjectRunningStub *eventObject,
    struct SpriteRunningStub *sprite,
    u8 animNum);

// 走行アニメーションを開始
void StartRunningAnim(
    struct EventObjectRunningStub *eventObject,
    struct SpriteRunningStub *sprite,
    u8 direction)
{
    // NPCに方向を適用
    npc_apply_direction(eventObject, sprite, direction, 1);
    // NPCにループアニメーションを適用
    npc_apply_anim_looping(
        eventObject,
        sprite,
        GetRunningDirectionAnimNum(eventObject->facingDirection));
}
