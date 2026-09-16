typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

#define CPU_SET_SRC_FIXED 0x01000000

struct TilesPalCompat
{
    const u8 *tiles;
    const u16 *pal;
};

struct SaveBlock2Compat
{
    u8 raw00[0x14];
    u8 options;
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
    void *windowSprites[2];
    void *markingSprites[4];
    void *cursorSprite;
    void *textSprite;
    const u8 *frameTiles;
    const u16 *framePalette;
    u8 windowSpriteTiles[0x1000];
    u8 unused[0x80];
    u8 tileLoadState;
};

extern struct SaveBlock2Compat *gSaveBlock2Ptr;
extern struct MonMarkingsMenuCompat *sMonMarkingsMenu;

extern const struct TilesPalCompat *GetWindowFrameTilesPal(u8 id);
extern void CpuSet(const void *src, void *dest, u32 control);
extern void CpuFastSet(const void *src, void *dest, u32 control);

#define CpuFill16(value, dest, size)                  \
{                                                     \
    volatile u16 tmp = (u16)(value);                  \
    CpuSet((void *)&tmp,                              \
           (dest),                                    \
           CPU_SET_SRC_FIXED | ((size) / 2));         \
}

#define CpuFastCopy(src, dest, size) \
    CpuFastSet((src), (dest), ((size) / 4))

#define TILE_SIZE_4BPP 32

static void BufferMenuWindowTiles(void)
{
    const struct TilesPalCompat *frame =
        GetWindowFrameTilesPal(gSaveBlock2Ptr->options >> 3);

    sMonMarkingsMenu->frameTiles = frame->tiles;
    sMonMarkingsMenu->framePalette = frame->pal;
    sMonMarkingsMenu->tileLoadState = 0;
    CpuFill16(
        0,
        sMonMarkingsMenu->windowSpriteTiles,
        sizeof(sMonMarkingsMenu->windowSpriteTiles));
}

static bool8 BufferMenuFrameTiles(void)
{
    u16 i;
    u8 *dest = sMonMarkingsMenu->windowSpriteTiles
             + sMonMarkingsMenu->tileLoadState * 0x100;

    switch (sMonMarkingsMenu->tileLoadState)
    {
    case 0:
        CpuFastCopy(
            sMonMarkingsMenu->frameTiles,
            dest,
            TILE_SIZE_4BPP);
        for (i = 0; i < 6; i++)
        {
            CpuFastCopy(
                sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP,
                dest + TILE_SIZE_4BPP * (i + 1),
                TILE_SIZE_4BPP);
        }

        CpuFastCopy(
            sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP * 2,
            dest + TILE_SIZE_4BPP * 7,
            TILE_SIZE_4BPP);
        sMonMarkingsMenu->tileLoadState++;
        break;

    default:
        CpuFastCopy(
            sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP * 3,
            dest,
            TILE_SIZE_4BPP);
        for (i = 0; i < 6; i++)
        {
            CpuFastCopy(
                sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP * 4,
                dest + TILE_SIZE_4BPP * (i + 1),
                TILE_SIZE_4BPP);
        }

        CpuFastCopy(
            sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP * 5,
            dest + TILE_SIZE_4BPP * 7,
            TILE_SIZE_4BPP);
        sMonMarkingsMenu->tileLoadState++;
        break;

    case 13:
        CpuFastCopy(
            sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP * 6,
            dest,
            TILE_SIZE_4BPP);
        for (i = 0; i < 6; i++)
        {
            CpuFastCopy(
                sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP * 7,
                dest + TILE_SIZE_4BPP * (i + 1),
                TILE_SIZE_4BPP);
        }

        CpuFastCopy(
            sMonMarkingsMenu->frameTiles + TILE_SIZE_4BPP * 8,
            dest + TILE_SIZE_4BPP * 7,
            TILE_SIZE_4BPP);
        sMonMarkingsMenu->tileLoadState++;
        return FALSE;

    case 14:
        return FALSE;
    }

    return TRUE;
}

void BufferMonMarkingsMenuTiles(void)
{
    BufferMenuWindowTiles();
    while (BufferMenuFrameTiles())
        ;
}

