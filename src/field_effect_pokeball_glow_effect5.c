
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SpriteData0Stub
{
    u8 pad00[0x2E];
    u16 data0;
};

void PokeballGlowEffect_5(struct SpriteData0Stub *sprite)
{
    sprite->data0++;
}
