#ifndef GUARD_ITEM_H
#define GUARD_ITEM_H

#include "core/global.h"

u16 GetBagItemQuantity(u16 *quantity);

u16 CountTotalItemQuantityInBag(u16 itemId);
bool8 AddPyramidBagItem(u16 itemId, u16 count);
bool8 RemovePyramidBagItem(u16 itemId, u16 count);


u16 BagGetItemIdByPocketPosition(u8 pocketId, u16 pocketPos);
u16 BagGetQuantityByPocketPosition(u8 pocketId, u16 pocketPos);
void ClearBag(void);

#endif // GUARD_ITEM_H
