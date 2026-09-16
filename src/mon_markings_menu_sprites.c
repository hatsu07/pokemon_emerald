typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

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

struct SpriteCompat;

typedef void (*SpriteCallback)(struct SpriteCompat *);

struct SpriteCompat
{
    struct OamDataCompat oam;
    u8 raw08[0x14];
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 raw28[6];
    s16 data[8];
    u8 raw3E[6];
};

struct SpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct SpritePaletteCompat
{
    const u16 *data;
    u16 tag;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataCompat *oam;
    const void *const *anims;
    const void *images;
    const void *const *affineAnims;
    SpriteCallback callback;
};

struct MonMarkingsMenuCompat
{
    u16 baseTileTag;
    u16 basePaletteTag;
    u8 markings;
    s8 cursorPos;
    bool8 markingsArray[4];
    u8 cursorBaseY;
    bool8 spriteSheetLoadRequired;
    struct SpriteCompat *windowSprites[2];
    struct SpriteCompat *markingSprites[4];
    struct SpriteCompat *cursorSprite;
    struct SpriteCompat *textSprite;
    const u8 *frameTiles;
    const u16 *framePalette;
    u8 windowSpriteTiles[0x1000];
    u8 unused[0x80];
    u8 tileLoadState;
};

#define MAX_SPRITES 64
#define NUM_MON_MARKINGS 4
#define ANIM_CURSOR (NUM_MON_MARKINGS * 2)
#define ANIM_TEXT (ANIM_CURSOR + 1)

#define ST_OAM_AFFINE_OFF 0
#define ST_OAM_SQUARE 0
#define ST_OAM_H_RECTANGLE 1
#define ST_OAM_SIZE_2 2

#define SPRITE_SHAPE_32x32 ST_OAM_SQUARE
#define SPRITE_SIZE_32x32 ST_OAM_SIZE_2
#define SPRITE_SHAPE_32x16 ST_OAM_H_RECTANGLE
#define SPRITE_SIZE_32x16 ST_OAM_SIZE_2

extern struct MonMarkingsMenuCompat *sMonMarkingsMenu;
extern struct SpriteCompat gSprites[];

extern const u8 gMonMarkingsMenu_Gfx[];
extern const u16 gMonMarkingsMenu_Pal[];
extern const struct OamDataCompat sOamData_MenuWindow;
extern const struct OamDataCompat sOamData_8x8;
extern const void *const sAnims_MenuWindow[];
extern const void *const sAnims_MenuSprite[];
extern const void *const gDummySpriteAffineAnimTable[];

extern void TaskDummy7(struct SpriteCompat *sprite);
extern void SpriteCB_Marking(struct SpriteCompat *sprite);
extern void SpriteCB_MonMarkingAllCombos(struct SpriteCompat *sprite);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct SpriteCompat *sprite);

extern void LoadSpriteSheets(const struct SpriteSheetCompat *sheets);
extern void LoadSpritePalettes(const struct SpritePaletteCompat *palettes);
extern u8 CreateSprite(const struct SpriteTemplateCompat *template, s16 x, s16 y, u8 subpriority);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
extern void CalcCenterToCornerVec(struct SpriteCompat *sprite, u8 shape, u8 size, u8 affineMode);

void CreateMonMarkingsMenuSprites(s16 x, s16 y, u16 baseTileTag, u16 basePaletteTag)
{
    u16 i;
    u8 spriteId;

    struct SpriteSheetCompat sheets[] =
    {
        { sMonMarkingsMenu->windowSpriteTiles, 0x1000, baseTileTag },
        { gMonMarkingsMenu_Gfx, 0x320, baseTileTag + 1 },
        {}
    };

    struct SpritePaletteCompat palettes[] =
    {
        { sMonMarkingsMenu->framePalette, basePaletteTag },
        { gMonMarkingsMenu_Pal, basePaletteTag + 1 },
        {}
    };

    struct SpriteTemplateCompat template =
    {
        .tileTag = baseTileTag,
        .paletteTag = basePaletteTag,
        .oam = &sOamData_MenuWindow,
        .anims = sAnims_MenuWindow,
        .images = 0,
        .affineAnims = gDummySpriteAffineAnimTable,
        .callback = TaskDummy7,
    };

    LoadSpriteSheets(sheets);
    LoadSpritePalettes(palettes);

    for (i = 0; i < 2; i++)
    {
        spriteId = CreateSprite(&template, x + 32, y + 32, 1);
        if (spriteId != MAX_SPRITES)
        {
            sMonMarkingsMenu->windowSprites[i] = &gSprites[spriteId];
            StartSpriteAnim(&gSprites[spriteId], i);
        }
        else
        {
            sMonMarkingsMenu->windowSprites[i] = 0;
            return;
        }
    }

    sMonMarkingsMenu->windowSprites[1]->y = y + 96;

    template.tileTag++;
    template.paletteTag++;
    template.anims = sAnims_MenuSprite;
    template.callback = SpriteCB_Marking;
    template.oam = &sOamData_8x8;

    for (i = 0; i < NUM_MON_MARKINGS; i++)
    {
        spriteId = CreateSprite(&template, x + 32, y + 16 + 16 * i, 0);
        if (spriteId != MAX_SPRITES)
        {
            sMonMarkingsMenu->markingSprites[i] = &gSprites[spriteId];
            gSprites[spriteId].data[0] = i;
        }
        else
        {
            sMonMarkingsMenu->markingSprites[i] = 0;
            return;
        }
    }

    template.callback = gPriorityABattleAnimSpriteCallbackDummy;
    spriteId = CreateSprite(&template, 0, 0, 0);
    if (spriteId != MAX_SPRITES)
    {
        sMonMarkingsMenu->textSprite = &gSprites[spriteId];
        sMonMarkingsMenu->textSprite->oam.shape = SPRITE_SHAPE_32x32;
        sMonMarkingsMenu->textSprite->oam.size = SPRITE_SIZE_32x32;
        StartSpriteAnim(sMonMarkingsMenu->textSprite, ANIM_TEXT);
        sMonMarkingsMenu->textSprite->x = x + 32;
        sMonMarkingsMenu->textSprite->y = y + 80;
        CalcCenterToCornerVec(
            sMonMarkingsMenu->textSprite,
            SPRITE_SHAPE_32x16,
            SPRITE_SIZE_32x16,
            ST_OAM_AFFINE_OFF);
    }
    else
    {
        sMonMarkingsMenu->textSprite = 0;
    }

    template.callback = SpriteCB_MonMarkingAllCombos;
    spriteId = CreateSprite(&template, x + 12, 0, 0);
    if (spriteId != MAX_SPRITES)
    {
        sMonMarkingsMenu->cursorSprite = &gSprites[spriteId];
        sMonMarkingsMenu->cursorSprite->data[0] = y + 16;
        StartSpriteAnim(sMonMarkingsMenu->cursorSprite, ANIM_CURSOR);
    }
    else
    {
        sMonMarkingsMenu->cursorSprite = 0;
    }
}

