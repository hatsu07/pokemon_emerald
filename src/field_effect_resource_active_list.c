typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef u8 bool8;
typedef u16 bool16;

#define FALSE 0
#define TRUE 1
#define MAX_SPRITES 64
#define TAG_NONE 0xFFFF
#define ACTIVE_LIST_COUNT 32
#define ACTIVE_LIST_NONE 0xFF

struct OamDataStub
{
    u16 attr0;
    u16 attr1;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteBitfieldStub
{
    struct OamDataStub oam;
    u8 filler08[0x36];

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
    u8 filler42[2];
};

extern struct SpriteBitfieldStub gSprites[MAX_SPRITES];
extern u8 gFieldEffectActiveList[ACTIVE_LIST_COUNT];

extern void DestroySprite(void *sprite);
extern u16 GetSpriteTileTagByTileStart(u16 tileStart);
extern void FreeSpriteTilesByTag(u16 tag);
extern u16 GetSpritePaletteTagByPaletteNum(u8 paletteNum);
extern void FreeSpritePaletteByTag(u16 tag);

void FieldEffectFreeTilesIfUnused(u16 tileStart);
void FieldEffectFreePaletteIfUnused(u8 paletteNum);
void FieldEffectActiveListRemove(u8 id);

void FieldEffectFreeGraphicsResources(struct SpriteBitfieldStub *sprite)
{
    u16 sheetTileStart = sprite->sheetTileStart;
    u32 paletteNum = sprite->oam.paletteNum;

    DestroySprite(sprite);
    FieldEffectFreeTilesIfUnused(sheetTileStart);
    FieldEffectFreePaletteIfUnused(paletteNum);
}

void FieldEffectStop(struct SpriteBitfieldStub *sprite, u8 id)
{
    FieldEffectFreeGraphicsResources(sprite);
    FieldEffectActiveListRemove(id);
}

void FieldEffectFreeTilesIfUnused(u16 tileStart)
{
    u8 i;
    u16 tag = GetSpriteTileTagByTileStart(tileStart);

    if (tag != TAG_NONE)
    {
        for (i = 0; i < MAX_SPRITES; i++)
            if (gSprites[i].inUse && gSprites[i].usingSheet && tileStart == gSprites[i].sheetTileStart)
                return;
        FreeSpriteTilesByTag(tag);
    }
}

void FieldEffectFreePaletteIfUnused(u8 paletteNum)
{
    u8 i;
    u16 tag = GetSpritePaletteTagByPaletteNum(paletteNum);

    if (tag != TAG_NONE)
    {
        for (i = 0; i < MAX_SPRITES; i++)
            if (gSprites[i].inUse && gSprites[i].oam.paletteNum == paletteNum)
                return;
        FreeSpritePaletteByTag(tag);
    }
}

void FieldEffectActiveListClear(void)
{
    u8 i;

    for (i = 0; i < ACTIVE_LIST_COUNT; i++)
        gFieldEffectActiveList[i] = ACTIVE_LIST_NONE;
}

void FieldEffectActiveListAdd(u8 id)
{
    u8 i;

    for (i = 0; i < ACTIVE_LIST_COUNT; i++)
    {
        if (gFieldEffectActiveList[i] == ACTIVE_LIST_NONE)
        {
            gFieldEffectActiveList[i] = id;
            return;
        }
    }
}

void FieldEffectActiveListRemove(u8 id)
{
    u8 i;

    for (i = 0; i < ACTIVE_LIST_COUNT; i++)
    {
        if (gFieldEffectActiveList[i] == id)
        {
            gFieldEffectActiveList[i] = ACTIVE_LIST_NONE;
            return;
        }
    }
}

bool8 FieldEffectActiveListContains(u8 id)
{
    u8 i;

    for (i = 0; i < ACTIVE_LIST_COUNT; i++)
    {
        if (gFieldEffectActiveList[i] == id)
            return TRUE;
    }

    return FALSE;
}
