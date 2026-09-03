// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトその場ジャンプスタブ構造体
struct EventObjectJumpInPlaceStub
{
    u8 pad00[0x18];          // パディング
    u8 facingDirection:4;    // 向き
    u8 movementDirection:4;  // 移動方向
};

// スプライトその場ジャンプスタブ構造体
struct SpriteJumpInPlaceStub
{
    u8 pad00[0x2C];          // パディング
};

// 外部関数宣言
extern u8 DoJumpAnimStep(
    struct EventObjectJumpInPlaceStub *eventObject,
    struct SpriteJumpInPlaceStub *sprite);
extern u8 GetOppositeDirection(u8 direction);
extern void SetEventObjectDirection(
    struct EventObjectJumpInPlaceStub *eventObject,
    u8 direction);
extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void obj_npc_animation_step(
    struct EventObjectJumpInPlaceStub *eventObject,
    struct SpriteJumpInPlaceStub *sprite,
    u8 animNum);

// その場ジャンプアニメーションを実行する
u8 DoJumpInPlaceAnim(
    struct EventObjectJumpInPlaceStub *eventObject,
    struct SpriteJumpInPlaceStub *sprite)
{
    u8 result = DoJumpAnimStep(eventObject, sprite);

    if (result == 1)
    {
        SetEventObjectDirection(
            eventObject,
            GetOppositeDirection(eventObject->movementDirection));
        obj_npc_animation_step(
            eventObject,
            sprite,
            GetMoveDirectionAnimNum(eventObject->facingDirection));
    }
    else if (result == 0xFF)
    {
        return 1;
    }

    return 0;
}
