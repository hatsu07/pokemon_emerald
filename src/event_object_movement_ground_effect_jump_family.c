// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

// 座標16構造体
struct Coords16
{
    s16 x;  // X座標
    s16 y;  // Y座標
};

// ジャンプオブジェクトイベント構造体
struct JumpObjectEvent
{
    u8 filler00[8];              // フィラー
    u8 localId;                  // ローカルID
    u8 mapNum;                   // マップ番号
    u8 mapGroup;                 // マップグループ
    u8 currentElevation:4;      // 現在の標高
    u8 previousElevation:4;     // 前の標高
    u8 filler0C[4];              // フィラー
    struct Coords16 currentCoords;  // 現在の座標
};

// ジャンプスプライト構造体
struct JumpSprite
{
    u8 filler00[5];    // フィラー
    u8 tileNumHigh:2;  // タイル番号上位
    u8 priority:2;     // プライオリティ
    u8 paletteNum:4;   // パレット番号
};

// 外部変数宣言
extern u32 gFieldEffectArguments[];

// 外部関数宣言
extern u32 FieldEffectStart(u8 fieldEffectId);
extern u8 FindTallGrassFieldEffectSpriteId(u8 localId, u8 mapNum, u8 mapGroup, s16 x, s16 y);

/*
 * The original call site preserves sprite in r1 when calling the already
 * materialized tall-grass helper. Keep a two-argument local declaration
 * so agbcc reproduces the exact original call sequence.
 */
extern void GroundEffect_SpawnOnTallGrass(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite);

// 背の高い草でジャンプ地面エフェクト
void GroundEffect_JumpOnTallGrass(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    FieldEffectStart(0x0C);

    if (FindTallGrassFieldEffectSpriteId(
            objEvent->localId,
            objEvent->mapNum,
            objEvent->mapGroup,
            objEvent->currentCoords.x,
            objEvent->currentCoords.y) == 0x40)
        GroundEffect_SpawnOnTallGrass(objEvent, sprite);
}

// 長草でジャンプ地面エフェクト
void GroundEffect_JumpOnLongGrass(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    FieldEffectStart(0x12);
}

// 浅い水でジャンプ地面エフェクト
void GroundEffect_JumpOnShallowWater(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = sprite->priority;
    FieldEffectStart(0x10);
}

// 水でジャンプ地面エフェクト
void GroundEffect_JumpOnWater(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = sprite->priority;
    FieldEffectStart(0x0E);
}

// ジャンプ着地埃地面エフェクト
void GroundEffect_JumpLandingDust(struct JumpObjectEvent *objEvent, struct JumpSprite *sprite)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = sprite->priority;
    FieldEffectStart(0x0A);
}
