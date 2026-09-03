// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

// 定数定義
#define FALSE 0  // 偽
#define TRUE 1  // 真
#define ZCOORD_TRANSITION 0  // Z座標遷移
#define ZCOORD_MULTI_LEVEL 15  // Z座標マルチレベル

// 16ビット座標構造体
struct Coords16
{
    s16 x;  // X座標
    s16 y;  // Y座標
};

// オブジェクトイベント構造体（検証用）
struct ProofObjectEvent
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

    u8 filler04[7];  // フィラー
    u8 currentElevation:4;  // 現在の標高
    u8 previousElevation:4;  // 前の標高
    u8 filler0C[4];  // フィラー
    struct Coords16 currentCoords;  // 現在の座標
    struct Coords16 previousCoords;  // 前の座標
    u8 filler18[6];  // フィラー
    u8 currentMetatileBehavior;  // 現在のメタタイル挙動
    u8 previousMetatileBehavior;  // 前のメタタイル挙動
};

// OAMデータ構造体（検証用）
struct ProofOamData
{
    u32 y:8;  // Y座標
    u32 affineMode:2;  // アフィンモード
    u32 objMode:2;  // オブジェクトモード
    u32 mosaic:1;  // モザイク
    u32 bpp:1;  // ビット深度
    u32 shape:2;  // 形状

    u32 x:9;  // X座標
    u32 matrixNum:5;  // マトリックス番号
    u32 size:2;  // サイズ

    u16 tileNum:10;  // タイル番号
    u16 priority:2;  // 優先度
    u16 paletteNum:4;  // パレット番号

    u16 affineParam;  // アフィンパラメータ
};

// スプライト構造体（検証用）
struct ProofSprite
{
    struct ProofOamData oam;  // OAMデータ
    u8 filler08[0x3A];  // フィラー
    u8 subspriteTableNum:6;  // サブスプライトテーブル番号
    u8 subspriteMode:2;  // サブスプライトモード
};

// 長い草のメタタイル挙動かどうかをチェック（重複）
extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8 behavior);
// 指定位置のZ座標を取得
extern u8 MapGridGetZCoordAt(s32 x, s32 y);
// Z座標別OAM優先度配列
extern const u8 gObjectOamPrioritiesByZCoord[];
// Z座標別優先度配列
extern const u8 gObjectPrioritiesByZCoord[];

// 標高を優先度に変換
u8 ElevationToPriority(u8 elevation);
// イベントオブジェクトZ座標を更新
void EventObjectUpdateZCoord(struct ProofObjectEvent *objEvent);

// 長い草用イベントオブジェクトスプライトOAMテーブルを設定
void SetEventObjectSpriteOamTableForLongGrass(struct ProofObjectEvent *objEvent, struct ProofSprite *sprite)
{
    if (objEvent->disableCoveringGroundEffects)
        return;
    if (!MetatileBehavior_IsLongGrass_Duplicate(objEvent->currentMetatileBehavior))
        return;
    if (!MetatileBehavior_IsLongGrass_Duplicate(objEvent->previousMetatileBehavior))
        return;

    sprite->subspriteTableNum = 4;
    if (ElevationToPriority(objEvent->previousElevation) == 1)
        sprite->subspriteTableNum = 5;
}

// 指定位置でZ座標が不一致かどうかをチェック
bool8 IsZCoordMismatchAt(u8 zCoord, s16 x, s16 y)
{
    u8 mapZCoord;

    if (zCoord == ZCOORD_TRANSITION)
        return FALSE;

    // 指定位置のZ座標を取得
    mapZCoord = MapGridGetZCoordAt(x, y);
    if (mapZCoord == ZCOORD_TRANSITION || mapZCoord == ZCOORD_MULTI_LEVEL)
        return FALSE;

    if (mapZCoord != zCoord)
        return TRUE;

    return FALSE;
}

// イベントオブジェクトZ座標と優先度を更新
void UpdateEventObjectZCoordAndPriority(struct ProofObjectEvent *objEvent, struct ProofSprite *sprite)
{
    if (objEvent->fixedPriority)
        return;

    // イベントオブジェクトZ座標を更新
    EventObjectUpdateZCoord(objEvent);
    sprite->subspriteTableNum = gObjectPrioritiesByZCoord[objEvent->previousElevation];
    sprite->oam.priority = gObjectOamPrioritiesByZCoord[objEvent->previousElevation];
}

// Z座標別オブジェクト優先度を初期化
void InitObjectPriorityByZCoord(struct ProofSprite *sprite, u8 elevation)
{
    sprite->subspriteTableNum = gObjectPrioritiesByZCoord[elevation];
    sprite->oam.priority = gObjectOamPrioritiesByZCoord[elevation];
}

// 標高を優先度に変換
u8 ElevationToPriority(u8 elevation)
{
    return gObjectOamPrioritiesByZCoord[elevation];
}

// イベントオブジェクトZ座標を更新
void EventObjectUpdateZCoord(struct ProofObjectEvent *objEvent)
{
    u8 curZCoord = MapGridGetZCoordAt(objEvent->currentCoords.x, objEvent->currentCoords.y);
    u8 prevZCoord = MapGridGetZCoordAt(objEvent->previousCoords.x, objEvent->previousCoords.y);

    if (curZCoord == ZCOORD_MULTI_LEVEL || prevZCoord == ZCOORD_MULTI_LEVEL)
        return;

    objEvent->currentElevation = curZCoord;
    if (curZCoord != ZCOORD_TRANSITION && curZCoord != ZCOORD_MULTI_LEVEL)
        objEvent->previousElevation = curZCoord;
}
