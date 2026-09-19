// battle_gfx_sfx_util matching owner.
// 7 split matching fragments are normalized into one translation unit.

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#define SPRITE_INVISIBLE_FLAG 0x04

#define FALSE 0
#define TRUE 1

#define MON_DATA_STATUS 0x37
#define MON_DATA_HP 0x39
#define MON_DATA_MAX_HP 0x3A

// STATUS1_ANY | STATUS1_TOXIC_COUNTER
#define STATUS1_ANY_OR_TOXIC_COUNTER 0x0FFF
#define HP_BAR_YELLOW 2

struct SpriteShadowStub;
typedef void (*SpriteShadowCallback)(struct SpriteShadowStub *);

struct SpriteShadowStub
{
    u8 pad00[0x1C];
    SpriteShadowCallback callback; // 0x1C
    u8 pad20[0x1E];
    u8 flags3E;                    // 0x3E
    u8 pad3F[5];
};

struct BattleSpriteInfoShadowStub
{
    u8 pad00[2];
    u16 transformSpecies;
};

struct BattleHealthboxInfoShadowStub
{
    u8 pad00[7];
    u8 shadowSpriteId;
    u8 pad08[4];
};

struct BattleSpritesDataShadowStub
{
    struct BattleSpriteInfoShadowStub *battlerData;
    struct BattleHealthboxInfoShadowStub *healthBoxesData;
};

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
    u8 *firstDecompressed;                              // 0x000
    u8 *spritePtrs[4];                                  // 0x004
    struct SpriteTemplateAllocStub templates[4];        // 0x014
    struct SpriteFrameImageAllocStub frameImages[4][4]; // 0x074
    u8 unusedArr[0x80];                                 // 0x0F4
    u8 *barFontGfx;                                     // 0x174
    void *unusedPtr;                                    // 0x178
    u16 *buffer;                                        // 0x17C
};

struct Pokemon;

extern struct BattleSpritesDataShadowStub *gBattleSpritesDataPtr;
extern const u8 gEnemyMonElevation[];
extern struct SpriteShadowStub gSprites[];
extern u8 gBattleMonForms[];

extern struct MonSpritesGfxAllocStub *gMonSpritesGfxPtr;
extern const struct SpriteTemplateAllocStub gBattlerSpriteTemplates[4];

extern u8 GetBattlerSide(u8 battler);
extern void SpriteCB_EnemyShadow(struct SpriteShadowStub *sprite);
extern void ClearBehindSubstituteBit(u8 battler);
extern void *AllocZeroed(u32 size);
extern void Free(void *pointer);
extern u32 GetMonData(struct Pokemon *mon, s32 field);
extern u8 GetHPBarLevel(s16 hp, s16 maxHp);

// ---- consolidated from battle_gfx_sfx_util_sprite_set_invisible ----
void SpriteCB_SetInvisible(struct SpriteShadowStub *sprite)
{
    u8 flags = sprite->flags3E;
    flags |= SPRITE_INVISIBLE_FLAG;
    sprite->flags3E = flags;
}

// ---- consolidated from battle_gfx_sfx_util_shadow_callbacks ----
void SetBattlerShadowSpriteCallback(u8 battler, u16 species)
{
    if (GetBattlerSide(battler) == 0)
        return;

    if (gBattleSpritesDataPtr->battlerData[battler].transformSpecies != 0)
        species = gBattleSpritesDataPtr->battlerData[battler].transformSpecies;

    if (gEnemyMonElevation[species] != 0)
        gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_EnemyShadow;
    else
        gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_SetInvisible;
}

void HideBattlerShadowSprite(u8 battler)
{
    gSprites[gBattleSpritesDataPtr->healthBoxesData[battler].shadowSpriteId].callback = SpriteCB_SetInvisible;
}

// ---- consolidated from battle_gfx_sfx_util_fill_around_windows ----
void FillAroundBattleWindows(void)
{
    u16 *vramPtr = (u16 *)0x06000240;
    s32 i;
    s32 j;

    for (i = 0; i < 9; i++)
    {
        for (j = 0; j < 16; j++)
        {
            if (!(*vramPtr & 0xF000))
                *vramPtr |= 0xF000;
            if (!(*vramPtr & 0x0F00))
                *vramPtr |= 0x0F00;
            if (!(*vramPtr & 0x00F0))
                *vramPtr |= 0x00F0;
            if (!(*vramPtr & 0x000F))
                *vramPtr |= 0x000F;
            vramPtr++;
        }
    }
}

// ---- consolidated from battle_gfx_sfx_util_clear_temporary_species ----
void ClearTemporarySpeciesSpriteData(u8 battler, bool8 dontClearSubstitute)
{
    gBattleSpritesDataPtr->battlerData[battler].transformSpecies = 0;
    gBattleMonForms[battler] = 0;
    if (!dontClearSubstitute)
        ClearBehindSubstituteBit(battler);
}

// ---- consolidated from battle_gfx_sfx_util_allocate_mon_sprites_gfx ----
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

// ---- consolidated from battle_gfx_sfx_util_free_mon_sprites_gfx ----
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

// ---- consolidated from battle_gfx_sfx_util_should_play_normal_cry ----
bool32 ShouldPlayNormalMonCry(struct Pokemon *mon)
{
    s16 hp, maxHP;
    s32 barLevel;

    if (GetMonData(mon, MON_DATA_STATUS) & STATUS1_ANY_OR_TOXIC_COUNTER)
        return FALSE;

    hp = GetMonData(mon, MON_DATA_HP);
    maxHP = GetMonData(mon, MON_DATA_MAX_HP);

    barLevel = GetHPBarLevel(hp, maxHP);
    if (barLevel <= HP_BAR_YELLOW)
        return FALSE;

    return TRUE;
}
