typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define MAX_SPRITES 64
#define SUBSPRITES_OFF 0
#define SUBSPRITES_IGNORE_PRIORITY 2

struct VirtualSprite;
typedef void (*SpriteCallback)(struct VirtualSprite *);

struct OamData
{
    u16 y:8;
    u16 affineMode:2;
    u16 objMode:2;
    u16 mosaic:1;
    u16 bpp:1;
    u16 shape:2;
    u16 x:9;
    u16 matrixNum:5;
    u16 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct VirtualSprite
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
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 animLoopCounter;
    s16 data[8];

    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags_3:1;
    u16 flags_4:1;
    u16 flags_5:1;
    u16 flags_6:1;
    u16 flags_7:1;

    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;

    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

struct VirtualObjectGraphicsInfo
{
    u8 filler00[0x0C];
    u8 paletteSlot:4;
    u8 filler0C_hi:4;
    u8 filler0D[3];
    const struct OamData *oam;
    const void *subspriteTables;
    u32 filler18;
    const void *images;
};

extern struct VirtualSprite gSprites[MAX_SPRITES];
extern void UpdateEventObjectSpriteSubpriorityAndVisibility(struct VirtualSprite *sprite);
extern void DestroySprite(struct VirtualSprite *sprite);
extern u8 GetFaceDirectionAnimNum(u8 direction);
extern void StartSpriteAnim(struct VirtualSprite *sprite, u8 animNum);
extern const struct VirtualObjectGraphicsInfo *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void SetSubspriteTables(struct VirtualSprite *sprite, const void *subspriteTables);

void DestroyVirtualObjects(void)
{
    int i;
    for (i = 0; i < MAX_SPRITES; i++)
    {
        struct VirtualSprite *sprite = &gSprites[i];
        if (sprite->inUse
         && sprite->callback == UpdateEventObjectSpriteSubpriorityAndVisibility)
            DestroySprite(sprite);
    }
}

int GetVirtualObjectSpriteId(u8 virtualObjId)
{
    int i;
    for (i = 0; i < MAX_SPRITES; i++)
    {
        struct VirtualSprite *sprite = &gSprites[i];
        if (sprite->inUse
         && sprite->callback == UpdateEventObjectSpriteSubpriorityAndVisibility
         && (u8)sprite->data[0] == virtualObjId)
            return i;
    }
    return MAX_SPRITES;
}

void TurnVirtualObject(u8 virtualObjId, u8 direction)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId != MAX_SPRITES)
        StartSpriteAnim(&gSprites[spriteId], GetFaceDirectionAnimNum(direction));
}

void SetVirtualObjectGraphics(u8 virtualObjId, u8 graphicsId)
{
    int spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId != MAX_SPRITES)
    {
        struct VirtualSprite *sprite = &gSprites[spriteId];
        const struct VirtualObjectGraphicsInfo *graphicsInfo = GetEventObjectGraphicsInfo(graphicsId);
        u16 tileNum = sprite->oam.tileNum;

        sprite->oam = *graphicsInfo->oam;
        sprite->oam.tileNum = tileNum;
        sprite->oam.paletteNum = graphicsInfo->paletteSlot;
        sprite->images = graphicsInfo->images;

        if (graphicsInfo->subspriteTables == NULL)
        {
            sprite->subspriteTables = NULL;
            sprite->subspriteTableNum = 0;
            sprite->subspriteMode = SUBSPRITES_OFF;
        }
        else
        {
            SetSubspriteTables(sprite, graphicsInfo->subspriteTables);
            sprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
        }
        StartSpriteAnim(sprite, 0);
    }
}

void SetVirtualObjectInvisibility(u8 virtualObjId, bool32 invisible)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId == MAX_SPRITES)
        return;
    if (invisible)
        gSprites[spriteId].data[2] = TRUE;
    else
        gSprites[spriteId].data[2] = FALSE;
}

bool32 IsVirtualObjectInvisible(u8 virtualObjId)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId == MAX_SPRITES)
        return FALSE;
    return (gSprites[spriteId].data[2] == TRUE);
}

void SetVirtualObjectSpriteAnim(u8 virtualObjId, u8 animNum)
{
    u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].data[3] = animNum;
        gSprites[spriteId].data[4] = 0;
    }
}
