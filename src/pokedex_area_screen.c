typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

#define AREA_SCREEN_WIDTH 32
#define AREA_SCREEN_HEIGHT 20
#define GLOW_PALETTE 10
#define BG_SCREEN_SIZE 0x800
#define BG_COORD_SET 0
#define CPU_SET_32BIT 0x04000000

struct PokedexAreaScreenCompat
{
    u8 raw00[0x0E];
    u16 species;
    u8 raw10[0x104];
    u16 drawAreaGlowState;
    u16 areaGlowTilemap[AREA_SCREEN_WIDTH * AREA_SCREEN_HEIGHT];
};

extern struct PokedexAreaScreenCompat *sPokedexAreaScreen;
extern const u32 sAreaGlow_Gfx[];
extern const u32 sAreaGlow_Pal[];
extern u16 gPlttBufferUnfaded[];

extern void FindMapsWithMon(u16 species);
extern void BuildAreaGlowTilemap(void);
extern void *decompress_and_copy_tile_data_to_vram(
    u8 bg, const void *src, u32 size, u16 offset, u8 mode);
extern void LoadBgTilemap(u8 bg, const void *src, u16 size, u16 offset);
extern bool8 free_temp_tile_data_buffers_if_possible(void);
extern void CpuSet(const void *src, void *dest, u32 control);
extern void ChangeBgY(u8 bg, s32 value, u8 op);

void ResetDrawAreaGlowState(void)
{
    sPokedexAreaScreen->drawAreaGlowState = 0;
}

bool8 DrawAreaGlow(void)
{
    switch (sPokedexAreaScreen->drawAreaGlowState)
    {
    case 0:
        FindMapsWithMon(sPokedexAreaScreen->species);
        break;
    case 1:
        BuildAreaGlowTilemap();
        break;
    case 2:
        decompress_and_copy_tile_data_to_vram(2, sAreaGlow_Gfx, 0, 0, 0);
        LoadBgTilemap(
            2,
            sPokedexAreaScreen->areaGlowTilemap,
            sizeof(sPokedexAreaScreen->areaGlowTilemap),
            0);
        break;
    case 3:
        if (!free_temp_tile_data_buffers_if_possible())
        {
            CpuSet(
                sAreaGlow_Pal,
                &gPlttBufferUnfaded[GLOW_PALETTE * 16],
                CPU_SET_32BIT | (0x20 / 4));
            sPokedexAreaScreen->drawAreaGlowState++;
        }
        return TRUE;
    case 4:
        ChangeBgY(2, -BG_SCREEN_SIZE, BG_COORD_SET);
        break;
    default:
        return FALSE;
    }

    sPokedexAreaScreen->drawAreaGlowState++;
    return TRUE;
}

