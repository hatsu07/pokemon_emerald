#ifndef GUARD_ITEM_H
#define GUARD_ITEM_H

#include "core/global.h"

u16 GetBagItemQuantity(u16 *quantity);

u16 CountTotalItemQuantityInBag(u16 itemId);
bool8 AddPyramidBagItem(u16 itemId, u16 count);
bool8 RemovePyramidBagItem(u16 itemId, u16 count);

#endif // GUARD_ITEM_H
