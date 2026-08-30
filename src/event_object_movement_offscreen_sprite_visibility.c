typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

struct OffscreenObject
{
    u32 fillerFlags0:13;
    u32 invisible:1;
    u32 offScreen:1;
    u32 fillerFlags15:17;

    u8 spriteId;
    u8 graphicsId;
};

struct OffscreenSprite
{
    u8 filler00[0x20];

    s16 x;
    s16 y;
    s16 x2;
    s16 y2;

    s8 centerToCornerVecX;
    s8 centerToCornerVecY;

    u8 filler2A[0x14];

    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 filler3E:5;

    u8 filler3F;
};

struct OffscreenGraphicsInfo
{
    u8 filler00[8];
    s16 width;
    s16 height;
};

extern const struct OffscreenGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);
extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

void UpdateObjectEventOffscreen(
    struct OffscreenObject *object,
    struct OffscreenSprite *sprite)
{
    u16 x, y;
    u16 x2, y2;
    const struct OffscreenGraphicsInfo *graphicsInfo;

    object->offScreen = 0;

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

void UpdateEventObjSpriteVisibility(
    struct OffscreenObject *object,
    struct OffscreenSprite *sprite)
{
    sprite->invisible = 0;
    if (object->invisible || object->offScreen)
        sprite->invisible = 1;
}
