// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 特殊ジャンプ用オブジェクト構造体
struct JumpSpecialObject
{
    u32 active:1;  // アクティブ
    u32 singleMovementActive:1;  // 単一移動アクティブ
    u32 triggerGroundEffectsOnMove:1;  // 移動時に地面エフェクトをトリガー
    u32 triggerGroundEffectsOnStop:1;  // 停止時に地面エフェクトをトリガー
    u32 disableCoveringGroundEffects:1;  // 地面エフェクトを無効化
    u32 landingJump:1;  // 着地ジャンプ
    u32 heldMovementActive:1;  // 保持移動アクティブ
    u32 heldMovementFinished:1;  // 保持移動完了
};

// 特殊ジャンプ用スプライト構造体
struct JumpSpecialSprite
{
    u8 filler[0x32];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// ジャンプを初期化
extern void InitJump(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite,
    u8 direction,
    u8 jumpType,
    u8 unknown);
// 特殊ジャンプ方向のアニメーション番号を取得
extern u8 GetJumpSpecialDirectionAnimNum(u8 direction);
// スプライトアニメーションを開始
extern void StartSpriteAnim(struct JumpSpecialSprite *sprite, u8 animNum);
// 特殊ジャンプアニメーションを実行
extern u8 DoJumpSpecialAnim(struct JumpSpecialObject *object, struct JumpSpecialSprite *sprite);

// 特殊ジャンプ（下）ステップ1
u8 MovementAction_JumpSpecialDown_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);
// 特殊ジャンプ（上）ステップ1
u8 MovementAction_JumpSpecialUp_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);
// 特殊ジャンプ（左）ステップ1
u8 MovementAction_JumpSpecialLeft_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);
// 特殊ジャンプ（右）ステップ1
u8 MovementAction_JumpSpecialRight_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite);

// 特殊ジャンプを初期化
void InitJumpSpecial(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite,
    u8 direction)
{
    // ジャンプを初期化
    InitJump(object, sprite, direction, 1, 0);
    // スプライトアニメーションを開始
    StartSpriteAnim(sprite, GetJumpSpecialDirectionAnimNum(direction));
}

// 特殊ジャンプ（下）ステップ0
u8 MovementAction_JumpSpecialDown_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプを初期化
    InitJumpSpecial(object, sprite, 1);
    return MovementAction_JumpSpecialDown_Step1(object, sprite);
}

// 特殊ジャンプ（下）ステップ1
u8 MovementAction_JumpSpecialDown_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプアニメーションを実行
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}

// 特殊ジャンプ（上）ステップ0
u8 MovementAction_JumpSpecialUp_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプを初期化
    InitJumpSpecial(object, sprite, 2);
    return MovementAction_JumpSpecialUp_Step1(object, sprite);
}

// 特殊ジャンプ（上）ステップ1
u8 MovementAction_JumpSpecialUp_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプアニメーションを実行
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}

// 特殊ジャンプ（左）ステップ0
u8 MovementAction_JumpSpecialLeft_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプを初期化
    InitJumpSpecial(object, sprite, 3);
    return MovementAction_JumpSpecialLeft_Step1(object, sprite);
}

// 特殊ジャンプ（左）ステップ1
u8 MovementAction_JumpSpecialLeft_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプアニメーションを実行
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}

// 特殊ジャンプ（右）ステップ0
u8 MovementAction_JumpSpecialRight_Step0(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプを初期化
    InitJumpSpecial(object, sprite, 4);
    return MovementAction_JumpSpecialRight_Step1(object, sprite);
}

// 特殊ジャンプ（右）ステップ1
u8 MovementAction_JumpSpecialRight_Step1(
    struct JumpSpecialObject *object,
    struct JumpSpecialSprite *sprite)
{
    // 特殊ジャンプアニメーションを実行
    if (DoJumpSpecialAnim(object, sprite))
    {
        sprite->movementActionId = 2;
        object->landingJump = 0;
        return 1;
    }
    return 0;
}
