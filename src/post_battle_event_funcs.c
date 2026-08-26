typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define PARTY_SIZE 6

struct Pokemon
{
    u8 raw[100];
};

struct SaveBlock2PostBattleJP
{
    u8 pad0[8];
    u8 playerGender;
    u8 pad9[5];
    u16 playTimeHours;
    u8 playTimeMinutes;
    u8 playTimeSeconds;
};

extern struct SaveBlock2PostBattleJP *gSaveBlock2Ptr;
extern struct Pokemon gPlayerParty[];
extern u8 gHasHallOfFameRecords;

void HealPlayerParty(void);
bool8 FlagGet(u16 flag);
void FlagSet(u16 flag);
u32 GetGameStat(u8 statId);
void SetGameStat(u8 statId, u32 value);
void SetContinueGameWarpStatus(void);
void SetContinueGameWarpToHealLocation(u16 healLocation);
u32 GetMonData(struct Pokemon *mon, s32 field);
void SetMonData(struct Pokemon *mon, s32 field, const void *data);
u8 GetRibbonCount(struct Pokemon *mon);
void IncrementGameStat(u8 statId);
void TryPutSpotTheCutiesOnAir(struct Pokemon *mon, u8 ribbonField);
void SetMainCallback2(void (*callback)(void));
void CB2_DoHallOfFameScreen(void);
void CB2_WhiteOut(void);

int GameClear(void)
{
    int i;
    bool32 ribbonGet;
    struct RibbonCounter
    {
        u8 partyIndex;
        u8 count;
    } ribbonCounts[6];

    HealPlayerParty();

    if (FlagGet(0x0864) == TRUE)
    {
        gHasHallOfFameRecords = TRUE;
    }
    else
    {
        gHasHallOfFameRecords = FALSE;
        FlagSet(0x0864);
    }

    if (GetGameStat(1) == 0)
        SetGameStat(1, (gSaveBlock2Ptr->playTimeHours << 16)
                     | (gSaveBlock2Ptr->playTimeMinutes << 8)
                     | gSaveBlock2Ptr->playTimeSeconds);

    SetContinueGameWarpStatus();

    if (gSaveBlock2Ptr->playerGender == 0)
        SetContinueGameWarpToHealLocation(1);
    else
        SetContinueGameWarpToHealLocation(2);

    ribbonGet = FALSE;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct Pokemon *mon = &gPlayerParty[i];

        ribbonCounts[i].partyIndex = i;
        ribbonCounts[i].count = 0;

        if (GetMonData(mon, 5)
         && !GetMonData(mon, 6)
         && !GetMonData(mon, 0x43))
        {
            u8 val[1] = {TRUE};

            SetMonData(mon, 0x43, val);
            ribbonCounts[i].count = GetRibbonCount(mon);
            ribbonGet = TRUE;
        }
    }

    if (ribbonGet == TRUE)
    {
        IncrementGameStat(0x2A);
        FlagSet(0x089B);

        for (i = 1; i < 6; i++)
        {
            if (ribbonCounts[i].count > ribbonCounts[0].count)
            {
                struct RibbonCounter prevBest = ribbonCounts[0];
                ribbonCounts[0] = ribbonCounts[i];
                ribbonCounts[i] = prevBest;
            }
        }

        if (ribbonCounts[0].count > 4)
            TryPutSpotTheCutiesOnAir(&gPlayerParty[ribbonCounts[0].partyIndex], 0x43);
    }

    SetMainCallback2(CB2_DoHallOfFameScreen);
    return 0;
}

bool8 sp0C8_whiteout_maybe(void)
{
    SetMainCallback2(CB2_WhiteOut);
    return FALSE;
}
