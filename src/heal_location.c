typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct HealLocationJP
{
    s8 mapGroup;
    s8 mapNum;
    u8 filler[6];
};

extern const struct HealLocationJP gHealLocationData_0857B10C[];

u32 GetHealLocationIndexByMap(u16 mapGroup, u16 mapNum)
{
    u32 i;

    for (i = 0; i < 22; i++)
    {
        if (gHealLocationData_0857B10C[i].mapGroup == mapGroup
         && gHealLocationData_0857B10C[i].mapNum == mapNum)
            return i + 1;
    }
    return 0;
}

#define HEAL_LOCATION_BASE \
    ((const struct HealLocationJP *)((const u8 *)gHealLocationData_0857B10C - 8))

const struct HealLocationJP *GetHealLocationByMap(u16 mapGroup, u16 mapNum)
{
    u32 index = GetHealLocationIndexByMap(mapGroup, mapNum);

    if (index == 0)
        return 0;
    else
        return &HEAL_LOCATION_BASE[index];
}

const struct HealLocationJP *GetHealLocation(u32 index)
{
    if (index == 0)
        return 0;
    else if (index > 22)
        return 0;
    else
        return &HEAL_LOCATION_BASE[index];
}
