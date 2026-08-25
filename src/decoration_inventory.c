typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1

#define DECOR_NONE 0
#define DECORCAT_COUNT 8

struct DecorationInventoryJP
{
    u8 *items;
    u8 size;
    u8 padding[3];
};

struct DecorationJP
{
    u8 padding0[0x0E];
    u8 category;
    u8 paddingF[0x0D];
};

extern struct DecorationInventoryJP gDecorationInventories[DECORCAT_COUNT];
extern u8 *gSaveBlock1Ptr;
extern struct DecorationJP gDecorations[];

void InitDecorationContextItems(void);

void SetDecorationInventoriesPointers(void);
void ClearDecorationInventory(u8 category);
void ClearDecorationInventories(void);
s8 GetFirstEmptyDecorSlot(u8 category);
u8 CheckHasDecoration(u8 decor);
u8 DecorationAdd(u8 decor);
u8 DecorationCheckSpace(u8 decor);
s8 DecorationRemove(u8 decor);
void CondenseDecorationsInCategory(u8 category);
u8 GetNumOwnedDecorationsInCategory(u8 category);
u8 GetNumOwnedDecorations(void);

void SetDecorationInventoriesPointers(void)
{
    gDecorationInventories[0].items = gSaveBlock1Ptr + 0x2734;
    gDecorationInventories[0].size = 10;

    gDecorationInventories[1].items = gSaveBlock1Ptr + 0x273E;
    gDecorationInventories[1].size = 10;

    gDecorationInventories[2].items = gSaveBlock1Ptr + 0x2748;
    gDecorationInventories[2].size = 10;

    gDecorationInventories[3].items = gSaveBlock1Ptr + 0x2752;
    gDecorationInventories[3].size = 30;

    gDecorationInventories[4].items = gSaveBlock1Ptr + 0x2770;
    gDecorationInventories[4].size = 30;

    gDecorationInventories[5].items = gSaveBlock1Ptr + 0x278E;
    gDecorationInventories[5].size = 10;

    gDecorationInventories[6].items = gSaveBlock1Ptr + 0x2798;
    gDecorationInventories[6].size = 40;

    gDecorationInventories[7].items = gSaveBlock1Ptr + 0x27C0;
    gDecorationInventories[7].size = 10;

    InitDecorationContextItems();
}

void ClearDecorationInventory(u8 category)
{
    u8 i;

    for (i = 0; i < gDecorationInventories[category].size; i++)
        gDecorationInventories[category].items[i] = DECOR_NONE;
}

void ClearDecorationInventories(void)
{
    u8 category;

    for (category = 0; category < DECORCAT_COUNT; category++)
        ClearDecorationInventory(category);
}

s8 GetFirstEmptyDecorSlot(u8 category)
{
    s8 i;

    for (i = 0; i < (s8)gDecorationInventories[category].size; i++)
    {
        if (gDecorationInventories[category].items[i] == DECOR_NONE)
            return i;
    }

    return -1;
}

u8 CheckHasDecoration(u8 decor)
{
    u8 i;
    u8 category;

    category = gDecorations[decor].category;
    for (i = 0; i < gDecorationInventories[category].size; i++)
    {
        if (gDecorationInventories[category].items[i] == decor)
            return TRUE;
    }

    return FALSE;
}

u8 DecorationAdd(u8 decor)
{
    u8 category;
    s8 idx;

    if (decor == DECOR_NONE)
        return FALSE;

    category = gDecorations[decor].category;
    idx = GetFirstEmptyDecorSlot(category);
    if (idx == -1)
        return FALSE;

    gDecorationInventories[category].items[idx] = decor;
    return TRUE;
}

u8 DecorationCheckSpace(u8 decor)
{
    if (decor == DECOR_NONE)
        return FALSE;

    if (GetFirstEmptyDecorSlot(gDecorations[decor].category) == -1)
        return FALSE;

    return TRUE;
}

s8 DecorationRemove(u8 decor)
{
    u8 i;
    u8 category;

    i = 0;
    if (decor == DECOR_NONE)
        return 0;

    for (i = 0; i < gDecorationInventories[gDecorations[decor].category].size; i++)
    {
        category = gDecorations[decor].category;
        if (gDecorationInventories[category].items[i] == decor)
        {
            gDecorationInventories[category].items[i] = DECOR_NONE;
            CondenseDecorationsInCategory(category);
            return 1;
        }
    }

    return 0;
}

void CondenseDecorationsInCategory(u8 category)
{
    u8 i;
    u8 j;
    u8 tmp;

    for (i = 0; i < gDecorationInventories[category].size; i++)
    {
        for (j = i + 1; j < gDecorationInventories[category].size; j++)
        {
            if (gDecorationInventories[category].items[j] != DECOR_NONE
             && (gDecorationInventories[category].items[i] == DECOR_NONE
              || gDecorationInventories[category].items[i] > gDecorationInventories[category].items[j]))
            {
                tmp = gDecorationInventories[category].items[i];
                gDecorationInventories[category].items[i] = gDecorationInventories[category].items[j];
                gDecorationInventories[category].items[j] = tmp;
            }
        }
    }
}

u8 GetNumOwnedDecorationsInCategory(u8 category)
{
    u8 i;
    u8 count;

    count = 0;
    for (i = 0; i < gDecorationInventories[category].size; i++)
    {
        if (gDecorationInventories[category].items[i] != DECOR_NONE)
            count++;
    }

    return count;
}

u8 GetNumOwnedDecorations(void)
{
    u8 category;
    u8 count;

    count = 0;
    for (category = 0; category < DECORCAT_COUNT; category++)
        count += GetNumOwnedDecorationsInCategory(category);

    return count;
}
