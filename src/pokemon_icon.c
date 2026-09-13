typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u16 bool16;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define NUM_SPECIES 0x19C
#define SPECIES_UNOWN 0x00C9
#define SPECIES_DEOXYS 0x019A
#define INVALID_ICON_SPECIES 0x0104
#define SPECIES_UNOWN_B_MINUS_ONE 0x019C
#define POKE_ICON_BASE_PAL_TAG 0xDAC0
#define TAG_NONE 0xFFFF
#define OBJ_VRAM0 ((0x6 << 24) + 0x10000)
#define UNOWN_PERSONALITY_LETTER_MASK_3 (3 << 24)
#define UNOWN_PERSONALITY_LETTER_MASK_2 (3 << 16)
#define UNOWN_PERSONALITY_LETTER_MASK_1 (3 << 8)
#define UNOWN_PERSONALITY_LETTER_MASK_0 3

struct OamData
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

struct AnimFrameCmd
{
    u32 imageValue:16;
    u32 duration:6;
    u32 hFlip:1;
    u32 vFlip:1;
};
union AnimCmd
{
    s16 type;
    struct AnimFrameCmd frame;
};

union AffineAnimCmd
{
    s16 type;
    u8 raw[8];
};

struct SpriteFrameImage
{
    const void *data;
    u16 size;
};

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);

struct SpriteTemplate
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamData *oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    SpriteCallback callback;
};

struct Sprite
{
    struct OamData oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    const struct SpriteTemplate *template;
    const void *subspriteTables;
    SpriteCallback callback;
    s16 x, y;
    s16 x2, y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    bool8 animPaused:1;
    bool8 affineAnimPaused:1;
    u8 animLoopCounter;
    s16 data[8];
    bool16 inUse:1;
    bool16 coordOffsetEnabled:1;
    bool16 invisible:1;
    bool16 flags_3:1;
    bool16 flags_4:1;
    bool16 flags_5:1;
    bool16 flags_6:1;
    bool16 flags_7:1;
    bool16 hFlip:1;
    bool16 vFlip:1;
    bool16 animBeginning:1;
    bool16 affineAnimBeginning:1;
    bool16 animEnded:1;
    bool16 affineAnimEnded:1;
    bool16 usingSheet:1;
    bool16 anchored:1;
    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

struct SpritePalette
{
    const u16 *data;
    u16 tag;
};

struct MonIconSpriteTemplate
{
    const struct OamData *oam;
    const u8 *image;
    const union AnimCmd *const *anims;
    const union AffineAnimCmd *const *affineAnims;
    SpriteCallback callback;
    u16 paletteTag;
};

extern const struct OamData sMonIconOamData;
extern const union AnimCmd *const sMonIconAnims[];
extern const union AffineAnimCmd *const sMonIconAffineAnims[];
extern const u16 sSpriteImageSizes[3][4];

extern const u8 *const gMonIconTable[];
extern const u8 gMonIconPaletteIndices[];
extern const struct SpritePalette gMonIconPaletteTable[];
extern struct Sprite gSprites[64];

void *memcpy(void *dest, const void *src, unsigned long n);
u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
void DestroySprite(struct Sprite *sprite);
void RequestSpriteCopy(const void *src, void *dest, u16 size);
void LoadSpritePalette(const struct SpritePalette *palette);
u8 IndexOfSpritePaletteTag(u16 tag);
void FreeSpritePaletteByTag(u16 tag);
void LoadPalette(const void *src, u16 destOffset, u16 size);
u16 MailSpeciesToSpecies(u16 mailSpecies, u16 *unownSpecies);

u8 CreateMonIconSprite(struct MonIconSpriteTemplate *iconTemplate, s16 x, s16 y, u8 subpriority);
void FreeAndDestroyMonIconSprite_(struct Sprite *sprite);
u8 UpdateMonIconFrame(struct Sprite *sprite);
u16 GetIconSpecies(u16 species, u32 personality);
u16 GetUnownLetterByPersonality(u32 personality);
const u8 *GetMonIconTiles(u16 species, bool32 handleDeoxys);
const u8 *GetMonIconPtr(u16 species, u32 personality, bool32 handleDeoxys);

u8 CreateMonIcon(u16 species, SpriteCallback callback, s16 x, s16 y, u8 subpriority, u32 personality, bool32 handleDeoxys)
{
    u8 spriteId;
    struct MonIconSpriteTemplate iconTemplate =
    {
        .oam = &sMonIconOamData,
        .image = GetMonIconPtr(species, personality, handleDeoxys),
        .anims = sMonIconAnims,
        .affineAnims = sMonIconAffineAnims,
        .callback = callback,
        .paletteTag = POKE_ICON_BASE_PAL_TAG + gMonIconPaletteIndices[species],
    };

    if (species > NUM_SPECIES)
        iconTemplate.paletteTag = POKE_ICON_BASE_PAL_TAG;

    spriteId = CreateMonIconSprite(&iconTemplate, x, y, subpriority);
    UpdateMonIconFrame(&gSprites[spriteId]);
    return spriteId;
}

u8 CreateMonIconNoPersonality(u16 species, SpriteCallback callback, s16 x, s16 y, u8 subpriority, bool32 handleDeoxys)
{
    u8 spriteId;
    struct MonIconSpriteTemplate iconTemplate =
    {
        .oam = &sMonIconOamData,
        .image = NULL,
        .anims = sMonIconAnims,
        .affineAnims = sMonIconAffineAnims,
        .callback = callback,
        .paletteTag = POKE_ICON_BASE_PAL_TAG + gMonIconPaletteIndices[species],
    };

    iconTemplate.image = GetMonIconTiles(species, handleDeoxys);
    spriteId = CreateMonIconSprite(&iconTemplate, x, y, subpriority);
    UpdateMonIconFrame(&gSprites[spriteId]);
    return spriteId;
}

u16 GetIconSpecies(u16 species, u32 personality)
{
    u16 result;

    if (species == SPECIES_UNOWN)
    {
        u16 letter = GetUnownLetterByPersonality(personality);
        if (letter == 0)
            letter = SPECIES_UNOWN;
        else
            letter += SPECIES_UNOWN_B_MINUS_ONE;
        result = letter;
    }
    else
    {
        if (species > NUM_SPECIES)
            result = INVALID_ICON_SPECIES;
        else
            result = species;
    }

    return result;
}

u16 GetUnownLetterByPersonality(u32 personality)
{
    if (!personality)
        return 0;
    else
        return ((((personality & UNOWN_PERSONALITY_LETTER_MASK_3) >> 18)
               | ((personality & UNOWN_PERSONALITY_LETTER_MASK_2) >> 12)
               | ((personality & UNOWN_PERSONALITY_LETTER_MASK_1) >> 6)
               | (personality & UNOWN_PERSONALITY_LETTER_MASK_0)) % 28);
}

u16 GetIconSpeciesNoPersonality(u16 species)
{
    u16 value;

    if (MailSpeciesToSpecies(species, &value) == SPECIES_UNOWN)
    {
        if (value == 0)
            value += SPECIES_UNOWN;
        else
            value += SPECIES_UNOWN_B_MINUS_ONE;
        return value;
    }
    else
    {
        if (species > NUM_SPECIES)
            species = INVALID_ICON_SPECIES;
        return GetIconSpecies(species, 0);
    }
}

const u8 *GetMonIconPtr(u16 species, u32 personality, bool32 handleDeoxys)
{
    return GetMonIconTiles(GetIconSpecies(species, personality), handleDeoxys);
}

void FreeAndDestroyMonIconSprite(struct Sprite *sprite)
{
    FreeAndDestroyMonIconSprite_(sprite);
}

void LoadMonIconPalettes(void)
{
    u8 i;
    for (i = 0; i < 6; i++)
        LoadSpritePalette(&gMonIconPaletteTable[i]);
}

void SafeLoadMonIconPalette(u16 species)
{
    u8 palIndex;
    if (species > NUM_SPECIES)
        species = INVALID_ICON_SPECIES;
    palIndex = gMonIconPaletteIndices[species];
    if (IndexOfSpritePaletteTag(gMonIconPaletteTable[palIndex].tag) == 0xFF)
        LoadSpritePalette(&gMonIconPaletteTable[palIndex]);
}

void LoadMonIconPalette(u16 species)
{
    u8 palIndex = gMonIconPaletteIndices[species];
    if (IndexOfSpritePaletteTag(gMonIconPaletteTable[palIndex].tag) == 0xFF)
        LoadSpritePalette(&gMonIconPaletteTable[palIndex]);
}

void FreeMonIconPalettes(void)
{
    u8 i;
    for (i = 0; i < 6; i++)
        FreeSpritePaletteByTag(gMonIconPaletteTable[i].tag);
}

void SafeFreeMonIconPalette(u16 species)
{
    u8 palIndex;
    if (species > NUM_SPECIES)
        species = INVALID_ICON_SPECIES;
    palIndex = gMonIconPaletteIndices[species];
    FreeSpritePaletteByTag(gMonIconPaletteTable[palIndex].tag);
}

void FreeMonIconPalette(u16 species)
{
    u8 palIndex;
    palIndex = gMonIconPaletteIndices[species];
    FreeSpritePaletteByTag(gMonIconPaletteTable[palIndex].tag);
}

void SpriteCB_MonIcon(struct Sprite *sprite)
{
    UpdateMonIconFrame(sprite);
}

const u8 *GetMonIconTiles(u16 species, bool32 handleDeoxys)
{
    const u8 *iconSprite = gMonIconTable[species];
    if (species == SPECIES_DEOXYS && handleDeoxys == TRUE)
        iconSprite = (const u8 *)(0x400 + (u32)iconSprite);
    return iconSprite;
}

void TryLoadAllMonIconPalettesAtOffset(u16 offset)
{
    s32 i;
    if (offset <= 0xA0)
    {
        for (i = 0; i < 6; i++)
        {
            LoadPalette(gMonIconPaletteTable[i].data, offset, 0x20);
            offset += 16;
        }
    }
}

u8 GetValidMonIconPalIndex(u16 species)
{
    if (species > NUM_SPECIES)
        species = INVALID_ICON_SPECIES;
    return gMonIconPaletteIndices[species];
}

u8 GetMonIconPaletteIndexFromSpecies(u16 species)
{
    return gMonIconPaletteIndices[species];
}

const u16 *GetValidMonIconPalettePtr(u16 species)
{
    if (species > NUM_SPECIES)
        species = INVALID_ICON_SPECIES;
    return gMonIconPaletteTable[gMonIconPaletteIndices[species]].data;
}

u8 UpdateMonIconFrame(struct Sprite *sprite)
{
    u8 result = 0;

    if (sprite->animDelayCounter == 0)
    {
        s16 frame = sprite->anims[sprite->animNum][sprite->animCmdIndex].frame.imageValue;

        switch (frame)
        {
        case -1:
            break;
        case -2:
            sprite->animCmdIndex = 0;
            break;
        default:
            RequestSpriteCopy(
                (u8 *)sprite->images + (sSpriteImageSizes[sprite->oam.shape][sprite->oam.size] * frame),
                (u8 *)(OBJ_VRAM0 + sprite->oam.tileNum * 32),
                sSpriteImageSizes[sprite->oam.shape][sprite->oam.size]);
            sprite->animDelayCounter = sprite->anims[sprite->animNum][sprite->animCmdIndex].frame.duration & 0xFF;
            sprite->animCmdIndex++;
            result = sprite->animCmdIndex;
            break;
        }
    }
    else
    {
        sprite->animDelayCounter--;
    }
    return result;
}

u8 CreateMonIconSprite(struct MonIconSpriteTemplate *iconTemplate, s16 x, s16 y, u8 subpriority)
{
    u8 spriteId;
    struct SpriteFrameImage image =
    {
        NULL,
        sSpriteImageSizes[iconTemplate->oam->shape][iconTemplate->oam->size],
    };
    struct SpriteTemplate spriteTemplate =
    {
        .tileTag = TAG_NONE,
        .paletteTag = iconTemplate->paletteTag,
        .oam = iconTemplate->oam,
        .anims = iconTemplate->anims,
        .images = &image,
        .affineAnims = iconTemplate->affineAnims,
        .callback = iconTemplate->callback,
    };

    spriteId = CreateSprite(&spriteTemplate, x, y, subpriority);
    gSprites[spriteId].animPaused = TRUE;
    gSprites[spriteId].animBeginning = FALSE;
    gSprites[spriteId].images = (const struct SpriteFrameImage *)iconTemplate->image;
    return spriteId;
}

void FreeAndDestroyMonIconSprite_(struct Sprite *sprite)
{
    struct SpriteFrameImage image =
    {
        NULL,
        sSpriteImageSizes[sprite->oam.shape][sprite->oam.size],
    };
    sprite->images = &image;
    DestroySprite(sprite);
}

void SetPartyHPBarSprite(struct Sprite *sprite, u8 animNum)
{
    sprite->animNum = animNum;
    sprite->animDelayCounter = 0;
    sprite->animCmdIndex = 0;
}
