// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE  1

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

// 外部関数宣言
extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8);
extern bool8 MetatileBehavior_IsDeepSand(u8);
extern bool8 MetatileBehavior_IsSandOrDeepSand(u8);
extern bool8 MetatileBehavior_IsFootprints(u8);
extern bool8 MetatileBehavior_IsShallowFlowingWater(u8);
extern bool8 MetatileBehavior_IsPacifidlogLog(u8);
extern bool8 MetatileBehavior_IsPuddle(u8);
extern bool8 MetatileBehavior_HasRipples(u8);
extern bool8 MetatileBehavior_IsShortGrass(u8);
extern bool8 MetatileBehavior_IsHotSprings(u8);
extern bool8 MetatileBehavior_IsSeaweed(u8);

// 地面エフェクトフラグ定義
#define GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE     0x00000008  // 移動時背の高い草
#define GROUND_EFFECT_FLAG_SHALLOW_FLOWING_WATER  0x00000040  // 浅い流水
#define GROUND_EFFECT_FLAG_SAND                   0x00000080  // 砂
#define GROUND_EFFECT_FLAG_DEEP_SAND              0x00000100  // 深い砂
#define GROUND_EFFECT_FLAG_RIPPLE                 0x00000200  // 波紋
#define GROUND_EFFECT_FLAG_PUDDLE                 0x00000400  // 水たまり
#define GROUND_EFFECT_FLAG_SAND_PILE              0x00000800  // 砂山
#define GROUND_EFFECT_FLAG_SHORT_GRASS            0x00020000  // 短草
#define GROUND_EFFECT_FLAG_HOT_SPRINGS            0x00040000  // 温泉
#define GROUND_EFFECT_FLAG_SEAWEED                0x00080000  // 海藻

// 歩行開始時の背の高い草地面エフェクトフラグを取得する
void GetGroundEffectFlags_LongGrassOnBeginStep(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsLongGrass_Duplicate(objEvent->currentMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE;
}

// 足跡地面エフェクトフラグを取得する
void GetGroundEffectFlags_Tracks(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsDeepSand(objEvent->previousMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_DEEP_SAND;
    else if (MetatileBehavior_IsSandOrDeepSand(objEvent->previousMetatileBehavior)
          || MetatileBehavior_IsFootprints(objEvent->previousMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_SAND;
}

// 砂山地面エフェクトフラグを取得する
void GetGroundEffectFlags_SandHeap(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsDeepSand(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsDeepSand(objEvent->previousMetatileBehavior))
    {
        if (!objEvent->inSandPile)
        {
            objEvent->inSandPile = FALSE;
            objEvent->inSandPile = TRUE;
            *flags |= GROUND_EFFECT_FLAG_SAND_PILE;
        }
    }
    else
    {
        objEvent->inSandPile = FALSE;
    }
}

// 浅い流水地面エフェクトフラグを取得する
void GetGroundEffectFlags_ShallowFlowingWater(struct GroundEffectObject *objEvent, u32 *flags)
{
    if ((MetatileBehavior_IsShallowFlowingWater(objEvent->currentMetatileBehavior)
      && MetatileBehavior_IsShallowFlowingWater(objEvent->previousMetatileBehavior))
     || (MetatileBehavior_IsPacifidlogLog(objEvent->currentMetatileBehavior)
      && MetatileBehavior_IsPacifidlogLog(objEvent->previousMetatileBehavior)))
    {
        if (!objEvent->inShallowFlowingWater)
        {
            objEvent->inShallowFlowingWater = FALSE;
            objEvent->inShallowFlowingWater = TRUE;
            *flags |= GROUND_EFFECT_FLAG_SHALLOW_FLOWING_WATER;
        }
    }
    else
    {
        objEvent->inShallowFlowingWater = FALSE;
    }
}

// 水たまり地面エフェクトフラグを取得する
void GetGroundEffectFlags_Puddle(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsPuddle(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsPuddle(objEvent->previousMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_PUDDLE;
}

// 波紋地面エフェクトフラグを取得する
void GetGroundEffectFlags_Ripple(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_HasRipples(objEvent->currentMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_RIPPLE;
}

// 短草地面エフェクトフラグを取得する
void GetGroundEffectFlags_ShortGrass(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsShortGrass(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsShortGrass(objEvent->previousMetatileBehavior))
    {
        if (!objEvent->inShortGrass)
        {
            objEvent->inShortGrass = FALSE;
            objEvent->inShortGrass = TRUE;
            *flags |= GROUND_EFFECT_FLAG_SHORT_GRASS;
        }
    }
    else
    {
        objEvent->inShortGrass = FALSE;
    }
}

// 温泉地面エフェクトフラグを取得する
void GetGroundEffectFlags_HotSprings(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsHotSprings(objEvent->currentMetatileBehavior)
     && MetatileBehavior_IsHotSprings(objEvent->previousMetatileBehavior))
    {
        if (!objEvent->inHotSprings)
        {
            objEvent->inHotSprings = FALSE;
            objEvent->inHotSprings = TRUE;
            *flags |= GROUND_EFFECT_FLAG_HOT_SPRINGS;
        }
    }
    else
    {
        objEvent->inHotSprings = FALSE;
    }
}

// 海藻地面エフェクトフラグを取得する
void GetGroundEffectFlags_Seaweed(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (MetatileBehavior_IsSeaweed(objEvent->currentMetatileBehavior))
        *flags |= GROUND_EFFECT_FLAG_SEAWEED;
}
