typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u32 gIwram_JP_03005AE0;
extern u32 gIwram_JP_03005AE4;
extern u8 gEwram_JP_02024660;
extern u32 gEwram_JP_02024664;

#define gRngValue gIwram_JP_03005AE0
#define gRng2Value gIwram_JP_03005AE4
#define sSeedRngResetByte gEwram_JP_02024660
#define sRandCount gEwram_JP_02024664

#define ISO_RANDOMIZE1(seed) (1103515245 * (seed) + 24691)

u16 Random(void)
{
    gRngValue = ISO_RANDOMIZE1(gRngValue);
    sRandCount++;
    return gRngValue >> 16;
}

void SeedRng(u16 seed)
{
    gRngValue = seed;
    sSeedRngResetByte = 0;
}

void SeedRng2(u16 seed)
{
    gRng2Value = seed;
}

u16 Random2(void)
{
    gRng2Value = ISO_RANDOMIZE1(gRng2Value);
    return gRng2Value >> 16;
}
