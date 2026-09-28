#ifndef GUARD_MAP_GRID_COMPAT_H
#define GUARD_MAP_GRID_COMPAT_H

#include "core/global.h"

enum
{
    DIR_NONE,
    DIR_SOUTH,
    DIR_NORTH,
    DIR_WEST,
    DIR_EAST,
};

u8 GetPlayerFacingDirection(void);
void DrawWholeMapView(void);
void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);

#endif
