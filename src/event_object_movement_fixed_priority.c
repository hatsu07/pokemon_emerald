// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 固定プライオリティオブジェクト構造体
struct FixedPriorityObject
{
    u8 filler[3];                              // フィラー

    u8 spriteAffineAnimPausedBackup:1;         // スプライトアフィンアニメーション一時停止バックアップ
    u8 disableJumpLandingGroundEffect:1;      // ジャンプ着地地面エフェクト無効
    u8 fixedPriority:1;                       // 固定プライオリティ
    u8 hideReflection:1;                      // 反射非表示
    u8 fillerFlags:4;                         // フィラーフラグ
};

// 固定プライオリティスプライト構造体
struct FixedPrioritySprite
{
    u8 filler[0x32];       // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 固定プライオリティ設定ステップ0
u8 MovementAction_SetFixedPriority_Step0(
    struct FixedPriorityObject *object,
    struct FixedPrioritySprite *sprite)
{
    object->fixedPriority = 1;
    sprite->movementActionId = 1;
    return 1;
}

// 固定プライオリティクリアステップ0
u8 MovementAction_ClearFixedPriority_Step0(
    struct FixedPriorityObject *object,
    struct FixedPrioritySprite *sprite)
{
    object->fixedPriority = 0;
    sprite->movementActionId = 1;
    return 1;
}
