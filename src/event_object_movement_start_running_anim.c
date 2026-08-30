typedef unsigned char u8;

struct EventObjectRunningStub
{
    u8 pad00[0x18];
    u8 facingDirection:4;
    u8 upperDirectionBits:4;
};

struct SpriteRunningStub
{
    u8 pad00[0x33];
};

extern void npc_apply_direction(
    struct EventObjectRunningStub *eventObject,
    struct SpriteRunningStub *sprite,
    u8 direction,
    u8 duration);
extern u8 GetRunningDirectionAnimNum(u8 direction);
extern void npc_apply_anim_looping(
    struct EventObjectRunningStub *eventObject,
    struct SpriteRunningStub *sprite,
    u8 animNum);

void StartRunningAnim(
    struct EventObjectRunningStub *eventObject,
    struct SpriteRunningStub *sprite,
    u8 direction)
{
    npc_apply_direction(eventObject, sprite, direction, 1);
    npc_apply_anim_looping(
        eventObject,
        sprite,
        GetRunningDirectionAnimNum(eventObject->facingDirection));
}
