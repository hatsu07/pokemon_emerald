typedef unsigned char u8;

struct PokedexCryScreenFlatlineCompat
{
    u8 cryWaveformBuffer[16];
    u8 cryState;
    u8 playhead;
    u8 waveformPreviousY;
    u8 pad13;
    unsigned short unk;
    u8 playStartPos;
};

extern struct PokedexCryScreenFlatlineCompat *sDexCryScreen;
extern void DrawWaveformSegment(u8 position, u8 amplitude);

void DrawWaveformFlatline(void)
{
    DrawWaveformSegment(sDexCryScreen->playStartPos * 8 + sDexCryScreen->playhead - 2, 0);
    DrawWaveformSegment(sDexCryScreen->playStartPos * 8 + sDexCryScreen->playhead - 1, 0);
}

