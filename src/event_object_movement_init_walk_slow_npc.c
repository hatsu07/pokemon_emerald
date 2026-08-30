typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkInitStub
{
    u8 flags;
    u8 pad01[0x0F];
    s16 currentX;
    s16 currentY;
};

struct SpriteWalkInitStub
{
    u8 pad00[0x2C];
    u8 lowerFlags:6;
    u8 animBeginning:1;
    u8 upperFlag:1;
    u8 pad2D[5];
    s16 actionFuncId;
};

extern void SetEventObjectDirection(struct EventObjectWalkInitStub *eventObject, u8 direction);
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
extern void ShiftEventObjectCoords(struct EventObjectWalkInitStub *eventObject, s16 x, s16 y);
extern void SetWalkSlowSpriteData(struct SpriteWalkInitStub *sprite, u8 direction);

void InitNpcForWalkSlow(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 direction)
{
    s16 x = eventObject->currentX;
    s16 y = eventObject->currentY;
    u8 eventFlags;

    SetEventObjectDirection(eventObject, direction);
    MoveCoords(direction, &x, &y);
    ShiftEventObjectCoords(eventObject, x, y);
    SetWalkSlowSpriteData(sprite, direction);
    sprite->animBeginning = 0;
    eventFlags = eventObject->flags;
    eventFlags |= 4;
    eventObject->flags = eventFlags;
    sprite->actionFuncId = 1;
}
