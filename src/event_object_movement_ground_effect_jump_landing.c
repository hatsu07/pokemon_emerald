// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

// 地面エフェクトオブジェクト構造体
struct GroundEffectObject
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

    u8 filler[26];                              // フィラー
    u8 currentMetatileBehavior;                 // 現在のメタタイル挙動
    u8 previousMetatileBehavior;                // 前のメタタイル挙動
};

// メタタイル挙動述語関数型
typedef bool8 (*MetatileBehaviorPredicate)(u8);

// 外部変数宣言
extern MetatileBehaviorPredicate gJumpLandingMetatileBehaviorPredicates[];
extern u32 gEventObjectMovementData_084E6A50[];

// ジャンプ着地地面エフェクトフラグを取得する
void GetGroundEffectFlags_JumpLanding(struct GroundEffectObject *objEvent, u32 *flags)
{
    u8 i;

    if (objEvent->landingJump && !objEvent->disableJumpLandingGroundEffect)
    {
        i = 0;
        do
        {
            if (gJumpLandingMetatileBehaviorPredicates[i](objEvent->currentMetatileBehavior))
            {
                *flags |= gEventObjectMovementData_084E6A50[i];
                break;
            }
            i++;
        } while (i <= 5);
    }
}
