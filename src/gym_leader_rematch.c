typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define FLAG_SYS_GAME_CLEAR 0x0864
#define FLAG_WATTSON_REMATCH_AVAILABLE 0x005B
#define TRAINER_REMATCHES_OFFSET 0x09CA

struct SaveBlock1JP
{
    u8 padding[TRAINER_REMATCHES_OFFSET];
    u8 trainerRematches[1];
};

struct RematchTableEntryJP
{
    u16 trainerIds[5];
    u8 padding[6];
};

extern struct SaveBlock1JP *gIwram_JP_03005AEC;
extern const u16 gGymLeaderRematches_AfterNewMauville[];
extern const u16 gGymLeaderRematches_BeforeNewMauville[];
extern const struct RematchTableEntryJP gRematchTable[];

#define gSaveBlock1Ptr_JP gIwram_JP_03005AEC

u8 FlagGet(u16 flag);
u16 Random(void);
u8 HasTrainerBeenFought(u16 trainerId);

void UpdateGymLeaderRematchFromArray(const u16 *data, u32 size, u32 maxRematch);
s32 GetRematchIndex(u32 trainerIdx);

void UpdateGymLeaderRematch(void)
{
    if (FlagGet(FLAG_SYS_GAME_CLEAR) && (Random() % 100) <= 30)
    {
        if (FlagGet(FLAG_WATTSON_REMATCH_AVAILABLE))
            UpdateGymLeaderRematchFromArray(gGymLeaderRematches_AfterNewMauville, 8, 5);
        else
            UpdateGymLeaderRematchFromArray(gGymLeaderRematches_BeforeNewMauville, 7, 1);
    }
}

void UpdateGymLeaderRematchFromArray(const u16 *data, u32 size, u32 maxRematch)
{
    s32 whichLeader = 0;
    s32 lowestRematchIndex = 5;
    u32 i;
    s32 rematchIndex;

    for (i = 0; i < size; i++)
    {
        if (!gSaveBlock1Ptr_JP->trainerRematches[data[i]])
        {
            rematchIndex = GetRematchIndex(data[i]);
            if (lowestRematchIndex > rematchIndex)
                lowestRematchIndex = rematchIndex;
            whichLeader++;
        }
    }

    if (whichLeader != 0 && lowestRematchIndex <= maxRematch)
    {
        whichLeader = 0;
        for (i = 0; i < size; i++)
        {
            if (!gSaveBlock1Ptr_JP->trainerRematches[data[i]])
            {
                rematchIndex = GetRematchIndex(data[i]);
                if (rematchIndex == lowestRematchIndex)
                    whichLeader++;
            }
        }

        if (whichLeader != 0)
        {
            whichLeader = Random() % whichLeader;
            for (i = 0; i < size; i++)
            {
                if (!gSaveBlock1Ptr_JP->trainerRematches[data[i]])
                {
                    rematchIndex = GetRematchIndex(data[i]);
                    if (rematchIndex == lowestRematchIndex)
                    {
                        if (whichLeader == 0)
                        {
                            gSaveBlock1Ptr_JP->trainerRematches[data[i]] = lowestRematchIndex;
                            break;
                        }
                        whichLeader--;
                    }
                }
            }
        }
    }
}

s32 GetRematchIndex(u32 trainerIdx)
{
    s32 i;

    for (i = 0; i < 5; i++)
    {
        if (!HasTrainerBeenFought(gRematchTable[trainerIdx].trainerIds[i]))
            return i;
    }

    return 5;
}
