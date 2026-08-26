typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;
typedef u16 bool16;

#define FALSE 0
#define TRUE 1

#define SPECIES_LATIAS 0x0197
#define SPECIES_LATIOS 0x0198

#define MON_DATA_PERSONALITY 0x00
#define MON_DATA_COOL 0x16
#define MON_DATA_BEAUTY 0x17
#define MON_DATA_CUTE 0x18
#define MON_DATA_SMART 0x21
#define MON_DATA_TOUGH 0x2F
#define MON_DATA_STATUS 0x37
#define MON_DATA_HP 0x39
#define MON_DATA_MAX_HP 0x3A
#define MON_DATA_IVS 0x42

struct Pokemon
{
    u8 raw[100];
};

struct RoamerJP
{
    u32 ivs;
    u32 personality;
    u16 species;
    u16 hp;
    u8 level;
    u8 status;
    u8 cool;
    u8 beauty;
    u8 cute;
    u8 smart;
    u8 tough;
    u8 active;
    u8 padding14[8];
};

struct SaveBlock1RoamerJP
{
    u8 padding0[4];
    u8 mapGroup;
    u8 mapNum;
    u8 padding6[0x31DC - 6];
    struct RoamerJP roamer;
};

extern struct SaveBlock1RoamerJP *gSaveBlock1Ptr;
extern struct Pokemon gEnemyParty[];
extern u16 gSpecialVar_0x8004;
extern const u8 gRoamerData_085ADB74[21][6];
extern u8 sLocationHistory[3][2];
extern u8 sRoamerLocation[2];

void *memset(void *dest, int value, unsigned long size);
void CreateMon(struct Pokemon *mon, u16 species, u8 level, u8 fixedIV, u8 hasFixedPersonality, u32 personality, u8 otIdType, u32 fixedOtId);
u32 GetMonData(struct Pokemon *mon, s32 field);
u16 Random(void);
void ZeroEnemyPartyMons(void);
void CreateMonWithIVsPersonality(struct Pokemon *mon, u16 species, u8 level, u32 ivs, u32 personality);
void SetMonData(struct Pokemon *mon, s32 field, const void *data);

#define ROAMER (&gSaveBlock1Ptr->roamer)

void ClearRoamerData(void)
{
    memset(ROAMER, 0, sizeof(*ROAMER));
    ROAMER->species = SPECIES_LATIAS;
}

void ClearRoamerLocationData(void)
{
    u8 i;
    for (i = 0; i < 3; i++)
    {
        sLocationHistory[i][0] = 0;
        sLocationHistory[i][1] = 0;
    }
    sRoamerLocation[0] = 0;
    sRoamerLocation[1] = 0;
}

void CreateInitialRoamerMon(bool16 createLatios)
{
    if (!createLatios)
        ROAMER->species = SPECIES_LATIAS;
    else
        ROAMER->species = SPECIES_LATIOS;

    CreateMon(&gEnemyParty[0], ROAMER->species, 40, 32, FALSE, 0, 0, 0);
    ROAMER->level = 40;
    ROAMER->status = 0;
    ROAMER->active = TRUE;
    ROAMER->ivs = GetMonData(&gEnemyParty[0], MON_DATA_IVS);
    ROAMER->personality = GetMonData(&gEnemyParty[0], MON_DATA_PERSONALITY);
    ROAMER->hp = GetMonData(&gEnemyParty[0], MON_DATA_MAX_HP);
    ROAMER->cool = GetMonData(&gEnemyParty[0], MON_DATA_COOL);
    ROAMER->beauty = GetMonData(&gEnemyParty[0], MON_DATA_BEAUTY);
    ROAMER->cute = GetMonData(&gEnemyParty[0], MON_DATA_CUTE);
    ROAMER->smart = GetMonData(&gEnemyParty[0], MON_DATA_SMART);
    ROAMER->tough = GetMonData(&gEnemyParty[0], MON_DATA_TOUGH);
    sRoamerLocation[0] = 0;
    sRoamerLocation[1] = gRoamerData_085ADB74[Random() % 20][0];
}

void InitRoamer(void)
{
    ClearRoamerData();
    ClearRoamerLocationData();
    CreateInitialRoamerMon(gSpecialVar_0x8004);
}

void UpdateLocationHistoryForRoamer(void)
{
    sLocationHistory[2][0] = sLocationHistory[1][0];
    sLocationHistory[2][1] = sLocationHistory[1][1];
    sLocationHistory[1][0] = sLocationHistory[0][0];
    sLocationHistory[1][1] = sLocationHistory[0][1];
    sLocationHistory[0][0] = gSaveBlock1Ptr->mapGroup;
    sLocationHistory[0][1] = gSaveBlock1Ptr->mapNum;
}

void RoamerMoveToOtherLocationSet(void)
{
    u8 mapNum = 0;
    if (!ROAMER->active)
        return;
    sRoamerLocation[0] = 0;
    while (1)
    {
        mapNum = gRoamerData_085ADB74[Random() % 20][0];
        if (sRoamerLocation[1] != mapNum)
        {
            sRoamerLocation[1] = mapNum;
            return;
        }
    }
}

void RoamerMove(void)
{
    u8 locSet = 0;
    if ((Random() % 16) == 0)
    {
        RoamerMoveToOtherLocationSet();
    }
    else
    {
        if (!ROAMER->active)
            return;
        while (locSet < 20)
        {
            if (sRoamerLocation[1] == gRoamerData_085ADB74[locSet][0])
            {
                u8 mapNum;
                while (1)
                {
                    mapNum = gRoamerData_085ADB74[locSet][(Random() % 5) + 1];
                    if (!(sLocationHistory[2][0] == 0
                       && sLocationHistory[2][1] == mapNum)
                       && mapNum != 0xFF)
                        break;
                }
                sRoamerLocation[1] = mapNum;
                return;
            }
            locSet++;
        }
    }
}

bool8 IsRoamerAt(u8 mapGroup, u8 mapNum)
{
    if (ROAMER->active
     && mapGroup == sRoamerLocation[0]
     && mapNum == sRoamerLocation[1])
        return TRUE;
    else
        return FALSE;
}

void CreateRoamerMonInstance(void)
{
    struct Pokemon *mon = &gEnemyParty[0];
    ZeroEnemyPartyMons();
    CreateMonWithIVsPersonality(mon, ROAMER->species, ROAMER->level, ROAMER->ivs, ROAMER->personality);
    SetMonData(mon, MON_DATA_STATUS, &ROAMER->status);
    SetMonData(mon, MON_DATA_HP, &ROAMER->hp);
    SetMonData(mon, MON_DATA_COOL, &ROAMER->cool);
    SetMonData(mon, MON_DATA_BEAUTY, &ROAMER->beauty);
    SetMonData(mon, MON_DATA_CUTE, &ROAMER->cute);
    SetMonData(mon, MON_DATA_SMART, &ROAMER->smart);
    SetMonData(mon, MON_DATA_TOUGH, &ROAMER->tough);
}

bool8 TryStartRoamerEncounter(void)
{
    if (IsRoamerAt(gSaveBlock1Ptr->mapGroup, gSaveBlock1Ptr->mapNum) == TRUE
     && (Random() % 4) == 0)
    {
        CreateRoamerMonInstance();
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void UpdateRoamerHPStatus(struct Pokemon *mon)
{
    ROAMER->hp = GetMonData(mon, MON_DATA_HP);
    ROAMER->status = GetMonData(mon, MON_DATA_STATUS);
    RoamerMoveToOtherLocationSet();
}

void SetRoamerInactive(void)
{
    ROAMER->active = FALSE;
}

void GetRoamerLocation(u8 *mapGroup, u8 *mapNum)
{
    *mapGroup = sRoamerLocation[0];
    *mapNum = sRoamerLocation[1];
}
