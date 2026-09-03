// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 通常ジャンプ用オブジェクト構造体
struct JumpRegularObject
{
    u32 active:1;  // アクティブ
    u32 singleMovementActive:1;  // 単一移動アクティブ
    u32 triggerGroundEffectsOnMove:1;  // 移動時に地面エフェクトをトリガー
    u32 triggerGroundEffectsOnStop:1;  // 停止時に地面エフェクトをトリガー
    u32 disableCoveringGroundEffects:1;  // 地面エフェクトを無効化
    u32 landingJump:1;  // 着地ジャンプ
    u32 heldMovementActive:1;  // 保持移動アクティブ
    u32 heldMovementFinished:1;  // 保持移動完了

    u32 frozen:1;  // 凍結
    u32 facingDirectionLocked:1;  // 向き固定
    u32 disableAnim:1;  // アニメーション無効化
    u32 enableAnim:1;  // アニメーション有効化
    u32 inanimate:1;  // 無生物
    u32 invisible:1;  // 不可視
    u32 offScreen:1;  // 画面外
    u32 trackedByCamera:1;  // カメラ追跡

    u32 isPlayer:1;  // プレイヤー
    u32 hasReflection:1;  // 反射あり
    u32 inShortGrass:1;  // 短い草の中
    u32 inShallowFlowingWater:1;  // 浅い流れる水の中
    u32 inSandPile:1;  // 砂の山の中
    u32 inHotSprings:1;  // 温泉の中
    u32 hasShadow:1;  // 影あり
    u32 spriteAnimPausedBackup:1;  // スプライトアニメーション一時停止バックアップ
};

// 通常ジャンプ用スプライト構造体
struct JumpRegularSprite
{
    u8 filler[0x32];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 影を表示（場合による）
extern void maybe_shadow_1(
    struct JumpRegularObject *object,
    struct JumpRegularSprite *sprite,
    u8 direction,
    u8 distance,
    u8 jumpType);
// ジャンプアニメーションを実行
extern u8 DoJumpAnim(
    struct JumpRegularObject *object,
    struct JumpRegularSprite *sprite);

// 下にジャンプ（ステップ1）
u8 MovementAction_JumpDown_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);
// 上にジャンプ（ステップ1）
u8 MovementAction_JumpUp_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);
// 左にジャンプ（ステップ1）
u8 MovementAction_JumpLeft_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);
// 右にジャンプ（ステップ1）
u8 MovementAction_JumpRight_Step1(struct JumpRegularObject *, struct JumpRegularSprite *);

// 下にジャンプ（ステップ0）
u8 MovementAction_JumpDown_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // 影を表示（場合による）
    maybe_shadow_1(object, sprite, 1, 1, 2);
    return MovementAction_JumpDown_Step1(object, sprite);
}

// 下にジャンプ（ステップ1）
u8 MovementAction_JumpDown_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // ジャンプアニメーションを実行
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// 上にジャンプ（ステップ0）
u8 MovementAction_JumpUp_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // 影を表示（場合による）
    maybe_shadow_1(object, sprite, 2, 1, 2);
    return MovementAction_JumpUp_Step1(object, sprite);
}

// 上にジャンプ（ステップ1）
u8 MovementAction_JumpUp_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // ジャンプアニメーションを実行
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// 左にジャンプ（ステップ0）
u8 MovementAction_JumpLeft_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // 影を表示（場合による）
    maybe_shadow_1(object, sprite, 3, 1, 2);
    return MovementAction_JumpLeft_Step1(object, sprite);
}

// 左にジャンプ（ステップ1）
u8 MovementAction_JumpLeft_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // ジャンプアニメーションを実行
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}

// 右にジャンプ（ステップ0）
u8 MovementAction_JumpRight_Step0(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // 影を表示（場合による）
    maybe_shadow_1(object, sprite, 4, 1, 2);
    return MovementAction_JumpRight_Step1(object, sprite);
}

// 右にジャンプ（ステップ1）
u8 MovementAction_JumpRight_Step1(struct JumpRegularObject *object, struct JumpRegularSprite *sprite)
{
    // ジャンプアニメーションを実行
    if (DoJumpAnim(object, sprite))
    {
        object->hasShadow = 0;
        sprite->movementActionId = 2;
        return 1;
    }
    return 0;
}
