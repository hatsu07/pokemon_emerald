// モンスター画像用ワーク領域を解放する。
// 日本版 matching に必要なフィールドだけ実オフセットに合わせる。
typedef unsigned char u8;
typedef unsigned short u16;

struct MonSpritesGfxFreeStub
{
    void *firstDecompressed;      // 0x000
    void *spritePtrs[4];          // 0x004
    u8 pad014[0x160];
    u8 *barFontGfx;               // 0x174
    void *unusedPtr;              // 0x178
    u16 *buffer;                  // 0x17C
};

extern struct MonSpritesGfxFreeStub *gMonSpritesGfxPtr;
extern void Free(void *pointer);

void FreeMonSpritesGfx(void)
{
    if (gMonSpritesGfxPtr == 0)
        return;

    if (gMonSpritesGfxPtr->buffer != 0)
    {
        Free(gMonSpritesGfxPtr->buffer);
        gMonSpritesGfxPtr->buffer = 0;
    }

    if (gMonSpritesGfxPtr->unusedPtr != 0)
    {
        Free(gMonSpritesGfxPtr->unusedPtr);
        gMonSpritesGfxPtr->unusedPtr = 0;
    }

    Free(gMonSpritesGfxPtr->barFontGfx);
    gMonSpritesGfxPtr->barFontGfx = 0;

    Free(gMonSpritesGfxPtr->firstDecompressed);
    gMonSpritesGfxPtr->firstDecompressed = 0;
    gMonSpritesGfxPtr->spritePtrs[0] = 0;
    gMonSpritesGfxPtr->spritePtrs[1] = 0;
    gMonSpritesGfxPtr->spritePtrs[2] = 0;
    gMonSpritesGfxPtr->spritePtrs[3] = 0;

    Free(gMonSpritesGfxPtr);
    gMonSpritesGfxPtr = 0;
}
