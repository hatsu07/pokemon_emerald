
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef void (*SpriteCallback)(void *);

struct SpriteCallbackSlots
{
    u8 pad00[0x3A];
    u16 callbackLo;
    u16 callbackHi;
};

void StoreSpriteCallbackInData6(struct SpriteCallbackSlots *sprite, SpriteCallback callback)
{
    u32 ptr = (u32)callback;
    sprite->callbackLo = ptr;
    sprite->callbackHi = ptr >> 16;
}
