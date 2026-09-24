typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u8 gWeather[];
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void UpdateSpritePaletteWithWeather(u8 paletteNum);

void LoadCustomWeatherSpritePalette(const u16 *palette)
{
    register u8 *weather asm("r4") = gWeather;
    register u32 weatherOffset asm("r1") = 0x6D4;
    register u32 base asm("r2") = 0x80;

    weather += weatherOffset;
    base <<= 17;
    LoadPalette(palette, (((u32)*weather << 20) + base) >> 16, 0x20);
    UpdateSpritePaletteWithWeather(*weather);
}
