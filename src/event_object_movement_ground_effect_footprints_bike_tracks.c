// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef u8 bool8;

// 座標16構造体
struct Coords16
{
    s16 x;  // X座標
    s16 y;  // Y座標
};

// 足跡オブジェクトイベント構造体
struct TracksObjectEvent
{
    u8 filler00[0x10];              // フィラー
    struct Coords16 currentCoords;   // 現在の座標
    struct Coords16 previousCoords;  // 前の座標
    u8 facingDirection:4;           // 向き
    u8 movementDirection:4;         // 移動方向
    u8 filler19[7];                 // フィラー
    u8 previousMovementDirection;    // 前の移動方向
};

// 足跡スプライト構造体
struct TracksSprite
{
    u8 filler00[1];  // フィラー
};

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern u32 FieldEffectStart(u8 fieldEffectId);

// 外部変数宣言
extern const u16 gFootprintFieldEffectIds[];
extern const u8 gBikeTireTrackDirections[];
extern u32 gFieldEffectArguments[];

// 足跡地面エフェクトを実行する
void DoTracksGroundEffect_Footprints(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite, bool8 isDeepSand)
{
    u16 fieldEffectIds[2];

    memcpy(fieldEffectIds, gFootprintFieldEffectIds, 4);
    gFieldEffectArguments[0] = objEvent->previousCoords.x;
    gFieldEffectArguments[1] = objEvent->previousCoords.y;
    gFieldEffectArguments[2] = 149;
    gFieldEffectArguments[3] = 2;
    gFieldEffectArguments[4] = objEvent->facingDirection;
    FieldEffectStart(fieldEffectIds[isDeepSand]);
}

// 自転車タイヤ跡地面エフェクトを実行する
void DoTracksGroundEffect_BikeTireTracks(struct TracksObjectEvent *objEvent, struct TracksSprite *sprite, bool8 isDeepSand)
{
    if (objEvent->currentCoords.x != objEvent->previousCoords.x
     || objEvent->currentCoords.y != objEvent->previousCoords.y)
    {
        const u8 *directions;
        u8 facingDirection;
        int previousDirection;

        gFieldEffectArguments[0] = objEvent->previousCoords.x;
        gFieldEffectArguments[1] = objEvent->previousCoords.y;
        gFieldEffectArguments[2] = 149;
        gFieldEffectArguments[3] = 2;
        directions = gBikeTireTrackDirections;
        facingDirection = objEvent->facingDirection;
        previousDirection = objEvent->previousMovementDirection * 4 - 5;
        gFieldEffectArguments[4] = directions[facingDirection + previousDirection];
        FieldEffectStart(0x23);
    }
}
