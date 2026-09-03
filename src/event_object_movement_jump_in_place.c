// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// その場ジャンプオブジェクト構造体
struct JumpInPlaceObject
{
    u32 active:1;                         // アクティブ
    u32 singleMovementActive:1;           // 単一移動アクティブ
    u32 triggerGroundEffectsOnMove:1;    // 移動時地面エフェクトトリガー
    u32 triggerGroundEffectsOnStop:1;     // 停止時地面エフェクトトリガー
    u32 disableCoveringGroundEffects:1;   // 地面エフェクト無効
    u32 landingJump:1;                    // 着地ジャンプ
    u32 heldMovementActive:1;             // ホールド移動アクティブ
    u32 heldMovementFinished:1;           // ホールド移動完了

    u32 frozen:1;                         // 凍結
    u32 facingDirectionLocked:1;          // 向きロック
    u32 disableAnim:1;                    // アニメーション無効
    u32 enableAnim:1;                     // アニメーション有効
    u32 inanimate:1;                      // 無生物
    u32 invisible:1;                      // 不可視
    u32 offScreen:1;                      // 画面外
    u32 trackedByCamera:1;                 // カメラ追跡

    u32 isPlayer:1;                       // プレイヤー
    u32 hasReflection:1;                  // 反射あり
    u32 inShortGrass:1;                   // 短い草の中
    u32 inShallowFlowingWater:1;          // 浅い流れる水の中
    u32 inSandPile:1;                     // 砂の中
    u32 inHotSprings:1;                   // 温泉の中
    u32 hasShadow:1;                      // 影あり
    u32 spriteAnimPausedBackup:1;         // スプライトアニメーション一時停止バックアップ
};

// その場ジャンプスプライト構造体
struct JumpInPlaceSprite
{
    u8 filler[0x32];          // フィラー
    u16 movementActionId;     // 移動アクションID
};

// 影描画関数
extern void maybe_shadow_1(
    struct JumpInPlaceObject *object,
    struct JumpInPlaceSprite *sprite,
    u8 direction,
    u8 distance,
    u8 jumpType);
// ジャンプアニメーション実行関数
extern u8 DoJumpAnim(
    struct JumpInPlaceObject *object,
    struct JumpInPlaceSprite *sprite);

// その場ジャンプステップ1関数宣言
u8 MovementAction_JumpInPlaceDown_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceUp_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceLeft_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceRight_Step1(struct JumpInPlaceObject *, struct JumpInPlaceSprite *);

// 移動アクション：その場ジャンプ下ステップ0
u8 MovementAction_JumpInPlaceDown_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 1, 0, 0);
    return MovementAction_JumpInPlaceDown_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ下ステップ1
u8 MovementAction_JumpInPlaceDown_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// 移動アクション：その場ジャンプ上ステップ0
u8 MovementAction_JumpInPlaceUp_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 2, 0, 0);
    return MovementAction_JumpInPlaceUp_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ上ステップ1
u8 MovementAction_JumpInPlaceUp_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// 移動アクション：その場ジャンプ左ステップ0
u8 MovementAction_JumpInPlaceLeft_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 3, 0, 0);
    return MovementAction_JumpInPlaceLeft_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ左ステップ1
u8 MovementAction_JumpInPlaceLeft_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// 移動アクション：その場ジャンプ右ステップ0
u8 MovementAction_JumpInPlaceRight_Step0(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    maybe_shadow_1(object, sprite, 4, 0, 0);
    return MovementAction_JumpInPlaceRight_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ右ステップ1
u8 MovementAction_JumpInPlaceRight_Step1(struct JumpInPlaceObject *object, struct JumpInPlaceSprite *sprite)
{
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
