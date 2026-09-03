// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// アクロポップオブジェクト構造体
struct AcroPopObject
{
    u8 filler00[0x18];        // フィラー

    u8 facingDirection:4;     // 向き
    u8 filler18:4;           // フィラー
};

// アクロポップスプライト構造体
struct AcroPopSprite
{
    u8 filler00[0x32];       // フィラー
    u16 movementActionId;    // 移動アクションID
};

// 外部関数宣言
extern u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction);
extern u8 GetAcroWheelieDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite,
    u8 direction,
    u8 animNum,
    u8 speed);
extern u8 MovementAction_WalkInPlace_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite);

extern void npc_apply_direction(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite,
    u8 direction,
    u8 speed);
extern void StartSpriteAnim(struct AcroPopSprite *sprite, u8 animNum);
extern void SeekSpriteAnim(struct AcroPopSprite *sprite, u8 frame);
extern u8 npc_obj_ministep_stop_on_arrival(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite);

// アクロウィリーその場（下）ステップ0
u8 MovementAction_AcroWheelieInPlaceDown_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitMoveInPlace(
        object,
        sprite,
        1,
        GetAcroWheeliePedalDirectionAnimNum(1),
        8);
    return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロウィリーその場（上）ステップ0
u8 MovementAction_AcroWheelieInPlaceUp_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitMoveInPlace(
        object,
        sprite,
        2,
        GetAcroWheeliePedalDirectionAnimNum(2),
        8);
    return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロウィリーその場（左）ステップ0
u8 MovementAction_AcroWheelieInPlaceLeft_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitMoveInPlace(
        object,
        sprite,
        3,
        GetAcroWheeliePedalDirectionAnimNum(3),
        8);
    return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロウィリーその場（右）ステップ0
u8 MovementAction_AcroWheelieInPlaceRight_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitMoveInPlace(
        object,
        sprite,
        4,
        GetAcroWheeliePedalDirectionAnimNum(4),
        8);
    return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロポップウィリーを初期化する
void InitAcroPopWheelie(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite,
    u8 direction,
    u8 speed)
{
    npc_apply_direction(object, sprite, direction, speed);
    StartSpriteAnim(
        sprite,
        GetAcroWheelieDirectionAnimNum(object->facingDirection));
    SeekSpriteAnim(sprite, 0);
}

// 関数宣言
u8 MovementAction_AcroPopWheelieMoveDown_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite);
u8 MovementAction_AcroPopWheelieMoveUp_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite);
u8 MovementAction_AcroPopWheelieMoveLeft_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite);
u8 MovementAction_AcroPopWheelieMoveRight_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite);

// アクロポップウィリー移動（下）ステップ0
u8 MovementAction_AcroPopWheelieMoveDown_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitAcroPopWheelie(object, sprite, 1, 1);
    return MovementAction_AcroPopWheelieMoveDown_Step1(object, sprite);
}

// アクロポップウィリー移動（下）ステップ1
u8 MovementAction_AcroPopWheelieMoveDown_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロポップウィリー移動（上）ステップ0
u8 MovementAction_AcroPopWheelieMoveUp_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitAcroPopWheelie(object, sprite, 2, 1);
    return MovementAction_AcroPopWheelieMoveUp_Step1(object, sprite);
}

// アクロポップウィリー移動（上）ステップ1
u8 MovementAction_AcroPopWheelieMoveUp_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロポップウィリー移動（左）ステップ0
u8 MovementAction_AcroPopWheelieMoveLeft_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitAcroPopWheelie(object, sprite, 3, 1);
    return MovementAction_AcroPopWheelieMoveLeft_Step1(object, sprite);
}

// アクロポップウィリー移動（左）ステップ1
u8 MovementAction_AcroPopWheelieMoveLeft_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロポップウィリー移動（右）ステップ0
u8 MovementAction_AcroPopWheelieMoveRight_Step0(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    InitAcroPopWheelie(object, sprite, 4, 1);
    return MovementAction_AcroPopWheelieMoveRight_Step1(object, sprite);
}

// アクロポップウィリー移動（右）ステップ1
u8 MovementAction_AcroPopWheelieMoveRight_Step1(
    struct AcroPopObject *object,
    struct AcroPopSprite *sprite)
{
    if (npc_obj_ministep_stop_on_arrival(object, sprite))
    {
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
