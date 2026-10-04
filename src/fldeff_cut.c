#include "core/global.h"
#include "field/fldeff_cut.h"

s32 MapGridGetMetatileIdAt(s32 x, s32 y);
u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);

bool8 MetatileBehavior_IsLongGrass(u8 metatileBehavior);
bool8 MetatileBehavior_IsLongGrassSouthEdge(u8 metatileBehavior);

u8 GetLongGrassCaseAt(s16 x, s16 y);

enum
{
    LONG_GRASS_NONE,
    LONG_GRASS_FIELD,
    LONG_GRASS_BASE_LEFT,
    LONG_GRASS_BASE_CENTER,
    LONG_GRASS_BASE_RIGHT
};

/*
 * 共有メタタイル定数がまだ無いため、日本版ROMで使われている
 * 長い草むら関連のメタタイルIDをローカル名付きで保持する。
 */
#define METATILE_GENERAL_GRASS                  0x001
#define METATILE_LONG_GRASS_ROOT                0x208
#define METATILE_SECRET_BASE_LONG_GRASS_TOP_L   0x279
#define METATILE_SECRET_BASE_LONG_GRASS_TOP_M   0x27A
#define METATILE_SECRET_BASE_LONG_GRASS_TOP_R   0x27B
#define METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L 0x281
#define METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M 0x282
#define METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R 0x283

void FixLongGrassMetatilesWindowTop(s16 x, s16 y)
{
    u8 metatileBehavior = MapGridGetMetatileBehaviorAt(x, y);
    if (MetatileBehavior_IsLongGrass(metatileBehavior))
    {
        switch (GetLongGrassCaseAt(x, y + 1))
        {
        case LONG_GRASS_FIELD:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_LONG_GRASS_ROOT);
            break;
        case LONG_GRASS_BASE_LEFT:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L);
            break;
        case LONG_GRASS_BASE_CENTER:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M);
            break;
        case LONG_GRASS_BASE_RIGHT:
            MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R);
            break;
        }
    }
}

void FixLongGrassMetatilesWindowBottom(s16 x, s16 y)
{
    if (MapGridGetMetatileIdAt(x, y) == METATILE_GENERAL_GRASS)
    {
        u8 metatileBehavior = MapGridGetMetatileBehaviorAt(x, y + 1);
        if (MetatileBehavior_IsLongGrassSouthEdge(metatileBehavior))
        {
            s32 metatileId = MapGridGetMetatileIdAt(x, y + 1);
            switch (metatileId)
            {
            case METATILE_LONG_GRASS_ROOT:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_GENERAL_GRASS);
                break;
            case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_L:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_L);
                break;
            case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_M:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_M);
                break;
            case METATILE_SECRET_BASE_LONG_GRASS_BOTTOM_R:
                MapGridSetMetatileIdAt(x, y + 1, METATILE_SECRET_BASE_LONG_GRASS_TOP_R);
                break;
            }
        }
    }
}
