typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

#define TRUE 1

struct ObjectEventFieldEffect
{
    u32 fillerBits0_21:22;
    u32 hasShadow:1;
    u32 fillerBits23_31:9;
    u8 filler04;
    u8 graphicsId;
};

struct FieldEffectSprite
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
};

struct FieldEffectGraphicsInfo
{
    u8 filler00[0x0A];
    s16 height;
};

extern u32 gFieldEffectArguments[];
extern void EventObjectGetLocalIdAndMap(
    void *objEvent,
    u32 *arg0,
    u32 *arg1,
    u32 *arg2);
extern u32 FieldEffectStart(u8 fieldEffectId);
extern const void *GetEventObjectGraphicsInfo(u8 graphicsId);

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

void DoShadowFieldEffect(struct ObjectEventFieldEffect *objEvent)
{
    if (!objEvent->hasShadow)
    {
        objEvent->hasShadow = TRUE;
        StartFieldEffectForObjectEvent(3, objEvent);
    }
}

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
