typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub
{
    u8 flags;
};

struct SpriteWalkStub
{
    u8 pad00[0x2C];
    u8 flags;
    u8 pad2D[5];
    s16 actionFuncId;
};

extern u8 UpdateWalkSlowAnim(struct SpriteWalkStub *sprite);
extern void ShiftStillEventObjectCoords(struct EventObjectWalkStub *eventObject);

u8 an_walk_any_2(
    struct EventObjectWalkStub *eventObject,
    struct SpriteWalkStub *sprite)
{
    if (UpdateWalkSlowAnim(sprite))
    {
        u8 eventFlags;
        u8 spriteFlags;

        ShiftStillEventObjectCoords(eventObject);
        eventFlags = eventObject->flags;
        eventFlags |= 8;
        eventObject->flags = eventFlags;
        spriteFlags = sprite->flags;
        spriteFlags |= 0x40;
        sprite->flags = spriteFlags;
        return 1;
    }
    return 0;
}
