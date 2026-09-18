// 日照り天候用のパレットを段階的に読み込む。
// 日本版 matching 用に必要な gWeather の末尾フィールドだけ実オフセットで表す。
typedef unsigned char u8;
typedef signed char s8;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

struct WeatherDroughtPaletteLoadingStub
{
    u8 pad000[0x74D];
    s8 loadDroughtPalsIndex;   // 0x74D
    u8 loadDroughtPalsOffset;  // 0x74E
};

extern struct WeatherDroughtPaletteLoadingStub gWeather;
extern void LoadDroughtWeatherPalette(s8 *index, u8 *offset);

bool8 LoadDroughtWeatherPalettes(void)
{
    if (gWeather.loadDroughtPalsIndex < 32)
    {
        LoadDroughtWeatherPalette(&gWeather.loadDroughtPalsIndex, &gWeather.loadDroughtPalsOffset);
        if (gWeather.loadDroughtPalsIndex < 32)
            return TRUE;
    }

    return FALSE;
}
