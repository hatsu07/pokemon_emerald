typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

struct Coords16
{
    s16 x;
    s16 y;
};

struct ReflectionObject
{
    u8 filler00[5];
    u8 graphicsId;
    u8 filler06[10];
    struct Coords16 currentCoords;
    struct Coords16 previousCoords;
};

struct ReflectionGraphicsInfo
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
};

extern const struct ReflectionGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);
extern u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
extern bool8 MetatileBehavior_IsIce_2(u8 behavior);
extern bool8 MetatileBehavior_IsReflective(u8 behavior);

#define REFL_TYPE_NONE  0
#define REFL_TYPE_ICE   1
#define REFL_TYPE_WATER 2

u8 GetReflectionTypeByMetatileBehavior(u32 behavior);

#define RETURN_REFLECTION_TYPE_AT(x, y)              \
    b = MapGridGetMetatileBehaviorAt(x, y);          \
    result = GetReflectionTypeByMetatileBehavior(b); \
    if (result != REFL_TYPE_NONE)                    \
        return result;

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

u8 GetReflectionTypeByMetatileBehavior(u32 behavior)
{
    if (MetatileBehavior_IsIce_2(behavior))
        return REFL_TYPE_ICE;
    else if (MetatileBehavior_IsReflective(behavior))
        return REFL_TYPE_WATER;
    else
        return REFL_TYPE_NONE;
}
