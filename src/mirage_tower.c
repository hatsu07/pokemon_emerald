/*
 * Matching-C tail of the Mirage Tower owner.
 * The remaining Mirage Tower functions still live in asm/mirage_tower.s.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

struct Sprite
{
    u8 filler00[0x1C];
    void (*callback)(struct Sprite *);
    s16 x;
    s16 y;
};

struct SpriteFrameImage
{
    const u8 *data;
    u16 size;
};

struct FallAnim_Fossil
{
    u8 *frameImageTiles;
    struct SpriteFrameImage *frameImage;
    u8 spriteId;
    u8 filler09[3];
    u16 *disintegrateRand;
    u16 disintegrateIdx;
};

extern struct FallAnim_Fossil *sFallingFossil;
extern u16 sDebug_DisintegrationData[8];

extern void SpriteCallbackDummy(struct Sprite *);
extern void StartSpriteAnim(struct Sprite *, u8);

void UpdateDisintegrationEffect(u8 *tiles, u16 randId, u8 c, u8 size, u8 offset);

void SpriteCB_FallingFossil(struct Sprite *sprite)
{
    if (sFallingFossil->disintegrateIdx >= 0x100)
    {
        sprite->callback = SpriteCallbackDummy;
    }
    else if (sprite->y >= 96)
    {
        u8 i;
        for (i = 0; i < 2; i++)
            UpdateDisintegrationEffect(
                sFallingFossil->frameImageTiles,
                sFallingFossil->disintegrateRand[sFallingFossil->disintegrateIdx++],
                0,
                16,
                0);

        StartSpriteAnim(sprite, 0);
    }
    else
    {
        sprite->y++;
    }
}

void UpdateDisintegrationEffect(u8 *tiles, u16 randId, u8 c, u8 size, u8 offset)
{
    u8 heightTiles, height, widthTiles, width;
    u16 var, baseOffset;
    u8 col, row;
    u8 flag, tileMask;

    height = randId / size;
    sDebug_DisintegrationData[0] = height;

    width = randId % size;
    sDebug_DisintegrationData[1] = width;

    row = height & 7;
    col = width & 7;
    sDebug_DisintegrationData[2] = height & 7;
    sDebug_DisintegrationData[3] = width & 7;

    widthTiles = width / 8;
    heightTiles = height / 8;
    sDebug_DisintegrationData[4] = width / 8;
    sDebug_DisintegrationData[5] = height / 8;

    var = (size / 8) * (heightTiles * 64) + (widthTiles * 64);
    sDebug_DisintegrationData[6] = var;

    baseOffset = var + ((row * 8) + col);
    baseOffset /= 2;
    sDebug_DisintegrationData[7] = var + ((row * 8) + col);

    flag = ((randId % 2) ^ 1);
    tileMask = (c << (flag << 2)) | 15 << (((flag ^ 1) << 2));
    tiles[baseOffset + (offset * 32)] &= tileMask;
}
