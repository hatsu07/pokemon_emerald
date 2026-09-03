// 基本型定義
typedef unsigned char u8;

// ゆっくり歩行初期化用イベントオブジェクトスタブ構造体
struct EventObjectWalkInitStub
{
    u8 pad00[0x18];  // パディング
    u8 facingDirection:4;  // 向いている方向
    u8 upperDirectionBits:4;  // 上位方向ビット
};

// ゆっくり歩行初期化用スプライトスタブ構造体
struct SpriteWalkInitStub
{
    u8 pad00[0x33];  // パディング
};

// ゆっくり歩行用NPCを初期化
extern void InitNpcForWalkSlow(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 direction);
// 移動方向のアニメーション番号を取得
extern u8 GetMoveDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 animNum);

// ゆっくり歩行を初期化
void InitWalkSlow(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 direction)
{
    // ゆっくり歩行用NPCを初期化
    InitNpcForWalkSlow(eventObject, sprite, direction);
    // NPCにループアニメーションを適用
    npc_apply_anim_looping(
        eventObject,
        sprite,
        GetMoveDirectionAnimNum(eventObject->facingDirection));
}
