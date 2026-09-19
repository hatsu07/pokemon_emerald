#ifndef GUARD_FIELD_WEATHER_H
#define GUARD_FIELD_WEATHER_H

#include "constants/field_weather.h"

// field_weather.c / 残存 field_weather ASM が共有する公開 API。
// matching 中の既存 TU との型定義衝突を避けるため、この header は
// core/global.h を強制せず ABI 等価な基本型だけで宣言する。
void ApplyWeatherColorMapIfIdle(signed char colorMapIndex);
void SetWeather(unsigned int weather);

void ResetDroughtWeatherPaletteLoading(void);
unsigned char LoadDroughtWeatherPalettes(void);
void DroughtStateInit(void);
void DroughtStateRun(void);
void Weather_SetBlendCoeffs(unsigned char eva, unsigned char evb);
void Weather_SetTargetBlendCoeffs(unsigned char eva, unsigned char evb, int delay);
unsigned char Weather_UpdateBlend(void);
void SetFieldWeather(unsigned char weather);
unsigned char GetCurrentWeather(void);
void SetRainStrengthFromSoundEffect(unsigned short soundEffect);
void PlayRainStoppingSoundEffect(void);
unsigned char IsWeatherChangeComplete(void);
void SetWeatherPalStateScreenFadingOut(void);
void SetWeatherPalStateIdle(void);
void PreservePaletteInWeather(unsigned char preservedPalIndex);
void ResetPreservedPalettesInWeather(void);

#endif // GUARD_FIELD_WEATHER_H
