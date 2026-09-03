// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

// 16ビット座標構造体
struct Coords16
{
    s16 x;  // X座標
    s16 y;  // Y座標
};

// 反射用オブジェクト構造体
struct ReflectionObject
{
    u8 filler00[5];  // フィラー
    u8 graphicsId;  // グラフィックID
    u8 filler06[10];  // フィラー
    struct Coords16 currentCoords;  // 現在の座標
    struct Coords16 previousCoords;  // 前の座標
};

// 反射用グラフィック情報構造体
struct ReflectionGraphicsInfo
{
    u16 tileTag;  // タイルタグ
    u16 paletteTag;  // パレットタグ
    u16 reflectionPaletteTag;  // 反射パレットタグ
    u16 size;  // サイズ
    s16 width;  // 幅
    s16 height;  // 高さ
    u8 paletteSlot:4;  // パレットスロット
    u8 shadowSize:2;  // 影サイズ
    u8 inanimate:1;  // 無生物
    u8 disableReflectionPaletteLoad:1;  // 反射パレット読み込みを無効化
};

// イベントオブジェクトグラフィック情報を取得
extern const struct ReflectionGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);
// 指定位置のメタタイル挙動を取得
extern u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
// 氷のメタタイル挙動かどうかをチェック
extern bool8 MetatileBehavior_IsIce_2(u8 behavior);
// 反射性のメタタイル挙動かどうかをチェック
extern bool8 MetatileBehavior_IsReflective(u8 behavior);

// 定数定義
#define REFL_TYPE_NONE  0  // 反射なし
#define REFL_TYPE_ICE   1  // 氷反射
#define REFL_TYPE_WATER 2  // 水反射

// メタタイル挙動から反射タイプを取得
u8 GetReflectionTypeByMetatileBehavior(u32 behavior);

// 指定位置の反射タイプを返すマクロ
#define RETURN_REFLECTION_TYPE_AT(x, y)              \
    b = MapGridGetMetatileBehaviorAt(x, y);          \
    result = GetReflectionTypeByMetatileBehavior(b); \
    if (result != REFL_TYPE_NONE)                    \
        return result;

// イベントオブジェクトの反射面をチェック
u8 EventObjectCheckForReflectiveSurface(struct ReflectionObject *objEvent)
{
    const struct ReflectionGraphicsInfo *info = GetEventObjectGraphicsInfo(objEvent->graphicsId);
    s16 width = (info->width + 8) >> 4;
    s16 height = (info->height + 8) >> 4;
    s16 i, j;
    u8 result, b;
    s16 one = 1;

    for (i = 0; i < height; i++)
    {
        RETURN_REFLECTION_TYPE_AT(objEvent->currentCoords.x, objEvent->currentCoords.y + one + i)
        RETURN_REFLECTION_TYPE_AT(objEvent->previousCoords.x, objEvent->previousCoords.y + one + i)
        for (j = 1; j < width; j++)
        {
            RETURN_REFLECTION_TYPE_AT(objEvent->currentCoords.x + j, objEvent->currentCoords.y + one + i)
            RETURN_REFLECTION_TYPE_AT(objEvent->currentCoords.x - j, objEvent->currentCoords.y + one + i)
            RETURN_REFLECTION_TYPE_AT(objEvent->previousCoords.x + j, objEvent->previousCoords.y + one + i)
            RETURN_REFLECTION_TYPE_AT(objEvent->previousCoords.x - j, objEvent->previousCoords.y + one + i)
        }
    }
    return REFL_TYPE_NONE;
}

#undef RETURN_REFLECTION_TYPE_AT

// メタタイル挙動から反射タイプを取得
u8 GetReflectionTypeByMetatileBehavior(u32 behavior)
{
    if (MetatileBehavior_IsIce_2(behavior))
        return REFL_TYPE_ICE;
    else if (MetatileBehavior_IsReflective(behavior))
        return REFL_TYPE_WATER;
    else
        return REFL_TYPE_NONE;
}
