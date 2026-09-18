// 日照り天候の明度変化を状態機械で更新する。
// 日本版 matching 用に必要な gWeather の drought フィールドだけ実オフセットで表す。
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;

struct WeatherDroughtStateStub
{
    u8 pad000[0x73C];
    s16 droughtBrightnessStage;      // 0x73C
    s16 droughtLastBrightnessStage;  // 0x73E
    s16 droughtTimer;                // 0x740
    s16 droughtState;                // 0x742
};

extern struct WeatherDroughtStateStub gWeather;
extern const s16 gSineTable[];
extern void SetDroughtColorMap(s8 colorMapIndex);

void DroughtStateRun(void)
{
    switch (gWeather.droughtState)
    {
    case 0:
        if (++gWeather.droughtTimer > 5)
        {
            gWeather.droughtTimer = 0;
            SetDroughtColorMap(gWeather.droughtBrightnessStage++);
            if (gWeather.droughtBrightnessStage > 5)
            {
                gWeather.droughtLastBrightnessStage = gWeather.droughtBrightnessStage;
                gWeather.droughtState = 1;
                gWeather.droughtTimer = 60;
            }
        }
        break;
    case 1:
        gWeather.droughtTimer = (gWeather.droughtTimer + 3) & 0x7F;
        gWeather.droughtBrightnessStage = ((gSineTable[gWeather.droughtTimer] - 1) >> 6) + 2;
        if (gWeather.droughtBrightnessStage != gWeather.droughtLastBrightnessStage)
            SetDroughtColorMap(gWeather.droughtBrightnessStage);
        gWeather.droughtLastBrightnessStage = gWeather.droughtBrightnessStage;
        break;
    case 2:
        if (++gWeather.droughtTimer > 5)
        {
            gWeather.droughtTimer = 0;
            SetDroughtColorMap(--gWeather.droughtBrightnessStage);
            if (gWeather.droughtBrightnessStage == 3)
                gWeather.droughtState = 0;
        }
        break;
    }
}
