typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

struct PokedexCryScreenPlayCompat
{
    u8 cryWaveformBuffer[16];
    u8 cryState;
};

extern struct PokedexCryScreenPlayCompat *sDexCryScreen;
extern void PlayCry2(u16 species, s8 pan, u8 volume, u8 priority);

void PlayCryScreenCry(u16 species)
{
    PlayCry2(species, 0, 0x7D, 0x0A);
    sDexCryScreen->cryState = 1;
}

