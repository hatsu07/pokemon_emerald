// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed char s8;
typedef unsigned int u32;
typedef u8 bool8;

// 定数定義
#define FALSE 0  // 偽
#define TRUE 1  // 真
#define ZCOORD_TRANSITION 0  // Z座標遷移

// サブプライオリティ用オブジェクトイベント構造体
struct SubpriorityObjectEvent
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
};

// サブプライオリティ用スプライト構造体
struct SubprioritySprite
{
    u8 filler00[0x22];  // フィラー
    u16 y;  // Y座標
    u8 filler24[4];  // フィラー
    s8 centerToCornerVecX;  // 中心から角へのベクトルX
    s8 centerToCornerVecY;  // 中心から角へのベクトルY
    u8 filler2A[0x19];  // フィラー
    u8 subpriority;  // サブプライオリティ
};

extern s16 gSpriteCoordOffsetY;
// Z座標別オブジェクトサブプライオリティ配列
extern const u8 gObjectSubprioritiesByZCoord[];

// Z座標別オブジェクトサブプライオリティを設定
void SetObjectSubpriorityByZCoord(u8 elevation, struct SubprioritySprite *sprite, u8 subpriority)
{
    u16 y = (sprite->y - sprite->centerToCornerVecY + gSpriteCoordOffsetY + 8) & 0xFF;
    y = (16 - (y >> 4)) << 1;

    sprite->subpriority = gObjectSubprioritiesByZCoord[elevation] + y + subpriority;
}

// イベントオブジェクトサブプライオリティを更新
void EventObjectUpdateSubpriority(struct SubpriorityObjectEvent *objEvent, struct SubprioritySprite *sprite)
{
    if (objEvent->fixedPriority)
        return;

    // Z座標別オブジェクトサブプライオリティを設定
    SetObjectSubpriorityByZCoord(objEvent->previousElevation, sprite, 1);
}

// Z座標が互換性があるかどうかをチェック
bool8 AreZCoordsCompatible(u8 a, u8 b)
{
    if (a == ZCOORD_TRANSITION || b == ZCOORD_TRANSITION)
        return TRUE;

    if (a != b)
        return FALSE;

    return TRUE;
}
