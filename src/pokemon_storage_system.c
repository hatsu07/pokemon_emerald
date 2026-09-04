typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef signed short s16;

struct Pokemon
{
    u8 data[100];
};

#define POKEMON_STORAGE_BOX_CAPACITY 30
#define BOX_MON_DATA_SPECIES 11

u32 GetBoxMonDataAt(u8 boxId, u8 monPosition, s32 field);
u32 GetMonData(struct Pokemon *mon, s32 field);
u8 *StringCopy(u8 *dest, const u8 *src);
void CpuSet(const void *src, void *dest, u32 control);
extern struct Pokemon gPlayerParty[6];
extern u16 gSpecialVar_0x8004;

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

u8 CountPartyNonEggMons(void)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < 6; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];

        if (GetMonData(mon, 11) != 0 && GetMonData(mon, 45) == 0)
            count++;
    }

    return count;
}

u8 CountPartyAliveNonEggMonsExcept(u8 ignoredSlot)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < 6; i++)
    {
        if (i != ignoredSlot)
        {
            struct Pokemon *mon = &gPlayerParty[i];

            if (GetMonData(mon, 11) != 0
             && GetMonData(mon, 45) == 0
             && GetMonData(mon, 57) != 0)
                count++;
        }
    }

    return count;
}

u8 CountPartyAliveNonEggMons_IgnoreVar0x8004Slot(void)
{
    return CountPartyAliveNonEggMonsExcept((u8)gSpecialVar_0x8004);
}

u8 CountPartyMons(void)
{
    u16 i;
    u16 count;

    for (i = 0, count = 0; i < 6; i++)
    {
        if (GetMonData(&gPlayerParty[i], 11) != 0)
            count++;
    }

    return count;
}

u8 *StringCopyAndFillWithSpaces(u8 *dest, const u8 *src, u16 width)
{
    u8 *str;

    str = StringCopy(dest, src);
    dest += width;
    while (str < dest)
        *str++ = 0;

    *str = 0xFF;
    return str;
}

void UnusedWriteRectCpu(u16 *dest, u16 dest_left, u16 dest_top, const u16 *src,
                        u16 src_left, u16 src_top, u16 dest_width,
                        u16 dest_height, u16 src_width)
{
    u16 i;

    dest_width *= 2;
    dest += dest_top * 0x20 + dest_left;
    src += src_top * src_width + src_left;
    for (i = 0; i < dest_height; i++)
    {
        CpuSet(src, dest, dest_width / 2);
        dest += 0x20;
        src += src_width;
    }
}
