// 天候パレットの一時的な除外設定を解除し、基本カラーマップ表へ戻す。
typedef unsigned char u8;

extern u8 sBasePaletteColorMapTypes[32];
// 現在使用中のパレットカラーマップ表へのポインタ。
extern u8 *sFieldWeatherWork1;

void ResetPreservedPalettesInWeather(void)
{
    sFieldWeatherWork1 = sBasePaletteColorMapTypes;
}
