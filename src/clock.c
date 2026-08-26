typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define FLAG_SYS_CLOCK_SET 0x0895
#define VAR_DAYS 0x4040

struct TimeJP
{
    s16 days;
    s8 hours;
    s8 minutes;
    s8 seconds;
    u8 padding[3];
};

struct MainJP
{
    u8 padding[8];
    void (*savedCallback)(void);
};

extern u8 *gSaveBlock2Ptr;
extern struct TimeJP gIwram_JP_03005A50;
extern struct MainJP gMain;

#define gSaveBlock2Ptr_JP gSaveBlock2Ptr
#define gLocalTime_JP gIwram_JP_03005A50
#define gMain_JP gMain
#define lastBerryTreeUpdate_JP (*(struct TimeJP *)(gSaveBlock2Ptr_JP + 0xA0))

void FlagSet(u16 flag);
u8 FlagGet(u16 flag);
void RtcCalcLocalTime(void);
void VarSet(u16 id, u16 value);
u16 *GetVarPointer(u16 id);
u8 InPokemonCenter(void);
void ClearDailyFlags(void);
void UpdateDewfordTrendPerDay(u16 days);
void UpdateTVShowsPerDay(u16 days);
void UpdateWeatherPerDay(u16 days);
void UpdatePartyPokerusTime(u16 days);
void UpdateMirageRnd(u16 days);
void UpdateBirchState(u16 days);
void UpdateFrontierManiac(u16 days);
void UpdateFrontierGambler(u16 days);
void SetShoalItemFlag(u16 days);
void SetRandomLotteryNumber(u16 days);
void CalcTimeDifference(struct TimeJP *result, const struct TimeJP *from, const struct TimeJP *to);
void BerryTreeTimeUpdate(s32 minutes);
void SetMainCallback2(void (*callback)(void));
void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
void CB2_StartWallClock(void);

void UpdatePerDay(struct TimeJP *localTime);
void UpdatePerMinute(struct TimeJP *localTime);
void ReturnFromStartWallClock(void);

void InitTimeBasedEvents(void)
{
    register u32 word0 asm("r0");
    register u32 word1 asm("r1");
    register volatile u32 *lastUpdate asm("r2");
    register const volatile u32 *localTimeWords asm("r3");

    FlagSet(FLAG_SYS_CLOCK_SET);
    RtcCalcLocalTime();

    lastUpdate = (volatile u32 *)(gSaveBlock2Ptr_JP + 0xA0);
    localTimeWords = (const volatile u32 *)&gLocalTime_JP;
    word0 = localTimeWords[0];
    word1 = localTimeWords[1];
    lastUpdate[0] = word0;
    lastUpdate[1] = word1;

    VarSet(VAR_DAYS, *(const volatile u16 *)localTimeWords);
}

void DoTimeBasedEvents(void)
{
    if (FlagGet(FLAG_SYS_CLOCK_SET) && !InPokemonCenter())
    {
        RtcCalcLocalTime();
        UpdatePerDay(&gLocalTime_JP);
        UpdatePerMinute(&gLocalTime_JP);
    }
}

void UpdatePerDay(struct TimeJP *localTime)
{
    u16 *days = GetVarPointer(VAR_DAYS);
    u16 daysSince;

    if (*days != localTime->days && *days <= localTime->days)
    {
        daysSince = localTime->days - *days;
        ClearDailyFlags();
        UpdateDewfordTrendPerDay(daysSince);
        UpdateTVShowsPerDay(daysSince);
        UpdateWeatherPerDay(daysSince);
        UpdatePartyPokerusTime(daysSince);
        UpdateMirageRnd(daysSince);
        UpdateBirchState(daysSince);
        UpdateFrontierManiac(daysSince);
        UpdateFrontierGambler(daysSince);
        SetShoalItemFlag(daysSince);
        SetRandomLotteryNumber(daysSince);
        *days = localTime->days;
    }
}

void UpdatePerMinute(struct TimeJP *localTime)
{
    struct TimeJP difference;
    struct TimeJP *differencePtr = &difference;
    s32 minutes;

    CalcTimeDifference(&difference, &lastBerryTreeUpdate_JP, localTime);
    minutes = 24 * 60 * difference.days
            + 60 * differencePtr->hours
            + differencePtr->minutes;
    if (minutes != 0)
    {
        if (minutes >= 0)
        {
            register u32 word0 asm("r0");
            register u32 word1 asm("r1");
            register volatile u32 *lastUpdate asm("r2");

            BerryTreeTimeUpdate(minutes);

            lastUpdate = (volatile u32 *)(gSaveBlock2Ptr_JP + 0xA0);
            word0 = ((const volatile u32 *)localTime)[0];
            word1 = ((const volatile u32 *)localTime)[1];
            lastUpdate[0] = word0;
            lastUpdate[1] = word1;
        }
    }
}

void ReturnFromStartWallClock(void)
{
    InitTimeBasedEvents();
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

void StartWallClock(void)
{
    SetMainCallback2(CB2_StartWallClock);
    gMain_JP.savedCallback = ReturnFromStartWallClock;
}
