typedef unsigned char u8;

struct EventObjectDoGoStub
{
    u8 pad00[0x18];
    u8 facingDirection:4;
    u8 upperDirectionBits:4;
};

struct SpriteDoGoStub
{
    u8 pad00[0x33];
};

typedef u8 (*DirectionAnimFunc)(u8 direction);

struct DirectionAnimFuncTable
{
    DirectionAnimFunc funcs[5];
};

extern const struct DirectionAnimFuncTable gDirectionAnimFuncTable;
extern void npc_apply_direction(
    struct EventObjectDoGoStub *eventObject,
    struct SpriteDoGoStub *sprite,
    u8 direction,
    u8 duration);
extern void npc_apply_anim_looping(
    struct EventObjectDoGoStub *eventObject,
    struct SpriteDoGoStub *sprite,
    u8 animNum);

void do_go_anim(
    struct EventObjectDoGoStub *eventObject,
    struct SpriteDoGoStub *sprite,
    u8 direction,
    u8 animType)
{
    struct DirectionAnimFuncTable funcs = gDirectionAnimFuncTable;

    npc_apply_direction(eventObject, sprite, direction, animType);
    npc_apply_anim_looping(
        eventObject,
        sprite,
        funcs.funcs[animType](eventObject->facingDirection));
}
