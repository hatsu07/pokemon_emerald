// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gFaceDirectionMovementActions[];
extern const u8 gWalkSlowMovementActions[];
extern const u8 gWalkNormalMovementActions[];
extern const u8 gWalkFastMovementActions[];
extern const u8 gRideWaterCurrentMovementActions[];
extern const u8 gWalkFastestMovementActions[];
extern const u8 gSlideMovementActions[];
extern const u8 gPlayerRunMovementActions[];
extern const u8 gJump2MovementActions[];
extern const u8 gJumpInPlaceMovementActions[];
extern const u8 gJumpInPlaceTurnAroundMovementActions[];
extern const u8 gJumpMovementActions[];
extern const u8 gJumpSpecialMovementActions[];
extern const u8 gWalkInPlaceSlowMovementActions[];
extern const u8 gWalkInPlaceNormalMovementActions[];
extern const u8 gWalkInPlaceFastMovementActions[];
extern const u8 gWalkInPlaceFastestMovementActions[];

// 向き移動アクションを取得する
u8 GetFaceDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gFaceDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// ゆっくり歩行移動アクションを取得する
u8 GetWalkSlowMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkSlowMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// 普通歩行移動アクションを取得する
u8 GetWalkNormalMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkNormalMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// 速歩移動アクションを取得する
u8 GetWalkFastMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkFastMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// 水流に乗る移動アクションを取得する
u8 GetRideWaterCurrentMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gRideWaterCurrentMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// 最速歩行移動アクションを取得する
u8 GetWalkFastestMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkFastestMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// スライド移動アクションを取得する
u8 GetSlideMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gSlideMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// プレイヤー走行移動アクションを取得する
u8 GetPlayerRunMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gPlayerRunMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// ジャンプ2移動アクションを取得する
u8 GetJump2MovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gJump2MovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// その場ジャンプ移動アクションを取得する
u8 GetJumpInPlaceMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gJumpInPlaceMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// その場ジャンプ方向転換移動アクションを取得する
u8 GetJumpInPlaceTurnAroundMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gJumpInPlaceTurnAroundMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// ジャンプ移動アクションを取得する
u8 GetJumpMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gJumpMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// 特殊ジャンプ移動アクションを取得する
u8 GetJumpSpecialMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gJumpSpecialMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// その場ゆっくり歩行移動アクションを取得する
u8 GetWalkInPlaceSlowMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkInPlaceSlowMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// その場普通歩行移動アクションを取得する
u8 GetWalkInPlaceNormalMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkInPlaceNormalMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// その場速歩移動アクションを取得する
u8 GetWalkInPlaceFastMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkInPlaceFastMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// その場最速歩行移動アクションを取得する
u8 GetWalkInPlaceFastestMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gWalkInPlaceFastestMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}
