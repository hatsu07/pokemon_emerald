#include "core/global.h"
#include "hardware/gba.h"
#include "field/fldeff_cut.h"
#include "field/fieldmap.h"

struct FieldmapBackupMapLayout
{
    s32 width;
    s32 height;
    u16 *map;
};

struct FieldmapMapLayout
{
    u32 width;
    u32 height;
    u16 *border;
    u16 *map;
    struct FieldmapTileset *primaryTileset;
    struct FieldmapTileset *secondaryTileset;
};

struct FieldmapTileset
{
    u8 padding[0x10];
    u16 *metatileAttributes;
};

struct FieldmapMapConnections;

struct FieldmapMapHeader
{
    struct FieldmapMapLayout *mapLayout;
    u8 padding[8];
    struct FieldmapMapConnections *connections;
};

struct FieldmapMapConnectionFlags
{
    u8 south:1;
    u8 north:1;
    u8 west:1;
    u8 east:1;
};

struct FieldmapDirectionVector
{
    s32 x;
    s32 y;
};

struct FieldmapMapConnection
{
    u8 direction;
    u8 padding[3];
    s32 offset;
    u8 mapGroup;
    u8 mapNum;
};

struct FieldmapMapConnections
{
    s32 count;
    const struct FieldmapMapConnection *connections;
};

struct FieldmapCamera
{
    u8 active:1;
    u8 padding[3];
    s32 x;
    s32 y;
};

struct FieldmapFillMapLayout
{
    s32 width;
    s32 height;
    const u16 *border;
    const u16 *map;
};

struct FieldmapFillMapConnection
{
    u8 direction;
    u8 padding[3];
    s32 offset;
    u8 mapGroup;
    u8 mapNum;
};

struct FieldmapFillMapConnections
{
    s32 count;
    const struct FieldmapFillMapConnection *connections;
};

struct FieldmapFillMapHeader
{
    const struct FieldmapFillMapLayout *mapLayout;
    const void *events;
    const void *scripts;
    const struct FieldmapFillMapConnections *connections;
};

struct FieldmapFillBackupMapLayout
{
    s32 width;
    s32 height;
    u16 *map;
};

struct FieldmapPrefixMapLayout
{
    s32 width;
    s32 height;
    const u16 *border;
    const u16 *map;
};

struct FieldmapPrefixMapHeader
{
    const struct FieldmapPrefixMapLayout *mapLayout;
    const void *events;
    const void *scripts;
    const void *connections;
};

struct FieldmapPrefixBackupMapLayout
{
    s32 width;
    s32 height;
    u16 *map;
};

struct FieldmapTilesetGraphics
{
    u8 isCompressed;
    u8 isSecondary;
    u8 padding[2];
    const u32 *tiles;
    const u16 (*palettes)[16];
    const u16 *metatiles;
    const u16 *metatileAttributes;
    void (*callback)(void);
};

struct FieldmapTilesetGraphicsMapLayout
{
    s32 width;
    s32 height;
    const u16 *border;
    const u16 *map;
    const struct FieldmapTilesetGraphics *primaryTileset;
    const struct FieldmapTilesetGraphics *secondaryTileset;
};

struct FieldmapSaveBlock1
{
    s16 x;
    s16 y;
    u8 padding[0x30];
    u16 mapView[0x100];
};

extern struct FieldmapBackupMapLayout gFieldmapBackupMapLayout __asm__("sRuntimeWork19");
extern struct FieldmapMapHeader gFieldmapMapHeader __asm__("gMapHeader");
extern struct FieldmapMapConnectionFlags gFieldmapMapConnectionFlags __asm__("sMapConnectionFlags");
extern struct FieldmapDirectionVector gFieldmapDirectionToVectors[] __asm__("gDirectionToVectors");
extern struct FieldmapSaveBlock1 *gFieldmapSaveBlock1 __asm__("gSaveBlock1Ptr");
extern struct FieldmapCamera gFieldmapCamera __asm__("gCamera");
extern u16 gFieldmapBackupMapData[] __asm__("sBackupMapData");
bool8 IsLargeBreakableDecoration(u16 metatileId, u8 yMode);

extern u16 gFieldmapFillBackupMapData[0x2800] __asm__("sBackupMapData");
extern struct FieldmapFillBackupMapLayout gFieldmapFillBackupMapLayout __asm__("sRuntimeWork19");
extern u8 gFieldmapFillMapConnectionFlags __asm__("sMapConnectionFlags");

// The JP ROM uses the zero word at +8 of this connection table as dummy connection flags.
extern const u8 gFieldmapFillDummyConnectionFlagsBacking[] __asm__("gMapConnections_BattleFrontier_OutsideEast");

const struct FieldmapFillMapHeader *fieldmap_fill_get_mapheader(const struct FieldmapFillMapConnection *connection) __asm__("mapconnection_get_mapheader");
void CpuFastSet(const void *src, void *dest, u32 mode);
void CpuSet(const void *src, void *dest, u32 mode);

void InitBackupMapLayoutData(const u16 *map, u16 width, u16 height);
void InitBackupMapLayoutConnections(const struct FieldmapFillMapHeader *mapHeader);
void FillConnection(s32 x, s32 y, const struct FieldmapFillMapHeader *connectedMapHeader,
                    s32 x2, s32 y2, s32 width, s32 height);
void FillSouthConnection(const struct FieldmapFillMapHeader *mapHeader,
                         const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset);
void FillNorthConnection(const struct FieldmapFillMapHeader *mapHeader,
                         const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset);
void FillWestConnection(const struct FieldmapFillMapHeader *mapHeader,
                        const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset);
void FillEastConnection(const struct FieldmapFillMapHeader *mapHeader,
                        const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset);

#define FIELDMAP_FILL_MAP_OFFSET 7
#define FIELDMAP_FILL_MAP_OFFSET_W 15
#define FIELDMAP_FILL_MAP_OFFSET_H 14
#define FIELDMAP_FILL_MAX_MAP_DATA_SIZE 0x2800
#define FIELDMAP_FILL_UNDEFINED_WORD 0x03FF03FF
#define FIELDMAP_FILL_CPU_FAST_CONTROL 0x01001400
#define FIELDMAP_FILL_CPUSET_COUNT_MASK 0x001FFFFF

extern struct FieldmapPrefixMapHeader gFieldmapPrefixMapHeader __asm__("gMapHeader");
extern struct FieldmapPrefixBackupMapLayout gFieldmapPrefixBackupMapLayout __asm__("sRuntimeWork19");
extern u16 gFieldmapPrefixBackupMapData[0x2800] __asm__("sBackupMapData");

const struct FieldmapMapHeader *Overworld_GetMapHeaderByGroupAndId(u8 mapGroup, u8 mapNum);
void InitMapLayoutData(const struct FieldmapFillMapHeader *mapHeader);
void SetOccupiedSecretBaseEntranceMetatiles(const void *events);
void RunOnLoadMapScript(void);
void InitSecretBaseAppearance(u8 flag);
void UpdateTVScreensOnMap(s32 width, s32 height);
void GenerateBattlePyramidFloorLayout(u16 *map, u8 setPlayerPosition);
void GenerateTrainerHillFloorLayout(u16 *map);

#define FIELDMAP_PREFIX_UNDEFINED_WORD 0x03FF03FF
#define FIELDMAP_PREFIX_CPU_FAST_CONTROL 0x01001400
u16 LoadBgTiles(u8 bg, const void *src, u16 size, u16 destOffset);
void *decompress_and_copy_tile_data_to_vram(u8 bg, const void *src, u32 size, u16 offset, u8 mode);
void DecompressAndLoadBgGfxUsingHeap(u8 bg, const void *src, u32 size, u16 offset, u8 mode);
void LoadPalette(const void *src, u16 offset, u16 size);
void LoadCompressedPalette(const void *src, u16 offset, u16 size);

void copy_tileset_patterns_to_vram(const struct FieldmapTilesetGraphics *tileset, u16 numTiles, u16 offset);
void copy_tileset_patterns_to_vram2(const struct FieldmapTilesetGraphics *tileset, u16 numTiles, u16 offset);
void ApplyGlobalTintToPaletteEntries(u16 offset, u16 size);
void ApplyGlobalTintToPaletteSlot(u8 slot, u8 count);
void apply_map_tileset_palette(const struct FieldmapTilesetGraphics *tileset, u16 destOffset, u16 size);
void copy_map_tileset1_to_vram(const struct FieldmapTilesetGraphicsMapLayout *mapLayout);
void copy_map_tileset2_to_vram(const struct FieldmapTilesetGraphicsMapLayout *mapLayout);
void copy_map_tileset2_to_vram_2(const struct FieldmapTilesetGraphicsMapLayout *mapLayout);
void apply_map_tileset1_palette(const struct FieldmapTilesetGraphicsMapLayout *mapLayout);
void apply_map_tileset2_palette(const struct FieldmapTilesetGraphicsMapLayout *mapLayout);

#define FIELDMAP_METATILE_ID_UNDEFINED 0x3FF
#define FIELDMAP_METATILE_COLLISION_MASK 0xC00
#define FIELDMAP_CONNECTION_NONE 0
#define FIELDMAP_CONNECTION_INVALID -1
#define FIELDMAP_CONNECTION_SOUTH 1
#define FIELDMAP_CONNECTION_NORTH 2
#define FIELDMAP_CONNECTION_WEST  3
#define FIELDMAP_CONNECTION_EAST  4
#define FIELDMAP_CONNECTION_DIVE 5
#define FIELDMAP_CONNECTION_EMERGE 6
#define FIELDMAP_MAP_OFFSET 7

#define FieldmapCoordsWithinMapGridBounds(x, y) \
    ((x) >= 0 && (x) < gFieldmapBackupMapLayout.width \
     && (y) >= 0 && (y) < gFieldmapBackupMapLayout.height)

#define FieldmapMapGridGetBorderTileAt(x, y) ({ \
    u16 block; \
    int i; \
    u16 *border = gFieldmapMapHeader.mapLayout->border; \
    i = ((x) + 1) & 1; \
    i += (((y) + 1) & 1) * 2; \
    block = gFieldmapMapHeader.mapLayout->border[i] | FIELDMAP_METATILE_COLLISION_MASK; \
})

#define FieldmapMapGridGetTileAt(x, y) \
    (FieldmapCoordsWithinMapGridBounds(x, y) \
     ? gFieldmapBackupMapLayout.map[(x) + gFieldmapBackupMapLayout.width * (y)] \
     : FieldmapMapGridGetBorderTileAt(x, y))

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_GET_MAP_BORDER_ID_AT)
int GetMapBorderIdAt(int x, int y)
{
    if (FieldmapMapGridGetTileAt(x, y) == FIELDMAP_METATILE_ID_UNDEFINED)
        return -1;

    if (x >= (gFieldmapBackupMapLayout.width - 8))
    {
        if (!gFieldmapMapConnectionFlags.east)
            return -1;

        return 4;
    }
    else if (x < 7)
    {
        if (!gFieldmapMapConnectionFlags.west)
            return -1;

        return 3;
    }
    else if (y >= (gFieldmapBackupMapLayout.height - 7))
    {
        if (!gFieldmapMapConnectionFlags.south)
            return -1;

        return 1;
    }
    else if (y < 7)
    {
        if (!gFieldmapMapConnectionFlags.north)
            return -1;

        return 2;
    }
    else
    {
        return 0;
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_CAN_CAMERA_MOVE_IN_DIRECTION)
int GetMapBorderIdAt(int x, int y);

u32 CanCameraMoveInDirection(int direction)
{
    int x, y;

    x = gFieldmapSaveBlock1->x + 7 + gFieldmapDirectionToVectors[direction].x;
    y = gFieldmapSaveBlock1->y + 7 + gFieldmapDirectionToVectors[direction].y;

    if (GetMapBorderIdAt(x, y) == -1)
        return FALSE;

    return TRUE;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_SET_POSITION_FROM_CONNECTION)
const struct FieldmapMapHeader *mapconnection_get_mapheader(const struct FieldmapMapConnection *connection);

void SetPositionFromConnection(const struct FieldmapMapConnection *connection, int direction, s32 x, s32 y)
{
    const struct FieldmapMapHeader *mapHeader;

    mapHeader = mapconnection_get_mapheader(connection);
    switch (direction)
    {
    case FIELDMAP_CONNECTION_EAST:
        gFieldmapSaveBlock1->x = -x;
        gFieldmapSaveBlock1->y -= connection->offset;
        break;
    case FIELDMAP_CONNECTION_WEST:
        gFieldmapSaveBlock1->x = mapHeader->mapLayout->width;
        gFieldmapSaveBlock1->y -= connection->offset;
        break;
    case FIELDMAP_CONNECTION_SOUTH:
        gFieldmapSaveBlock1->x -= connection->offset;
        gFieldmapSaveBlock1->y = -y;
        break;
    case FIELDMAP_CONNECTION_NORTH:
        gFieldmapSaveBlock1->x -= connection->offset;
        gFieldmapSaveBlock1->y = mapHeader->mapLayout->height;
        break;
    }
}
#endif


#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_CAMERA_MOVE)
s32 GetPostCameraMoveMapBorderId(s32 x, s32 y);
void save_serialize_map(void);
void ClearMirageTowerPulseBlendEffect(void);
const struct FieldmapMapConnection *GetIncomingConnection(u8 direction, s32 x, s32 y);
void SetPositionFromConnection(const struct FieldmapMapConnection *connection, int direction, s32 x, s32 y);
void LoadMapFromCameraTransition(u8 mapGroup, u8 mapNum);
void MoveMapViewToBackup(u8 direction);

bool8 CameraMove(s32 x, s32 y)
{
    s32 direction;
    const struct FieldmapMapConnection *connection;
    s32 old_x, old_y;

    gFieldmapCamera.active = FALSE;
    direction = GetPostCameraMoveMapBorderId(x, y);
    if (direction == FIELDMAP_CONNECTION_NONE || direction == FIELDMAP_CONNECTION_INVALID)
    {
        gFieldmapSaveBlock1->x += x;
        gFieldmapSaveBlock1->y += y;
    }
    else
    {
        save_serialize_map();
        ClearMirageTowerPulseBlendEffect();
        old_x = gFieldmapSaveBlock1->x;
        old_y = gFieldmapSaveBlock1->y;
        connection = GetIncomingConnection(direction, gFieldmapSaveBlock1->x, gFieldmapSaveBlock1->y);
        SetPositionFromConnection(connection, direction, x, y);
        LoadMapFromCameraTransition(connection->mapGroup, connection->mapNum);
        gFieldmapCamera.active = TRUE;
        gFieldmapCamera.x = old_x - gFieldmapSaveBlock1->x;
        gFieldmapCamera.y = old_y - gFieldmapSaveBlock1->y;
        gFieldmapSaveBlock1->x += x;
        gFieldmapSaveBlock1->y += y;
        MoveMapViewToBackup(direction);
    }

    return gFieldmapCamera.active;
}
#endif


const struct FieldmapMapHeader *mapconnection_get_mapheader(const struct FieldmapMapConnection *connection);
bool8 IsPosInIncomingConnectingMap(u8 direction, s32 x, s32 y, const struct FieldmapMapConnection *connection);
bool8 IsCoordInIncomingConnectingMap(s32 coord, s32 srcMax, s32 destMax, s32 offset);
s32 IsCoordInConnectingMap(s32 coord, s32 max);
s32 IsPosInConnectingMap(const struct FieldmapMapConnection *connection, s32 x, s32 y);

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_GET_INCOMING_CONNECTION)
const struct FieldmapMapConnection *GetIncomingConnection(u8 direction, s32 x, s32 y)
{
    s32 count;
    s32 i;
    const struct FieldmapMapConnection *connection;
    const struct FieldmapMapConnections *connections = gFieldmapMapHeader.connections;

    count = connections->count;
    connection = connections->connections;
    for (i = 0; i < count; i++, connection++)
    {
        if (connection->direction == direction && IsPosInIncomingConnectingMap(direction, x, y, connection) == TRUE)
            return connection;
    }
    return NULL;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_IS_POS_IN_INCOMING_CONNECTING_MAP)
bool8 IsPosInIncomingConnectingMap(u8 direction, s32 x, s32 y, const struct FieldmapMapConnection *connection)
{
    const struct FieldmapMapHeader *mapHeader;

    mapHeader = mapconnection_get_mapheader(connection);
    switch (direction)
    {
    case FIELDMAP_CONNECTION_SOUTH:
    case FIELDMAP_CONNECTION_NORTH:
        return IsCoordInIncomingConnectingMap(x, gFieldmapMapHeader.mapLayout->width, mapHeader->mapLayout->width, connection->offset);
    case FIELDMAP_CONNECTION_WEST:
    case FIELDMAP_CONNECTION_EAST:
        return IsCoordInIncomingConnectingMap(y, gFieldmapMapHeader.mapLayout->height, mapHeader->mapLayout->height, connection->offset);
    }
    return FALSE;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_IS_COORD_IN_INCOMING_CONNECTING_MAP)
bool8 IsCoordInIncomingConnectingMap(s32 coord, s32 srcMax, s32 destMax, s32 offset)
{
    s32 min, max;

    if (offset < 0)
        min = 0;
    else
        min = offset;

    if (destMax + offset < srcMax)
        max = destMax + offset;
    else
        max = srcMax;

    if (min <= coord && coord <= max)
        return TRUE;

    return FALSE;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_IS_COORD_IN_CONNECTING_MAP)
s32 IsCoordInConnectingMap(s32 coord, s32 max)
{
    if (coord >= 0 && coord < max)
        return TRUE;

    return FALSE;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_IS_POS_IN_CONNECTING_MAP)
s32 IsPosInConnectingMap(const struct FieldmapMapConnection *connection, s32 x, s32 y)
{
    const struct FieldmapMapHeader *mapHeader;

    mapHeader = mapconnection_get_mapheader(connection);
    switch (connection->direction)
    {
    case FIELDMAP_CONNECTION_SOUTH:
    case FIELDMAP_CONNECTION_NORTH:
        return IsCoordInConnectingMap(x - connection->offset, mapHeader->mapLayout->width);
    case FIELDMAP_CONNECTION_WEST:
    case FIELDMAP_CONNECTION_EAST:
        return IsCoordInConnectingMap(y - connection->offset, mapHeader->mapLayout->height);
    }
    return FALSE;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_GET_MAP_CONNECTION_AT_POS)
const struct FieldmapMapConnection *GetMapConnectionAtPos(s16 x, s16 y)
{
    s32 count;
    const struct FieldmapMapConnection *connection;
    s32 i;
    u8 direction;

    if (!gFieldmapMapHeader.connections)
        return NULL;

    count = gFieldmapMapHeader.connections->count;
    connection = gFieldmapMapHeader.connections->connections;
    for (i = 0; i < count; i++, connection++)
    {
        direction = connection->direction;
        if (direction == FIELDMAP_CONNECTION_DIVE || direction == FIELDMAP_CONNECTION_EMERGE)
            continue;
        else if (direction == FIELDMAP_CONNECTION_NORTH && y > FIELDMAP_MAP_OFFSET - 1)
            continue;
        else if (direction == FIELDMAP_CONNECTION_SOUTH
                 && y < (s32)gFieldmapMapHeader.mapLayout->height + FIELDMAP_MAP_OFFSET)
            continue;
        else if (direction == FIELDMAP_CONNECTION_WEST && x > FIELDMAP_MAP_OFFSET - 1)
            continue;
        else if (direction == FIELDMAP_CONNECTION_EAST
                 && x < (s32)gFieldmapMapHeader.mapLayout->width + FIELDMAP_MAP_OFFSET)
            continue;

        if (IsPosInConnectingMap(connection, x - FIELDMAP_MAP_OFFSET, y - FIELDMAP_MAP_OFFSET) == TRUE)
            return connection;
    }
    return NULL;
}
#endif


#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_SET_CAMERA_FOCUS_COORDS)
void SetCameraFocusCoords(u16 x, u16 y)
{
    gFieldmapSaveBlock1->x = x - FIELDMAP_MAP_OFFSET;
    gFieldmapSaveBlock1->y = y - FIELDMAP_MAP_OFFSET;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_GET_CAMERA_FOCUS_COORDS)
void GetCameraFocusCoords(u16 *x, u16 *y)
{
    *x = gFieldmapSaveBlock1->x + FIELDMAP_MAP_OFFSET;
    *y = gFieldmapSaveBlock1->y + FIELDMAP_MAP_OFFSET;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_SET_PLAYER_COORDS)
void SetPlayerCoords(u16 x, u16 y)
{
    gFieldmapSaveBlock1->x = x;
    gFieldmapSaveBlock1->y = y;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_GET_CAMERA_COORDS)
void GetCameraCoords(u16 *x, u16 *y)
{
    *x = gFieldmapSaveBlock1->x;
    *y = gFieldmapSaveBlock1->y;
}
#endif


#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_SET_METATILE_IMPASSABILITY_AT)
void MapGridSetMetatileImpassabilityAt(s32 x, s32 y, int impassable)
{
    if (FieldmapCoordsWithinMapGridBounds(x, y))
    {
        if (impassable)
            gFieldmapBackupMapLayout.map[x + gFieldmapBackupMapLayout.width * y] |= FIELDMAP_METATILE_COLLISION_MASK;
        else
            gFieldmapBackupMapLayout.map[x + gFieldmapBackupMapLayout.width * y] &= ~FIELDMAP_METATILE_COLLISION_MASK;
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_SKIP_COPYING_METATILE_FROM_SAVED_MAP)
bool8 SkipCopyingMetatileFromSavedMap(u16 *mapBlock, u16 mapWidth, u8 yMode)
{
    if (yMode == 0xFF)
        return FALSE;

    if (yMode == 0)
        mapBlock -= mapWidth;
    else
        mapBlock += mapWidth;

    if (IsLargeBreakableDecoration(*mapBlock & FIELDMAP_METATILE_ID_UNDEFINED, yMode) == TRUE)
        return TRUE;
    return FALSE;
}
#endif


#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM)
void copy_tileset_patterns_to_vram(const struct FieldmapTilesetGraphics *tileset, u16 numTiles, u16 offset)
{
    if (tileset)
    {
        if (!tileset->isCompressed)
            LoadBgTiles(2, tileset->tiles, numTiles * 32, offset);
        else
            decompress_and_copy_tile_data_to_vram(2, tileset->tiles, numTiles * 32, offset, 0);
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_COPY_TILESET_PATTERNS_TO_VRAM2)
void copy_tileset_patterns_to_vram2(const struct FieldmapTilesetGraphics *tileset, u16 numTiles, u16 offset)
{
    if (tileset)
    {
        if (!tileset->isCompressed)
            LoadBgTiles(2, tileset->tiles, numTiles * 32, offset);
        else
            DecompressAndLoadBgGfxUsingHeap(2, tileset->tiles, numTiles * 32, offset, 0);
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_ENTRIES)
void ApplyGlobalTintToPaletteEntries(u16 offset, u16 size)
{
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_APPLY_GLOBAL_TINT_TO_PALETTE_SLOT)
void ApplyGlobalTintToPaletteSlot(u8 slot, u8 count)
{
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_APPLY_MAP_TILESET_PALETTE)
void apply_map_tileset_palette(const struct FieldmapTilesetGraphics *tileset, u16 destOffset, u16 size)
{
    u16 black = 0;

    if (tileset)
    {
        if (tileset->isSecondary == FALSE)
        {
            LoadPalette(&black, destOffset, 2);
            LoadPalette(tileset->palettes[0] + 1, destOffset + 1, size - 2);
            ApplyGlobalTintToPaletteEntries(destOffset + 1, (size - 2) >> 1);
        }
        else if (tileset->isSecondary == TRUE)
        {
            LoadPalette(tileset->palettes[6], destOffset, size);
            ApplyGlobalTintToPaletteEntries(destOffset, size >> 1);
        }
        else
        {
            LoadCompressedPalette((const u32 *)tileset->palettes, destOffset, size);
            ApplyGlobalTintToPaletteEntries(destOffset, size >> 1);
        }
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_COPY_MAP_TILESET1_TO_VRAM)
void copy_map_tileset1_to_vram(const struct FieldmapTilesetGraphicsMapLayout *mapLayout)
{
    copy_tileset_patterns_to_vram(mapLayout->primaryTileset, 0x200, 0);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_COPY_MAP_TILESET2_TO_VRAM)
void copy_map_tileset2_to_vram(const struct FieldmapTilesetGraphicsMapLayout *mapLayout)
{
    copy_tileset_patterns_to_vram(mapLayout->secondaryTileset, 0x200, 0x200);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_COPY_MAP_TILESET2_TO_VRAM_2)
void copy_map_tileset2_to_vram_2(const struct FieldmapTilesetGraphicsMapLayout *mapLayout)
{
    copy_tileset_patterns_to_vram2(mapLayout->secondaryTileset, 0x200, 0x200);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_APPLY_MAP_TILESET1_PALETTE)
void apply_map_tileset1_palette(const struct FieldmapTilesetGraphicsMapLayout *mapLayout)
{
    apply_map_tileset_palette(mapLayout->primaryTileset, 0, 0xC0);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_APPLY_MAP_TILESET2_PALETTE)
void apply_map_tileset2_palette(const struct FieldmapTilesetGraphicsMapLayout *mapLayout)
{
    apply_map_tileset_palette(mapLayout->secondaryTileset, 0x60, 0xE0);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_COPY_MAP_TILESET1_TILESET2_TO_VRAM)
void copy_map_tileset1_tileset2_to_vram(const struct FieldmapTilesetGraphicsMapLayout *mapLayout)
{
    if (mapLayout)
    {
        copy_tileset_patterns_to_vram2(mapLayout->primaryTileset, 0x200, 0);
        copy_tileset_patterns_to_vram2(mapLayout->secondaryTileset, 0x200, 0x200);
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_APPLY_MAP_TILESET1_TILESET2_PALETTE)
void apply_map_tileset1_tileset2_palette(const struct FieldmapTilesetGraphicsMapLayout *mapLayout)
{
    if (mapLayout)
    {
        apply_map_tileset1_palette(mapLayout);
        apply_map_tileset2_palette(mapLayout);
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_GET_POST_CAMERA_MOVE_MAP_BORDER_ID)
int GetMapBorderIdAt(int x, int y);

int GetPostCameraMoveMapBorderId(int x, int y)
{
    return GetMapBorderIdAt(gFieldmapSaveBlock1->x + 7 + x, gFieldmapSaveBlock1->y + 7 + y);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_SAVED_MAP_VIEW_IS_EMPTY)
u32 SavedMapViewIsEmpty(void)
{
    u16 i;
    u32 marker = 0;

    for (i = 0; i < 0x200; i++)
        marker |= gFieldmapSaveBlock1->mapView[i];

    if (marker == 0)
        return TRUE;
    else
        return FALSE;
}
#endif


#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_LOAD_SAVED_MAP_VIEW)
void LoadSavedMapView(void)
{
    u8 yMode;
    s32 i, j;
    s32 x, y;
    u16 *mapView;
    s32 width;

    mapView = gFieldmapSaveBlock1->mapView;
    if (SavedMapViewIsEmpty())
        return;

    width = gFieldmapBackupMapLayout.width;
    x = gFieldmapSaveBlock1->x;
    y = gFieldmapSaveBlock1->y;
    for (i = y; i < y + FIELDMAP_FILL_MAP_OFFSET_H; i++)
    {
        if (i == y && i != 0)
            yMode = 0;
        else if (i == y + FIELDMAP_FILL_MAP_OFFSET_H - 1
              && i != gFieldmapPrefixMapHeader.mapLayout->height - 1)
            yMode = 1;
        else
            yMode = 0xFF;

        for (j = x; j < x + FIELDMAP_FILL_MAP_OFFSET_W; j++)
        {
            if (!SkipCopyingMetatileFromSavedMap(
                    &gFieldmapBackupMapData[j + width * i],
                    width,
                    yMode))
                gFieldmapBackupMapData[j + width * i] = *mapView;
            mapView++;
        }
    }

    for (j = x; j < x + FIELDMAP_FILL_MAP_OFFSET_W; j++)
    {
        if (y != 0)
            FixLongGrassMetatilesWindowTop(j, y - 1);
        if (i < gFieldmapPrefixMapHeader.mapLayout->height - 1)
            FixLongGrassMetatilesWindowBottom(
                j,
                y + FIELDMAP_FILL_MAP_OFFSET_H - 1);
    }

    ClearSavedMapView();
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MOVE_MAP_VIEW_TO_BACKUP)
void ClearSavedMapView(void);

void MoveMapViewToBackup(u8 direction)
{
    int width;
    u16 *mapView;
    int x0, y0;
    int x2, y2;
    u16 *src, *dest;
    int srci, desti;
    int r9, r8;
    int x, y;
    int i, j;

    mapView = gFieldmapSaveBlock1->mapView;
    width = gFieldmapBackupMapLayout.width;
    r9 = 0;
    r8 = 0;
    x0 = gFieldmapSaveBlock1->x;
    y0 = gFieldmapSaveBlock1->y;
    x2 = 15;
    y2 = 14;
    switch (direction)
    {
    case 2:
        y0 += 1;
        y2 = 13;
        break;
    case 1:
        r8 = 1;
        y2 = 13;
        break;
    case 3:
        x0 += 1;
        x2 = 14;
        break;
    case 4:
        r9 = 1;
        x2 = 14;
        break;
    }
    for (y = 0; y < y2; y++)
    {
        i = 0;
        j = 0;
        for (x = 0; x < x2; x++)
        {
            desti = width * (y + y0);
            srci = (y + r8) * 15 + r9;
            src = &mapView[srci + i];
            dest = &gFieldmapBackupMapData[x0 + desti + j];
            *dest = *src;
            i++;
            j++;
        }
    }
    ClearSavedMapView();
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_CLEAR_SAVED_MAP_VIEW)
void ClearSavedMapView(void)
{
    CpuFill16(0, gFieldmapSaveBlock1->mapView, sizeof(gFieldmapSaveBlock1->mapView));
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_SAVE_MAP_VIEW)
void SaveMapView(void) __asm__("save_serialize_map");

void SaveMapView(void)
{
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    u16 *mapView;
    s32 width;

    mapView = gFieldmapSaveBlock1->mapView;
    width = gFieldmapBackupMapLayout.width;
    x = gFieldmapSaveBlock1->x;
    y = gFieldmapSaveBlock1->y;
    for (i = y; i < y + 14; i++)
    {
        for (j = x; j < x + 15; j++)
            *mapView++ = gFieldmapBackupMapData[width * i + j];
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_GET_BEHAVIOR_BY_METATILE_ID)
u16 GetBehaviorByMetatileId(u16 metatile)
{
    u16 *attributes;

    if (metatile < 0x200)
    {
        attributes = gFieldmapMapHeader.mapLayout->primaryTileset->metatileAttributes;
        return attributes[metatile];
    }
    else if (metatile < 0x400)
    {
        attributes = gFieldmapMapHeader.mapLayout->secondaryTileset->metatileAttributes;
        return attributes[metatile - 0x200];
    }
    else
    {
        return 0xFF;
    }
}
#endif



#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAPCONNECTION_GET_MAPHEADER)
const struct FieldmapMapHeader *mapconnection_get_mapheader(const struct FieldmapMapConnection *connection)
{
    return Overworld_GetMapHeaderByGroupAndId(connection->mapGroup, connection->mapNum);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_INIT_MAP)
void InitMap(void)
{
    InitMapLayoutData((const struct FieldmapFillMapHeader *)&gFieldmapPrefixMapHeader);
    SetOccupiedSecretBaseEntranceMetatiles(gFieldmapPrefixMapHeader.events);
    RunOnLoadMapScript();
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_INIT_MAP_FROM_SAVED_GAME)
void InitMapFromSavedGame(void)
{
    InitMapLayoutData((const struct FieldmapFillMapHeader *)&gFieldmapPrefixMapHeader);
    InitSecretBaseAppearance(FALSE);
    SetOccupiedSecretBaseEntranceMetatiles(gFieldmapPrefixMapHeader.events);
    LoadSavedMapView();
    RunOnLoadMapScript();
    UpdateTVScreensOnMap(gFieldmapPrefixBackupMapLayout.width, gFieldmapPrefixBackupMapLayout.height);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_INIT_BATTLE_PYRAMID_MAP)
void InitBattlePyramidMap(u8 setPlayerPosition)
{
    u32 fillValue = FIELDMAP_PREFIX_UNDEFINED_WORD;

    CpuFastSet(&fillValue, gFieldmapPrefixBackupMapData, FIELDMAP_PREFIX_CPU_FAST_CONTROL);
    GenerateBattlePyramidFloorLayout(gFieldmapPrefixBackupMapData, setPlayerPosition);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_INIT_TRAINER_HILL_MAP)
void InitTrainerHillMap(void)
{
    u32 fillValue = FIELDMAP_PREFIX_UNDEFINED_WORD;

    CpuFastSet(&fillValue, gFieldmapPrefixBackupMapData, FIELDMAP_PREFIX_CPU_FAST_CONTROL);
    GenerateTrainerHillFloorLayout(gFieldmapPrefixBackupMapData);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_INIT_MAP_LAYOUT_DATA)
void InitMapLayoutData(const struct FieldmapFillMapHeader *mapHeader)
{
    const struct FieldmapFillMapLayout *mapLayout = mapHeader->mapLayout;
    u32 fillValue = FIELDMAP_FILL_UNDEFINED_WORD;

    CpuFastSet(&fillValue, gFieldmapFillBackupMapData, FIELDMAP_FILL_CPU_FAST_CONTROL);

    gFieldmapFillBackupMapLayout.map = gFieldmapFillBackupMapData;
    gFieldmapFillBackupMapLayout.width = mapLayout->width + FIELDMAP_FILL_MAP_OFFSET_W;
    gFieldmapFillBackupMapLayout.height = mapLayout->height + FIELDMAP_FILL_MAP_OFFSET_H;

    if (gFieldmapFillBackupMapLayout.width * gFieldmapFillBackupMapLayout.height > FIELDMAP_FILL_MAX_MAP_DATA_SIZE)
        return;

    InitBackupMapLayoutData(mapLayout->map, mapLayout->width, mapLayout->height);
    InitBackupMapLayoutConnections(mapHeader);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_INIT_BACKUP_MAP_LAYOUT_DATA)
void InitBackupMapLayoutData(const u16 *map, u16 width, u16 height)
{
    u16 *dest;
    s32 y;

    dest = gFieldmapFillBackupMapLayout.map;
    dest += gFieldmapFillBackupMapLayout.width * FIELDMAP_FILL_MAP_OFFSET + FIELDMAP_FILL_MAP_OFFSET;

    for (y = 0; y < height; y++)
    {
        CpuSet(map, dest, width);
        dest += width + FIELDMAP_FILL_MAP_OFFSET_W;
        map += width;
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_INIT_BACKUP_MAP_LAYOUT_CONNECTIONS)
void InitBackupMapLayoutConnections(const struct FieldmapFillMapHeader *mapHeader)
{
    s32 count;
    s32 i;
    s32 offset;
    const struct FieldmapFillMapConnection *connection;
    const struct FieldmapFillMapHeader *connectedMapHeader;

    if (!mapHeader->connections)
        return;

    count = mapHeader->connections->count;
    connection = mapHeader->connections->connections;

    *(u32 *)&gFieldmapFillMapConnectionFlags =
        *(const u32 *)(gFieldmapFillDummyConnectionFlagsBacking + 8);

    for (i = 0; i < count; i++, connection++)
    {
        connectedMapHeader = fieldmap_fill_get_mapheader(connection);
        offset = connection->offset;

        switch (connection->direction)
        {
        case FIELDMAP_CONNECTION_SOUTH:
            FillSouthConnection(mapHeader, connectedMapHeader, offset);
            gFieldmapFillMapConnectionFlags |= 1;
            break;
        case FIELDMAP_CONNECTION_NORTH:
            FillNorthConnection(mapHeader, connectedMapHeader, offset);
            gFieldmapFillMapConnectionFlags |= 2;
            break;
        case FIELDMAP_CONNECTION_WEST:
            FillWestConnection(mapHeader, connectedMapHeader, offset);
            gFieldmapFillMapConnectionFlags |= 4;
            break;
        case FIELDMAP_CONNECTION_EAST:
            FillEastConnection(mapHeader, connectedMapHeader, offset);
            gFieldmapFillMapConnectionFlags |= 8;
            break;
        }
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_FILL_CONNECTION)
void FillConnection(s32 x, s32 y, const struct FieldmapFillMapHeader *connectedMapHeader,
                    s32 x2, s32 y2, s32 width, s32 height)
{
    s32 i;
    const u16 *src;
    u16 *dest;
    s32 mapWidth;

    mapWidth = connectedMapHeader->mapLayout->width;
    src = &connectedMapHeader->mapLayout->map[mapWidth * y2 + x2];
    dest = &gFieldmapFillBackupMapLayout.map[gFieldmapFillBackupMapLayout.width * y + x];

    for (i = 0; i < height; i++)
    {
        CpuSet(src, dest, width & FIELDMAP_FILL_CPUSET_COUNT_MASK);
        dest += gFieldmapFillBackupMapLayout.width;
        src += mapWidth;
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_FILL_SOUTH_CONNECTION)
void FillSouthConnection(const struct FieldmapFillMapHeader *mapHeader,
                         const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset)
{
    s32 x, y;
    s32 x2;
    s32 width;
    s32 connectedWidth;

    if (!connectedMapHeader)
        return;

    connectedWidth = connectedMapHeader->mapLayout->width;
    x = offset + FIELDMAP_FILL_MAP_OFFSET;
    y = mapHeader->mapLayout->height + FIELDMAP_FILL_MAP_OFFSET;

    if (x < 0)
    {
        x2 = -x;
        x += connectedWidth;
        if (x < gFieldmapFillBackupMapLayout.width)
            width = x;
        else
            width = gFieldmapFillBackupMapLayout.width;
        x = 0;
    }
    else
    {
        x2 = 0;
        if (x + connectedWidth < gFieldmapFillBackupMapLayout.width)
            width = connectedWidth;
        else
            width = gFieldmapFillBackupMapLayout.width - x;
    }

    FillConnection(x, y, connectedMapHeader, x2, 0, width, FIELDMAP_FILL_MAP_OFFSET);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_FILL_NORTH_CONNECTION)
void FillNorthConnection(const struct FieldmapFillMapHeader *mapHeader,
                         const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset)
{
    s32 x;
    s32 x2, y2;
    s32 width;
    s32 connectedWidth, connectedHeight;

    if (!connectedMapHeader)
        return;

    connectedWidth = connectedMapHeader->mapLayout->width;
    connectedHeight = connectedMapHeader->mapLayout->height;
    x = offset + FIELDMAP_FILL_MAP_OFFSET;
    y2 = connectedHeight - FIELDMAP_FILL_MAP_OFFSET;

    if (x < 0)
    {
        x2 = -x;
        x += connectedWidth;
        if (x < gFieldmapFillBackupMapLayout.width)
            width = x;
        else
            width = gFieldmapFillBackupMapLayout.width;
        x = 0;
    }
    else
    {
        x2 = 0;
        if (x + connectedWidth < gFieldmapFillBackupMapLayout.width)
            width = connectedWidth;
        else
            width = gFieldmapFillBackupMapLayout.width - x;
    }

    FillConnection(x, 0, connectedMapHeader, x2, y2, width, FIELDMAP_FILL_MAP_OFFSET);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_FILL_WEST_CONNECTION)
void FillWestConnection(const struct FieldmapFillMapHeader *mapHeader,
                        const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset)
{
    s32 y;
    s32 x2, y2;
    s32 height;
    s32 connectedWidth, connectedHeight;

    if (!connectedMapHeader)
        return;

    connectedWidth = connectedMapHeader->mapLayout->width;
    connectedHeight = connectedMapHeader->mapLayout->height;
    y = offset + FIELDMAP_FILL_MAP_OFFSET;
    x2 = connectedWidth - FIELDMAP_FILL_MAP_OFFSET;

    if (y < 0)
    {
        y2 = -y;
        if (y + connectedHeight < gFieldmapFillBackupMapLayout.height)
            height = y + connectedHeight;
        else
            height = gFieldmapFillBackupMapLayout.height;
        y = 0;
    }
    else
    {
        y2 = 0;
        if (y + connectedHeight < gFieldmapFillBackupMapLayout.height)
            height = connectedHeight;
        else
            height = gFieldmapFillBackupMapLayout.height - y;
    }

    FillConnection(0, y, connectedMapHeader, x2, y2, FIELDMAP_FILL_MAP_OFFSET, height);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_FILL_EAST_CONNECTION)
void FillEastConnection(const struct FieldmapFillMapHeader *mapHeader,
                        const struct FieldmapFillMapHeader *connectedMapHeader, s32 offset)
{
    s32 x, y;
    s32 y2;
    s32 height;
    s32 connectedHeight;

    if (!connectedMapHeader)
        return;

    connectedHeight = connectedMapHeader->mapLayout->height;
    x = mapHeader->mapLayout->width + FIELDMAP_FILL_MAP_OFFSET;
    y = offset + FIELDMAP_FILL_MAP_OFFSET;

    if (y < 0)
    {
        y2 = -y;
        if (y + connectedHeight < gFieldmapFillBackupMapLayout.height)
            height = y + connectedHeight;
        else
            height = gFieldmapFillBackupMapLayout.height;
        y = 0;
    }
    else
    {
        y2 = 0;
        if (y + connectedHeight < gFieldmapFillBackupMapLayout.height)
            height = connectedHeight;
        else
            height = gFieldmapFillBackupMapLayout.height - y;
    }

    FillConnection(x, y, connectedMapHeader, 0, y2, FIELDMAP_FILL_MAP_OFFSET + 1, height);
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_GET_Z_COORD_AT)
u8 MapGridGetZCoordAt(s32 x, s32 y)
{
    u16 block = FieldmapMapGridGetTileAt(x, y);

    if (block == FIELDMAP_METATILE_ID_UNDEFINED)
        return 0;

    return block >> 12;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_IS_IMPASSABLE_AT)
u8 MapGridIsImpassableAt(s32 x, s32 y)
{
    u16 block = FieldmapMapGridGetTileAt(x, y);

    if (block == FIELDMAP_METATILE_ID_UNDEFINED)
        return TRUE;

    return (block & FIELDMAP_METATILE_COLLISION_MASK) >> 10;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_SET_METATILE_ID_AT)
void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatile)
{
    s32 i;

    if (FieldmapCoordsWithinMapGridBounds(x, y))
    {
        i = x + y * gFieldmapBackupMapLayout.width;
        gFieldmapBackupMapLayout.map[i] =
            (gFieldmapBackupMapLayout.map[i] & 0xF000) | (metatile & 0x0FFF);
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_SET_METATILE_ENTRY_AT)
void MapGridSetMetatileEntryAt(s32 x, s32 y, u16 metatile)
{
    s32 i;

    if (FieldmapCoordsWithinMapGridBounds(x, y))
    {
        i = x + gFieldmapBackupMapLayout.width * y;
        gFieldmapBackupMapLayout.map[i] = metatile;
    }
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_GET_METATILE_LAYER_TYPE_AT)
u32 MapGridGetMetatileIdAt(s32 x, s32 y);
u32 GetBehaviorByMetatileId(u16 metatile);

u8 MapGridGetMetatileLayerTypeAt(s32 x, s32 y)
{
    u16 metatile = MapGridGetMetatileIdAt(x, y);

    return (GetBehaviorByMetatileId(metatile) & 0xF000) >> 12;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_GET_METATILE_BEHAVIOR_AT)
u32 MapGridGetMetatileIdAt(s32 x, s32 y);
u32 GetBehaviorByMetatileId(u16 metatile);

u32 MapGridGetMetatileBehaviorAt(s32 x, s32 y)
{
    u16 metatile = MapGridGetMetatileIdAt(x, y);

    return GetBehaviorByMetatileId(metatile) & 0xFF;
}
#endif

#if !defined(FIELDMAP_FUNCTION_MODE) || defined(FIELDMAP_MAP_GRID_GET_METATILE_ID_AT)
u32 MapGridGetMetatileIdAt(s32 x, s32 y)
{
    u16 block = FieldmapMapGridGetTileAt(x, y);

    if (block == FIELDMAP_METATILE_ID_UNDEFINED)
        return FieldmapMapGridGetBorderTileAt(x, y) & FIELDMAP_METATILE_ID_UNDEFINED;

    return block & FIELDMAP_METATILE_ID_UNDEFINED;
}
#endif
