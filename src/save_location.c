typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define LIST_END 0xFFFF

struct SaveBlock1SaveLocationJP
{
    u8 pad0[4];
    s8 mapGroup;
    s8 mapNum;
};

struct SaveBlock2SaveLocationJP
{
    u8 pad0[9];
    u8 specialSaveWarpFlags;
    u8 pad0A[0x9E];
    u32 gcnLinkFlags;
};

extern struct SaveBlock1SaveLocationJP *gSaveBlock1Ptr;
extern struct SaveBlock2SaveLocationJP *gSaveBlock2Ptr;
extern const u16 sSaveLocationPokeCenterList[];
extern const u16 sSaveLocationReloadLocList[];
extern const u16 sEmptyMapList[];

bool32 IsCurMapInLocationList(const u16 *list)
{
    s32 i;
    u16 map = (gSaveBlock1Ptr->mapGroup << 8) + gSaveBlock1Ptr->mapNum;

    for (i = 0; list[i] != LIST_END; i++)
    {
        if (list[i] == map)
            return TRUE;
    }
    return FALSE;
}

bool32 IsCurMapPokeCenter(void)
{
    return IsCurMapInLocationList(sSaveLocationPokeCenterList);
}

bool32 IsCurMapReloadLocation(void)
{
    return IsCurMapInLocationList(sSaveLocationReloadLocList);
}

bool32 IsCurMapInEmptyList(void)
{
    return IsCurMapInLocationList(sEmptyMapList);
}

void TrySetPokeCenterWarpStatus(void)
{
    if (!IsCurMapPokeCenter())
        gSaveBlock2Ptr->specialSaveWarpFlags &= ~2;
    else
        gSaveBlock2Ptr->specialSaveWarpFlags |= 2;
}

void TrySetReloadWarpStatus(void)
{
    if (!IsCurMapReloadLocation())
        gSaveBlock2Ptr->specialSaveWarpFlags &= ~4;
    else
        gSaveBlock2Ptr->specialSaveWarpFlags |= 4;
}

void TrySetUnknownWarpStatus(void)
{
    if (!IsCurMapInEmptyList())
        gSaveBlock2Ptr->specialSaveWarpFlags &= ~8;
    else
        gSaveBlock2Ptr->specialSaveWarpFlags |= 8;
}

void TrySetMapSaveWarpStatus(void)
{
    TrySetPokeCenterWarpStatus();
    TrySetReloadWarpStatus();
    TrySetUnknownWarpStatus();
}

void SetUnlockedPokedexFlags(void)
{
    gSaveBlock2Ptr->gcnLinkFlags |= (1 << 15);
    gSaveBlock2Ptr->gcnLinkFlags |= (1 << 0);
    gSaveBlock2Ptr->gcnLinkFlags |= (1 << 1);
    gSaveBlock2Ptr->gcnLinkFlags |= (1 << 2);
    gSaveBlock2Ptr->gcnLinkFlags |= (1 << 4);
    gSaveBlock2Ptr->gcnLinkFlags |= (1 << 5);
    gSaveBlock2Ptr->gcnLinkFlags |= (1 << 3);
}

void SetChampionSaveWarp(void)
{
    gSaveBlock2Ptr->specialSaveWarpFlags |= 0x80;
}
