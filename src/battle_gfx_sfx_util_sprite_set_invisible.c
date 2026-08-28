
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define SPRITE_INVISIBLE_FLAG 0x04

struct SpriteFlagsByteStub
{
    u8 pad00[0x3E];
    u8 flags3E;
};

struct SpriteFlagsHalfStub
{
    u8 pad00[0x3E];
    u16 flags3E_3F;
};

void SpriteCB_SetInvisible(struct SpriteFlagsByteStub *sprite)
{
    u8 flags = sprite->flags3E;
    flags |= SPRITE_INVISIBLE_FLAG;
    sprite->flags3E = flags;
}
