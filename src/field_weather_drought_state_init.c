// 日照り天候の状態遷移用フィールドを初期化する。
// 日本版 matching 用に必要な gWeather の drought フィールドだけ実オフセットで表す。
typedef unsigned char u8;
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

void DroughtStateInit(void)
{
    gWeather.droughtBrightnessStage = 0;
    gWeather.droughtTimer = 0;
    gWeather.droughtState = 0;
    gWeather.droughtLastBrightnessStage = 0;
}
