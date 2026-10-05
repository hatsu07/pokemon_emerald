#include "item.h"
#include "item_suffix.h"

#define ITEM_NONE 0
#define PYRAMID_BAG_ITEMS_COUNT 10
#define MAX_BAG_ITEM_CAPACITY 99

struct ItemSlotCompat
{
    u16 itemId;
    u16 quantity;
};

struct BagPocketCompat
{
    struct ItemSlotCompat *itemSlots;
    u8 capacity;
    u8 filler5[3];
};

struct SaveBlock2PyramidCompat
{
    u8 filler000[0xCA9];
    u8 lvlMode : 2;
    u8 lvlModePadding : 6;
    u8 fillerCAA[0xE2C - 0xCAA];
    u16 pyramidBagItemId[2][PYRAMID_BAG_ITEMS_COUNT];
    u8 pyramidBagQuantity[2][PYRAMID_BAG_ITEMS_COUNT];
};

struct PyramidBagMenuStateCompat
{
    u8 filler0[6];
    u16 scrollPosition;
    u16 cursorPosition;
};

typedef char AssertItemSlotCompatSize[(sizeof(struct ItemSlotCompat) == 4) ? 1 : -1];
typedef char AssertBagPocketCompatSize[(sizeof(struct BagPocketCompat) == 8) ? 1 : -1];
typedef char AssertSaveBlock2LvlModeOffset[
    (sizeof(((struct SaveBlock2PyramidCompat *)0)->filler000) == 0xCA9) ? 1 : -1];
typedef char AssertSaveBlock2PyramidItemsOffset[
    (((u32)&((struct SaveBlock2PyramidCompat *)0)->pyramidBagItemId) == 0xE2C) ? 1 : -1];
typedef char AssertSaveBlock2PyramidQuantityOffset[
    (((u32)&((struct SaveBlock2PyramidCompat *)0)->pyramidBagQuantity) == 0xE54) ? 1 : -1];
typedef char AssertPyramidScrollOffset[
    (((u32)&((struct PyramidBagMenuStateCompat *)0)->scrollPosition) == 6) ? 1 : -1];
typedef char AssertPyramidCursorOffset[
    (((u32)&((struct PyramidBagMenuStateCompat *)0)->cursorPosition) == 8) ? 1 : -1];

extern struct BagPocketCompat gBagPockets[];
extern struct SaveBlock2PyramidCompat *gSaveBlock2Ptr;
extern struct PyramidBagMenuStateCompat gPyramidBagMenuState;

void *Alloc(u32 size);
void Free(void *ptr);

#if defined(ITEM_FUNCTION_MODE) && ITEM_FUNCTION_MODE == 1

u16 CountTotalItemQuantityInBag(u16 itemId)
{
    u16 i;
    u16 ownedCount = 0;
    struct BagPocketCompat *bagPocket = &gBagPockets[ItemId_GetPocket(itemId) - 1];

    for (i = 0; i < bagPocket->capacity; i++)
    {
        if (bagPocket->itemSlots[i].itemId == itemId)
            ownedCount += GetBagItemQuantity(&bagPocket->itemSlots[i].quantity);
    }

    return ownedCount;
}

bool8 CheckPyramidBagHasItem(u16 itemId, u16 count)
{
    u8 i;
    u16 *items = gSaveBlock2Ptr->pyramidBagItemId[gSaveBlock2Ptr->lvlMode];
    u8 *quantities = gSaveBlock2Ptr->pyramidBagQuantity[gSaveBlock2Ptr->lvlMode];

    for (i = 0; i < PYRAMID_BAG_ITEMS_COUNT; i++)
    {
        if (items[i] == itemId)
        {
            if (quantities[i] >= count)
                return TRUE;

            count -= quantities[i];
            if (count == 0)
                return TRUE;
        }
    }

    return FALSE;
}

bool8 CheckPyramidBagHasSpace(u16 itemId, u16 count)
{
    u8 i;
    u16 *items = gSaveBlock2Ptr->pyramidBagItemId[gSaveBlock2Ptr->lvlMode];
    u8 *quantities = gSaveBlock2Ptr->pyramidBagQuantity[gSaveBlock2Ptr->lvlMode];

    for (i = 0; i < PYRAMID_BAG_ITEMS_COUNT; i++)
    {
        if (items[i] == itemId || items[i] == ITEM_NONE)
        {
            if (quantities[i] + count <= MAX_BAG_ITEM_CAPACITY)
                return TRUE;

            count = (quantities[i] + count) - MAX_BAG_ITEM_CAPACITY;
            if (count == 0)
                return TRUE;
        }
    }

    return FALSE;
}

bool8 AddPyramidBagItem(u16 itemId, u16 count)
{
    u16 i;
    u16 *items = gSaveBlock2Ptr->pyramidBagItemId[gSaveBlock2Ptr->lvlMode];
    u8 *quantities = gSaveBlock2Ptr->pyramidBagQuantity[gSaveBlock2Ptr->lvlMode];
    u16 *newItems = Alloc(PYRAMID_BAG_ITEMS_COUNT * sizeof(*newItems));
    u8 *newQuantities = Alloc(PYRAMID_BAG_ITEMS_COUNT * sizeof(*newQuantities));

    memcpy(newItems, items, PYRAMID_BAG_ITEMS_COUNT * sizeof(*newItems));
    memcpy(newQuantities, quantities, PYRAMID_BAG_ITEMS_COUNT * sizeof(*newQuantities));

    for (i = 0; i < PYRAMID_BAG_ITEMS_COUNT; i++)
    {
        if (newItems[i] == itemId && newQuantities[i] < MAX_BAG_ITEM_CAPACITY)
        {
            newQuantities[i] += count;
            if (newQuantities[i] > MAX_BAG_ITEM_CAPACITY)
            {
                count = newQuantities[i] - MAX_BAG_ITEM_CAPACITY;
                newQuantities[i] = MAX_BAG_ITEM_CAPACITY;
            }
            else
            {
                count = 0;
            }

            if (count == 0)
                break;
        }
    }

    if (count > 0)
    {
        for (i = 0; i < PYRAMID_BAG_ITEMS_COUNT; i++)
        {
            if (newItems[i] == ITEM_NONE)
            {
                newItems[i] = itemId;
                newQuantities[i] = count;
                if (newQuantities[i] > MAX_BAG_ITEM_CAPACITY)
                {
                    count = newQuantities[i] - MAX_BAG_ITEM_CAPACITY;
                    newQuantities[i] = MAX_BAG_ITEM_CAPACITY;
                }
                else
                {
                    count = 0;
                }

                if (count == 0)
                    break;
            }
        }
    }

    if (count == 0)
    {
        memcpy(items, newItems, PYRAMID_BAG_ITEMS_COUNT * sizeof(*items));
        memcpy(quantities, newQuantities, PYRAMID_BAG_ITEMS_COUNT * sizeof(*quantities));
        Free(newItems);
        Free(newQuantities);
        return TRUE;
    }
    else
    {
        Free(newItems);
        Free(newQuantities);
        return FALSE;
    }
}

bool8 RemovePyramidBagItem(u16 itemId, u16 count)
{
    u16 i;
    u16 *items = gSaveBlock2Ptr->pyramidBagItemId[gSaveBlock2Ptr->lvlMode];
    u8 *quantities = gSaveBlock2Ptr->pyramidBagQuantity[gSaveBlock2Ptr->lvlMode];

    i = gPyramidBagMenuState.scrollPosition + gPyramidBagMenuState.cursorPosition;
    if (items[i] == itemId && quantities[i] >= count)
    {
        quantities[i] -= count;
        if (quantities[i] == 0)
            items[i] = ITEM_NONE;
        return TRUE;
    }
    else
    {
        u16 *newItems = Alloc(PYRAMID_BAG_ITEMS_COUNT * sizeof(*newItems));
        u8 *newQuantities = Alloc(PYRAMID_BAG_ITEMS_COUNT * sizeof(*newQuantities));

        memcpy(newItems, items, PYRAMID_BAG_ITEMS_COUNT * sizeof(*newItems));
        memcpy(newQuantities, quantities, PYRAMID_BAG_ITEMS_COUNT * sizeof(*newQuantities));

        for (i = 0; i < PYRAMID_BAG_ITEMS_COUNT; i++)
        {
            if (newItems[i] == itemId)
            {
                if (newQuantities[i] >= count)
                {
                    newQuantities[i] -= count;
                    count = 0;
                    if (newQuantities[i] == 0)
                        newItems[i] = ITEM_NONE;
                }
                else
                {
                    count -= newQuantities[i];
                    newQuantities[i] = 0;
                    newItems[i] = ITEM_NONE;
                }

                if (count == 0)
                    break;
            }
        }

        if (count == 0)
        {
            memcpy(items, newItems, PYRAMID_BAG_ITEMS_COUNT * sizeof(*items));
            memcpy(quantities, newQuantities, PYRAMID_BAG_ITEMS_COUNT * sizeof(*quantities));
            Free(newItems);
            Free(newQuantities);
            return TRUE;
        }
        else
        {
            Free(newItems);
            Free(newQuantities);
            return FALSE;
        }
    }
}

#endif
