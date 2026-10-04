#ifndef GUARD_FIELD_FIELDMAP_H
#define GUARD_FIELD_FIELDMAP_H

#include "core/global.h"

u32 SavedMapViewIsEmpty(void);
void ClearSavedMapView(void);
void LoadSavedMapView(void);
bool8 SkipCopyingMetatileFromSavedMap(u16 *mapBlock, u16 mapWidth, u8 yMode);

#endif // GUARD_FIELD_FIELDMAP_H
