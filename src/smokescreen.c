typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

struct Sprite
{
    u8 pad00[0x1C];
    void (*callback)(struct Sprite *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E;
    u8 flags3F;
    u8 pad40[4];
};

struct CompressedSpriteSheetJP
{
    const void *data;
    u16 size;
    u16 tag;
};

struct CompressedSpritePaletteJP
{
    const void *data;
    u16 tag;
};

extern struct Sprite gSprites[];
extern const struct CompressedSpriteSheetJP sSmokescreenImpactSpriteSheet;
extern const struct CompressedSpritePaletteJP sSmokescreenImpactSpritePalette;
extern const u8 sSmokescreenImpactSpriteTemplate[];

u16 GetSpriteTileStartByTag(u16 tag);
void LoadCompressedSpriteSheetUsingHeap(const struct CompressedSpriteSheetJP *sheet);
void LoadCompressedSpritePaletteUsingHeap(const struct CompressedSpritePaletteJP *pal);
u8 CreateInvisibleSpriteWithCallback(void (*callback)(struct Sprite *));
u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
void AnimateSprite(struct Sprite *sprite);
void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
void FreeSpriteTilesByTag(u16 tag);
void FreeSpritePaletteByTag(u16 tag);
void DestroySprite(struct Sprite *sprite);
void SpriteCallbackDummy(struct Sprite *sprite);

void SpriteCB_SmokescreenImpactMain(struct Sprite *sprite);
void SpriteCB_SmokescreenImpact(struct Sprite *sprite);

u8 SmokescreenImpact(s16 x, s16 y, bool8 persist)
{
    u8 mainSpriteId;
    u8 spriteId1, spriteId2, spriteId3, spriteId4;
    struct Sprite *mainSprite;

    if (GetSpriteTileStartByTag(sSmokescreenImpactSpriteSheet.tag) == 0xFFFF)
    {
        LoadCompressedSpriteSheetUsingHeap(&sSmokescreenImpactSpriteSheet);
        LoadCompressedSpritePaletteUsingHeap(&sSmokescreenImpactSpritePalette);
    }

    mainSpriteId = CreateInvisibleSpriteWithCallback(SpriteCB_SmokescreenImpactMain);
    mainSprite = &gSprites[mainSpriteId];
    mainSprite->data[1] = persist;

    spriteId1 = CreateSprite(sSmokescreenImpactSpriteTemplate, x - 16, y - 16, 2);
    gSprites[spriteId1].data[0] = mainSpriteId;
    mainSprite->data[0]++;
    AnimateSprite(&gSprites[spriteId1]);

    spriteId2 = CreateSprite(sSmokescreenImpactSpriteTemplate, x, y - 16, 2);
    gSprites[spriteId2].data[0] = mainSpriteId;
    mainSprite->data[0]++;
    StartSpriteAnim(&gSprites[spriteId2], 1);
    AnimateSprite(&gSprites[spriteId2]);

    spriteId3 = CreateSprite(sSmokescreenImpactSpriteTemplate, x - 16, y, 2);
    gSprites[spriteId3].data[0] = mainSpriteId;
    mainSprite->data[0]++;
    StartSpriteAnim(&gSprites[spriteId3], 2);
    AnimateSprite(&gSprites[spriteId3]);

    spriteId4 = CreateSprite(sSmokescreenImpactSpriteTemplate, x, y, 2);
    gSprites[spriteId4].data[0] = mainSpriteId;
    mainSprite->data[0]++;
    StartSpriteAnim(&gSprites[spriteId4], 3);
    AnimateSprite(&gSprites[spriteId4]);

    return mainSpriteId;
}

void SpriteCB_SmokescreenImpactMain(struct Sprite *sprite)
{
    if (sprite->data[0] == 0)
    {
        FreeSpriteTilesByTag(sSmokescreenImpactSpriteSheet.tag);
        FreeSpritePaletteByTag(sSmokescreenImpactSpritePalette.tag);
        if (sprite->data[1] == 0)
            DestroySprite(sprite);
        else
            sprite->callback = SpriteCallbackDummy;
    }
}

void SpriteCB_SmokescreenImpact(struct Sprite *sprite)
{
    if (sprite->flags3F & 0x10)
    {
        gSprites[sprite->data[0]].data[0]--;
        DestroySprite(sprite);
    }
}
