typedef unsigned char u8;

extern u8 gWeather[];

u8 IsFirstFrameOfWeatherFadeIn(void)
{
    if (gWeather[0x6C6] == 1)
        return gWeather[0x6CA];
    return 0;
}
