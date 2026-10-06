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

#define LOCAL_PC_ITEMS_COUNT 50
#define LOCAL_MAX_PC_ITEM_CAPACITY 999
#define LOCAL_ITEM_MACH_BIKE 0x103
#define LOCAL_ITEM_ACRO_BIKE 0x110

struct SaveBlock1ItemsCompat
{
    u8 filler000[0x496];
    u16 registeredItem;
    struct ItemSlotCompat pcItems[LOCAL_PC_ITEMS_COUNT];
};

typedef char AssertSaveBlock1RegisteredItemOffset[
    (((u32)&((struct SaveBlock1ItemsCompat *)0)->registeredItem) == 0x496) ? 1 : -1];
typedef char AssertSaveBlock1PcItemsOffset[
    (((u32)&((struct SaveBlock1ItemsCompat *)0)->pcItems) == 0x498) ? 1 : -1];
typedef char AssertSaveBlock1PcItemsSize[
    (sizeof(((struct SaveBlock1ItemsCompat *)0)->pcItems) == 0xC8) ? 1 : -1];

extern struct SaveBlock1ItemsCompat *gSaveBlock1Ptr;
void *AllocZeroed(u32 size);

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

#if defined(ITEM_FUNCTION_MODE) && ITEM_FUNCTION_MODE == 2

#define LOCAL_POCKETS_COUNT 5

void ClearItemSlots(struct ItemSlotCompat *itemSlots, u8 itemCount);

u16 BagGetItemIdByPocketPosition(u8 pocketId, u16 pocketPos)
{
    return gBagPockets[pocketId - 1].itemSlots[pocketPos].itemId;
}

u16 BagGetQuantityByPocketPosition(u8 pocketId, u16 pocketPos)
{
    return GetBagItemQuantity(&gBagPockets[pocketId - 1].itemSlots[pocketPos].quantity);
}

void SwapItemSlots(struct ItemSlotCompat *a, struct ItemSlotCompat *b)
{
    struct ItemSlotCompat temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void CompactItemsInBagPocket(struct BagPocketCompat *bagPocket)
{
    u16 i;
    u16 j;

    for (i = 0; i < bagPocket->capacity - 1; i++)
    {
        for (j = i + 1; j < bagPocket->capacity; j++)
        {
            if (GetBagItemQuantity(&bagPocket->itemSlots[i].quantity) == 0)
                SwapItemSlots(&bagPocket->itemSlots[i], &bagPocket->itemSlots[j]);
        }
    }
}

void SortBerriesOrTMHMs(struct BagPocketCompat *bagPocket)
{
    u16 i;
    u16 j;

    for (i = 0; i < bagPocket->capacity - 1; i++)
    {
        for (j = i + 1; j < bagPocket->capacity; j++)
        {
            if (GetBagItemQuantity(&bagPocket->itemSlots[i].quantity) != 0)
            {
                if (GetBagItemQuantity(&bagPocket->itemSlots[j].quantity) == 0)
                    continue;
                if (bagPocket->itemSlots[i].itemId <= bagPocket->itemSlots[j].itemId)
                    continue;
            }

            SwapItemSlots(&bagPocket->itemSlots[i], &bagPocket->itemSlots[j]);
        }
    }
}

void MoveItemSlotInList(struct ItemSlotCompat *itemSlots, u32 from, u32 to)
{
    struct ItemSlotCompat firstSlot;
    s16 i;

    if (from == to)
        return;

    firstSlot = itemSlots[from];

    if (to > from)
    {
        to--;
        for (i = (s16)from; i < (s16)to; i++)
            itemSlots[i] = itemSlots[i + 1];
    }
    else
    {
        for (i = (s16)from; i > (s16)to; i--)
            itemSlots[i] = itemSlots[i - 1];
    }

    itemSlots[to] = firstSlot;
}

void ClearBag(void)
{
    u16 i;

    for (i = 0; i < LOCAL_POCKETS_COUNT; i++)
        ClearItemSlots(gBagPockets[i].itemSlots, gBagPockets[i].capacity);
}

#endif

#if defined(ITEM_FUNCTION_MODE) && ITEM_FUNCTION_MODE == 3

void ClearItemSlots(struct ItemSlotCompat *itemSlots, u8 itemCount)
{
    u16 i;

    for (i = 0; i < itemCount; i++)
    {
        itemSlots[i].itemId = ITEM_NONE;
        SetBagItemQuantity(&itemSlots[i].quantity, 0);
    }
}

s32 FindFreePCItemSlot(void)
{
    s8 i;

    for (i = 0; i < LOCAL_PC_ITEMS_COUNT; i++)
    {
        if (gSaveBlock1Ptr->pcItems[i].itemId == ITEM_NONE)
            return i;
    }

    return -1;
}

u8 CountUsedPCItemSlots(void)
{
    u8 usedSlots = 0;
    u8 i;

    for (i = 0; i < LOCAL_PC_ITEMS_COUNT; i++)
    {
        if (gSaveBlock1Ptr->pcItems[i].itemId != ITEM_NONE)
            usedSlots++;
    }

    return usedSlots;
}

bool8 CheckPCHasItem(u16 itemId, u16 count)
{
    u8 i;

    for (i = 0; i < LOCAL_PC_ITEMS_COUNT; i++)
    {
        if (gSaveBlock1Ptr->pcItems[i].itemId == itemId
         && GetPCItemQuantity(&gSaveBlock1Ptr->pcItems[i].quantity) >= count)
            return TRUE;
    }

    return FALSE;
}

bool8 AddPCItem(u16 itemId, u16 count)
{
    u8 i;
    s8 freeSlot;
    u16 ownedCount;
    struct ItemSlotCompat *newItems;

    newItems = AllocZeroed(sizeof(gSaveBlock1Ptr->pcItems));
    memcpy(newItems, gSaveBlock1Ptr->pcItems, sizeof(gSaveBlock1Ptr->pcItems));

    for (i = 0; i < LOCAL_PC_ITEMS_COUNT; i++)
    {
        if (newItems[i].itemId == itemId)
        {
            ownedCount = GetPCItemQuantity(&newItems[i].quantity);
            if (ownedCount + count <= LOCAL_MAX_PC_ITEM_CAPACITY)
            {
                SetPCItemQuantity(&newItems[i].quantity, ownedCount + count);
                memcpy(gSaveBlock1Ptr->pcItems, newItems, sizeof(gSaveBlock1Ptr->pcItems));
                Free(newItems);
                return TRUE;
            }

            count += ownedCount - LOCAL_MAX_PC_ITEM_CAPACITY;
            SetPCItemQuantity(&newItems[i].quantity, LOCAL_MAX_PC_ITEM_CAPACITY);
            if (count == 0)
            {
                memcpy(gSaveBlock1Ptr->pcItems, newItems, sizeof(gSaveBlock1Ptr->pcItems));
                Free(newItems);
                return TRUE;
            }
        }
    }

    if (count > 0)
    {
        freeSlot = FindFreePCItemSlot();
        if (freeSlot == -1)
        {
            Free(newItems);
            return FALSE;
        }

        newItems[freeSlot].itemId = itemId;
        SetPCItemQuantity(&newItems[freeSlot].quantity, count);
    }

    memcpy(gSaveBlock1Ptr->pcItems, newItems, sizeof(gSaveBlock1Ptr->pcItems));
    Free(newItems);
    return TRUE;
}

void RemovePCItem(u8 index, u16 count)
{
    gSaveBlock1Ptr->pcItems[index].quantity -= count;
    if (gSaveBlock1Ptr->pcItems[index].quantity == 0)
    {
        gSaveBlock1Ptr->pcItems[index].itemId = ITEM_NONE;
        CompactPCItems();
    }
}

void CompactPCItems(void)
{
    u16 i;
    u16 j;

    for (i = 0; i < LOCAL_PC_ITEMS_COUNT - 1; i++)
    {
        for (j = i + 1; j < LOCAL_PC_ITEMS_COUNT; j++)
        {
            if (gSaveBlock1Ptr->pcItems[i].itemId == ITEM_NONE)
            {
                struct ItemSlotCompat temp = gSaveBlock1Ptr->pcItems[i];
                gSaveBlock1Ptr->pcItems[i] = gSaveBlock1Ptr->pcItems[j];
                gSaveBlock1Ptr->pcItems[j] = temp;
            }
        }
    }
}

void SwapRegisteredBike(void)
{
    switch (gSaveBlock1Ptr->registeredItem)
    {
    case LOCAL_ITEM_MACH_BIKE:
        gSaveBlock1Ptr->registeredItem = LOCAL_ITEM_ACRO_BIKE;
        break;
    case LOCAL_ITEM_ACRO_BIKE:
        gSaveBlock1Ptr->registeredItem = LOCAL_ITEM_MACH_BIKE;
        break;
    }
}

#endif

#if defined(ITEM_FUNCTION_MODE) && ITEM_FUNCTION_MODE == 4

#define LOCAL_FLAG_STORING_ITEMS_IN_PYRAMID_BAG 0x4004
#define LOCAL_FIRST_BERRY_ITEM 0x85
#define LOCAL_ITEM_AFTER_LAST_BERRY 0xB3
#define LOCAL_TMHM_POCKET_INDEX 2
#define LOCAL_BERRIES_POCKET_INDEX 3
#define LOCAL_MAX_BAG_ITEM_CAPACITY 99
#define LOCAL_MAX_BERRY_CAPACITY 999
#define LOCAL_VAR_SECRET_BASE_LOW_TV_FLAGS 0x40EE
#define LOCAL_VAR_SECRET_BASE_LAST_ITEM_USED 0x40ED
#define LOCAL_SECRET_BASE_USED_BAG 0x200

extern u16 gSpecialVar_Result;

bool8 InBattlePyramid(void);
bool8 FlagGet(u16 flag);
bool8 CurMapIsSecretBase(void);
u16 VarGet(u16 varId);
void VarSet(u16 varId, u16 value);
u8 GetItemListPosition(u8 pocket);
bool8 CheckPyramidBagHasItem(u16 itemId, u16 count);
bool8 CheckPyramidBagHasSpace(u16 itemId, u16 count);

bool8 IsBagPocketNonEmpty(u8 pocket)
{
    u8 i;

    for (i = 0; i < gBagPockets[pocket - 1].capacity; i++)
    {
        if (gBagPockets[pocket - 1].itemSlots[i].itemId != ITEM_NONE)
            return TRUE;
    }

    return FALSE;
}

bool8 CheckBagHasItem(u16 itemId, u16 count)
{
    u8 i;
    u8 pocket;

    if (ItemId_GetPocket(itemId) == 0)
        return FALSE;

    if (InBattlePyramid() || FlagGet(LOCAL_FLAG_STORING_ITEMS_IN_PYRAMID_BAG) == TRUE)
        return CheckPyramidBagHasItem(itemId, count);

    pocket = ItemId_GetPocket(itemId) - 1;

    for (i = 0; i < gBagPockets[pocket].capacity; i++)
    {
        if (gBagPockets[pocket].itemSlots[i].itemId == itemId)
        {
            u16 quantity = GetBagItemQuantity(&gBagPockets[pocket].itemSlots[i].quantity);

            if (quantity >= count)
                return TRUE;

            count -= quantity;
            if (count == 0)
                return TRUE;
        }
    }

    return FALSE;
}

bool8 HasAtLeastOneBerry(void)
{
    u16 i;

    for (i = LOCAL_FIRST_BERRY_ITEM; i < LOCAL_ITEM_AFTER_LAST_BERRY; i++)
    {
        if (CheckBagHasItem(i, 1) == TRUE)
        {
            gSpecialVar_Result = TRUE;
            return TRUE;
        }
    }

    gSpecialVar_Result = FALSE;
    return FALSE;
}

bool8 CheckBagHasSpace(u16 itemId, u16 count)
{
    u8 i;
    u8 pocket;
    u16 slotCapacity;
    u16 ownedCount;

    if (ItemId_GetPocket(itemId) == 0)
        return FALSE;

    if (InBattlePyramid() || FlagGet(LOCAL_FLAG_STORING_ITEMS_IN_PYRAMID_BAG) == TRUE)
        return CheckPyramidBagHasSpace(itemId, count);

    pocket = ItemId_GetPocket(itemId) - 1;
    if (pocket != LOCAL_BERRIES_POCKET_INDEX)
        slotCapacity = LOCAL_MAX_BAG_ITEM_CAPACITY;
    else
        slotCapacity = LOCAL_MAX_BERRY_CAPACITY;

    for (i = 0; i < gBagPockets[pocket].capacity; i++)
    {
        if (gBagPockets[pocket].itemSlots[i].itemId == itemId)
        {
            ownedCount = GetBagItemQuantity(&gBagPockets[pocket].itemSlots[i].quantity);
            if (ownedCount + count <= slotCapacity)
                return TRUE;

            if (pocket == LOCAL_TMHM_POCKET_INDEX || pocket == LOCAL_BERRIES_POCKET_INDEX)
                return FALSE;

            count -= slotCapacity - ownedCount;
            if (count == 0)
                break;
        }
    }

    if (count > 0)
    {
        for (i = 0; i < gBagPockets[pocket].capacity; i++)
        {
            if (gBagPockets[pocket].itemSlots[i].itemId == ITEM_NONE)
            {
                if (count > slotCapacity)
                {
                    if (pocket == LOCAL_TMHM_POCKET_INDEX || pocket == LOCAL_BERRIES_POCKET_INDEX)
                        return FALSE;

                    count -= slotCapacity;
                }
                else
                {
                    count = 0;
                    break;
                }
            }
        }

        if (count > 0)
            return FALSE;
    }

    return TRUE;
}

bool8 AddBagItem(u16 itemId, u16 count)
{
    u8 i;

    if (ItemId_GetPocket(itemId) == 0)
        return FALSE;

    if (InBattlePyramid() || FlagGet(LOCAL_FLAG_STORING_ITEMS_IN_PYRAMID_BAG) == TRUE)
        return AddPyramidBagItem(itemId, count);
    else
    {
        struct BagPocketCompat *itemPocket;
        struct ItemSlotCompat *newItems;
        u16 slotCapacity;
        u16 ownedCount;
        u8 pocket = ItemId_GetPocket(itemId) - 1;

        itemPocket = &gBagPockets[pocket];
        newItems = AllocZeroed(itemPocket->capacity * sizeof(struct ItemSlotCompat));
        memcpy(newItems, itemPocket->itemSlots, itemPocket->capacity * sizeof(struct ItemSlotCompat));

        if (pocket != LOCAL_BERRIES_POCKET_INDEX)
            slotCapacity = LOCAL_MAX_BAG_ITEM_CAPACITY;
        else
            slotCapacity = LOCAL_MAX_BERRY_CAPACITY;

        for (i = 0; i < itemPocket->capacity; i++)
        {
            if (newItems[i].itemId == itemId)
            {
                ownedCount = GetBagItemQuantity(&newItems[i].quantity);
                if (ownedCount + count <= slotCapacity)
                {
                    SetBagItemQuantity(&newItems[i].quantity, ownedCount + count);
                    memcpy(itemPocket->itemSlots, newItems, itemPocket->capacity * sizeof(struct ItemSlotCompat));
                    Free(newItems);
                    return TRUE;
                }
                else
                {
                    if (pocket == LOCAL_TMHM_POCKET_INDEX || pocket == LOCAL_BERRIES_POCKET_INDEX)
                    {
                        Free(newItems);
                        return FALSE;
                    }
                    else
                    {
                        count -= slotCapacity - ownedCount;
                        SetBagItemQuantity(&newItems[i].quantity, slotCapacity);
                        if (count == 0)
                            break;
                    }
                }
            }
        }

        if (count > 0)
        {
            for (i = 0; i < itemPocket->capacity; i++)
            {
                if (newItems[i].itemId == ITEM_NONE)
                {
                    newItems[i].itemId = itemId;
                    if (count > slotCapacity)
                    {
                        if (pocket == LOCAL_TMHM_POCKET_INDEX || pocket == LOCAL_BERRIES_POCKET_INDEX)
                        {
                            Free(newItems);
                            return FALSE;
                        }

                        count -= slotCapacity;
                        SetBagItemQuantity(&newItems[i].quantity, slotCapacity);
                    }
                    else
                    {
                        SetBagItemQuantity(&newItems[i].quantity, count);
                        count = 0;
                        break;
                    }
                }
            }

            if (count > 0)
            {
                Free(newItems);
                return FALSE;
            }
        }

        memcpy(itemPocket->itemSlots, newItems, itemPocket->capacity * sizeof(struct ItemSlotCompat));
        Free(newItems);
        return TRUE;
    }
}

bool8 RemoveBagItem(u16 itemId, u16 count)
{
    u8 i;
    u16 totalQuantity = 0;

    if (ItemId_GetPocket(itemId) == 0 || itemId == ITEM_NONE)
        return FALSE;

    if (InBattlePyramid() || FlagGet(LOCAL_FLAG_STORING_ITEMS_IN_PYRAMID_BAG) == TRUE)
        return RemovePyramidBagItem(itemId, count);
    else
    {
        u8 pocket;
        u8 var;
        u16 ownedCount;
        struct BagPocketCompat *itemPocket;

        pocket = ItemId_GetPocket(itemId) - 1;
        itemPocket = &gBagPockets[pocket];

        for (i = 0; i < itemPocket->capacity; i++)
        {
            if (itemPocket->itemSlots[i].itemId == itemId)
                totalQuantity += GetBagItemQuantity(&itemPocket->itemSlots[i].quantity);
        }

        if (totalQuantity < count)
            return FALSE;

        if (CurMapIsSecretBase() == TRUE)
        {
            VarSet(
                LOCAL_VAR_SECRET_BASE_LOW_TV_FLAGS,
                VarGet(LOCAL_VAR_SECRET_BASE_LOW_TV_FLAGS) | LOCAL_SECRET_BASE_USED_BAG);
            VarSet(LOCAL_VAR_SECRET_BASE_LAST_ITEM_USED, itemId);
        }

        var = GetItemListPosition(pocket);
        if (itemPocket->capacity > var
         && itemPocket->itemSlots[var].itemId == itemId)
        {
            ownedCount = GetBagItemQuantity(&itemPocket->itemSlots[var].quantity);
            if (ownedCount >= count)
            {
                SetBagItemQuantity(&itemPocket->itemSlots[var].quantity, ownedCount - count);
                count = 0;
            }
            else
            {
                count -= ownedCount;
                SetBagItemQuantity(&itemPocket->itemSlots[var].quantity, 0);
            }

            if (GetBagItemQuantity(&itemPocket->itemSlots[var].quantity) == 0)
                itemPocket->itemSlots[var].itemId = ITEM_NONE;

            if (count == 0)
                return TRUE;
        }

        for (i = 0; i < itemPocket->capacity; i++)
        {
            if (itemPocket->itemSlots[i].itemId == itemId)
            {
                ownedCount = GetBagItemQuantity(&itemPocket->itemSlots[i].quantity);
                if (ownedCount >= count)
                {
                    SetBagItemQuantity(&itemPocket->itemSlots[i].quantity, ownedCount - count);
                    count = 0;
                }
                else
                {
                    count -= ownedCount;
                    SetBagItemQuantity(&itemPocket->itemSlots[i].quantity, 0);
                }

                if (GetBagItemQuantity(&itemPocket->itemSlots[i].quantity) == 0)
                    itemPocket->itemSlots[i].itemId = ITEM_NONE;

                if (count == 0)
                    return TRUE;
            }
        }

        return TRUE;
    }
}

u8 GetPocketByItemId(u16 itemId)
{
    return ItemId_GetPocket(itemId);
}

#endif

#if defined(ITEM_FUNCTION_MODE) && ITEM_FUNCTION_MODE == 5

#define LOCAL_ITEMS_POCKET_INDEX 0
#define LOCAL_KEYITEMS_POCKET_INDEX 1
#define LOCAL_POKEBALLS_POCKET_INDEX 2
#define LOCAL_TMHM_POCKET_INDEX_FINAL 3
#define LOCAL_BERRIES_POCKET_INDEX_FINAL 4

#define LOCAL_SAVE1_BAG_ITEMS_OFFSET 0x560
#define LOCAL_SAVE1_BAG_BERRIES_OFFSET 0x5D8
#define LOCAL_SAVE1_BAG_KEYITEMS_OFFSET 0x650
#define LOCAL_SAVE1_BAG_POKEBALLS_OFFSET 0x690
#define LOCAL_SAVE1_BAG_TMHM_OFFSET 0x790

#define LOCAL_BAG_ITEMS_COUNT 30
#define LOCAL_BAG_BERRIES_COUNT 30
#define LOCAL_BAG_KEYITEMS_COUNT 16
#define LOCAL_BAG_POKEBALLS_COUNT 64
#define LOCAL_BAG_TMHM_COUNT 46

#define LOCAL_SPECIAL_ITEM_NAME_ID 0xAF
#define LOCAL_SPECIAL_BERRY_INFO_ID 0x2B

extern const u8 gText_ItemBerryNameSuffix[];

void ApplyNewEncryptionKeyToHword(u16 *hword, u32 newKey);
const u8 *GetBerryInfo(u8 berryId);
u8 *StringCopy(u8 *dst, const u8 *src);
u8 *StringAppend(u8 *dst, const u8 *src);
const u8 *ItemId_GetName(u16 itemId);

void ApplyNewEncryptionKeyToBagItems(u32 newKey)
{
    u32 pocket;
    u32 item;

    for (pocket = 0; pocket < 5; pocket++)
    {
        for (item = 0; item < gBagPockets[pocket].capacity; item++)
            ApplyNewEncryptionKeyToHword(&gBagPockets[pocket].itemSlots[item].quantity, newKey);
    }
}

void ApplyNewEncryptionKeyToBagItems_(u32 newKey)
{
    ApplyNewEncryptionKeyToBagItems(newKey);
}

void SetBagItemsPointers(void)
{
    gBagPockets[LOCAL_ITEMS_POCKET_INDEX].itemSlots =
        (struct ItemSlotCompat *)((u8 *)gSaveBlock1Ptr + LOCAL_SAVE1_BAG_ITEMS_OFFSET);
    gBagPockets[LOCAL_ITEMS_POCKET_INDEX].capacity = LOCAL_BAG_ITEMS_COUNT;

    gBagPockets[LOCAL_BERRIES_POCKET_INDEX_FINAL].itemSlots =
        (struct ItemSlotCompat *)((u8 *)gSaveBlock1Ptr + LOCAL_SAVE1_BAG_BERRIES_OFFSET);
    gBagPockets[LOCAL_BERRIES_POCKET_INDEX_FINAL].capacity = LOCAL_BAG_BERRIES_COUNT;

    gBagPockets[LOCAL_KEYITEMS_POCKET_INDEX].itemSlots =
        (struct ItemSlotCompat *)((u8 *)gSaveBlock1Ptr + LOCAL_SAVE1_BAG_KEYITEMS_OFFSET);
    gBagPockets[LOCAL_KEYITEMS_POCKET_INDEX].capacity = LOCAL_BAG_KEYITEMS_COUNT;

    gBagPockets[LOCAL_POKEBALLS_POCKET_INDEX].itemSlots =
        (struct ItemSlotCompat *)((u8 *)gSaveBlock1Ptr + LOCAL_SAVE1_BAG_POKEBALLS_OFFSET);
    gBagPockets[LOCAL_POKEBALLS_POCKET_INDEX].capacity = LOCAL_BAG_POKEBALLS_COUNT;

    gBagPockets[LOCAL_TMHM_POCKET_INDEX_FINAL].itemSlots =
        (struct ItemSlotCompat *)((u8 *)gSaveBlock1Ptr + LOCAL_SAVE1_BAG_TMHM_OFFSET);
    gBagPockets[LOCAL_TMHM_POCKET_INDEX_FINAL].capacity = LOCAL_BAG_TMHM_COUNT;
}

void CopyItemName(u16 itemId, u8 *dst)
{
    if (itemId == LOCAL_SPECIAL_ITEM_NAME_ID)
    {
        StringCopy(dst, GetBerryInfo(LOCAL_SPECIAL_BERRY_INFO_ID));
        StringAppend(dst, gText_ItemBerryNameSuffix);
    }
    else
    {
        StringCopy(dst, ItemId_GetName(itemId));
    }
}

#endif
