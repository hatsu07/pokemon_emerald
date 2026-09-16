typedef unsigned char u8;
typedef unsigned short u16;

#define WAVEFORM_WINDOW_HEIGHT 56
#define TILE_SIZE_4BPP 32

struct PokedexCryScreenWaveformCompat
{
    u8 raw00[0x12];
    u8 waveformPreviousY;
};

extern struct PokedexCryScreenWaveformCompat *sDexCryScreen;
extern u8 *sCryWaveformWindowTiledata;
extern const u8 sWaveformTileDataNybbleMasks[];
extern const u16 sWaveformOffsets[][72];
extern const u8 sWaveformColor[][16];

void DrawWaveformSegment(u8 position, u8 amplitude)
{
    #define PLAY_START_POS (position >> 3)
    #define PLAYHEAD_POS   (position & ((1 << 3) - 1))
    #define VERT_SLICE     (position & 1)

    u8 currentPointY;
    u8 nybble;
    u16 offset;
    u16 temp;
    u8 y;

    temp = (amplitude + 127) * 256;
    y = temp / 1152.0;
    if (y > WAVEFORM_WINDOW_HEIGHT - 1)
        y = WAVEFORM_WINDOW_HEIGHT - 1;
    currentPointY = y;
    nybble = VERT_SLICE;

    if (y > sDexCryScreen->waveformPreviousY)
    {
        do
        {
            offset = sWaveformOffsets[PLAYHEAD_POS][y] + PLAY_START_POS * TILE_SIZE_4BPP;
            sCryWaveformWindowTiledata[offset] &= sWaveformTileDataNybbleMasks[nybble];
            sCryWaveformWindowTiledata[offset] |= sWaveformColor[nybble][((y / 3) - 1) & 0x0F];
            y--;
        } while (y > sDexCryScreen->waveformPreviousY);
    }
    else
    {
        do
        {
            offset = sWaveformOffsets[PLAYHEAD_POS][y] + PLAY_START_POS * TILE_SIZE_4BPP;
            sCryWaveformWindowTiledata[offset] &= sWaveformTileDataNybbleMasks[nybble];
            sCryWaveformWindowTiledata[offset] |= sWaveformColor[nybble][((y / 3) - 1) & 0x0F];
            y++;
        } while (y < sDexCryScreen->waveformPreviousY);
    }

    sDexCryScreen->waveformPreviousY = currentPointY;

    #undef PLAY_START_POS
    #undef PLAYHEAD_POS
    #undef VERT_SLICE
}

