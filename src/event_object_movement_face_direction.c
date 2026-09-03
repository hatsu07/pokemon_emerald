// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト向きスタブ構造体
struct EventObjectFaceDirectionStub
{
    u8 pad00[0x18];           // パディング
    u8 facingDirection:4;     // 向き
    u8 upperDirectionBits:4;  // 上位方向ビット
};

// スプライト向きスタブ構造体
struct SpriteFaceDirectionStub
{
    u8 pad00[0x2C];      // パディング
    u8 flags;            // フラグ
    u8 pad2D[0x05];      // パディング
    s16 actionFuncId;    // アクション関数ID
};

// 外部関数宣言
extern void SetEventObjectDirection(struct EventObjectFaceDirectionStub *eventObject, u8 direction);
extern void ShiftStillEventObjectCoords(struct EventObjectFaceDirectionStub *eventObject);
extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void obj_npc_animation_step(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite,
    u8 animNum);

// 向きを設定する
void FaceDirection(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite,
    u8 direction)
{
    u8 flags;

    SetEventObjectDirection(eventObject, direction);
    ShiftStillEventObjectCoords(eventObject);
    obj_npc_animation_step(
        eventObject,
        sprite,
        GetMoveDirectionAnimNum(eventObject->facingDirection));
    flags = sprite->flags;
    flags |= 0x40;
    sprite->flags = flags;
    sprite->actionFuncId = 1;
}

// 下を向くステップ0
u8 MovementAction_FaceDown_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 1);
    return 1;
}

// 上を向くステップ0
u8 MovementAction_FaceUp_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 2);
    return 1;
}

// 左を向くステップ0
u8 MovementAction_FaceLeft_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 3);
    return 1;
}

// 右を向くステップ0
u8 MovementAction_FaceRight_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite)
{
    FaceDirection(eventObject, sprite, 4);
    return 1;
}
