// 基本型定義
typedef unsigned char u8;

// 反射可視性用オブジェクト構造体
struct ReflectionVisibilityObject
{
    u8 filler[3];  // フィラー

    u8 spriteAffineAnimPausedBackup:1;  // スプライトアフィンアニメーション一時停止バックアップ
    u8 disableJumpLandingGroundEffect:1;  // ジャンプ着地地面エフェクトを無効化
    u8 fixedPriority:1;  // 固定優先度
    u8 hideReflection:1;  // 反射を非表示
    u8 fillerFlags:4;  // フィラーフラグ
};

// 反射を非表示（ステップ0）
u8 MovementAction_HideReflection_Step0(
    struct ReflectionVisibilityObject *object,
    void *sprite)
{
    object->hideReflection = 1;
    return 1;
}

// 反射を表示（ステップ0）
u8 MovementAction_ShowReflection_Step0(
    struct ReflectionVisibilityObject *object,
    void *sprite)
{
    object->hideReflection = 0;
    return 1;
}
