typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define PARTY_SIZE 6

#define VAR_MIRAGE_RND_H 0x4024
#define VAR_MIRAGE_RND_L 0x4025
#define VAR_BIRCH_STATE  0x4049
#define FLAG_SYS_SHOAL_TIDE 0x089A

struct PokemonJP
{
    u8 data[100];
};

struct LocalTimeJP
{
    s16 days;
    s8 hours;
    s8 minutes;
    s8 seconds;
};

extern struct PokemonJP gEwram_JP_02024190[PARTY_SIZE];
extern struct LocalTimeJP gIwram_JP_03005A50;
extern const u8 gTimeEventsData_08592590[];

#define gPlayerParty_JP gEwram_JP_02024190
#define gLocalTime_JP gIwram_JP_03005A50

u16 VarGet(u16 id);
void VarSet(u16 id, u16 value);
u16 *GetVarPointer(u16 id);
u16 Random(void);
u32 GetMonData(struct PokemonJP *mon, s32 field);
u8 GetLastUsedWarpMapType(void);
u8 IsMapTypeOutdoors(u8 mapType);
void RtcCalcLocalTime(void);
void FlagSet(u16 flag);
void FlagClear(u16 flag);
u8 IsWeatherChangeComplete(void);
void EnableBothScriptContexts(void);
void DestroyTask(u8 taskId);
u8 CreateTask(void (*func)(u8), u8 priority);

u32 GetMirageRnd(void)
{
    u32 hi = VarGet(VAR_MIRAGE_RND_H);
    u32 lo = VarGet(VAR_MIRAGE_RND_L);
    return (hi << 16) | lo;
}

void SetMirageRnd(u32 rnd)
{
    VarSet(VAR_MIRAGE_RND_H, rnd >> 16);
    VarSet(VAR_MIRAGE_RND_L, rnd);
}

void InitMirageRnd(void)
{
    SetMirageRnd((Random() << 16) | Random());
}

void UpdateMirageRnd(u16 days)
{
    u32 rnd = GetMirageRnd();

    while (days != 0)
    {
        rnd = 0x41C64E6D * rnd + 0x3039;
        days--;
    }

    SetMirageRnd(rnd);
}

u8 IsMirageIslandPresent(void)
{
    u16 rnd = GetMirageRnd() >> 16;
    s32 i;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        struct PokemonJP *mon = &gPlayerParty_JP[i];
        if (GetMonData(mon, 11) != 0
         && (GetMonData(mon, 0) & 0xFFFF) == rnd)
            return TRUE;
    }

    return FALSE;
}

void UpdateShoalTideFlag(void)
{
    if (IsMapTypeOutdoors(GetLastUsedWarpMapType()))
    {
        RtcCalcLocalTime();

        if (gTimeEventsData_08592590[gLocalTime_JP.hours])
            FlagSet(FLAG_SYS_SHOAL_TIDE);
        else
            FlagClear(FLAG_SYS_SHOAL_TIDE);
    }
}

void Task_WaitWeather(u8 taskId)
{
    if (IsWeatherChangeComplete())
    {
        EnableBothScriptContexts();
        DestroyTask(taskId);
    }
}

void WaitWeather(void)
{
    CreateTask(Task_WaitWeather, 80);
}

void InitBirchState(void)
{
    *GetVarPointer(VAR_BIRCH_STATE) = 0;
}

void UpdateBirchState(u16 days)
{
    u16 *state = GetVarPointer(VAR_BIRCH_STATE);

    *state += days;
    *state %= 7;
}
