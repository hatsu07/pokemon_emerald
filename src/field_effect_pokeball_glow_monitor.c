
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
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
    const void *anims;
    const void *images;
    const void *affineAnims;
    const void *template;
    const void *subspriteTables;
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];

    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 flags3ERest:5;

    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 animBeginning:1;
    u8 affineAnimBeginning:1;
    u8 animEnded:1;
    u8 affineAnimEnded:1;
    u8 flags3FRest:2;

    u8 tail40[4];
};

struct Task;
typedef void (*TaskFunc)(u8 taskId);
struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct SpriteTemplate;
struct SubspriteTable;

extern struct Sprite gSprites[MAX_SPRITES + 1];
extern struct Task gTasks[16];

extern bool8 IsFanfareTaskInactive(void);
extern void FieldEffectFreeGraphicsResources(struct Sprite *sprite);
extern u8 CreateSpriteAtEnd(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void SetSubspriteTables(struct Sprite *sprite, const struct SubspriteTable *subspriteTables);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);

extern const struct SubspriteTable sSubspriteTable_PokecenterMonitor;
extern const struct SubspriteTable sSubspriteTable_HofMonitorBig;
extern const struct SpriteTemplate sSpriteTemplate_PokecenterMonitor;
extern const struct SpriteTemplate sSpriteTemplate_HofMonitorBig;
extern const struct SpriteTemplate sSpriteTemplate_HofMonitorSmall;

#define sState data[0]
#define sPlayHealSe data[5]
#define sEffectSpriteId data[0]
#define tStartHofFlash data[15]

void PokeballGlowEffect_Dummy(struct Sprite *sprite)
{
    sprite->sState++;
}

void PokeballGlowEffect_WaitForSound(struct Sprite *sprite)
{
    if (sprite->sPlayHealSe == FALSE || IsFanfareTaskInactive())
    {
        sprite->sState++;
    }
}

void PokeballGlowEffect_Idle(struct Sprite *sprite)
{
}

void SpriteCB_PokeballGlow(struct Sprite *sprite)
{
    if (gSprites[sprite->sEffectSpriteId].sState > 4)
    {
        FieldEffectFreeGraphicsResources(sprite);
    }
}

u8 CreatePokecenterMonitorSprite(s16 x, s16 y)
{
    u8 spriteId;
    struct Sprite *sprite;
    spriteId = CreateSpriteAtEnd(&sSpriteTemplate_PokecenterMonitor, x, y, 0);
    sprite = &gSprites[spriteId];
    sprite->oam.priority = 2;
    sprite->invisible = TRUE;
    SetSubspriteTables(sprite, &sSubspriteTable_PokecenterMonitor);
    return spriteId;
}

void SpriteCB_PokecenterMonitor(struct Sprite *sprite)
{
    if (sprite->data[0] != 0)
    {
        sprite->data[0] = 0;
        sprite->invisible = FALSE;
        StartSpriteAnim(sprite, 1);
    }
    if (sprite->animEnded)
    {
        FieldEffectFreeGraphicsResources(sprite);
    }
}

void CreateHofMonitorSprite(s16 taskId, s16 x, s16 y, bool8 isSmallMonitor)
{
    u8 spriteId;
    if (!isSmallMonitor)
    {
        spriteId = CreateSpriteAtEnd(&sSpriteTemplate_HofMonitorBig, x, y, 0);
        SetSubspriteTables(&gSprites[spriteId], &sSubspriteTable_HofMonitorBig);
    }
    else
    {
        spriteId = CreateSpriteAtEnd(&sSpriteTemplate_HofMonitorSmall, x, y, 0);
    }
    gSprites[spriteId].invisible = TRUE;
    gSprites[spriteId].data[0] = taskId;
}

void SpriteCB_HallOfFameMonitor(struct Sprite *sprite)
{
    if (gTasks[sprite->data[0]].tStartHofFlash)
    {
        if (sprite->data[1] == 0 || (--sprite->data[1]) == 0)
        {
            sprite->data[1] = 16;
            sprite->invisible ^= 1;
        }
        sprite->data[2]++;
    }
    if (sprite->data[2] > 127)
    {
        FieldEffectFreeGraphicsResources(sprite);
    }
}
