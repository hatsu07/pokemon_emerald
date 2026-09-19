// 天候変更処理が完了しているかを返す。
// 日本版 matching 用に必要な gWeather の weatherChangeComplete だけ実オフセットで表す。
typedef unsigned char u8;

struct WeatherChangeCompleteStub
{
    u8 pad000[0x6D3];
    u8 weatherChangeComplete;  // 0x6D3
};

extern struct WeatherChangeCompleteStub gWeather;

u8 IsWeatherChangeComplete(void)
{
    return gWeather.weatherChangeComplete;
}
