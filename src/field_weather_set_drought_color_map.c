// 日照り天候の明度段階を天候カラーマップ番号へ変換して適用する。
typedef signed char s8;

extern void ApplyWeatherColorMapIfIdle(s8 colorMapIndex);

void SetDroughtColorMap(s8 colorMapIndex)
{
    ApplyWeatherColorMapIfIdle(-colorMapIndex - 1);
}
