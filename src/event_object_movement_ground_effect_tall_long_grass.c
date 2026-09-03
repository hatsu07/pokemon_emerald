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

// 草オブジェクトイベント構造体
struct GrassObjectEvent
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

// セーブロック1草構造体
struct SaveBlock1GrassJP
{
    u8 filler00[4];  // フィラー
    u8 mapGroup;     // マップグループ
    u8 mapNum;       // マップ番号
};

// 外部変数宣言
extern u32 gFieldEffectArguments[];
extern struct SaveBlock1GrassJP *gSaveBlock1Ptr;

// 外部関数宣言
extern u32 FieldEffectStart(u8 fieldEffectId);

// 定数定義
#define FLDEFF_TALL_GRASS_JP 0x04  // 背の高い草フィールドエフェクト
#define FLDEFF_LONG_GRASS_JP 0x11  // 長草フィールドエフェクト

// 背の高い草でスポーン地面エフェクト
void GroundEffect_SpawnOnTallGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 1;
    FieldEffectStart(0x04);
}

// 背の高い草を踏む地面エフェクト
void GroundEffect_StepOnTallGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 0;
    FieldEffectStart(0x04);
}

// 長草でスポーン地面エフェクト
void GroundEffect_SpawnOnLongGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 1;
    FieldEffectStart(0x11);
}

// 長草を踏む地面エフェクト
void GroundEffect_StepOnLongGrass(struct GrassObjectEvent *objEvent)
{
    gFieldEffectArguments[0] = objEvent->currentCoords.x;
    gFieldEffectArguments[1] = objEvent->currentCoords.y;
    gFieldEffectArguments[2] = objEvent->previousElevation;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
    gFieldEffectArguments[5] = objEvent->mapGroup;
    gFieldEffectArguments[6] = (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
    gFieldEffectArguments[7] = 0;
    FieldEffectStart(0x11);
}
