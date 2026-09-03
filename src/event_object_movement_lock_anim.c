// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

// 定数定義
#define FALSE 0  // 偽
#define TRUE 1  // 真
#define NULL ((void *)0)  // NULLポインタ
#define OBJECT_EVENTS_COUNT 16  // オブジェクトイベント数
#define LOCALID_NONE 0  // ローカルIDなし

// オブジェクトイベント構造体
struct ObjectEvent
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
    u32 paddingFlags:4;  // パディングフラグ

    u8 spriteId;  // スプライトID
    u8 graphicsId;  // グラフィックID
    u8 movementType;  // 移動タイプ
    u8 trainerType;  // トレーナータイプ
    u8 localId;  // ローカルID
    u8 filler09[0x1B];  // フィラー
};

// スプライト構造体
struct Sprite
{
    u8 filler00[0x20];  // フィラー
    s16 x;  // X座標
    s16 y;  // Y座標
    s16 x2;  // X座標2
    s16 y2;  // Y座標2
    s8 centerToCornerVecX;  // 中心から角へのベクトルX
    s8 centerToCornerVecY;  // 中心から角へのベクトルY
    u8 animNum;  // アニメーション番号
    u8 animCmdIndex;  // アニメーションコマンドインデックス
    u8 animDelayCounter:6;  // アニメーション遅延カウンター
    u8 animPaused:1;  // アニメーション一時停止
    u8 affineAnimPaused:1;  // アフィンアニメーション一時停止
    u8 animLoopCounter;  // アニメーションループカウンター
    s16 data[8];  // データ
};

#define sActionFuncId data[2]  // アクション関数ID

// ロックされたアニメーションオブジェクトイベント構造体
struct LockedAnimObjectEvents
{
    u8 localIds[OBJECT_EVENTS_COUNT];  // ローカルID配列
    u8 count;  // カウント
    u8 padding[3];  // パディング
};

// オブジェクトイベントグラフィック情報構造体
struct ObjectEventGraphicsInfo
{
    u8 filler00[0x0C];  // フィラー
    u8 paletteSlot:4;  // パレットスロット
    u8 shadowSize:2;  // 影サイズ
    u8 inanimate:1;  // 無生物
    u8 disableReflectionPaletteLoad:1;  // 反射パレット読み込みを無効化
};

extern struct LockedAnimObjectEvents *gEwram_JP_02037258;
#define sLockedAnimObjectEvents gEwram_JP_02037258

// ゼロ初期化済みメモリを割り当て
extern void *AllocZeroed(u32 size);
// メモリを解放
extern void Free(void *ptr);
// イベントオブジェクトグラフィック情報を取得
extern const struct ObjectEventGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);

// ロックされたオブジェクトイベントインデックスを検索
u8 FindLockedObjectEventIndex(struct ObjectEvent *objectEvent);

// アニメーションロック（ステップ0）
u8 MovementAction_LockAnim_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    bool32 ableToStore = FALSE;
    if (sLockedAnimObjectEvents == NULL)
    {
        // ゼロ初期化済みメモリを割り当て
        sLockedAnimObjectEvents = AllocZeroed(sizeof(struct LockedAnimObjectEvents));
        sLockedAnimObjectEvents->localIds[0] = objectEvent->localId;
        sLockedAnimObjectEvents->count = 1;
        ableToStore = TRUE;
    }
    else
    {
        u8 i;
        u8 firstFreeSlot = OBJECT_EVENTS_COUNT;
        bool32 found = FALSE;
        for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
        {
            if (firstFreeSlot == OBJECT_EVENTS_COUNT
             && sLockedAnimObjectEvents->localIds[i] == LOCALID_NONE)
                firstFreeSlot = i;

            if (sLockedAnimObjectEvents->localIds[i] == objectEvent->localId)
            {
                found = TRUE;
                break;
            }
        }

        if (!found && firstFreeSlot != OBJECT_EVENTS_COUNT)
        {
            sLockedAnimObjectEvents->localIds[firstFreeSlot] = objectEvent->localId;
            sLockedAnimObjectEvents->count++;
            ableToStore = TRUE;
        }
    }

    if (ableToStore == TRUE)
    {
        objectEvent->inanimate = TRUE;
        objectEvent->facingDirectionLocked = TRUE;
    }

    sprite->sActionFuncId = 1;
    return TRUE;
}

// アニメーションロック解除（ステップ0）
u8 MovementAction_UnlockAnim_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    bool32 ableToStore;
    u8 index;

    sprite->sActionFuncId = 1;
    if (sLockedAnimObjectEvents != NULL)
    {
        ableToStore = FALSE;
        // ロックされたオブジェクトイベントインデックスを検索
        index = FindLockedObjectEventIndex(objectEvent);
        if (index != OBJECT_EVENTS_COUNT)
        {
            sLockedAnimObjectEvents->localIds[index] = LOCALID_NONE;
            sLockedAnimObjectEvents->count--;
            ableToStore = TRUE;
        }

        if (sLockedAnimObjectEvents->count == 0)
        {
            // メモリを解放
            Free(sLockedAnimObjectEvents);
            sLockedAnimObjectEvents = NULL;
        }

        if (ableToStore == TRUE)
        {
            objectEvent->inanimate =
                GetEventObjectGraphicsInfo(objectEvent->graphicsId)->inanimate;
            objectEvent->facingDirectionLocked = FALSE;
            sprite->animPaused = 0;
        }
    }

    return TRUE;
}

// ロックされたオブジェクトイベントインデックスを検索
u8 FindLockedObjectEventIndex(struct ObjectEvent *objectEvent)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        if (sLockedAnimObjectEvents->localIds[i] == objectEvent->localId)
            return i;
    }

    return OBJECT_EVENTS_COUNT;
}
