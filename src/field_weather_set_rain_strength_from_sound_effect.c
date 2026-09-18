// 雨天SEに対応する雨の強さを更新し、そのSEを再生する。
// 日本版 matching 用に必要な gWeather フィールドだけ実オフセットで表す。
typedef unsigned char u8;
typedef unsigned short u16;

#define WEATHER_PAL_STATE_SCREEN_FADING_OUT 2
#define SE_THUNDERSTORM 81
#define SE_DOWNPOUR 83
#define SE_RAIN 85

struct WeatherRainStrengthStub
{
    u8 pad000[0x6C6];
    u8 palProcessingState;  // 0x6C6
    u8 pad6C7[0x16];
    u8 rainStrength;        // 0x6DD
};

extern struct WeatherRainStrengthStub gWeather;
extern void PlaySE(u16 soundEffect);

void SetRainStrengthFromSoundEffect(u16 soundEffect)
{
    if (gWeather.palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_OUT)
    {
        switch (soundEffect)
        {
        case SE_RAIN:
            gWeather.rainStrength = 0;
            break;
        case SE_DOWNPOUR:
            gWeather.rainStrength = 1;
            break;
        case SE_THUNDERSTORM:
            gWeather.rainStrength = 2;
            break;
        default:
            return;
        }

        PlaySE(soundEffect);
    }
}
