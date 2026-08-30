typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;

struct EventObjectNpcMoveStub
{
    u8 flags;
    u8 pad01[0x0F];
    s16 currentX;
    s16 currentY;
};

struct SpriteNpcMoveStub
{
    u8 pad00[0x2C];
    u8 lowerFlags:6;
    u8 animBeginning:1;
    u8 upperFlag:1;
    u8 pad2D[5];
    s16 actionFuncId;
};

extern u32 gEwram_JP_02037258;
extern void SetEventObjectDirection(struct EventObjectNpcMoveStub *eventObject, u8 direction);
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
extern void ShiftEventObjectCoords(struct EventObjectNpcMoveStub *eventObject, s16 x, s16 y);
extern void oamt_npc_ministep_reset(struct SpriteNpcMoveStub *sprite, u8 direction, u8 duration);
extern u8 FindLockedEventObjectIndex(struct EventObjectNpcMoveStub *eventObject);

void npc_apply_direction(
    struct EventObjectNpcMoveStub *eventObject,
    struct SpriteNpcMoveStub *sprite,
    u8 direction,
    u8 duration)
{
    s16 x = eventObject->currentX;
    s16 y = eventObject->currentY;
    u8 eventFlags;

    SetEventObjectDirection(eventObject, direction);
    MoveCoords(direction, &x, &y);
    ShiftEventObjectCoords(eventObject, x, y);
    oamt_npc_ministep_reset(sprite, direction, duration);
    sprite->animBeginning = 0;
    if (gEwram_JP_02037258 != 0 && FindLockedEventObjectIndex(eventObject) != 0x10)
        sprite->animBeginning = 1;
    eventFlags = eventObject->flags;
    eventFlags |= 4;
    eventObject->flags = eventFlags;
    sprite->actionFuncId = 1;
}
