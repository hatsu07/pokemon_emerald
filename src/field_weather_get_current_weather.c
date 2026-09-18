// 現在の内部天候IDを返す。
// 日本版 matching 用に必要な gWeather の currWeather だけ実オフセットで表す。
typedef unsigned char u8;

struct WeatherCurrentWeatherStub
{
    u8 pad000[0x6D0];
    u8 currWeather;  // 0x6D0
};

extern struct WeatherCurrentWeatherStub gWeather;

u8 GetCurrentWeather(void)
{
    return gWeather.currWeather;
}
