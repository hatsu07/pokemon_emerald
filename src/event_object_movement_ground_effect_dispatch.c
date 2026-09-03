// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;
typedef signed short s16;

// 定数定義
#define FALSE 0
#define TRUE  1

// 地面エフェクトフラグ定義
#define GROUND_EFFECT_FLAG_TALL_GRASS        (1u << 1)  // 背の高い草
#define GROUND_EFFECT_FLAG_FLOWING_WATER     (1u << 6)  // 流水
#define GROUND_EFFECT_FLAG_STEP_ON_PUDDLE    (1u << 10) // 水たまり踏み
#define GROUND_EFFECT_FLAG_SAND_HEAP         (1u << 11) // 砂山
#define GROUND_EFFECT_FLAG_SHORT_GRASS       (1u << 17) // 短草
#define GROUND_EFFECT_FLAG_HOT_SPRINGS       (1u << 18) // 温泉

// 座標16構造体
struct Coords16
{
    s16 x;  // X座標
    s16 y;  // Y座標
};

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

    u8 filler04[12];                            // フィラー
    struct Coords16 currentCoords;               // 現在の座標
};

// 地面エフェクトスプライト構造体
struct GroundEffectSprite
{
    u8 filler00[5];    // フィラー
    u8 tileNumHigh:2;  // タイル番号上位
    u8 priority:2;     // プライオリティ
    u8 paletteNum:4;   // パレット番号
};

// 地面エフェクト関数型
typedef void (*GroundEffectFunc)(struct GroundEffectObject *, struct GroundEffectSprite *);

// 外部変数宣言
extern u32 gFieldEffectArguments[];
extern GroundEffectFunc gGroundEffectFuncs[];

// 外部関数宣言
extern u32 FieldEffectStart(u8 fieldEffectId);
extern bool8 EventObjectIsFarawayIslandMew(struct GroundEffectObject *objEvent);
extern bool8 ShouldMewShakeGrass(struct GroundEffectObject *objEvent);
extern void UpdateEventObjectZCoordAndPriority(struct GroundEffectObject *objEvent);
extern void GetAllGroundEffectFlags_OnSpawn(struct GroundEffectObject *objEvent, u32 *flags);
extern void GetAllGroundEffectFlags_OnBeginStep(struct GroundEffectObject *objEvent, u32 *flags);
extern void GetAllGroundEffectFlags_OnFinishStep(struct GroundEffectObject *objEvent, u32 *flags);
extern void SetEventObjectSpriteOamTableForLongGrass(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite);

// 海藻地面エフェクト
void GroundEffect_Seaweed(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    FieldEffectStart(0x35);
}

// フラグ付き地面エフェクトを実行する
void DoFlaggedGroundEffects(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite, u32 flags)
{
    u8 i;

    if (EventObjectIsFarawayIslandMew(objEvent) == TRUE
     && ShouldMewShakeGrass(objEvent) == FALSE)
        return;

    for (i = 0; i <= 19; i++, flags >>= 1)
    {
        if (flags & 1)
            gGroundEffectFuncs[i](objEvent, sprite);
    }
}

// 一部の地面エフェクトをフィルタリングする
void filters_out_some_ground_effects(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (objEvent->disableCoveringGroundEffects)
    {
        objEvent->inShortGrass = FALSE;
        objEvent->inSandPile = FALSE;
        objEvent->inShallowFlowingWater = FALSE;
        objEvent->inHotSprings = FALSE;
        *flags &= ~(GROUND_EFFECT_FLAG_TALL_GRASS
                  | GROUND_EFFECT_FLAG_FLOWING_WATER
                  | GROUND_EFFECT_FLAG_SAND_HEAP
                  | GROUND_EFFECT_FLAG_SHORT_GRASS
                  | GROUND_EFFECT_FLAG_HOT_SPRINGS);
    }
}

// ジャンプ中は水たまり踏み地面エフェクトをフィルタリングする
void FilterOutStepOnPuddleGroundEffectIfJumping(struct GroundEffectObject *objEvent, u32 *flags)
{
    if (objEvent->landingJump)
        *flags &= ~GROUND_EFFECT_FLAG_STEP_ON_PUDDLE;
}

// スポーン時の地面エフェクトを実行する
void DoGroundEffects_OnSpawn(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    if (objEvent->triggerGroundEffectsOnMove)
    {
        u32 flags = 0;

        UpdateEventObjectZCoordAndPriority(objEvent);
        GetAllGroundEffectFlags_OnSpawn(objEvent, &flags);
        SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
        DoFlaggedGroundEffects(objEvent, sprite, flags);
        objEvent->triggerGroundEffectsOnMove = FALSE;
        objEvent->disableCoveringGroundEffects = FALSE;
    }
}

// 歩行開始時の地面エフェクトを実行する
void DoGroundEffects_OnBeginStep(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    if (objEvent->triggerGroundEffectsOnMove)
    {
        u32 flags = 0;

        UpdateEventObjectZCoordAndPriority(objEvent);
        GetAllGroundEffectFlags_OnBeginStep(objEvent, &flags);
        SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
        filters_out_some_ground_effects(objEvent, &flags);
        DoFlaggedGroundEffects(objEvent, sprite, flags);
        objEvent->triggerGroundEffectsOnMove = FALSE;
        objEvent->disableCoveringGroundEffects = FALSE;
    }
}

// 歩行完了時の地面エフェクトを実行する
void DoGroundEffects_OnFinishStep(struct GroundEffectObject *objEvent, struct GroundEffectSprite *sprite)
{
    if (objEvent->triggerGroundEffectsOnStop)
    {
        u32 flags = 0;

        UpdateEventObjectZCoordAndPriority(objEvent);
        GetAllGroundEffectFlags_OnFinishStep(objEvent, &flags);
        SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
        FilterOutStepOnPuddleGroundEffectIfJumping(objEvent, &flags);
        DoFlaggedGroundEffects(objEvent, sprite, flags);
        objEvent->triggerGroundEffectsOnStop = FALSE;
        objEvent->landingJump = FALSE;
    }
}
