// 基本型定義
typedef unsigned char u8;

// 外部関数宣言
extern u8 GetAcroWheelieDirectionAnimNum(u8 direction);
extern u8 GetAcroEndWheelieDirectionAnimNum(u8 direction);
extern u8 GetAcroUnusedActionDirectionAnimNum(u8 direction);
extern void StartSpriteAnimInDirection(
    void *object,
    void *sprite,
    u8 direction,
    u8 animNum);

// アクロウィリー立ち上げ（下）ステップ0
u8 MovementAction_AcroPopWheelieDown_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        1,
        GetAcroWheelieDirectionAnimNum(1));
    return 0;
}

// アクロウィリー立ち上げ（上）ステップ0
u8 MovementAction_AcroPopWheelieUp_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        2,
        GetAcroWheelieDirectionAnimNum(2));
    return 0;
}

// アクロウィリー立ち上げ（左）ステップ0
u8 MovementAction_AcroPopWheelieLeft_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        3,
        GetAcroWheelieDirectionAnimNum(3));
    return 0;
}

// アクロウィリー立ち上げ（右）ステップ0
u8 MovementAction_AcroPopWheelieRight_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        4,
        GetAcroWheelieDirectionAnimNum(4));
    return 0;
}

// アクロウィリー終了（下）ステップ0
u8 MovementAction_AcroEndWheelieFaceDown_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        1,
        GetAcroEndWheelieDirectionAnimNum(1));
    return 0;
}

// アクロウィリー終了（上）ステップ0
u8 MovementAction_AcroEndWheelieFaceUp_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        2,
        GetAcroEndWheelieDirectionAnimNum(2));
    return 0;
}

// アクロウィリー終了（左）ステップ0
u8 MovementAction_AcroEndWheelieFaceLeft_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        3,
        GetAcroEndWheelieDirectionAnimNum(3));
    return 0;
}

// アクロウィリー終了（右）ステップ0
u8 MovementAction_AcroEndWheelieFaceRight_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        4,
        GetAcroEndWheelieDirectionAnimNum(4));
    return 0;
}

// 未使用アクロアクション（下）ステップ0
u8 MovementAction_UnusedAcroActionDown_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        1,
        GetAcroUnusedActionDirectionAnimNum(1));
    return 0;
}

// 未使用アクロアクション（上）ステップ0
u8 MovementAction_UnusedAcroActionUp_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        2,
        GetAcroUnusedActionDirectionAnimNum(2));
    return 0;
}

// 未使用アクロアクション（左）ステップ0
u8 MovementAction_UnusedAcroActionLeft_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        3,
        GetAcroUnusedActionDirectionAnimNum(3));
    return 0;
}

// 未使用アクロアクション（右）ステップ0
u8 MovementAction_UnusedAcroActionRight_Step0(
    void *object,
    void *sprite)
{
    StartSpriteAnimInDirection(
        object,
        sprite,
        4,
        GetAcroUnusedActionDirectionAnimNum(4));
    return 0;
}
