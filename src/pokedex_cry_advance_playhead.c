typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef u8 bool8;

#define FALSE 0
#define TILE_SIZE_4BPP 32

struct PokedexCryScreenAdvanceCompat
{
    u8 cryWaveformBuffer[16];
    u8 cryState;
    u8 playhead;
    u8 waveformPreviousY;
    u8 pad13;
    u16 unk;
    u8 playStartPos;
};

extern struct PokedexCryScreenAdvanceCompat *sDexCryScreen;
extern const u8 sCryScreenBg_Gfx[];

extern void ShiftWaveformOver(u8 windowId, s16 offset, bool8 rsVertical);
extern void CopyToWindowPixelBuffer(u8 windowId, const void *src, u16 size, u16 offset);

void AdvancePlayhead(u8 windowId)
{
    u8 i;
    u16 offset;

    ShiftWaveformOver(windowId, sDexCryScreen->playhead, FALSE);
    sDexCryScreen->playhead += 2;
    offset = (sDexCryScreen->playhead / 8 + sDexCryScreen->playStartPos + 1) % 32;
    for (i = 0; i < 7; i++)
        CopyToWindowPixelBuffer(windowId, sCryScreenBg_Gfx, TILE_SIZE_4BPP, offset + (i * TILE_SIZE_4BPP));
}

