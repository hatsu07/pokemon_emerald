// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// アニメーション復元用オブジェクト構造体
struct RestoreAnimObject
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

    u32 spriteAffineAnimPausedBackup:1;  // スプライトアフィンアニメーション一時停止バックアップ
    u32 disableJumpLandingGroundEffect:1;  // ジャンプ着地地面エフェクトを無効化
    u32 fixedPriority:1;  // 固定優先度
    u32 hideReflection:1;  // 反射を非表示
    u32 fillerFlags:4;  // フィラーフラグ

    u8 spriteId;  // スプライトID
    u8 graphicsId;  // グラフィックID
};

// アニメーション復元用スプライト構造体
struct RestoreAnimSprite
{
    u8 filler[0x32];  // フィラー
    u16 movementActionId;  // 移動アクションID
};

// アニメーション復元用グラフィック情報構造体
struct RestoreAnimGraphicsInfo
{
    u16 tileTag;  // タイルタグ
    u16 paletteTag;  // パレットタグ
    u16 reflectionPaletteTag;  // 反射パレットタグ
    u16 size;  // サイズ
    s16 width;  // 幅
    s16 height;  // 高さ
    u8 paletteSlot:4;  // パレットスロット
    u8 shadowSize:2;  // 影サイズ
    u8 inanimate:1;  // 無生物
    u8 disableReflectionPaletteLoad:1;  // 反射パレット読み込みを無効化
};

// イベントオブジェクトグラフィック情報を取得
extern const struct RestoreAnimGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);

// アニメーション復元（ステップ0）
u8 MovementAction_RestoreAnimation_Step0(
    struct RestoreAnimObject *object,
    struct RestoreAnimSprite *sprite)
{
    object->inanimate = GetEventObjectGraphicsInfo(object->graphicsId)->inanimate;
    sprite->movementActionId = 1;
    return 1;
}

// 不可視に設定（ステップ0）
u8 MovementAction_SetInvisible_Step0(
    struct RestoreAnimObject *object,
    struct RestoreAnimSprite *sprite)
{
    object->invisible = 1;
    sprite->movementActionId = 1;
    return 1;
}

// 可視に設定（ステップ0）
u8 MovementAction_SetVisible_Step0(
    struct RestoreAnimObject *object,
    struct RestoreAnimSprite *sprite)
{
    object->invisible = 0;
    sprite->movementActionId = 1;
    return 1;
}
