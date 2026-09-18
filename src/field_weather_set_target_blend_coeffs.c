// 天候エフェクトの目標ブレンド係数と更新間隔を設定する。
// 日本版 matching 用に必要な gWeather の blend フィールドだけ実オフセットで表す。
typedef unsigned char u8;
typedef unsigned short u16;

struct WeatherTargetBlendCoeffsStub
{
    u8 pad000[0x734];
    u16 targetBlendEVA;       // 0x734
    u16 targetBlendEVB;       // 0x736
    u8 blendUpdateCounter;    // 0x738
    u8 blendFrameCounter;     // 0x739
    u8 blendDelay;            // 0x73A
};

extern struct WeatherTargetBlendCoeffsStub gWeather;

void Weather_SetTargetBlendCoeffs(u8 eva, u8 evb, int delay)
{
    gWeather.targetBlendEVA = eva;
    gWeather.targetBlendEVB = evb;
    gWeather.blendDelay = delay;
    gWeather.blendFrameCounter = 0;
    gWeather.blendUpdateCounter = 0;
}
