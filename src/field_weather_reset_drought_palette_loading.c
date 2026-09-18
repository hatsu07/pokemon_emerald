// 日照り天候パレット読み込みの進行位置を初期状態へ戻す。
// 日本版 matching 用に必要な gWeather の末尾フィールドだけ実オフセットで表す。
typedef unsigned char u8;
typedef signed char s8;

struct WeatherDroughtPaletteLoadingStub
{
    u8 pad000[0x74D];
    s8 loadDroughtPalsIndex;   // 0x74D
    u8 loadDroughtPalsOffset;  // 0x74E
};

extern struct WeatherDroughtPaletteLoadingStub gWeather;

void ResetDroughtWeatherPaletteLoading(void)
{
    gWeather.loadDroughtPalsIndex = 1;
    gWeather.loadDroughtPalsOffset = 1;
}
