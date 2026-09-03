// 基本型定義
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// 画面外オブジェクト構造体
struct OffscreenObject
{
    u32 fillerFlags0:13;  // フィラーフラグ0
    u32 invisible:1;  // 不可視
    u32 offScreen:1;  // 画面外
    u32 fillerFlags15:17;  // フィラーフラグ15

    u8 spriteId;  // スプライトID
    u8 graphicsId;  // グラフィックID
};

// 画面外スプライト構造体
struct OffscreenSprite
{
    u8 filler00[0x20];  // フィラー

    s16 x;  // X座標
    s16 y;  // Y座標
    s16 x2;  // X座標2
    s16 y2;  // Y座標2

    s8 centerToCornerVecX;  // 中心から角へのベクトルX
    s8 centerToCornerVecY;  // 中心から角へのベクトルY

    u8 filler2A[0x14];  // フィラー

    u8 inUse:1;  // 使用中
    u8 coordOffsetEnabled:1;  // 座標オフセット有効
    u8 invisible:1;  // 不可視
    u8 filler3E:5;  // フィラー3E

    u8 filler3F;  // フィラー3F
};

// 画面外グラフィック情報構造体
struct OffscreenGraphicsInfo
{
    u8 filler00[8];  // フィラー
    s16 width;  // 幅
    s16 height;  // 高さ
};

// イベントオブジェクトグラフィック情報を取得
extern const struct OffscreenGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);
extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

// 画面外のオブジェクトイベントを更新
void UpdateObjectEventOffscreen(
    struct OffscreenObject *object,
    struct OffscreenSprite *sprite)
{
    u16 x, y;
    u16 x2, y2;
    const struct OffscreenGraphicsInfo *graphicsInfo;

    object->offScreen = 0;

    // イベントオブジェクトグラフィック情報を取得
    graphicsInfo = GetEventObjectGraphicsInfo(object->graphicsId);
    if (sprite->coordOffsetEnabled)
    {
        x = sprite->x + sprite->x2 + sprite->centerToCornerVecX + gSpriteCoordOffsetX;
        y = sprite->y + sprite->y2 + sprite->centerToCornerVecY + gSpriteCoordOffsetY;
    }
    else
    {
        x = sprite->x + sprite->x2 + sprite->centerToCornerVecX;
        y = sprite->y + sprite->y2 + sprite->centerToCornerVecY;
    }

    x2 = graphicsInfo->width;
    x2 += x;
    y2 = y;
    y2 += graphicsInfo->height;

    if ((s16)x >= 256 || (s16)x2 < -16)
        object->offScreen = 1;

    if ((s16)y >= 176 || (s16)y2 < -16)
        object->offScreen = 1;
}

// イベントオブジェクトスプライトの可視性を更新
void UpdateEventObjSpriteVisibility(
    struct OffscreenObject *object,
    struct OffscreenSprite *sprite)
{
    sprite->invisible = 0;
    if (object->invisible || object->offScreen)
        sprite->invisible = 1;
}
