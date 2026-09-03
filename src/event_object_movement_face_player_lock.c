// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// 向き座標構造体
struct FaceCoords
{
    s16 x;  // X座標
    s16 y;  // Y座標
};

// 向きオブジェクト構造体
struct FaceObject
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
    u32 fillerFlags:7;                          // フィラーフラグ

    u8 filler[12];                              // フィラー
    struct FaceCoords currentCoords;             // 現在の座標
    u8 filler2[16];                             // フィラー2
};

// 向きスプライト構造体
struct FaceSprite
{
    u8 filler[0x32];       // フィラー
    u16 movementActionId;  // 移動アクションID
};

// 外部変数宣言
extern struct FaceObject gObjectEvents[];

// 外部関数宣言
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern u8 GetDirectionToFace(s16 x1, s16 y1, s16 x2, s16 y2);
extern u8 GetOppositeDirection(u8 direction);
extern void FaceDirection(struct FaceObject *object, struct FaceSprite *sprite, u8 direction);

// プレイヤーを向くステップ0
u8 MovementAction_FacePlayer_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    u8 playerObjectId;

    if (!TryGetEventObjectIdByLocalIdAndMap(0xFF, 0, 0, &playerObjectId))
    {
        FaceDirection(
            object,
            sprite,
            GetDirectionToFace(
                object->currentCoords.x,
                object->currentCoords.y,
                gObjectEvents[playerObjectId].currentCoords.x,
                gObjectEvents[playerObjectId].currentCoords.y));
    }

    sprite->movementActionId = 1;
    return 1;
}

// プレイヤーに背を向けるステップ0
u8 MovementAction_FaceAwayPlayer_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    u8 playerObjectId;

    if (!TryGetEventObjectIdByLocalIdAndMap(0xFF, 0, 0, &playerObjectId))
    {
        FaceDirection(
            object,
            sprite,
            GetOppositeDirection(
                GetDirectionToFace(
                    object->currentCoords.x,
                    object->currentCoords.y,
                    gObjectEvents[playerObjectId].currentCoords.x,
                    gObjectEvents[playerObjectId].currentCoords.y)));
    }

    sprite->movementActionId = 1;
    return 1;
}

// 向きをロックするステップ0
u8 MovementAction_LockFacingDirection_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    object->facingDirectionLocked = 1;
    sprite->movementActionId = 1;
    return 1;
}

// 向きをアンロックするステップ0
u8 MovementAction_UnlockFacingDirection_Step0(struct FaceObject *object, struct FaceSprite *sprite)
{
    object->facingDirectionLocked = 0;
    sprite->movementActionId = 1;
    return 1;
}
