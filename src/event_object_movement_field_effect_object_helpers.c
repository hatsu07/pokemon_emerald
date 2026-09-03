// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

// 定数定義
#define TRUE 1

// オブジェクトイベントフィールドエフェクト構造体
struct ObjectEventFieldEffect
{
    u32 fillerBits0_21:22;  // フィラービット0-21
    u32 hasShadow:1;        // 影を持つ
    u32 fillerBits23_31:9;  // フィラービット23-31
    u8 filler04;            // フィラー
    u8 graphicsId;          // グラフィックID
};

// フィールドエフェクトスプライト構造体
struct FieldEffectSprite
{
    u8 filler00[0x20];  // フィラー
    s16 x;              // X座標
    s16 y;              // Y座標
};

// フィールドエフェクトグラフィック情報構造体
struct FieldEffectGraphicsInfo
{
    u8 filler00[0x0A];  // フィラー
    s16 height;         // 高さ
};

// 外部変数宣言
extern u32 gFieldEffectArguments[];

// 外部関数宣言
extern void EventObjectGetLocalIdAndMap(
    void *objEvent,
    u32 *arg0,
    u32 *arg1,
    u32 *arg2);
extern u32 FieldEffectStart(u8 fieldEffectId);
extern const void *GetEventObjectGraphicsInfo(u8 graphicsId);

// オブジェクトイベントのフィールドエフェクトを開始する
u32 StartFieldEffectForObjectEvent(
    u8 fieldEffectId,
    struct ObjectEventFieldEffect *objEvent)
{
    EventObjectGetLocalIdAndMap(
        objEvent,
        &gFieldEffectArguments[0],
        &gFieldEffectArguments[1],
        &gFieldEffectArguments[2]);
    return FieldEffectStart(fieldEffectId);
}

// 影フィールドエフェクトを実行する
void DoShadowFieldEffect(struct ObjectEventFieldEffect *objEvent)
{
    if (!objEvent->hasShadow)
    {
        objEvent->hasShadow = TRUE;
        StartFieldEffectForObjectEvent(3, objEvent);
    }
}

// 波紋フィールドエフェクトを実行する
void DoRippleFieldEffect(
    struct ObjectEventFieldEffect *objEvent,
    struct FieldEffectSprite *sprite)
{
    const struct FieldEffectGraphicsInfo *graphicsInfo =
        (const struct FieldEffectGraphicsInfo *)GetEventObjectGraphicsInfo(
            objEvent->graphicsId);

    gFieldEffectArguments[0] = sprite->x;
    gFieldEffectArguments[1] =
        sprite->y + (graphicsInfo->height >> 1) - 2;
    gFieldEffectArguments[2] = 151;
    gFieldEffectArguments[3] = 3;
    FieldEffectStart(5);
}
