// 基本型定義
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

// システムフラグと変数ID
#define FLAG_SYS_CLOCK_SET 0x0895
#define VAR_DAYS 0x4040

// 時間構造体
struct TimeJP
{
    s16 days;        // 日数
    s8 hours;        // 時間
    s8 minutes;      // 分
    s8 seconds;      // 秒
    u8 padding[3];   // パディング
};

// メイン構造体
struct MainJP
{
    u8 padding[8];
    void (*savedCallback)(void);  // 保存されたコールバック
};

extern u8 *gSaveBlock2Ptr;
extern struct TimeJP gIwram_JP_03005A50;
extern struct MainJP gMain;

#define gSaveBlock2Ptr_JP gSaveBlock2Ptr
#define gLocalTime_JP gIwram_JP_03005A50
#define gMain_JP gMain
#define lastBerryTreeUpdate_JP (*(struct TimeJP *)(gSaveBlock2Ptr_JP + 0xA0))

// フラグ操作関数
void FlagSet(u16 flag);
u8 FlagGet(u16 flag);
// RTC時間計算
void RtcCalcLocalTime(void);
// 変数操作関数
void VarSet(u16 id, u16 value);
u16 *GetVarPointer(u16 id);
// ポケモンセンター内チェック
u8 InPokemonCenter(void);
// 日次フラグクリア
void ClearDailyFlags(void);
// 日次更新関数群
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
// 時間差計算
void CalcTimeDifference(struct TimeJP *result, const struct TimeJP *from, const struct TimeJP *to);
// きのみの木時間更新
void BerryTreeTimeUpdate(s32 minutes);
// コールバック設定
void SetMainCallback2(void (*callback)(void));
void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
void CB2_StartWallClock(void);

// 日次更新
void UpdatePerDay(struct TimeJP *localTime);
// 分次更新
void UpdatePerMinute(struct TimeJP *localTime);
// 壁時計からの復帰
void ReturnFromStartWallClock(void);

// 時間ベースのイベントを初期化
void InitTimeBasedEvents(void)
{
    register u32 word0 asm("r0");
    register u32 word1 asm("r1");
    register volatile u32 *lastUpdate asm("r2");
    register const volatile u32 *localTimeWords asm("r3");

    FlagSet(FLAG_SYS_CLOCK_SET);
    RtcCalcLocalTime();

    // 最終更新時間を現在時刻に設定
    lastUpdate = (volatile u32 *)(gSaveBlock2Ptr_JP + 0xA0);
    localTimeWords = (const volatile u32 *)&gLocalTime_JP;
    word0 = localTimeWords[0];
    word1 = localTimeWords[1];
    lastUpdate[0] = word0;
    lastUpdate[1] = word1;

    // 日数変数を設定
    VarSet(VAR_DAYS, *(const volatile u16 *)localTimeWords);
}

// 時間ベースのイベントを実行
void DoTimeBasedEvents(void)
{
    // 時計が設定されており、ポケモンセンター内でない場合
    if (FlagGet(FLAG_SYS_CLOCK_SET) && !InPokemonCenter())
    {
        RtcCalcLocalTime();
        UpdatePerDay(&gLocalTime_JP);
        UpdatePerMinute(&gLocalTime_JP);
    }
}

// 日次更新処理
void UpdatePerDay(struct TimeJP *localTime)
{
    u16 *days = GetVarPointer(VAR_DAYS);
    u16 daysSince;

    // 日数が変更された場合
    if (*days != localTime->days && *days <= localTime->days)
    {
        daysSince = localTime->days - *days;
        ClearDailyFlags();
        // 各種日次更新処理を実行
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

// 分次更新処理
void UpdatePerMinute(struct TimeJP *localTime)
{
    struct TimeJP difference;
    struct TimeJP *differencePtr = &difference;
    s32 minutes;

    // 最終更新からの経過時間を計算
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

            // きのみの木の時間を更新
            BerryTreeTimeUpdate(minutes);

            // 最終更新時間を更新
            lastUpdate = (volatile u32 *)(gSaveBlock2Ptr_JP + 0xA0);
            word0 = ((const volatile u32 *)localTime)[0];
            word1 = ((const volatile u32 *)localTime)[1];
            lastUpdate[0] = word0;
            lastUpdate[1] = word1;
        }
    }
}

// 壁時計からの復帰処理
void ReturnFromStartWallClock(void)
{
    InitTimeBasedEvents();
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

// 壁時計を開始
void StartWallClock(void)
{
    SetMainCallback2(CB2_StartWallClock);
    gMain_JP.savedCallback = ReturnFromStartWallClock;
}
