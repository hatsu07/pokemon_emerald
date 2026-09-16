typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;

#define PCM_DMA_BUF_SIZE 0x630

struct PokedexCryScreenBufferCompat
{
    u8 cryWaveformBuffer[16];
};

struct SoundInfoBufferCompat
{
    u8 raw00[0x0B];
    u8 pcmDmaPeriod;
    u8 raw0C[0x04];
    u32 pcmSamplesPerVBlank;
    u8 raw14[0x33C];
    s8 pcmBuffer[1];
};

extern s8 gPcmDmaCounter;
extern s8 sM4aWork4[];
extern struct SoundInfoBufferCompat gSoundInfo_JP;
extern struct PokedexCryScreenBufferCompat *sDexCryScreen;

void BufferCryWaveformSegment(void)
{
    u8 i;
    s8 *baseBuffer;
    s8 *buffer;

    if (gPcmDmaCounter < 2)
        baseBuffer = sM4aWork4;
    else
        baseBuffer = gSoundInfo_JP.pcmBuffer
                   + (gSoundInfo_JP.pcmDmaPeriod + 1 - gPcmDmaCounter)
                   * gSoundInfo_JP.pcmSamplesPerVBlank;

    buffer = baseBuffer + PCM_DMA_BUF_SIZE;
    for (i = 0; i < 16; i++)
        sDexCryScreen->cryWaveformBuffer[i] = buffer[i * 2] * 2;
}

