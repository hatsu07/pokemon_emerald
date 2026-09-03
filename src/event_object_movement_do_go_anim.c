// 基本型定義
typedef unsigned char u8;

// イベントオブジェクト実行スタブ構造体
struct EventObjectDoGoStub
{
    u8 pad00[0x18];           // パディング
    u8 facingDirection:4;     // 向き
    u8 upperDirectionBits:4;  // 上位方向ビット
};

// スプライト実行スタブ構造体
struct SpriteDoGoStub
{
    u8 pad00[0x33];           // パディング
};

// 方向アニメーション関数型
typedef u8 (*DirectionAnimFunc)(u8 direction);

// 方向アニメーション関数テーブル構造体
struct DirectionAnimFuncTable
{
    DirectionAnimFunc funcs[5];  // 関数配列
};

// 外部変数宣言
extern const struct DirectionAnimFuncTable gDirectionAnimFuncTable;

// 外部関数宣言
extern void npc_apply_direction(
    struct EventObjectDoGoStub *eventObject,
    struct SpriteDoGoStub *sprite,
    u8 direction,
    u8 duration);
extern void npc_apply_anim_looping(
    struct EventObjectDoGoStub *eventObject,
    struct SpriteDoGoStub *sprite,
    u8 animNum);

// 移動アニメーションを実行する
void do_go_anim(
    struct EventObjectDoGoStub *eventObject,
    struct SpriteDoGoStub *sprite,
    u8 direction,
    u8 animType)
{
    struct DirectionAnimFuncTable funcs = gDirectionAnimFuncTable;

    npc_apply_direction(eventObject, sprite, direction, animType);
    npc_apply_anim_looping(
        eventObject,
        sprite,
        funcs.funcs[animType](eventObject->facingDirection));
}
