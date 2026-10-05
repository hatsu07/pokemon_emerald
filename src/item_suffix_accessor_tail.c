#include "item_suffix.h"

enum
{
    LOCAL_ITEMS_COUNT = 0x179,
    LOCAL_LAST_ITEM_ID = LOCAL_ITEMS_COUNT - 1,
};

struct ItemInfoCompat
{
    u8 name[10];
    u16 itemId;
    u16 price;
    u8 holdEffect;
    u8 holdEffectParam;
    const u8 *description;
    u8 importance;
    bool8 registrability;
    u8 pocket;
    u8 type;
    ItemUseFuncCompat fieldFunc;
    u8 battleUsage;
    u8 filler1D[3];
    ItemUseFuncCompat battleFunc;
    u8 secondaryId;
    u8 filler25[3];
};

typedef char ItemInfoCompatSizeCheck[(sizeof(struct ItemInfoCompat) == 0x28) ? 1 : -1];

extern const struct ItemInfoCompat gItemsInfo[];

u16 SanitizeItemId(u16 itemId)
{
    if (itemId >= LOCAL_ITEMS_COUNT)
        return 0;
    else
        return itemId;
}

const u8 *ItemId_GetName(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].name;
}

u16 ItemId_GetId(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].itemId;
}

u16 ItemId_GetPrice(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].price;
}

u8 ItemId_GetHoldEffect(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].holdEffect;
}

u8 ItemId_GetHoldEffectParam(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].holdEffectParam;
}

const u8 *ItemId_GetDescription(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].description;
}

u8 ItemId_GetImportance(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].importance;
}

bool8 ItemId_GetRegistrability(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].registrability;
}

u8 ItemId_GetPocket(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].pocket;
}

u8 ItemId_GetType(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].type;
}

ItemUseFuncCompat ItemId_GetFieldFunc(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].fieldFunc;
}

u8 ItemId_GetBattleUsage(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].battleUsage;
}

ItemUseFuncCompat ItemId_GetBattleFunc(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].battleFunc;
}

u8 ItemId_GetSecondaryId(u16 itemId)
{
    return gItemsInfo[SanitizeItemId(itemId)].secondaryId;
}
