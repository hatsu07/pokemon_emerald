// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;

// アクロウィリージャンプオブジェクト構造体
struct AcroWheelieJumpObject
{
    u32 fillerFlags0:22;  // フィラーフラグ0
    u32 hasShadow:1;      // 影を持つ
    u32 fillerFlags23:9;  // フィラーフラグ23
};

// アクロウィリージャンプスプライト構造体
struct AcroWheelieJumpSprite
{
    u8 filler00[0x32];    // フィラー
    u16 movementActionId; // 移動アクションID
};

// 外部関数宣言
extern void InitJump(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite,
    u8 direction,
    u8 distance,
    u8 type);
extern u8 GetAcroWheelieDirectionAnimNum(u8 direction);
extern void StartSpriteAnimIfDifferent(
    struct AcroWheelieJumpSprite *sprite,
    u8 animNum);
extern void DoShadowFieldEffect(struct AcroWheelieJumpObject *object);
extern u8 DoJumpAnim(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite);

// アクロウィリージャンプを初期化する
void InitAcroWheelieJump(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite,
    u8 direction,
    u8 distance,
    u8 type)
{
    InitJump(object, sprite, direction, distance, type);
    StartSpriteAnimIfDifferent(
        sprite,
        GetAcroWheelieDirectionAnimNum(direction));
    DoShadowFieldEffect(object);
}

// 関数宣言
u8 MovementAction_AcroWheelieHopFaceDown_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopFaceUp_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopFaceLeft_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopFaceRight_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopDown_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopUp_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopLeft_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopRight_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpDown_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpUp_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpLeft_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpRight_Step1(struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);

// アクロウィリーホップ向き（下）ステップ0
u8 MovementAction_AcroWheelieHopFaceDown_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 1, 0, 1);
    return MovementAction_AcroWheelieHopFaceDown_Step1(object, sprite);
}

// アクロウィリーホップ向き（下）ステップ1
u8 MovementAction_AcroWheelieHopFaceDown_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリーホップ向き（上）ステップ0
u8 MovementAction_AcroWheelieHopFaceUp_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 2, 0, 1);
    return MovementAction_AcroWheelieHopFaceUp_Step1(object, sprite);
}

// アクロウィリーホップ向き（上）ステップ1
u8 MovementAction_AcroWheelieHopFaceUp_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリーホップ向き（左）ステップ0
u8 MovementAction_AcroWheelieHopFaceLeft_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 3, 0, 1);
    return MovementAction_AcroWheelieHopFaceLeft_Step1(object, sprite);
}

// アクロウィリーホップ向き（左）ステップ1
u8 MovementAction_AcroWheelieHopFaceLeft_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリーホップ向き（右）ステップ0
u8 MovementAction_AcroWheelieHopFaceRight_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 4, 0, 1);
    return MovementAction_AcroWheelieHopFaceRight_Step1(object, sprite);
}

// アクロウィリーホップ向き（右）ステップ1
u8 MovementAction_AcroWheelieHopFaceRight_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリーホップ（下）ステップ0
u8 MovementAction_AcroWheelieHopDown_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 1, 1, 1);
    return MovementAction_AcroWheelieHopDown_Step1(object, sprite);
}

// アクロウィリーホップ（下）ステップ1
u8 MovementAction_AcroWheelieHopDown_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリーホップ（上）ステップ0
u8 MovementAction_AcroWheelieHopUp_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 2, 1, 1);
    return MovementAction_AcroWheelieHopUp_Step1(object, sprite);
}

// アクロウィリーホップ（上）ステップ1
u8 MovementAction_AcroWheelieHopUp_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリーホップ（左）ステップ0
u8 MovementAction_AcroWheelieHopLeft_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 3, 1, 1);
    return MovementAction_AcroWheelieHopLeft_Step1(object, sprite);
}

// アクロウィリーホップ（左）ステップ1
u8 MovementAction_AcroWheelieHopLeft_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリーホップ（右）ステップ0
u8 MovementAction_AcroWheelieHopRight_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 4, 1, 1);
    return MovementAction_AcroWheelieHopRight_Step1(object, sprite);
}

// アクロウィリーホップ（右）ステップ1
u8 MovementAction_AcroWheelieHopRight_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリージャンプ（下）ステップ0
u8 MovementAction_AcroWheelieJumpDown_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 1, 2, 0);
    return MovementAction_AcroWheelieJumpDown_Step1(object, sprite);
}

// アクロウィリージャンプ（下）ステップ1
u8 MovementAction_AcroWheelieJumpDown_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリージャンプ（上）ステップ0
u8 MovementAction_AcroWheelieJumpUp_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 2, 2, 0);
    return MovementAction_AcroWheelieJumpUp_Step1(object, sprite);
}

// アクロウィリージャンプ（上）ステップ1
u8 MovementAction_AcroWheelieJumpUp_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリージャンプ（左）ステップ0
u8 MovementAction_AcroWheelieJumpLeft_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 3, 2, 0);
    return MovementAction_AcroWheelieJumpLeft_Step1(object, sprite);
}

// アクロウィリージャンプ（左）ステップ1
u8 MovementAction_AcroWheelieJumpLeft_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// アクロウィリージャンプ（右）ステップ0
u8 MovementAction_AcroWheelieJumpRight_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    InitAcroWheelieJump(object, sprite, 4, 2, 0);
    return MovementAction_AcroWheelieJumpRight_Step1(object, sprite);
}

// アクロウィリージャンプ（右）ステップ1
u8 MovementAction_AcroWheelieJumpRight_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
