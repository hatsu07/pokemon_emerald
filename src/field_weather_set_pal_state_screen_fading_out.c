// 天候パレット処理を画面フェードアウト状態へ設定する。
// 日本版 matching 用に必要な gWeather の palProcessingState だけ実オフセットで表す。
typedef unsigned char u8;

#define WEATHER_PAL_STATE_SCREEN_FADING_OUT 2

struct WeatherPalStateStub
{
    u8 pad000[0x6C6];
    u8 palProcessingState;  // 0x6C6
};

extern struct WeatherPalStateStub gWeather;

void SetWeatherPalStateScreenFadingOut(void)
{
    gWeather.palProcessingState = WEATHER_PAL_STATE_SCREEN_FADING_OUT;
}
