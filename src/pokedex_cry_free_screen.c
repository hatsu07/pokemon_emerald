typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteCompat
{
    struct OamDataCompat oam;
    u8 raw08[0x3C];
};

struct PokedexCryMeterNeedleCompat
{
    s8 rotation;
    s8 targetRotation;
    u8 moveIncrement;
    u8 pad03;
    u16 spriteId;
};

extern struct SpriteCompat gSprites[];
extern struct PokedexCryMeterNeedleCompat *sCryMeterNeedle;
extern void *sDexCryScreen;

extern u16 GetSpritePaletteTagByPaletteNum(u8 paletteNum);
extern void FreeSpritePaletteByTag(u16 tag);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void Free(void *pointer);

void FreeCryScreen(void)
{
    FreeSpritePaletteByTag(
        GetSpritePaletteTagByPaletteNum(
            gSprites[sCryMeterNeedle->spriteId].oam.paletteNum));
    DestroySprite(gSprites + sCryMeterNeedle->spriteId);
    Free(sDexCryScreen);
    sDexCryScreen = 0;
    Free(sCryMeterNeedle);
    sCryMeterNeedle = 0;
}

