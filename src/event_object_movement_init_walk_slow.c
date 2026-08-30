typedef unsigned char u8;

struct EventObjectWalkInitStub
{
    u8 pad00[0x18];
    u8 facingDirection:4;
    u8 upperDirectionBits:4;
};

struct SpriteWalkInitStub
{
    u8 pad00[0x33];
};

extern void InitNpcForWalkSlow(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 direction);
extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void npc_apply_anim_looping(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 animNum);

void InitWalkSlow(
    struct EventObjectWalkInitStub *eventObject,
    struct SpriteWalkInitStub *sprite,
    u8 direction)
{
    InitNpcForWalkSlow(eventObject, sprite, direction);
    npc_apply_anim_looping(
        eventObject,
        sprite,
        GetMoveDirectionAnimNum(eventObject->facingDirection));
}
