#ifndef GUARD_REGION_MAP_COMPAT_H
#define GUARD_REGION_MAP_COMPAT_H

#include "ui/wallclock_compat.h"

typedef u16 mapsec_u16_t;
typedef u8 mapsec_u8_t;

// Exported type declarations
#define MAP_NAME_LENGTH 10

enum
{
    MAP_INPUT_NONE,
    MAP_INPUT_MOVE_START,
    MAP_INPUT_MOVE_CONT,
    MAP_INPUT_MOVE_END,
    MAP_INPUT_A_BUTTON,
    MAP_INPUT_B_BUTTON,
};

enum {
    MAPSECTYPE_NONE,
    MAPSECTYPE_ROUTE,
    MAPSECTYPE_CITY_CANFLY,
    MAPSECTYPE_CITY_CANTFLY,
    MAPSECTYPE_BATTLE_FRONTIER,
    NUM_MAPSEC_TYPES
};

struct RegionMap {
    /*0x000*/ mapsec_u16_t mapSecId;
    /*0x002*/ u8 mapSecType;
    /*0x003*/ u8 posWithinMapSec;
    /*0x004*/ u8 mapSecName[20];
    /*0x018*/ u8 (*inputCallback)(void);
    /*0x01c*/ struct Sprite *cursorSprite;
    /*0x020*/ struct Sprite *playerIconSprite;
    /*0x024*/ s32 bg2x;
    /*0x028*/ s32 bg2y;
    /*0x02c*/ u32 bg2pa;
    /*0x034*/ u32 bg2pc;
    /*0x030*/ u32 bg2pb;
    /*0x038*/ u32 bg2pd;
    /*0x03c*/ s32 unk_03c;
    /*0x040*/ s32 unk_040;
    /*0x044*/ s32 unk_044;
    /*0x048*/ s32 unk_048;
    /*0x04c*/ s32 unk_04c;
    /*0x050*/ s32 unk_050;
    /*0x054*/ u16 cursorPosX;
    /*0x056*/ u16 cursorPosY;
    /*0x058*/ u16 cursorTileTag;
    /*0x05a*/ u16 cursorPaletteTag;
    /*0x05c*/ s16 scrollX;
    /*0x05e*/ s16 scrollY;
    /*0x060*/ s16 unk_060;
    /*0x062*/ s16 unk_062;
    /*0x064*/ u16 zoomedCursorPosX;
    /*0x066*/ u16 zoomedCursorPosY;
    /*0x068*/ s16 zoomedCursorDeltaY;
    /*0x06a*/ s16 zoomedCursorDeltaX;
    /*0x06c*/ u16 zoomedCursorMovementFrameCounter;
    /*0x06e*/ u16 unk_06e;
    /*0x070*/ u16 playerIconTileTag;
    /*0x072*/ u16 playerIconPaletteTag;
    /*0x074*/ u16 playerIconSpritePosX;
    /*0x076*/ u16 playerIconSpritePosY;
    /*0x078*/ bool8 zoomed;
    /*0x079*/ u8 initStep;
    /*0x07a*/ s8 cursorMovementFrameCounter;
    /*0x07b*/ s8 cursorDeltaX;
    /*0x07c*/ s8 cursorDeltaY;
    /*0x07d*/ bool8 needUpdateVideoRegs;
    /*0x07e*/ bool8 blinkPlayerIcon;
    /*0x07f*/ bool8 playerIsInCave;
    /*0x080*/ u8 bgNum;
    /*0x081*/ u8 charBaseIdx;
    /*0x082*/ u8 mapBaseIdx;
    /*0x083*/ bool8 bgManaged;
    /*0x084*/ u8 filler_084[0x100];
    /*0x184*/ u8 cursorSmallImage[0x100];
    /*0x284*/ u8 cursorLargeImage[0x600];
}; // size = 0x884

struct RegionMapLocation
{
    u8 x;
    u8 y;
    u8 width;
    u8 height;
    const u8 *name;
};

struct UCoords16
{
    u16 x;
    u16 y;
};

struct MapLayout
{
    s32 width;
    s32 height;
};

struct MapHeader
{
    const struct MapLayout *mapLayout;
    u8 filler04[0x10];
    u8 regionMapSectionId;
    u8 filler15[2];
    u8 mapType;
    u8 filler18[2];
    u8 filler1A : 1;
    u8 allowEscaping : 1;
};

struct WarpData
{
    s8 mapGroup;
    s8 mapNum;
    u8 filler02[2];
    s16 x;
    s16 y;
};

struct RegionMapSaveBlock1
{
    struct
    {
        s16 x;
        s16 y;
    } pos;
    s8 mapGroup;
    s8 mapNum;
    u8 filler06[0x0e];
    struct WarpData dynamicWarp;
    u8 filler1c[8];
    struct WarpData escapeWarp;
};

struct RegionMapFlyMap
{
    void (*callback)(void);
    u16 state;
    mapsec_u16_t mapSecId;
    struct RegionMap regionMap;
    u8 tileBuffer[0x1c0];
    u8 nameBuffer[0x26];
    bool8 choseFlyLocation;
};

struct MultiNameFlyDest
{
    const u8 *const *name;
    mapsec_u16_t mapSecId;
    u16 flag;
};

// Exported RAM declarations

// Exported ROM declarations
void InitRegionMapData(struct RegionMap *regionMap, const struct BgTemplate *template, bool8 zoomed);
bool8 LoadRegionMapGfx(void);
void UpdateRegionMapVideoRegs(void);
void InitRegionMap(struct RegionMap *regionMap, bool8 zoomed);
void FieldInitRegionMap(MainCallback callback);
u8 DoRegionMapInputCallback(void);
bool8 UpdateRegionMapZoom(void);
void FreeRegionMapIconResources(void);
mapsec_u16_t GetRegionMapSectionIdAt(u16 x, u16 y);
void CreateRegionMapPlayerIcon(u16 tileTag, u16 paletteTag);
void CreateRegionMapCursor(u16 tileTag, u16 paletteTag);
u32 IsEventIslandMapSecId(mapsec_u8_t mapSecId);
u8 *GetMapName(u8 *dest, mapsec_u16_t regionMapId, u16 padLength);
u8 *GetMapNameGeneric(u8 *dest, mapsec_u16_t mapSecId);
u8 *GetMapNameHandleAquaHideout(u8 *dest, mapsec_u16_t mapSecId);
mapsec_u16_t CorrectSpecialMapSecId(mapsec_u16_t mapSecId);
void ShowRegionMapForPokedexAreaScreen(struct RegionMap *regionMap);
void PokedexAreaScreen_UpdateRegionMapVariablesAndVideoRegs(s16 x, s16 y);
void CB2_OpenFlyMap(void);
bool8 IsRegionMapZoomed(void);
void TrySetPlayerIconBlink(void);
void BlendRegionMap(u16 color, u32 coeff);
void SetRegionMapDataForZoom(void);

extern const struct RegionMapLocation gRegionMapEntries[];
extern const u8 sRegionMap_MapSectionLayout[15][28];
extern struct RegionMapSaveBlock1 *gSaveBlock1Ptr;
extern struct MapHeader gMapHeader;

extern u16 gPlttBufferFaded[512];
extern u16 gPlttBufferUnfaded[512];
extern const s16 gSineTable[256];
extern const u16 sRegionMapBg_Pal[];
extern const u8 sRegionMapBg_GfxLZ[];
extern const u8 sRegionMapBg_TilemapLZ[];
extern const u8 sRegionMapCursorSmallGfxLZ[];
extern const u8 sRegionMapCursorLargeGfxLZ[];
extern const u16 sMarineCaveMapSecIds[3];
extern const u16 sRegionMap_SpecialPlaceLocations[][2];
extern const u16 sTerraOrMarineCaveMapSecIds[16];
extern const struct UCoords16 sMarineCaveLocationCoords[8];
extern const u8 sMapSecAquaHideoutOld[1];
extern const u8 sMapSecIdsOffMap[3];
extern const struct SpritePalette sRegionMapCursorSpritePalette;
extern const struct SpriteTemplate sRegionMapCursorSpriteTemplate;
extern const struct OamData sRegionMapPlayerIconOam;
extern const union AnimCmd *const sRegionMapPlayerIconAnimTable[];
extern const u8 sRegionMapPlayerIcon_BrendanGfx[];
extern const u16 sRegionMapPlayerIcon_BrendanPal[];
extern const u8 sRegionMapPlayerIcon_MayGfx[];
extern const u16 sRegionMapPlayerIcon_MayPal[];
extern const union AffineAnimCmd *const gDummySpriteAffineAnimTable[];
extern const struct BgTemplate sFlyMapBgTemplates[3];
extern const struct WindowTemplate sFlyMapWindowTemplates[4];
extern const u16 sRegionMapFramePal[16];
extern const u8 sRegionMapFrameGfxLZ[];
extern const u8 sRegionMapFrameTilemapLZ[];
extern const u8 sFlyTargetIcons_Gfx[];
extern const struct SpritePalette sFlyTargetIconsSpritePalette;
extern const struct MultiNameFlyDest sMultiNameFlyDestinations[1];
extern const u16 sRedOutlineFlyDestinations[][2];
extern const struct SpriteTemplate sFlyDestIconSpriteTemplate;

void *decompress_and_copy_tile_data_to_vram(u8 bg, const void *src, u16 size,
                                            u16 offset, u8 mode);
bool8 free_temp_tile_data_buffers_if_possible(void);
void LZ77UnCompWram(const void *src, void *dest);
void SetBgAttribute(u8 bg, u8 attributeId, u8 value);
void BlendPalettes(u32 mask, u8 coeff, u16 color);
void FreeSpriteTilesByTag(u16 tag);
u8 GetMapTypeByGroupAndId(s8 mapGroup, s8 mapNum);
const struct MapHeader *Overworld_GetMapHeaderByGroupAndId(u16 mapGroup, u16 mapNum);
u8 GetSSTidalLocation(u8 *mapGroup, u8 *mapNum, s16 *x, s16 *y);
bool8 FlagGet(u16 flag);
u16 VarGet(u16 varId);
u8 *RegistryMenu_OnCursorMove(u8 *dest);
u8 *StringFill(u8 *dest, u8 fillValue, u16 n);
void LoadSpriteSheet(const struct SpriteSheet *sheet);
void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
u8 IndexOfSpritePaletteTag(u16 tag);
void SpriteCallbackDummy(struct Sprite *sprite);
void *Alloc(u32 size);
void FreeSpriteTileRanges(void);
void CB2_ReturnToFieldWithOpenMenu(void);
void CB_FadeOutFlyMap(void);
void m4aSongNumStart(u16 songNum);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void SetGpuRegBits(u8 regOffset, u16 mask);
u16 StringLength(const u8 *str);
u8 GetStringRightAlignXOffset(u8 fontId, const u8 *str, u16 totalWidth);

#define BG_CHAR_ADDR(n) ((u8 *)VRAM + (n) * 0x4000)
#define REG_OFFSET_BG2PA 0x20
#define REG_OFFSET_BG2PB 0x22
#define REG_OFFSET_BG2PC 0x24
#define REG_OFFSET_BG2PD 0x26
#define REG_OFFSET_BG2X_L 0x28
#define REG_OFFSET_BG2X_H 0x2A
#define REG_OFFSET_BG2Y_L 0x2C
#define REG_OFFSET_BG2Y_H 0x2E
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BG1VOFS 0x16
#define REG_OFFSET_BG2HOFS 0x18
#define REG_OFFSET_BG2VOFS 0x1A
#define REG_OFFSET_BG3HOFS 0x1C
#define REG_OFFSET_BG3VOFS 0x1E
#define BG_ATTR_CHARBASEINDEX 1
#define BG_ATTR_MAPBASEINDEX 2
#define BG_ATTR_SCREENSIZE 3
#define BG_ATTR_WRAPAROUND 6
#define BG_ATTR_PALETTEMODE 4

#define MAPSEC_NONE 0xD5
#define MAPSEC_LITTLEROOT_TOWN 0
#define MAPSEC_OLDALE_TOWN 1
#define MAPSEC_DEWFORD_TOWN 2
#define MAPSEC_LAVARIDGE_TOWN 3
#define MAPSEC_FALLARBOR_TOWN 4
#define MAPSEC_VERDANTURF_TOWN 5
#define MAPSEC_PACIFIDLOG_TOWN 6
#define MAPSEC_PETALBURG_CITY 7
#define MAPSEC_SLATEPORT_CITY 8
#define MAPSEC_MAUVILLE_CITY 9
#define MAPSEC_RUSTBORO_CITY 10
#define MAPSEC_FORTREE_CITY 11
#define MAPSEC_LILYCOVE_CITY 12
#define MAPSEC_MOSSDEEP_CITY 13
#define MAPSEC_SOOTOPOLIS_CITY 14
#define MAPSEC_EVER_GRANDE_CITY 15
#define MAPSEC_ROUTE_114 0x1D
#define MAPSEC_ROUTE_121 0x24
#define MAPSEC_ROUTE_124 0x27
#define MAPSEC_ROUTE_126 0x29
#define MAPSEC_ROUTE_131 0x2E
#define MAPSEC_UNDERWATER_126 0x33
#define MAPSEC_BATTLE_FRONTIER 0x3A
#define MAPSEC_UNDERWATER_SEAFLOOR_CAVERN 0x45
#define MAPSEC_SOUTHERN_ISLAND 0x49
#define MAPSEC_DYNAMIC 0x57
#define MAPSEC_SECRET_BASE 0x56
#define MAPSEC_UNDERWATER_MARINE_CAVE 0xCC
#define MAPSEC_AQUA_HIDEOUT_OLD 0x42
#define FLAG_VISITED_LITTLEROOT_TOWN 0x86F
#define FLAG_VISITED_OLDALE_TOWN 0x870
#define FLAG_VISITED_DEWFORD_TOWN 0x871
#define FLAG_VISITED_LAVARIDGE_TOWN 0x872
#define FLAG_VISITED_FALLARBOR_TOWN 0x873
#define FLAG_VISITED_VERDANTURF_TOWN 0x874
#define FLAG_VISITED_PACIFIDLOG_TOWN 0x875
#define FLAG_VISITED_PETALBURG_CITY 0x876
#define FLAG_VISITED_SLATEPORT_CITY 0x877
#define FLAG_VISITED_MAUVILLE_CITY 0x878
#define FLAG_VISITED_RUSTBORO_CITY 0x879
#define FLAG_VISITED_FORTREE_CITY 0x87A
#define FLAG_VISITED_LILYCOVE_CITY 0x87B
#define FLAG_VISITED_MOSSDEEP_CITY 0x87C
#define FLAG_VISITED_SOOTOPOLIS_CITY 0x87D
#define FLAG_VISITED_EVER_GRANDE_CITY 0x87E
#define FLAG_LANDMARK_BATTLE_FRONTIER 0x8A8
#define FLAG_LANDMARK_SOUTHERN_ISLAND 0x8A9
#define MAP_TYPE_TOWN 1
#define MAP_TYPE_CITY 2
#define MAP_TYPE_ROUTE 3
#define MAP_TYPE_UNDERGROUND 4
#define MAP_TYPE_UNDERWATER 5
#define MAP_TYPE_OCEAN_ROUTE 6
#define MAP_TYPE_UNKNOWN 7
#define MAP_TYPE_INDOOR 8
#define MAP_TYPE_SECRET_BASE 9
#define MAP_SS_TIDAL_CORRIDOR 0x1929
#define MAP_SS_TIDAL_LOWER_DECK 0x192A
#define MAP_SS_TIDAL_ROOMS 0x192B
#define MAP_GROUP(map) ((map) >> 8)
#define MAP_NUM(map) ((map) & 0xFF)
#define SS_TIDAL_LOCATION_CURRENTS 0
#define SS_TIDAL_LOCATION_SLATEPORT 1
#define SS_TIDAL_LOCATION_LILYCOVE 2
#define SS_TIDAL_LOCATION_ROUTE124 3
#define SS_TIDAL_LOCATION_ROUTE131 4
#define VAR_ABNORMAL_WEATHER_LOCATION 0x4037
#define ABNORMAL_WEATHER_LOCATIONS 16
#define MARINE_CAVE_LOCATIONS_START 9
#define UNUSED
#define MAX_SPRITES 64
#define FEMALE 1
#define DISPLAY_WIDTH 240
#define DISPLAY_HEIGHT 160
#define SPRITE_SIZE(size) SPRITE_SIZE_##size
#define SPRITE_SIZE_16x16 1
#define SPRITE_SIZE_32x32 2
#define SPRITE_SHAPE(shape) SPRITE_SHAPE_##shape
#define SPRITE_SHAPE_8x8 0
#define SPRITE_SHAPE_16x8 1
#define SPRITE_SHAPE_8x16 2
#define OBJ_PLTT_ID(n) (((n) << 4) + 0x100)
#define PIXEL_FILL(n) ((n) | ((n) << 4))
#define CHAR_SPACE 0
#define EOS 0xFF

extern const u8 gText_Ferry[];
extern const u8 gEasyChatWord_SecretBase_Copy_Contests[];
extern const u8 gText_Hideout[];
extern const u8 gText_FlyToWhere[];

typedef char RegionMapCompat_MapLayoutHeight[
    ((u32)&((struct MapLayout *)0)->height == 4) ? 1 : -1];
typedef char RegionMapCompat_MapHeaderSection[
    ((u32)&((struct MapHeader *)0)->regionMapSectionId == 0x14) ? 1 : -1];
typedef char RegionMapCompat_MapHeaderType[
    ((u32)&((struct MapHeader *)0)->mapType == 0x17) ? 1 : -1];
typedef char RegionMapCompat_WarpSize[(sizeof(struct WarpData) == 8) ? 1 : -1];
typedef char RegionMapCompat_SaveEscape[
    ((u32)&((struct RegionMapSaveBlock1 *)0)->escapeWarp == 0x24) ? 1 : -1];
typedef char RegionMapCompat_SaveDynamic[
    ((u32)&((struct RegionMapSaveBlock1 *)0)->dynamicWarp == 0x14) ? 1 : -1];

#endif // GUARD_REGION_MAP_COMPAT_H
