typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct Coords16
{
    s16 x;
    s16 y;
};

struct MinistepSprite
{
    u8 filler00[0x20];
    u16 x;
    u16 y;
};

extern const struct Coords16 gMoveCoordOffsetsByDirection[];

void Step1(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y;
}

void Step2(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x << 1;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y << 1;
}

void Step3(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x
               + (gMoveCoordOffsetsByDirection[direction].x << 1);
    sprite->y += gMoveCoordOffsetsByDirection[direction].y
               + (gMoveCoordOffsetsByDirection[direction].y << 1);
}

void Step4(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x << 2;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y << 2;
}

void Step8(struct MinistepSprite *sprite, u8 direction)
{
    sprite->x += gMoveCoordOffsetsByDirection[direction].x << 3;
    sprite->y += gMoveCoordOffsetsByDirection[direction].y << 3;
}
