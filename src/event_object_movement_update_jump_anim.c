typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

struct EventObjectJumpStub
{
    u8 flag0:1;
    u8 flag1:1;
    u8 flag2:1;
    u8 flag3:1;
    u8 flag4:1;
    u8 flag5:1;
    u8 flag6:1;
    u8 flag7:1;
    u8 pad01[0x0F];
    s16 currentX;
    s16 currentY;
    u8 pad14[4];
    u8 facingDirection:4;
    u8 movementDirection:4;
};

struct SpriteJumpStub
{
    u8 pad00[0x2C];
    u8 flag2C0:1;
    u8 flag2C1:1;
    u8 flag2C2:1;
    u8 flag2C3:1;
    u8 flag2C4:1;
    u8 flag2C5:1;
    u8 flag2C6:1;
    u8 flag2C7:1;
    u8 pad2D[5];
    s16 actionFuncId;
    u8 pad34[2];
    s16 jumpDataIndex;
};

extern void *memcpy(void *dst, const void *src, unsigned long size);
extern const s16 gEventObjectMovementData_084E6410[3];
extern const s16 gEventObjectMovementData_084E6416[3];

extern void SetEventObjectDirection(
    struct EventObjectJumpStub *eventObject,
    u8 direction);
extern void MoveCoordsInDirection(
    u8 direction,
    s16 *x,
    s16 *y,
    s16 deltaX,
    s16 deltaY);
extern void ShiftEventObjectCoords(
    struct EventObjectJumpStub *eventObject,
    s16 x,
    s16 y);
extern void ShiftStillEventObjectCoords(
    struct EventObjectJumpStub *eventObject);
extern void SetJumpSpriteData(
    struct SpriteJumpStub *sprite,
    u8 direction,
    u8 jumpDistance,
    u8 jumpDuration);
extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void npc_apply_anim_looping(
    struct EventObjectJumpStub *eventObject,
    struct SpriteJumpStub *sprite,
    u8 animNum);
extern void DoShadowFieldEffect(
    struct EventObjectJumpStub *eventObject);

typedef u8 (*JumpAnimCallback)(struct SpriteJumpStub *sprite);

u8 UpdateJumpAnim(
    struct EventObjectJumpStub *eventObject,
    struct SpriteJumpStub *sprite,
    JumpAnimCallback callback)
{
    s16 jumpDistances[3];
    s16 x;
    s16 y;
    u8 result;

    memcpy(jumpDistances, gEventObjectMovementData_084E6416, 6);
    result = callback(sprite);

    if (result == 1 && jumpDistances[sprite->jumpDataIndex] != 0)
    {
        x = 0;
        y = 0;
        MoveCoordsInDirection(
            eventObject->movementDirection,
            &x,
            &y,
            jumpDistances[sprite->jumpDataIndex],
            jumpDistances[sprite->jumpDataIndex]);
        ShiftEventObjectCoords(
            eventObject,
            eventObject->currentX + x,
            eventObject->currentY + y);
        eventObject->flag2 = 1;
        eventObject->flag4 = 1;
    }
    else if (result == 0xFF)
    {
        ShiftStillEventObjectCoords(eventObject);
        eventObject->flag3 = 1;
        eventObject->flag5 = 1;
        sprite->flag2C6 = 1;
    }

    return result;
}
