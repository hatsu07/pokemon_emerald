// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;

// 座標イベント天候数
#define COORD_EVENT_WEATHER_COUNT 13

// 座標イベント天候構造体
struct CoordEventWeatherJP
{
    u8 coordEventWeather;      // 座標イベント天候ID
    void (*func)(void);        // 関数ポインタ
};

// 座標イベント天候テーブル
#define COORD_EVENT_WEATHER_TABLE ((const struct CoordEventWeatherJP *)0x084E8924)

// 外部関数宣言
void SetWeather(u32 weather);

// 天候を曇りに設定
void CoordEventWeather_Clouds(void)
{
    SetWeather(1);
}

// 天候を晴れに設定
void CoordEventWeather_Sunny(void)
{
    SetWeather(2);
}

// 天候を暗く設定
void CoordEventWeather_Dark(void)
{
    SetWeather(3);
}

// 天候を砂嵐に設定
void CoordEventWeather_Sandstorm(void)
{
    SetWeather(4);
}

// 天候を雷雨に設定
void CoordEventWeather_Thunderstorm(void)
{
    SetWeather(5);
}

// 天候を小雨に設定
void CoordEventWeather_LightRain(void)
{
    SetWeather(6);
}

// 天候を雪に設定
void CoordEventWeather_Snow(void)
{
    SetWeather(9);
}

// 天候を灰に設定
void CoordEventWeather_Ash(void)
{
    SetWeather(7);
}

// 天候を霧に設定
void CoordEventWeather_Fog(void)
{
    SetWeather(8);
}

// 天候を斜め霧に設定
void CoordEventWeather_DiagonalFog(void)
{
    SetWeather(0xB);
}

// 天候を日照りに設定
void CoordEventWeather_Drought(void)
{
    SetWeather(0xC);
}

// 天候を119番道路サイクルに設定
void CoordEventWeather_Route119Cycle(void)
{
    SetWeather(0x14);
}

// 天候を123番道路サイクルに設定
void CoordEventWeather_Route123Cycle(void)
{
    SetWeather(0x15);
}

// 座標イベント天候を実行する
void DoCoordEventWeather(u8 coordEventWeather)
{
    register u8 target asm("r4") = coordEventWeather;
    register u32 i asm("r2") = 0;
    register const u8 *table asm("r3") = (const u8 *)COORD_EVENT_WEATHER_TABLE;
    register u32 offset asm("r1");
    register const u8 *entry asm("r0");

    do
    {
        offset = i << 3;
        entry = (const u8 *)(offset + (u32)table);
        if (*entry == target)
        {
            register const u8 *callbackBase asm("r0");

            callbackBase = table + 4;
            callbackBase = (const u8 *)(offset + (u32)callbackBase);
            (*(void (**)(void))callbackBase)();
            return;
        }
        else
        {
            register u32 next asm("r0");

            next = i + 1;
            i = (u8)next;
        }
    } while (i <= 12);
}
