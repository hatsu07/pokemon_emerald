// 指定パレットを天候カラーマップ処理から除外する。
// 日本版では 32 byte の表を CpuSet の 16 halfword コピーで複製する。
typedef unsigned char u8;
typedef unsigned int u32;

#define COLOR_MAP_NONE 0

extern u8 sBasePaletteColorMapTypes[32];
extern u8 sFieldEffectPaletteColorMapTypes[32];
// 現在使用中のパレットカラーマップ表へのポインタ。
extern u8 *sFieldWeatherWork1;

extern void CpuSet(const void *src, void *dest, u32 control);

void PreservePaletteInWeather(u8 preservedPalIndex)
{
    CpuSet(sBasePaletteColorMapTypes, sFieldEffectPaletteColorMapTypes, 16);
    sFieldEffectPaletteColorMapTypes[preservedPalIndex] = COLOR_MAP_NONE;
    sFieldWeatherWork1 = sFieldEffectPaletteColorMapTypes;
}
