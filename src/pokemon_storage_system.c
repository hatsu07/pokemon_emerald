typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef signed short s16;

#define POKEMON_STORAGE_BOX_CAPACITY 30
#define BOX_MON_DATA_SPECIES 11

u32 GetBoxMonDataAt(u8 boxId, u8 monPosition, s32 field);

u8 CountMonsInBox(u8 boxId)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < POKEMON_STORAGE_BOX_CAPACITY; i++)
    {
        if (GetBoxMonDataAt(boxId, i, BOX_MON_DATA_SPECIES) != 0)
            count++;
    }

    return count;
}

s16 GetFirstFreeBoxSpot(u8 boxId)
{
    u16 i;

    for (i = 0; i < POKEMON_STORAGE_BOX_CAPACITY; i++)
    {
        if (GetBoxMonDataAt(boxId, i, BOX_MON_DATA_SPECIES) == 0)
            return i;
    }

    return -1;
}
