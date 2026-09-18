// 天候エフェクトのブレンド係数を目標値へ段階的に更新する。
// 日本版 matching 用に必要な gWeather の blend フィールドだけ実オフセットで表す。
typedef unsigned char u8;
typedef unsigned short u16;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

struct WeatherUpdateBlendStub
{
    u8 pad000[0x730];
    u16 currBlendEVA;         // 0x730
    u16 currBlendEVB;         // 0x732
    u16 targetBlendEVA;       // 0x734
    u16 targetBlendEVB;       // 0x736
    u8 blendUpdateCounter;    // 0x738
    u8 blendFrameCounter;     // 0x739
    u8 blendDelay;            // 0x73A
};

extern struct WeatherUpdateBlendStub gWeather;
extern void SetGpuReg(u8 regOffset, u16 value);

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
