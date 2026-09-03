// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE  1
#define OBJECT_EVENTS_COUNT 16  // オブジェクトイベント数

// 凍結オブジェクトイベント構造体
struct FreezeObjectEvent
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

    u8 spriteId;          // スプライトID
    u8 filler05[31];      // フィラー
};

// 凍結スプライト構造体
struct FreezeSprite
{
    u8 filler00[0x2C];      // フィラー
    u8 filler2C:6;          // フィラー
    u8 animPaused:1;       // アニメーション一時停止
    u8 affineAnimPaused:1; // アフィンアニメーション一時停止
    u8 filler2D[0x17];     // フィラー
};

// 凍結プレイヤーアバター構造体
struct FreezePlayerAvatar
{
    u8 filler00[5];       // フィラー
    u8 objectEventId;     // オブジェクトイベントID
};

// 外部変数宣言
extern struct FreezeSprite gSprites[64];
extern struct FreezeObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct FreezePlayerAvatar gPlayerAvatar;

// オブジェクトイベントを凍結する
bool8 FreezeEventObject(struct FreezeObjectEvent *objEvent)
{
    if (objEvent->heldMovementActive || objEvent->frozen)
        return TRUE;

    objEvent->frozen = TRUE;
    objEvent->spriteAnimPausedBackup = gSprites[objEvent->spriteId].animPaused;
    objEvent->spriteAffineAnimPausedBackup = gSprites[objEvent->spriteId].affineAnimPaused;
    gSprites[objEvent->spriteId].animPaused = TRUE;
    gSprites[objEvent->spriteId].affineAnimPaused = TRUE;
    return FALSE;
}

// オブジェクトイベントをすべて凍結する
void FreezeEventObjects(void)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (gObjectEvents[i].active
         && i != gPlayerAvatar.objectEventId)
            FreezeEventObject(&gObjectEvents[i]);
    }
}

// 1つを除くオブジェクトイベントを凍結する
void FreezeEventObjectsExceptOne(u8 objectEventId)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (i != objectEventId
         && gObjectEvents[i].active
         && i != gPlayerAvatar.objectEventId)
            FreezeEventObject(&gObjectEvents[i]);
    }
}

// オブジェクトイベントを解凍する
void UnfreezeEventObject(struct FreezeObjectEvent *objEvent)
{
    if (objEvent->active && objEvent->frozen)
    {
        objEvent->frozen = FALSE;
        gSprites[objEvent->spriteId].animPaused = objEvent->spriteAnimPausedBackup;
        gSprites[objEvent->spriteId].affineAnimPaused = objEvent->spriteAffineAnimPausedBackup;
    }
}

// オブジェクトイベントをすべて解凍する
void UnfreezeEventObjects(void)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (gObjectEvents[i].active)
            UnfreezeEventObject(&gObjectEvents[i]);
    }
}
