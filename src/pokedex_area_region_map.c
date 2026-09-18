typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1

struct PokedexAreaMapTemplateJP {
  u32 bg : 2;
  u32 offset : 8;
  u32 mode : 2;
  u32 unused : 20;
};

extern u8 *sPokedexAreaMapBgNum;
extern u16 sPokedexAreaMapPaletteBuffer[];
extern const u8 sPokedexAreaMap_Pal[];
extern const u8 sPokedexAreaMapAffine_Gfx[];
extern const u8 sPokedexAreaMapAffine_Tilemap[];
extern const u8 sPokedexAreaMap_Gfx[];
extern const u8 sPokedexAreaMap_Tilemap[];

void *Alloc(u32 size);
void Free(void *ptr);
void SetBgAttribute(u8 bg, u8 attributeId, u8 value);
void *decompress_and_copy_tile_data_to_vram(u8 bg, const void *src, u16 size,
                                            u16 offset, u8 mode);
void AddValToTilemapBuffer(void *tilemap, u16 offset, u16 width, u16 height,
                           bool8 affine);
void ChangeBgX(u8 bg, s32 value, u8 op);
void ChangeBgY(u8 bg, s32 value, u8 op);
void CpuSet(const void *src, void *dst, u32 control);
bool8 free_temp_tile_data_buffers_if_possible(void);
void ShowBg(u8 bg);

#define CPU_SET_32BIT (1 << 26)
#define POKEDEX_AREA_MAP_PALETTE_COPY_CONTROL (CPU_SET_32BIT | 0x18)

void LoadPokedexAreaMapGfx(const struct PokedexAreaMapTemplateJP *template) {
  u8 mode;
  void *tilemap;

  sPokedexAreaMapBgNum = Alloc(sizeof(sPokedexAreaMapBgNum));
  mode = template->mode;

  if (mode == 0) {
    SetBgAttribute(template->bg, 8, 0);
    decompress_and_copy_tile_data_to_vram(template->bg, sPokedexAreaMap_Gfx, 0,
                                          template->offset, 0);
    tilemap = decompress_and_copy_tile_data_to_vram(
        template->bg, sPokedexAreaMap_Tilemap, 0, 0, 1);
    AddValToTilemapBuffer(tilemap, template->offset, 32, 32, FALSE);
  } else {
    SetBgAttribute(template->bg, 8, 2);
    SetBgAttribute(template->bg, 9, 1);
    decompress_and_copy_tile_data_to_vram(
        template->bg, sPokedexAreaMapAffine_Gfx, 0, template->offset, 0);
    tilemap = decompress_and_copy_tile_data_to_vram(
        template->bg, sPokedexAreaMapAffine_Tilemap, 0, 0, 1);
    AddValToTilemapBuffer(tilemap, template->offset, 64, 64, TRUE);
  }

  ChangeBgX(template->bg, 0, 0);
  ChangeBgY(template->bg, 0, 0);
  SetBgAttribute(template->bg, 4, 1);
  CpuSet(sPokedexAreaMap_Pal, sPokedexAreaMapPaletteBuffer,
         POKEDEX_AREA_MAP_PALETTE_COPY_CONTROL);
  *sPokedexAreaMapBgNum = template->bg;
}

bool32 TryShowPokedexAreaMap(void) {
  if (!free_temp_tile_data_buffers_if_possible()) {
    ShowBg(*sPokedexAreaMapBgNum);
    return FALSE;
  }
  return TRUE;
}

void FreePokedexAreaMapBgNum(void) {
  if (sPokedexAreaMapBgNum != 0) {
    Free(sPokedexAreaMapBgNum);
    sPokedexAreaMapBgNum = 0;
  }
}

void PokedexAreaMapChangeBgY(u32 move) {
  ChangeBgY(*sPokedexAreaMapBgNum, move * 0x100, 0);
}
