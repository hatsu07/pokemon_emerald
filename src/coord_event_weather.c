typedef unsigned char u8;
typedef unsigned int u32;

#define COORD_EVENT_WEATHER_COUNT 13

struct CoordEventWeatherJP
{
    u8 coordEventWeather;
    void (*func)(void);
};

#define COORD_EVENT_WEATHER_TABLE ((const struct CoordEventWeatherJP *)0x084E8924)

void SetWeather(u32 weather);

void CoordEventWeather_Clouds(void)
{
    SetWeather(1);
}

void CoordEventWeather_Sunny(void)
{
    SetWeather(2);
}

void CoordEventWeather_Dark(void)
{
    SetWeather(3);
}

void CoordEventWeather_Sandstorm(void)
{
    SetWeather(4);
}

void CoordEventWeather_Thunderstorm(void)
{
    SetWeather(5);
}

void CoordEventWeather_LightRain(void)
{
    SetWeather(6);
}

void CoordEventWeather_Snow(void)
{
    SetWeather(9);
}

void CoordEventWeather_Ash(void)
{
    SetWeather(7);
}

void CoordEventWeather_Fog(void)
{
    SetWeather(8);
}

void CoordEventWeather_DiagonalFog(void)
{
    SetWeather(0xB);
}

void CoordEventWeather_Drought(void)
{
    SetWeather(0xC);
}

void CoordEventWeather_Route119Cycle(void)
{
    SetWeather(0x14);
}

void CoordEventWeather_Route123Cycle(void)
{
    SetWeather(0x15);
}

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
