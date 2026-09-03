// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// シンプル移動オブジェクト構造体
struct SimpleMovementObject
{
    u32 active:1;                              // アクティブ
    u32 singleMovementActive:1;                // 単一移動アクティブ
    u32 triggerGroundEffectsOnMove:1;           // 移動時地面エフェクトトリガー
    u32 triggerGroundEffectsOnStop:1;           // 停止時地面エフェクトトリガー
    u32 disableCoveringGroundEffects:1;         // 覆い地面エフェクト無効
    u32 landingJump:1;                          // 着地ジャンプ
    u32 heldMovementActive:1;                   // 保持移動アクティブ
    u32 heldMovementFinished:1;                 // 保持移動完了

    u32 frozen:1;                               // 凍結
    u32 facingDirectionLocked:1;               // 向きロック
    u32 disableAnim:1;                          // アニメーション無効
    u32 enableAnim:1;                           // アニメーション有効
    u32 inanimate:1;                            // 無生命
    u32 invisible:1;                            // 不可視
    u32 offScreen:1;                            // 画面外
    u32 trackedByCamera:1;                      // カメラ追跡

    u32 isPlayer:1;                             // プレイヤー
    u32 hasReflection:1;                        // 反射あり
    u32 inShortGrass:1;                         // 短草中
    u32 inShallowFlowingWater:1;                // 浅い流水中
    u32 inSandPile:1;                           // 砂山中
    u32 inHotSprings:1;                         // 温泉中
    u32 hasShadow:1;                            // 影あり
    u32 spriteAnimPausedBackup:1;               // スプライトアニメーション一時停止バックアップ

    u32 spriteAffineAnimPausedBackup:1;         // スプライトアフィンアニメーション一時停止バックアップ
    u32 disableJumpLandingGroundEffect:1;        // ジャンプ着地地面エフェクト無効
    u32 fixedPriority:1;                         // 固定プライオリティ
    u32 hideReflection:1;                       // 反射非表示
    u32 fillerFlags:4;                          // フィラーフラグ

    u8 filler[2];                               // フィラー
    u8 movementType;                            // 移動タイプ
};

// シンプル移動スプライト構造体
struct SimpleMovementSprite
{
    u8 filler[0x32];       // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 外部変数宣言
extern const u8 gEventObjectMovementData_084DDA21[];

// 外部関数宣言
extern void FaceDirection(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite,
    u8 direction);
extern void StartSpriteAnimInDirection(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite,
    u8 direction,
    u8 animNum);

// 元の方向を向くステップ0
u8 MovementAction_FaceOriginalDirection_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    FaceDirection(object, sprite, gEventObjectMovementData_084DDA21[object->movementType]);
    return 1;
}

// ジョーイお姉さんお辞儀ステップ0
u8 MovementAction_NurseJoyBowDown_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    StartSpriteAnimInDirection(object, sprite, 1, 0x14);
    return 0;
}

// ジャンプ着地地面エフェクト有効ステップ0
u8 MovementAction_EnableJumpLandingGroundEffect_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    object->disableJumpLandingGroundEffect = 0;
    sprite->movementActionId = 1;
    return 1;
}

// ジャンプ着地地面エフェクト無効ステップ0
u8 MovementAction_DisableJumpLandingGroundEffect_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    object->disableJumpLandingGroundEffect = 1;
    sprite->movementActionId = 1;
    return 1;
}

// アニメーション無効ステップ0
u8 MovementAction_DisableAnimation_Step0(
    struct SimpleMovementObject *object,
    struct SimpleMovementSprite *sprite)
{
    object->inanimate = 1;
    sprite->movementActionId = 1;
    return 1;
}
