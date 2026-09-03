// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// アクロウィリー向きスプライト構造体
struct AcroWheelieFaceSprite
{
    u8 filler00[0x2C];         // フィラー

    u8 filler2C:6;             // フィラー
    u8 animPaused:1;           // アニメーション一時停止
    u8 affineAnimPaused:1;     // アフィンアニメーション一時停止

    u8 filler2D[5];            // フィラー
    u16 movementActionId;      // 移動アクションID
};

// 外部関数宣言
extern void SetEventObjectDirection(void *object, u8 direction);
extern void ShiftStillEventObjectCoords(void *object);
extern u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction);
extern void obj_npc_animation_step(
    void *object,
    struct AcroWheelieFaceSprite *sprite,
    u8 animNum);

// アクロウィリー向きを設定する
void AcroWheelieFaceDirection(
    void *object,
    struct AcroWheelieFaceSprite *sprite,
    u8 direction)
{
    SetEventObjectDirection(object, direction);
    ShiftStillEventObjectCoords(object);
    obj_npc_animation_step(
        object,
        sprite,
        GetAcroWheeliePedalDirectionAnimNum(direction));
    sprite->animPaused = 1;
    sprite->movementActionId = 1;
}

// アクロウィリー向き（下）ステップ0
u8 MovementAction_AcroWheelieFaceDown_Step0(
    void *object,
    struct AcroWheelieFaceSprite *sprite)
{
    AcroWheelieFaceDirection(object, sprite, 1);
    return 1;
}

// アクロウィリー向き（上）ステップ0
u8 MovementAction_AcroWheelieFaceUp_Step0(
    void *object,
    struct AcroWheelieFaceSprite *sprite)
{
    AcroWheelieFaceDirection(object, sprite, 2);
    return 1;
}

// アクロウィリー向き（左）ステップ0
u8 MovementAction_AcroWheelieFaceLeft_Step0(
    void *object,
    struct AcroWheelieFaceSprite *sprite)
{
    AcroWheelieFaceDirection(object, sprite, 3);
    return 1;
}

// アクロウィリー向き（右）ステップ0
u8 MovementAction_AcroWheelieFaceRight_Step0(
    void *object,
    struct AcroWheelieFaceSprite *sprite)
{
    AcroWheelieFaceDirection(object, sprite, 4);
    return 1;
}
