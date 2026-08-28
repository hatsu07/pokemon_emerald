
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct RayquazaFigure8SpriteStub
{
    u8 pad00[0x3A];
    u16 animCounter;
    u16 animState;
};

void InitRayquazaForFigure8Anim(struct RayquazaFigure8SpriteStub *sprite)
{
    sprite->animCounter = 0;
    sprite->animState = 0;
}
