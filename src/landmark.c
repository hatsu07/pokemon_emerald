typedef unsigned char u8;
typedef unsigned short u16;

#define FALSE 0
#define TRUE 1
#define MAPSEC_NONE 0xD5

struct LandmarkJP
{
    const u8 *name;
    u16 flag;
};

struct LandmarkListJP
{
    u8 mapSection;
    u8 id;
    const struct LandmarkJP *const *landmarks;
};

extern const struct LandmarkListJP gLandmarkData_08598C68[];

#define sLandmarkLists gLandmarkData_08598C68

u8 FlagGet(u16 flag);

static const struct LandmarkJP *const *GetLandmarks(u8 mapSection, u8 id);

const u8 *GetLandmarkName(u8 mapSection, u8 id, u8 count)
{
    const struct LandmarkJP *const *landmarks = GetLandmarks(mapSection, id);

    if (landmarks == 0)
        return 0;

    while (1)
    {
        const struct LandmarkJP *landmark = *landmarks;

        if (landmark->flag == 0xFFFF || FlagGet(landmark->flag) == TRUE)
        {
            if (count == 0)
                break;
            else
                count--;
        }

        landmarks++;
        if (*landmarks == 0)
            return 0;
    }

    return (*landmarks)->name;
}

static const struct LandmarkJP *const *GetLandmarks(u8 mapSection, u8 id)
{
    u16 i = 0;

    for (; sLandmarkLists[i].mapSection != MAPSEC_NONE; i++)
    {
        if (sLandmarkLists[i].mapSection > mapSection)
            return 0;
        if (sLandmarkLists[i].mapSection == mapSection)
            break;
    }

    if (sLandmarkLists[i].mapSection == MAPSEC_NONE)
        return 0;

    for (; sLandmarkLists[i].mapSection == mapSection; i++)
    {
        if (sLandmarkLists[i].id == id)
            return sLandmarkLists[i].landmarks;
    }

    return 0;
}
