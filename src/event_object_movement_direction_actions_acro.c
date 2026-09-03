// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gAcroWheelieFaceDirectionMovementActions[];
extern const u8 gAcroPopWheelieFaceDirectionMovementActions[];
extern const u8 gAcroEndWheelieFaceDirectionMovementActions[];
extern const u8 gAcroWheelieHopFaceDirectionMovementActions[];
extern const u8 gAcroWheelieHopDirectionMovementActions[];
extern const u8 gAcroWheelieJumpDirectionMovementActions[];
extern const u8 gAcroWheelieInPlaceDirectionMovementActions[];
extern const u8 gAcroPopWheelieMoveDirectionMovementActions[];
extern const u8 gAcroWheelieMoveDirectionMovementActions[];
extern const u8 gAcroEndWheelieMoveDirectionMovementActions[];

// アクロウィリー向き移動アクションを取得する
u8 GetAcroWheelieFaceDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroWheelieFaceDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロポップウィリー向き移動アクションを取得する
u8 GetAcroPopWheelieFaceDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroPopWheelieFaceDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロ終了ウィリー向き移動アクションを取得する
u8 GetAcroEndWheelieFaceDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroEndWheelieFaceDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロウィリーホップ向き移動アクションを取得する
u8 GetAcroWheelieHopFaceDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroWheelieHopFaceDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロウィリーホップ移動アクションを取得する
u8 GetAcroWheelieHopDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroWheelieHopDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロウィリージャンプ移動アクションを取得する
u8 GetAcroWheelieJumpDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroWheelieJumpDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロウィリーその場移動アクションを取得する
u8 GetAcroWheelieInPlaceDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroWheelieInPlaceDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロポップウィリー移動アクションを取得する
u8 GetAcroPopWheelieMoveDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroPopWheelieMoveDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロウィリー移動アクションを取得する
u8 GetAcroWheelieMoveDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroWheelieMoveDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}

// アクロ終了ウィリー移動アクションを取得する
u8 GetAcroEndWheelieMoveDirectionMovementAction(u8 direction)
{
    u8 actions[5];
    memcpy(actions, gAcroEndWheelieMoveDirectionMovementActions, 5);
    if (direction > 4)
        direction = 0;
    return actions[direction];
}
