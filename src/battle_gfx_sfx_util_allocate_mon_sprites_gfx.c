// モンスター画像用ワーク領域を確保し、各バトラー用の参照を初期化する。
// 日本版 matching に必要な構造体レイアウトを実オフセットに合わせる。
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct SpriteFrameImageAllocStub
{
    const u8 *data;
    u16 size;
    u16 pad;
};

struct SpriteTemplateAllocStub
{
    u8 pad00[0x0C];
    const struct SpriteFrameImageAllocStub *images;
    u8 pad10[0x08];
};

struct MonSpritesGfxAllocStub
{
    u8 *firstDecompressed;                                  // 0x000
    u8 *spritePtrs[4];                                      // 0x004
    struct SpriteTemplateAllocStub templates[4];            // 0x014
    struct SpriteFrameImageAllocStub frameImages[4][4];     // 0x074
    u8 unusedArr[0x80];                                     // 0x0F4
    u8 *barFontGfx;                                         // 0x174
    void *unusedPtr;                                        // 0x178
    u16 *buffer;                                            // 0x17C
};

extern struct MonSpritesGfxAllocStub *gMonSpritesGfxPtr;
extern const struct SpriteTemplateAllocStub gBattlerSpriteTemplates[4];
extern void *AllocZeroed(u32 size);

void AllocateMonSpritesGfx(void)
{
    u8 i = 0;
    u8 j;

    gMonSpritesGfxPtr = 0;
    gMonSpritesGfxPtr = AllocZeroed(sizeof(*gMonSpritesGfxPtr));
    gMonSpritesGfxPtr->firstDecompressed = AllocZeroed(0x800 * 4 * 4);

    for (i = 0; i < 4; i++)
    {
        gMonSpritesGfxPtr->spritePtrs[i] = gMonSpritesGfxPtr->firstDecompressed + (i * 0x800 * 4);
        *(gMonSpritesGfxPtr->templates + i) = gBattlerSpriteTemplates[i];

        for (j = 0; j < 4; j++)
        {
            gMonSpritesGfxPtr->frameImages[i][j].data = gMonSpritesGfxPtr->spritePtrs[i] + (j * 0x800);
            gMonSpritesGfxPtr->frameImages[i][j].size = 0x800;
        }

        gMonSpritesGfxPtr->templates[i].images = gMonSpritesGfxPtr->frameImages[i];
    }

    gMonSpritesGfxPtr->barFontGfx = AllocZeroed(0x1000);
}
