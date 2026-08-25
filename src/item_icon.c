typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define MAX_SPRITES 64
#define ITEM_LIST_END 0xFFFF
#define ITEMS_COUNT 0x179

struct SpriteSheetJP
{
    const void *data;
    u16 size;
    u16 tag;
};

struct CompressedSpritePaletteJP
{
    const void *data;
    u16 tag;
    u16 padding;
};

struct SpriteTemplateJP
{
    u16 tileTag;
    u16 paletteTag;
    u8 rest[20];
};

extern u8 *gEwram_JP_0203CB88;
extern u8 *gEwram_JP_0203CB8C;
extern const void *const gItemIconTable[][2];

#define gItemIconDecompressionBuffer_JP gEwram_JP_0203CB88
#define gItemIcon4x4Buffer_JP gEwram_JP_0203CB8C
#define gItemIconSpriteTemplate_JP ((const struct SpriteTemplateJP *)0x085E08AC)

void *Alloc(u32 size);
void *AllocZeroed(u32 size);
void Free(void *ptr);
void CpuSet(const void *src, void *dest, u32 control);
void LZDecompressVram(const void *src, void *dest);
u16 LoadSpriteSheet(const struct SpriteSheetJP *sheet);
u8 LoadCompressedSpritePalette(const struct CompressedSpritePaletteJP *palette);
u8 CreateSprite(const struct SpriteTemplateJP *template, s16 x, s16 y, u8 subpriority);

const void *GetItemIconPicOrPalette(u16 itemId, u8 which);

u8 AllocItemIconTemporaryBuffers(void)
{
    gItemIconDecompressionBuffer_JP = Alloc(0x120);
    if (gItemIconDecompressionBuffer_JP == 0)
        return FALSE;

    gItemIcon4x4Buffer_JP = AllocZeroed(0x200);
    if (gItemIcon4x4Buffer_JP == 0)
    {
        Free(gItemIconDecompressionBuffer_JP);
        return FALSE;
    }

    return TRUE;
}

void FreeItemIconTemporaryBuffers(void)
{
    Free(gItemIconDecompressionBuffer_JP);
    Free(gItemIcon4x4Buffer_JP);
}

void CopyItemIconPicTo4x4Buffer(const void *src, void *dest)
{
    u8 i;

    for (i = 0; i < 3; i++)
        CpuSet((const u8 *)src + i * 96, (u8 *)dest + i * 128, 0x30);
}

u8 AddItemIconSprite(u16 tilesTag, u16 paletteTag, u16 itemId)
{
    if (!AllocItemIconTemporaryBuffers())
    {
        return MAX_SPRITES;
    }
    else
    {
        u8 spriteId;
        struct SpriteSheetJP spriteSheet;
        struct CompressedSpritePaletteJP spritePalette;
        struct SpriteTemplateJP *spriteTemplate;

        LZDecompressVram(GetItemIconPicOrPalette(itemId, 0), gItemIconDecompressionBuffer_JP);
        CopyItemIconPicTo4x4Buffer(gItemIconDecompressionBuffer_JP, gItemIcon4x4Buffer_JP);

        spriteSheet.data = gItemIcon4x4Buffer_JP;
        spriteSheet.size = 0x200;
        spriteSheet.tag = tilesTag;
        LoadSpriteSheet(&spriteSheet);

        spritePalette.data = GetItemIconPicOrPalette(itemId, 1);
        spritePalette.tag = paletteTag;
        LoadCompressedSpritePalette(&spritePalette);

        spriteTemplate = Alloc(0x18);
        CpuSet(gItemIconSpriteTemplate_JP, spriteTemplate, 0xC);
        spriteTemplate->tileTag = tilesTag;
        spriteTemplate->paletteTag = paletteTag;
        spriteId = CreateSprite(spriteTemplate, 0, 0, 0);

        FreeItemIconTemporaryBuffers();
        Free(spriteTemplate);

        return spriteId;
    }
}

u8 AddCustomItemIconSprite(const struct SpriteTemplateJP *customSpriteTemplate, u16 tilesTag, u16 paletteTag, u16 itemId)
{
    if (!AllocItemIconTemporaryBuffers())
    {
        return MAX_SPRITES;
    }
    else
    {
        u8 spriteId;
        struct SpriteSheetJP spriteSheet;
        struct CompressedSpritePaletteJP spritePalette;
        struct SpriteTemplateJP *spriteTemplate;

        LZDecompressVram(GetItemIconPicOrPalette(itemId, 0), gItemIconDecompressionBuffer_JP);
        CopyItemIconPicTo4x4Buffer(gItemIconDecompressionBuffer_JP, gItemIcon4x4Buffer_JP);

        spriteSheet.data = gItemIcon4x4Buffer_JP;
        spriteSheet.size = 0x200;
        spriteSheet.tag = tilesTag;
        LoadSpriteSheet(&spriteSheet);

        spritePalette.data = GetItemIconPicOrPalette(itemId, 1);
        spritePalette.tag = paletteTag;
        LoadCompressedSpritePalette(&spritePalette);

        spriteTemplate = Alloc(0x18);
        CpuSet(customSpriteTemplate, spriteTemplate, 0xC);
        spriteTemplate->tileTag = tilesTag;
        spriteTemplate->paletteTag = paletteTag;
        spriteId = CreateSprite(spriteTemplate, 0, 0, 0);

        FreeItemIconTemporaryBuffers();
        Free(spriteTemplate);

        return spriteId;
    }
}

const void *GetItemIconPicOrPalette(u16 itemId, u8 which)
{
    if (itemId == ITEM_LIST_END)
        itemId = ITEMS_COUNT;
    else if (itemId >= ITEMS_COUNT)
        itemId = 0;

    return gItemIconTable[itemId][which];
}
