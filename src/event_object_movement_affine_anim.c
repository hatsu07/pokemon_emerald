typedef unsigned char u8;

struct AffineAnimOam
{
    u8 y;

    u8 affineMode:2;
    u8 objMode:2;
    u8 mosaic:1;
    u8 bpp:1;
    u8 shape:2;

    u8 xLow;

    u8 xHigh:1;
    u8 matrixNum:5;
    u8 size:2;

    u8 filler[4];
};

struct AffineAnimSprite
{
    struct AffineAnimOam oam;
    u8 filler08[0x24];

    u8 filler2C:7;
    u8 affineAnimPaused:1;

    u8 filler2D[0x15];

    u8 filler42:6;
    u8 subspriteMode:2;
};

extern void InitSpriteAffineAnim(struct AffineAnimSprite *sprite);
extern void FreeOamMatrix(u8 matrixNum);
extern void CalcCenterToCornerVec(
    struct AffineAnimSprite *sprite,
    u8 shape,
    u8 size,
    u8 affineMode);

u8 MovementAction_InitAffineAnim_Step0(
    void *object,
    struct AffineAnimSprite *sprite)
{
    sprite->oam.affineMode = 3;
    InitSpriteAffineAnim(sprite);
    sprite->affineAnimPaused = 1;
    sprite->subspriteMode = 0;
    return 1;
}

u8 MovementAction_ClearAffineAnim_Step0(
    void *object,
    struct AffineAnimSprite *sprite)
{
    FreeOamMatrix(sprite->oam.matrixNum);
    sprite->oam.affineMode = 0;
    CalcCenterToCornerVec(
        sprite,
        sprite->oam.shape,
        sprite->oam.size,
        sprite->oam.affineMode);
    return 1;
}
