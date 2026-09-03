// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1
#define OBJECT_EVENTS_COUNT 16  // オブジェクトイベント数
#define DISPLAY_HEIGHT 160      // 表示高さ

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

// 凍結プレイヤーアバター構造体
struct FreezePlayerAvatar
{
    u8 filler00[5];       // フィラー
    u8 objectEventId;     // オブジェクトイベントID
};

// オブジェクトイベント構造体
struct ObjectEvent
{
    u8 filler00[0x24];  // フィラー
};

// スプライト構造体
struct Sprite
{
    u8 filler00[0x26];  // フィラー
    s16 y2;             // Y座標2
    u8 filler28[6];     // フィラー
    s16 data[8];        // データ配列
};

// 外部変数宣言
extern struct FreezeObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct FreezePlayerAvatar gPlayerAvatar;

// 外部関数宣言
extern bool8 FreezeEventObject(struct FreezeObjectEvent *objEvent);

// 2つを除くオブジェクトイベントを凍結する
void FreezeObjectEventsExceptTwo(u8 objectEventId1, u8 objectEventId2)
{
    u8 i;

    for (i = 0; i <= 15; i++)
    {
        if (i != objectEventId1
         && i != objectEventId2
         && gObjectEvents[i].active
         && i != gPlayerAvatar.objectEventId)
            FreezeEventObject(&gObjectEvents[i]);
    }
}

// 上に飛ぶステップ0
u8 MovementAction_FlyUp_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 = 0;
    sprite->data[2]++;
    return FALSE;
}

// 上に飛ぶステップ1
u8 MovementAction_FlyUp_Step1(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 -= 8;
    if (sprite->y2 == -DISPLAY_HEIGHT)
        sprite->data[2]++;
    return FALSE;
}

// 下に飛ぶステップ0
u8 MovementAction_FlyDown_Step0(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 = -DISPLAY_HEIGHT;
    sprite->data[2]++;
    return FALSE;
}

// 下に飛ぶステップ1
u8 MovementAction_FlyDown_Step1(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    sprite->y2 += 8;
    if (sprite->y2 == 0)
        sprite->data[2]++;
    return FALSE;
}

// 完了アクション
u8 MovementAction_Finish(struct ObjectEvent *objectEvent, struct Sprite *sprite)
{
    return TRUE;
}
