// マップ座標イベント用の天候IDを内部天候IDへ変換して設定する。
typedef unsigned char u8;

// この checkout には C 用 weather 定数ヘッダがないため、日本版 ASM の
// jump table と SetWeather 引数に対応する定数名をこの matching TU 内で定義する。
#define COORD_EVENT_WEATHER_SUNNY_CLOUDS      1
#define COORD_EVENT_WEATHER_SUNNY             2
#define COORD_EVENT_WEATHER_RAIN              3
#define COORD_EVENT_WEATHER_SNOW              4
#define COORD_EVENT_WEATHER_RAIN_THUNDERSTORM 5
#define COORD_EVENT_WEATHER_FOG_HORIZONTAL    6
#define COORD_EVENT_WEATHER_FOG_DIAGONAL      7
#define COORD_EVENT_WEATHER_VOLCANIC_ASH      8
#define COORD_EVENT_WEATHER_SANDSTORM         9
#define COORD_EVENT_WEATHER_SHADE            10

#define WEATHER_SUNNY_CLOUDS       1
#define WEATHER_SUNNY              2
#define WEATHER_RAIN               3
#define WEATHER_SNOW               4
#define WEATHER_RAIN_THUNDERSTORM  5
#define WEATHER_FOG_HORIZONTAL     6
#define WEATHER_VOLCANIC_ASH       7
#define WEATHER_SANDSTORM          8
#define WEATHER_FOG_DIAGONAL       9
#define WEATHER_SHADE             11

extern void SetWeather(u8 weather);

void SetFieldWeather(u8 weather)
{
    switch (weather)
    {
    case COORD_EVENT_WEATHER_SUNNY_CLOUDS:
        SetWeather(WEATHER_SUNNY_CLOUDS);
        break;
    case COORD_EVENT_WEATHER_SUNNY:
        SetWeather(WEATHER_SUNNY);
        break;
    case COORD_EVENT_WEATHER_RAIN:
        SetWeather(WEATHER_RAIN);
        break;
    case COORD_EVENT_WEATHER_SNOW:
        SetWeather(WEATHER_SNOW);
        break;
    case COORD_EVENT_WEATHER_RAIN_THUNDERSTORM:
        SetWeather(WEATHER_RAIN_THUNDERSTORM);
        break;
    case COORD_EVENT_WEATHER_FOG_HORIZONTAL:
        SetWeather(WEATHER_FOG_HORIZONTAL);
        break;
    case COORD_EVENT_WEATHER_FOG_DIAGONAL:
        SetWeather(WEATHER_FOG_DIAGONAL);
        break;
    case COORD_EVENT_WEATHER_VOLCANIC_ASH:
        SetWeather(WEATHER_VOLCANIC_ASH);
        break;
    case COORD_EVENT_WEATHER_SANDSTORM:
        SetWeather(WEATHER_SANDSTORM);
        break;
    case COORD_EVENT_WEATHER_SHADE:
        SetWeather(WEATHER_SHADE);
        break;
    }
}
