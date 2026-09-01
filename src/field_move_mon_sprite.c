typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef u16 bool16;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0
#define DISPLAY_WIDTH 240
#define SHOW_MON_CRY_NO_DUCKING (1u << 31)
#define CRY_VOLUME_RS 125
#define CRY_PRIORITY_NORMAL 10
#define MAX_SPRITES 64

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

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);

struct Sprite
{
    struct OamData oam;
    u8 pad08[0x14];
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E[6];
};

#define sSpecies       data[0]
#define sOnscreenTimer data[1]
#define sSlidOffscreen data[7]

extern struct Sprite gSprites[MAX_SPRITES];
extern u8 CreateMonSprite_FieldMove(u16 species, u32 otId, u32 personality, s16 x, s16 y, u8 subpriority);
extern void PlayCry1(u16 species, s8 pan);
extern void PlayCry2(u16 species, s8 pan, s8 volume, u8 priority);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *);
extern void SpriteCallbackDummy(struct Sprite *);

void SpriteCB_FieldMoveMonSlideOnscreen(struct Sprite *);
void SpriteCB_FieldMoveMonWaitAfterCry(struct Sprite *);
void SpriteCB_FieldMoveMonSlideOffscreen(struct Sprite *);

u8 InitFieldMoveMonSprite(u32 species, u32 otId, u32 personality)
{
    bool16 noDucking;
    u8 monSprite;
    struct Sprite *sprite;

    noDucking = (species & SHOW_MON_CRY_NO_DUCKING) >> 16;
    species &= ~SHOW_MON_CRY_NO_DUCKING;
    monSprite = CreateMonSprite_FieldMove(species, otId, personality, 320, 80, 0);
    sprite = &gSprites[monSprite];
    sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
    sprite->oam.priority = 0;
    sprite->sSpecies = species;
    sprite->data[6] = noDucking;
    return monSprite;
}

void SpriteCB_FieldMoveMonSlideOnscreen(struct Sprite *sprite)
{
    if ((sprite->x -= 20) <= DISPLAY_WIDTH / 2)
    {
        sprite->x = DISPLAY_WIDTH / 2;
        sprite->sOnscreenTimer = 30;
        sprite->callback = SpriteCB_FieldMoveMonWaitAfterCry;
        if (sprite->data[6])
            PlayCry2(sprite->sSpecies, 0, CRY_VOLUME_RS, CRY_PRIORITY_NORMAL);
        else
            PlayCry1(sprite->sSpecies, 0);
    }
}

void SpriteCB_FieldMoveMonWaitAfterCry(struct Sprite *sprite)
{
    if ((--sprite->sOnscreenTimer) == 0)
        sprite->callback = SpriteCB_FieldMoveMonSlideOffscreen;
}

void SpriteCB_FieldMoveMonSlideOffscreen(struct Sprite *sprite)
{
    if (sprite->x < -64)
        sprite->sSlidOffscreen = TRUE;
    else
        sprite->x -= 20;
}
