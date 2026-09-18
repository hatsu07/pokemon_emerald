// 天候エフェクトの現在値と目標値のブレンド係数を同時に設定する。
// 日本版 matching 用に必要な gWeather の blend フィールドだけ実オフセットで表す。
typedef unsigned char u8;
typedef unsigned short u16;

struct WeatherBlendCoeffsStub
{
    u8 pad000[0x730];
    u16 currBlendEVA;    // 0x730
    u16 currBlendEVB;    // 0x732
    u16 targetBlendEVA;  // 0x734
    u16 targetBlendEVB;  // 0x736
};

extern struct WeatherBlendCoeffsStub gWeather;
extern void SetGpuReg(u8 regOffset, u16 value);

void Weather_SetBlendCoeffs(u8 eva, u8 evb)
{
    gWeather.currBlendEVA = eva;
    gWeather.currBlendEVB = evb;
    gWeather.targetBlendEVA = eva;
    gWeather.targetBlendEVB = evb;
    SetGpuReg(0x52, (evb << 8) | eva);
}
