#include "core/global.h"
#include "field/field_weather.h"

// 日本版 matching 中の field_weather state view。
// 未変換 ASM が残っているため、現在 C 側で参照するフィールドだけ実 ROM offset で表す。
struct WeatherMatchingState
{
    u8 pad000[0x6C6];
    u8 palProcessingState;          // 0x6C6
    u8 pad6C7[0x09];
    u8 currWeather;                 // 0x6D0
    u8 pad6D1[0x02];
    u8 weatherChangeComplete;       // 0x6D3
    u8 pad6D4[0x09];
    u8 rainStrength;                // 0x6DD
    u8 pad6DE[0x52];
    u16 currBlendEVA;               // 0x730
    u16 currBlendEVB;               // 0x732
    u16 targetBlendEVA;             // 0x734
    u16 targetBlendEVB;             // 0x736
    u8 blendUpdateCounter;          // 0x738
    u8 blendFrameCounter;           // 0x739
    u8 blendDelay;                  // 0x73A
    u8 pad73B;
    s16 droughtBrightnessStage;     // 0x73C
    s16 droughtLastBrightnessStage; // 0x73E
    s16 droughtTimer;               // 0x740
    s16 droughtState;               // 0x742
    u8 droughtUnused[9];            // 0x744..0x74C
    s8 loadDroughtPalsIndex;        // 0x74D
    u8 loadDroughtPalsOffset;       // 0x74E
};

extern struct WeatherMatchingState gWeather;
extern const s16 gSineTable[];
extern void SetGpuReg(u8 regOffset, u16 value);
extern void PlaySE(u16 soundEffect);
extern u8 IsSpecialSEPlaying(void);

extern u8 sBasePaletteColorMapTypes[32];
extern u8 sFieldEffectPaletteColorMapTypes[32];
// 現在使用中のパレットカラーマップ表へのポインタ。
extern u8 *sFieldWeatherWork1;

#ifndef CpuSet
extern void CpuSet(const void *src, void *dest, u32 control);
#endif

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

#define SE_THUNDERSTORM       81
#define SE_THUNDERSTORM_STOP  82
#define SE_DOWNPOUR           83
#define SE_DOWNPOUR_STOP      84
#define SE_RAIN               85
#define SE_RAIN_STOP          86

#define COLOR_MAP_NONE 0

// ---- LoadDroughtWeatherPalette (統合元: src/field_weather_load_drought_palette.c) ----
void LoadDroughtWeatherPalette(u8 *palsIndex, u8 *palsOffset) {
  *palsIndex = 0x20;
  *palsOffset = 0x20;
}

// ---- ResetDroughtWeatherPaletteLoading (統合元: src/field_weather_reset_drought_palette_loading.c) ----
void ResetDroughtWeatherPaletteLoading(void)
{
    gWeather.loadDroughtPalsIndex = 1;
    gWeather.loadDroughtPalsOffset = 1;
}

// ---- LoadDroughtWeatherPalettes (統合元: src/field_weather_load_drought_palettes.c) ----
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

// ---- SetDroughtColorMap (統合元: src/field_weather_set_drought_color_map.c) ----
void SetDroughtColorMap(s8 colorMapIndex)
{
    ApplyWeatherColorMapIfIdle(-colorMapIndex - 1);
}

// ---- DroughtStateInit (統合元: src/field_weather_drought_state_init.c) ----
void DroughtStateInit(void)
{
    gWeather.droughtBrightnessStage = 0;
    gWeather.droughtTimer = 0;
    gWeather.droughtState = 0;
    gWeather.droughtLastBrightnessStage = 0;
}

// ---- DroughtStateRun (統合元: src/field_weather_drought_state_run.c) ----
void DroughtStateRun(void)
{
    switch (gWeather.droughtState)
    {
    case 0:
        if (++gWeather.droughtTimer > 5)
        {
            gWeather.droughtTimer = 0;
            SetDroughtColorMap(gWeather.droughtBrightnessStage++);
            if (gWeather.droughtBrightnessStage > 5)
            {
                gWeather.droughtLastBrightnessStage = gWeather.droughtBrightnessStage;
                gWeather.droughtState = 1;
                gWeather.droughtTimer = 60;
            }
        }
        break;
    case 1:
        gWeather.droughtTimer = (gWeather.droughtTimer + 3) & 0x7F;
        gWeather.droughtBrightnessStage = ((gSineTable[gWeather.droughtTimer] - 1) >> 6) + 2;
        if (gWeather.droughtBrightnessStage != gWeather.droughtLastBrightnessStage)
            SetDroughtColorMap(gWeather.droughtBrightnessStage);
        gWeather.droughtLastBrightnessStage = gWeather.droughtBrightnessStage;
        break;
    case 2:
        if (++gWeather.droughtTimer > 5)
        {
            gWeather.droughtTimer = 0;
            SetDroughtColorMap(--gWeather.droughtBrightnessStage);
            if (gWeather.droughtBrightnessStage == 3)
                gWeather.droughtState = 0;
        }
        break;
    }
}

// ---- Weather_SetBlendCoeffs (統合元: src/field_weather_set_blend_coeffs.c) ----
void Weather_SetBlendCoeffs(u8 eva, u8 evb)
{
    gWeather.currBlendEVA = eva;
    gWeather.currBlendEVB = evb;
    gWeather.targetBlendEVA = eva;
    gWeather.targetBlendEVB = evb;
    SetGpuReg(0x52, (evb << 8) | eva);
}

// ---- Weather_SetTargetBlendCoeffs (統合元: src/field_weather_set_target_blend_coeffs.c) ----
void Weather_SetTargetBlendCoeffs(u8 eva, u8 evb, int delay)
{
    gWeather.targetBlendEVA = eva;
    gWeather.targetBlendEVB = evb;
    gWeather.blendDelay = delay;
    gWeather.blendFrameCounter = 0;
    gWeather.blendUpdateCounter = 0;
}

// ---- Weather_UpdateBlend (統合元: src/field_weather_update_blend.c) ----
bool8 Weather_UpdateBlend(void)
{
    if (gWeather.currBlendEVA == gWeather.targetBlendEVA
     && gWeather.currBlendEVB == gWeather.targetBlendEVB)
        return TRUE;

    if (++gWeather.blendFrameCounter > gWeather.blendDelay)
    {
        gWeather.blendFrameCounter = 0;
        gWeather.blendUpdateCounter++;

        if (gWeather.blendUpdateCounter & 1)
        {
            if (gWeather.currBlendEVA < gWeather.targetBlendEVA)
                gWeather.currBlendEVA++;
            else if (gWeather.currBlendEVA > gWeather.targetBlendEVA)
                gWeather.currBlendEVA--;
        }
        else
        {
            if (gWeather.currBlendEVB < gWeather.targetBlendEVB)
                gWeather.currBlendEVB++;
            else if (gWeather.currBlendEVB > gWeather.targetBlendEVB)
                gWeather.currBlendEVB--;
        }
    }

    SetGpuReg(0x52, (gWeather.currBlendEVB << 8) | gWeather.currBlendEVA);

    if (gWeather.currBlendEVA == gWeather.targetBlendEVA
     && gWeather.currBlendEVB == gWeather.targetBlendEVB)
        return TRUE;

    return FALSE;
}

// ---- SetFieldWeather (統合元: src/field_weather_set_field_weather.c) ----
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

// ---- GetCurrentWeather (統合元: src/field_weather_get_current_weather.c) ----
u8 GetCurrentWeather(void)
{
    return gWeather.currWeather;
}

// ---- SetRainStrengthFromSoundEffect (統合元: src/field_weather_set_rain_strength_from_sound_effect.c) ----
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

// ---- PlayRainStoppingSoundEffect (統合元: src/field_weather_play_rain_stopping_sound_effect.c) ----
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

// ---- IsWeatherChangeComplete (統合元: src/field_weather_is_weather_change_complete.c) ----
u8 IsWeatherChangeComplete(void)
{
    return gWeather.weatherChangeComplete;
}

// ---- SetWeatherPalStateScreenFadingOut (統合元: src/field_weather_set_pal_state_screen_fading_out.c) ----
void SetWeatherPalStateScreenFadingOut(void)
{
    gWeather.palProcessingState = WEATHER_PAL_STATE_SCREEN_FADING_OUT;
}

// ---- SetWeatherPalStateIdle (統合元: src/field_weather_set_pal_state_idle.c) ----
void SetWeatherPalStateIdle(void)
{
    gWeather.palProcessingState = WEATHER_PAL_STATE_IDLE;
}

// ---- PreservePaletteInWeather (統合元: src/field_weather_preserve_palette.c) ----
void PreservePaletteInWeather(u8 preservedPalIndex)
{
    CpuSet(sBasePaletteColorMapTypes, sFieldEffectPaletteColorMapTypes, 16);
    sFieldEffectPaletteColorMapTypes[preservedPalIndex] = COLOR_MAP_NONE;
    sFieldWeatherWork1 = sFieldEffectPaletteColorMapTypes;
}

// ---- ResetPreservedPalettesInWeather (統合元: src/field_weather_reset_preserved_palettes.c) ----
void ResetPreservedPalettesInWeather(void)
{
    sFieldWeatherWork1 = sBasePaletteColorMapTypes;
}
