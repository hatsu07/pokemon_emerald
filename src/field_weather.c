#include "core/global.h"
#include "field/field_weather.h"
#include "core/task.h"

// 日本版 matching 中の field_weather state view。
// 未変換 ASM が残っているため、現在 C 側で参照するフィールドだけ実 ROM offset で表す。
struct WeatherMatchingState
{
    u8 pad000[0x200];
    u8 darkenedContrastColorMaps[19][32];
    u8 contrastColorMaps[19][32];
    s8 colorMapIndex;
    s8 targetColorMapIndex;
    u8 colorMapStepDelay;
    u8 colorMapStepCounter;
    u16 fadeDestColor;
    u8 palProcessingState;
    u8 fadeScreenCounter;
    bool8 readyForInit;
    u8 taskId;
    u8 fadeInFirstFrame;
    u8 fadeInTimer;
    u16 initStep;
    u16 finishStep;
    u8 currWeather;
    u8 nextWeather;
    u8 weatherGfxLoaded;
    bool8 weatherChangeComplete;
    u8 weatherPicSpritePalIndex;
    u8 contrastColorMapSpritePalIndex;
    u16 unknown_6D6;
    u8 unknown_6D8;
    u8 unknown_6D9;
    u8 rainSpriteCount;
    u8 unknown_6DB;
    u8 unknown_6DC;
    u8 rainStrength;
    u8 cloudSpritesCreated;
    u8 filler_6DF;
    u16 unknown_6E0;
    u16 unknown_6E2;
    u8 snowflakeSpriteCount;
    u8 unknown_6E5;
    u16 unknown_6E6;
    u16 thunderCounter;
    u8 unknown_6EA;
    u8 unknown_6EB;
    u8 unknown_6EC;
    u8 unknown_6ED;
    u16 fog1ScrollPosX;
    u16 unknown_6F0;
    u16 unknown_6F2;
    u8 lightenedFogSpritePals[6];
    u8 lightenedFogSpritePalsCount;
    u8 fog1SpritesCreated;
    u16 unknown_6FC;
    u16 unknown_6FE;
    u8 ashSpritesCreated;
    u8 filler_701[3];
    u32 unknown_704;
    u32 unknown_708;
    u8 filler_70C[2];
    u16 unknown_70E;
    u16 unknown_710;
    u16 unknown_712;
    u16 unknown_714;
    u8 sandstormSprites1Created;
    u8 sandstormSprites2Created;
    u16 unknown_718;
    u16 unknown_71A;
    u16 unknown_71C;
    u16 unknown_71E;
    u16 unknown_720;
    u16 unknown_722;
    u8 fog2SpritesCreated;
    u8 filler_725;
    u16 unknown_726;
    u16 unknown_728;
    u16 unknown_72A;
    u16 unknown_72C;
    u8 unknown_72E;
    u8 filler_72F;
    u16 currBlendEVA;
    u16 currBlendEVB;
    u16 targetBlendEVA;
    u16 targetBlendEVB;
    u8 blendUpdateCounter;
    u8 blendFrameCounter;
    u8 blendDelay;
    u8 pad73B;
    s16 droughtBrightnessStage;
    s16 droughtLastBrightnessStage;
    s16 droughtTimer;
    s16 droughtState;
    u8 droughtUnused[9];
    s8 loadDroughtPalsIndex;
    u8 loadDroughtPalsOffset;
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

struct WeatherRGBColor
{
    u16 r:5;
    u16 g:5;
    u16 b:5;
};

struct WeatherPaletteFadeControl
{
    u32 multipurpose1;
    u8 delayCounter:6;
    u16 y:5;
    u16 targetY:5;
    u16 blendColor:15;
    u16 active:1;
    u16 multipurpose2:6;
    u16 yDec:1;
    u16 bufferTransferDisabled:1;
    u16 mode:2;
    u16 shouldResetBlendRegisters:1;
    u16 hardwareFadeFinishing:1;
    u16 softwareFadeFinishingCounter:5;
    u16 softwareFadeFinishing:1;
    u16 objPaletteToggle:1;
    u8 deltaY:4;
};

struct WeatherCallbacksMatching
{
    void (*initVars)(void);
    void (*main)(void);
    void (*initAll)(void);
    bool8 (*finish)(void);
};

extern struct WeatherPaletteFadeControl gPaletteFade;
extern struct WeatherCallbacksMatching sWeatherFuncs[];
extern void (*gWeatherPalStateFuncs[])(void);
extern const u16 gFogPalette[];
extern const u16 gWeatherGammaShiftTable[][0x1000];
extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];

extern u8 AllocSpritePalette(u16 tag);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void BlendPalette(u16 start, u16 numEntries, u8 coeff, u16 blendColor);
extern void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);

#ifndef CpuFastSet
extern void CpuFastSet(const void *src, void *dest, u32 control);
#endif

#define COLOR_MAP_DARK_CONTRAST 1
#define COLOR_MAP_CONTRAST      2
#define NUM_WEATHER_COLOR_MAPS 19

void Task_WeatherInit(u8 taskId);
void Task_WeatherMain(u8 taskId);
void BuildGammaShiftTables(void);
void UpdateWeatherGammaShift(void);
void FadeInScreenWithWeather(void);
bool8 FadeInScreen_RainShowShade(void);
bool8 FadeInScreen_Drought(void);
bool8 FadeInScreen_Fog1(void);
void ApplyGammaShift(u8 startPalIndex, u8 numPalettes, s8 colorMapIndex);
void ApplyGammaShiftWithBlend(u8 startPalIndex, u8 numPalettes, s8 colorMapIndex, u8 blendCoeff, u16 blendColor);
void ApplyDroughtGammaShiftWithBlend(s8 colorMapIndex, u8 blendCoeff, u16 blendColor);
void ApplyFogBlend(u8 blendCoeff, u16 blendColor);
bool8 LightenSpritePaletteInFog(u8 paletteIndex);
void MarkFogSpritePalToLighten(u8 paletteIndex);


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

// ---- Field weather core (統合元: field_weather ASM/C split owners) ----
void StartWeather(void)
{
    if (!FuncIsActiveTask(Task_WeatherMain))
    {
        u8 index = AllocSpritePalette(0x1200);
        CpuSet(gFogPalette, &gPlttBufferUnfaded[0x100 + index * 16], 0x04000008);
        BuildGammaShiftTables();
        gWeather.contrastColorMapSpritePalIndex = index;
        gWeather.weatherPicSpritePalIndex = AllocSpritePalette(0x1201);
        gWeather.rainSpriteCount = 0;
        gWeather.unknown_6D8 = 0;
        gWeather.cloudSpritesCreated = 0;
        gWeather.snowflakeSpriteCount = 0;
        gWeather.ashSpritesCreated = 0;
        gWeather.fog1SpritesCreated = 0;
        gWeather.fog2SpritesCreated = 0;
        gWeather.sandstormSprites1Created = 0;
        gWeather.sandstormSprites2Created = 0;
        gWeather.unknown_72E = 0;
        gWeather.lightenedFogSpritePalsCount = 0;
        Weather_SetBlendCoeffs(16, 0);
        gWeather.currWeather = 0;
        gWeather.palProcessingState = WEATHER_PAL_STATE_IDLE;
        gWeather.readyForInit = FALSE;
        gWeather.weatherChangeComplete = TRUE;
        gWeather.taskId = CreateTask(Task_WeatherInit, 80);
    }
}

void SetNextWeather(u8 weather)
{
    if (weather != 3 && weather != 5 && weather != 13)
        PlayRainStoppingSoundEffect();

    if (gWeather.nextWeather != weather && gWeather.currWeather == weather)
        sWeatherFuncs[weather].initVars();

    gWeather.weatherChangeComplete = FALSE;
    gWeather.nextWeather = weather;
    gWeather.finishStep = 0;
}

void SetCurrentAndNextWeather(u8 weather)
{
    PlayRainStoppingSoundEffect();
    gWeather.currWeather = weather;
    gWeather.nextWeather = weather;
}

void SetCurrentAndNextWeatherNoDelay(u8 weather)
{
    PlayRainStoppingSoundEffect();
    gWeather.currWeather = weather;
    gWeather.nextWeather = weather;
    gWeather.readyForInit = TRUE;
}

void Task_WeatherInit(u8 taskId)
{
    if (gWeather.readyForInit)
    {
        sWeatherFuncs[gWeather.currWeather].initAll();
        gTasks[taskId].func = Task_WeatherMain;
    }
}

void Task_WeatherMain(u8 taskId)
{
    if (gWeather.currWeather != gWeather.nextWeather)
    {
        if (!sWeatherFuncs[gWeather.currWeather].finish()
         && gWeather.palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_OUT)
        {
            sWeatherFuncs[gWeather.nextWeather].initVars();
            gWeather.colorMapStepCounter = 0;
            gWeather.palProcessingState = WEATHER_PAL_STATE_CHANGING_WEATHER;
            gWeather.currWeather = gWeather.nextWeather;
            gWeather.weatherChangeComplete = TRUE;
        }
    }
    else
    {
        sWeatherFuncs[gWeather.currWeather].main();
    }

    gWeatherPalStateFuncs[gWeather.palProcessingState]();
}

void None_Init(void)
{
    gWeather.targetColorMapIndex = 0;
    gWeather.colorMapStepDelay = 0;
}

void SetWeatherScreenFadeOut(void)
{
}

u8 None_Finish(void)
{
    return FALSE;
}

void BuildGammaShiftTables(void)
{
    u16 i;
    u8 (*colorMaps)[32];
    u16 colorVal;
    u16 curBrightness;
    u16 brightnessDelta;
    u16 colorMapIndex;
    u16 baseBrightness;
    s16 diff;

    sFieldWeatherWork1 = sBasePaletteColorMapTypes;
    for (i = 0; i < 2; i++)
    {
        if (i == 0)
            colorMaps = gWeather.darkenedContrastColorMaps;
        else
            colorMaps = gWeather.contrastColorMaps;

        for (colorVal = 0; colorVal < 32; colorVal++)
        {
            curBrightness = colorVal << 8;
            if (i == 0)
                brightnessDelta = (colorVal << 8) / 16;
            else
                brightnessDelta = 0;

            for (colorMapIndex = 0; colorMapIndex < 3; colorMapIndex++)
            {
                curBrightness -= brightnessDelta;
                colorMaps[colorMapIndex][colorVal] = curBrightness >> 8;
            }

            baseBrightness = curBrightness;
            brightnessDelta = (0x1F00 - curBrightness) / (NUM_WEATHER_COLOR_MAPS - 3);
            if (colorVal < 12)
            {
                for (; colorMapIndex < NUM_WEATHER_COLOR_MAPS; colorMapIndex++)
                {
                    curBrightness += brightnessDelta;
                    diff = curBrightness - baseBrightness;
                    if (diff > 0)
                        curBrightness -= diff / 2;
                    colorMaps[colorMapIndex][colorVal] = curBrightness >> 8;
                    if (colorMaps[colorMapIndex][colorVal] > 31)
                        colorMaps[colorMapIndex][colorVal] = 31;
                }
            }
            else
            {
                for (; colorMapIndex < NUM_WEATHER_COLOR_MAPS; colorMapIndex++)
                {
                    curBrightness += brightnessDelta;
                    colorMaps[colorMapIndex][colorVal] = curBrightness >> 8;
                    if (colorMaps[colorMapIndex][colorVal] > 31)
                        colorMaps[colorMapIndex][colorVal] = 31;
                }
            }
        }
    }
}

void UpdateWeatherGammaShift(void)
{
    if (gWeather.palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_OUT)
    {
        if (gWeather.colorMapIndex == gWeather.targetColorMapIndex)
        {
            gWeather.palProcessingState = WEATHER_PAL_STATE_IDLE;
        }
        else if (++gWeather.colorMapStepCounter >= gWeather.colorMapStepDelay)
        {
            gWeather.colorMapStepCounter = 0;
            if (gWeather.colorMapIndex < gWeather.targetColorMapIndex)
                gWeather.colorMapIndex++;
            else
                gWeather.colorMapIndex--;

            ApplyGammaShift(0, 32, gWeather.colorMapIndex);
        }
    }
}

void FadeInScreenWithWeather(void)
{
    if (++gWeather.fadeInTimer > 1)
        gWeather.fadeInFirstFrame = FALSE;

    switch (gWeather.currWeather)
    {
    case 3:
    case 4:
    case 5:
    case 11:
    case 13:
        if (FadeInScreen_RainShowShade() == FALSE)
        {
            gWeather.colorMapIndex = 3;
            gWeather.palProcessingState = WEATHER_PAL_STATE_IDLE;
        }
        break;
    case 12:
        if (FadeInScreen_Drought() == FALSE)
        {
            gWeather.colorMapIndex = -6;
            gWeather.palProcessingState = WEATHER_PAL_STATE_IDLE;
        }
        break;
    case 6:
        if (FadeInScreen_Fog1() == FALSE)
        {
            gWeather.colorMapIndex = 0;
            gWeather.palProcessingState = WEATHER_PAL_STATE_IDLE;
        }
        break;
    default:
        if (!gPaletteFade.active)
        {
            gWeather.colorMapIndex = gWeather.targetColorMapIndex;
            gWeather.palProcessingState = WEATHER_PAL_STATE_IDLE;
        }
        break;
    }
}

bool8 FadeInScreen_RainShowShade(void)
{
    if (gWeather.fadeScreenCounter == 16)
        return FALSE;

    if (++gWeather.fadeScreenCounter >= 16)
    {
        ApplyGammaShift(0, 32, 3);
        gWeather.fadeScreenCounter = 16;
        return FALSE;
    }

    ApplyGammaShiftWithBlend(0, 32, 3, 16 - gWeather.fadeScreenCounter, gWeather.fadeDestColor);
    return TRUE;
}

bool8 FadeInScreen_Drought(void)
{
    if (gWeather.fadeScreenCounter == 16)
        return FALSE;

    if (++gWeather.fadeScreenCounter >= 16)
    {
        ApplyGammaShift(0, 32, -6);
        gWeather.fadeScreenCounter = 16;
        return FALSE;
    }

    ApplyDroughtGammaShiftWithBlend(-6, 16 - gWeather.fadeScreenCounter, gWeather.fadeDestColor);
    return TRUE;
}

bool8 FadeInScreen_Fog1(void)
{
    if (gWeather.fadeScreenCounter == 16)
        return FALSE;

    gWeather.fadeScreenCounter++;
    ApplyFogBlend(16 - gWeather.fadeScreenCounter, gWeather.fadeDestColor);
    return TRUE;
}

void DoNothing(void)
{
}

void ApplyGammaShift(u8 startPalIndex, u8 numPalettes, s8 colorMapIndex)
{
    u16 curPalIndex;
    u16 palOffset;
    u8 *colorMap;
    u16 i;

    if (colorMapIndex > 0)
    {
        colorMapIndex--;
        palOffset = startPalIndex * 16;
        numPalettes += startPalIndex;
        curPalIndex = startPalIndex;

        while (curPalIndex < numPalettes)
        {
            if (sFieldWeatherWork1[curPalIndex] == COLOR_MAP_NONE)
            {
                CpuFastSet(gPlttBufferUnfaded + palOffset,
                           gPlttBufferFaded + palOffset,
                           8);
                palOffset += 16;
            }
            else
            {
                u8 r, g, b;

                if (sFieldWeatherWork1[curPalIndex] == COLOR_MAP_CONTRAST
                 || curPalIndex - 16 == gWeather.contrastColorMapSpritePalIndex)
                    colorMap = gWeather.contrastColorMaps[colorMapIndex];
                else
                    colorMap = gWeather.darkenedContrastColorMaps[colorMapIndex];

                for (i = 0; i < 16; i++)
                {
                    struct WeatherRGBColor baseColor =
                        *(struct WeatherRGBColor *)&gPlttBufferUnfaded[palOffset];
                    r = colorMap[baseColor.r];
                    g = colorMap[baseColor.g];
                    b = colorMap[baseColor.b];
                    gPlttBufferFaded[palOffset++] =
                        (b << 10) | (g << 5) | r;
                }
            }

            curPalIndex++;
        }
    }
    else if (colorMapIndex < 0)
    {
        colorMapIndex = -colorMapIndex - 1;
        palOffset = startPalIndex * 16;
        numPalettes += startPalIndex;
        curPalIndex = startPalIndex;

        while (curPalIndex < numPalettes)
        {
            if (sFieldWeatherWork1[curPalIndex] == COLOR_MAP_NONE)
            {
                CpuFastSet(gPlttBufferUnfaded + palOffset,
                           gPlttBufferFaded + palOffset,
                           8);
                palOffset += 16;
            }
            else
            {
                for (i = 0; i < 16; i++)
                {
                    gPlttBufferFaded[palOffset] =
                        gWeatherGammaShiftTable[colorMapIndex]
                        [((gPlttBufferUnfaded[palOffset] >> 1) & 0xF)
                       | ((gPlttBufferUnfaded[palOffset] >> 2) & 0xF0)
                       | ((gPlttBufferUnfaded[palOffset] >> 3) & 0xF00)];
                    palOffset++;
                }
            }

            curPalIndex++;
        }
    }
    else
    {
        CpuFastSet(gPlttBufferUnfaded + startPalIndex * 16,
                   gPlttBufferFaded + startPalIndex * 16,
                   numPalettes * 8);
    }
}

void ApplyGammaShiftWithBlend(u8 startPalIndex, u8 numPalettes, s8 colorMapIndex, u8 blendCoeff, u16 blendColor)
{
    u16 palOffset;
    u16 curPalIndex;
    u16 i;
    struct WeatherRGBColor color = *(struct WeatherRGBColor *)&blendColor;
    u8 rBlend = color.r;
    u8 gBlend = color.g;
    u8 bBlend = color.b;

    palOffset = startPalIndex * 16;
    numPalettes += startPalIndex;
    colorMapIndex--;
    curPalIndex = startPalIndex;

    while (curPalIndex < numPalettes)
    {
        if (sFieldWeatherWork1[curPalIndex] == COLOR_MAP_NONE)
        {
            BlendPalette(palOffset, 16, blendCoeff, blendColor);
            palOffset += 16;
        }
        else
        {
            u8 *colorMap;

            if (sFieldWeatherWork1[curPalIndex] == COLOR_MAP_DARK_CONTRAST)
                colorMap = gWeather.darkenedContrastColorMaps[colorMapIndex];
            else
                colorMap = gWeather.contrastColorMaps[colorMapIndex];

            for (i = 0; i < 16; i++)
            {
                struct WeatherRGBColor baseColor =
                    *(struct WeatherRGBColor *)&gPlttBufferUnfaded[palOffset];
                u8 r = colorMap[baseColor.r];
                u8 g = colorMap[baseColor.g];
                u8 b = colorMap[baseColor.b];

                r += ((rBlend - r) * blendCoeff) >> 4;
                g += ((gBlend - g) * blendCoeff) >> 4;
                b += ((bBlend - b) * blendCoeff) >> 4;
                gPlttBufferFaded[palOffset++] =
                    (b << 10) | (g << 5) | r;
            }
        }

        curPalIndex++;
    }
}

void ApplyDroughtGammaShiftWithBlend(s8 colorMapIndex, u8 blendCoeff, u16 blendColor)
{
    struct WeatherRGBColor color;
    u8 rBlend;
    u8 gBlend;
    u8 bBlend;
    u16 curPalIndex;
    u16 palOffset;
    u16 i;

    colorMapIndex = -colorMapIndex - 1;
    color = *(struct WeatherRGBColor *)&blendColor;
    rBlend = color.r;
    gBlend = color.g;
    bBlend = color.b;
    palOffset = 0;

    for (curPalIndex = 0; curPalIndex < 32; curPalIndex++)
    {
        if (sFieldWeatherWork1[curPalIndex] == COLOR_MAP_NONE)
        {
            BlendPalette(palOffset, 16, blendCoeff, blendColor);
            palOffset += 16;
        }
        else
        {
            for (i = 0; i < 16; i++)
            {
                u32 offset;
                struct WeatherRGBColor color1;
                struct WeatherRGBColor color2;
                u8 r1, g1, b1;
                u8 r2, g2, b2;

                color1 = *(struct WeatherRGBColor *)&gPlttBufferUnfaded[palOffset];
                r1 = color1.r;
                g1 = color1.g;
                b1 = color1.b;

                offset = ((b1 & 0x1E) << 7)
                       | ((g1 & 0x1E) << 3)
                       | ((r1 & 0x1E) >> 1);
                color2 =
                    *(struct WeatherRGBColor *)&gWeatherGammaShiftTable[colorMapIndex][offset];
                r2 = color2.r;
                g2 = color2.g;
                b2 = color2.b;

                r2 += ((rBlend - r2) * blendCoeff) >> 4;
                g2 += ((gBlend - g2) * blendCoeff) >> 4;
                b2 += ((bBlend - b2) * blendCoeff) >> 4;

                gPlttBufferFaded[palOffset++] =
                    (b2 << 10) | (g2 << 5) | r2;
            }
        }
    }
}

void ApplyFogBlend(u8 blendCoeff, u16 blendColor)
{
    struct WeatherRGBColor color;
    u8 rBlend;
    u8 gBlend;
    u8 bBlend;
    u16 curPalIndex;

    BlendPalette(0, 256, blendCoeff, blendColor);
    color = *(struct WeatherRGBColor *)&blendColor;
    rBlend = color.r;
    gBlend = color.g;
    bBlend = color.b;

    for (curPalIndex = 16; curPalIndex < 32; curPalIndex++)
    {
        if (LightenSpritePaletteInFog(curPalIndex))
        {
            u16 palEnd = (curPalIndex + 1) * 16;
            u16 palOffset = curPalIndex * 16;

            while (palOffset < palEnd)
            {
                struct WeatherRGBColor color =
                    *(struct WeatherRGBColor *)&gPlttBufferUnfaded[palOffset];
                u8 r = color.r;
                u8 g = color.g;
                u8 b = color.b;

                r += ((28 - r) * 3) >> 2;
                g += ((31 - g) * 3) >> 2;
                b += ((28 - b) * 3) >> 2;

                r += ((rBlend - r) * blendCoeff) >> 4;
                g += ((gBlend - g) * blendCoeff) >> 4;
                b += ((bBlend - b) * blendCoeff) >> 4;

                gPlttBufferFaded[palOffset] =
                    (b << 10) | (g << 5) | r;
                palOffset++;
            }
        }
        else
        {
            BlendPalette(curPalIndex * 16, 16, blendCoeff, blendColor);
        }
    }
}

void MarkFogSpritePalToLighten(u8 paletteIndex)
{
    if (gWeather.lightenedFogSpritePalsCount < 6)
    {
        gWeather.lightenedFogSpritePals[gWeather.lightenedFogSpritePalsCount] = paletteIndex;
        gWeather.lightenedFogSpritePalsCount++;
    }
}

bool8 LightenSpritePaletteInFog(u8 paletteIndex)
{
    u16 i;
    for (i = 0; i < gWeather.lightenedFogSpritePalsCount; i++)
    {
        if (gWeather.lightenedFogSpritePals[i] == paletteIndex)
            return TRUE;
    }
    return FALSE;
}

void ApplyWeatherColorMapIfIdle(s8 colorMapIndex)
{
    if (gWeather.palProcessingState == WEATHER_PAL_STATE_IDLE)
    {
        ApplyGammaShift(0, 32, colorMapIndex);
        gWeather.colorMapIndex = colorMapIndex;
    }
}

void ApplyWeatherColorMapIfIdle_Gradual(u8 colorMapIndex, u8 targetColorMapIndex, u8 colorMapStepDelay)
{
    if (gWeather.palProcessingState == WEATHER_PAL_STATE_IDLE)
    {
        gWeather.palProcessingState = WEATHER_PAL_STATE_CHANGING_WEATHER;
        gWeather.colorMapIndex = colorMapIndex;
        gWeather.targetColorMapIndex = targetColorMapIndex;
        gWeather.colorMapStepCounter = 0;
        gWeather.colorMapStepDelay = colorMapStepDelay;
        ApplyWeatherColorMapIfIdle(colorMapIndex);
    }
}

void FadeScreen(u8 mode, s8 delay)
{
    u32 fadeColor;
    bool8 fadeOut;
    bool8 useWeatherPal;

    switch (mode)
    {
    case 0:
        fadeColor = 0;
        fadeOut = FALSE;
        break;
    case 2:
        fadeColor = 0xFFFF;
        fadeOut = FALSE;
        break;
    case 1:
        fadeColor = 0;
        fadeOut = TRUE;
        break;
    case 3:
        fadeColor = 0xFFFF;
        fadeOut = TRUE;
        break;
    default:
        return;
    }

    switch (gWeather.currWeather)
    {
    case 3:
    case 4:
    case 5:
    case 6:
    case 11:
    case 12:
    case 13:
        useWeatherPal = TRUE;
        break;
    default:
        useWeatherPal = FALSE;
        break;
    }

    if (fadeOut)
    {
        if (useWeatherPal)
            CpuFastSet(gPlttBufferFaded, gPlttBufferUnfaded, 256);

        BeginNormalPaletteFade((u32)-1, delay, 0, 16, fadeColor);
        gWeather.palProcessingState = WEATHER_PAL_STATE_SCREEN_FADING_OUT;
    }
    else
    {
        gWeather.fadeDestColor = fadeColor;
        if (useWeatherPal)
            gWeather.fadeScreenCounter = 0;
        else
            BeginNormalPaletteFade((u32)-1, delay, 16, 0, fadeColor);

        gWeather.palProcessingState = WEATHER_PAL_STATE_SCREEN_FADING_IN;
        gWeather.fadeInFirstFrame = TRUE;
        gWeather.fadeInTimer = 0;
        Weather_SetBlendCoeffs(gWeather.currBlendEVA, gWeather.currBlendEVB);
        gWeather.readyForInit = TRUE;
    }
}

bool8 IsWeatherNotFadingIn(void)
{
    return gWeather.palProcessingState != WEATHER_PAL_STATE_SCREEN_FADING_IN;
}

void UpdateSpritePaletteWithWeather(u8 spritePaletteIndex)
{
    u16 paletteIndex = 16 + spritePaletteIndex;
    u16 i;

    switch (gWeather.palProcessingState)
    {
    case WEATHER_PAL_STATE_SCREEN_FADING_IN:
        if (gWeather.fadeInFirstFrame)
        {
            if (gWeather.currWeather == 6)
                MarkFogSpritePalToLighten(paletteIndex);
            paletteIndex *= 16;
            for (i = 0; i < 16; i++)
                gPlttBufferFaded[paletteIndex + i] = gWeather.fadeDestColor;
        }
        break;
    case WEATHER_PAL_STATE_SCREEN_FADING_OUT:
        paletteIndex *= 16;
        CpuFastSet(&gPlttBufferFaded[paletteIndex], &gPlttBufferUnfaded[paletteIndex], 8);
        BlendPalette(paletteIndex, 16, gPaletteFade.y, gPaletteFade.blendColor);
        break;
    default:
        if (gWeather.currWeather != 6)
        {
            ApplyGammaShift(paletteIndex, 1, gWeather.colorMapIndex);
        }
        else
        {
            paletteIndex *= 16;
            BlendPalette(paletteIndex, 16, 12, 0x73FC);
        }
        break;
    }
}

void ApplyWeatherGammaShiftToPal(u8 paletteIndex)
{
    ApplyGammaShift(paletteIndex, 1, gWeather.colorMapIndex);
}

u8 IsFirstFrameOfWeatherFadeIn(void)
{
    u8 *weather = (u8 *)&gWeather;
    if (weather[0x6C6] == 1)
        return weather[0x6CA];
    return 0;
}

void LoadCustomWeatherSpritePalette(const u16 *palette)
{
    register u8 *weather asm("r4") = (u8 *)&gWeather;
    register u32 weatherOffset asm("r1") = 0x6D4;
    register u32 base asm("r2") = 0x80;

    weather += weatherOffset;
    base <<= 17;
    LoadPalette(palette, (((u32)*weather << 20) + base) >> 16, 0x20);
    UpdateSpritePaletteWithWeather(*weather);
}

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
