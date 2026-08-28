
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct Figure8SpriteStub
{
    u8 pad00[0x3A];
    u16 data6;
    u16 data7;
};

void InitSpriteForFigure8Anim(struct Figure8SpriteStub *sprite)
{
    sprite->data6 = 0;
    sprite->data7 = 0;
}
