// 雨天終了時に、現在の雨の強さに対応する停止SEを再生する。
// 日本版 matching 用に必要な gWeather の rainStrength だけ実オフセットで表す。
typedef unsigned char u8;
typedef unsigned short u16;

#define SE_THUNDERSTORM_STOP 82
#define SE_DOWNPOUR_STOP 84
#define SE_RAIN_STOP 86

struct WeatherRainStoppingSoundStub
{
    u8 pad000[0x6DD];
    u8 rainStrength;  // 0x6DD
};

extern struct WeatherRainStoppingSoundStub gWeather;
extern u8 IsSpecialSEPlaying(void);
extern void PlaySE(u16 soundEffect);

void PlayRainStoppingSoundEffect(void)
{
    if (IsSpecialSEPlaying())
    {
        switch (gWeather.rainStrength)
        {
        case 0:
            PlaySE(SE_RAIN_STOP);
            break;
        case 1:
            PlaySE(SE_DOWNPOUR_STOP);
            break;
        case 2:
        default:
            PlaySE(SE_THUNDERSTORM_STOP);
            break;
        }
    }
}
