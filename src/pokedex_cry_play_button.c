typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define TRUE 1
#define MUSICPLAYER_STATUS_PAUSE ((u32)0x80000000)

struct MusicPlayerInfoCompat
{
    u32 raw00;
    u32 status;
};

struct PokedexCryScreenButtonCompat
{
    u8 raw00[0x18];
    u16 species;
    u8 cryOverrideCountdown;
    u8 cryRepeatDelay;
};

extern struct MusicPlayerInfoCompat gMPlayInfo_BGM;
extern struct PokedexCryScreenButtonCompat *sDexCryScreen;

extern u8 IsCryPlaying(void);
extern void StopCry(void);
extern void PlayCryScreenCry(u16 species);

void CryScreenPlayButton(u16 species)
{
    if ((gMPlayInfo_BGM.status & MUSICPLAYER_STATUS_PAUSE)
     && !sDexCryScreen->cryOverrideCountdown)
    {
        if (!sDexCryScreen->cryRepeatDelay)
        {
            sDexCryScreen->cryRepeatDelay = 4;
            if (IsCryPlaying() == TRUE)
            {
                StopCry();
                sDexCryScreen->species = species;
                sDexCryScreen->cryOverrideCountdown = 2;
            }
            else
            {
                PlayCryScreenCry(species);
            }
        }
    }
}

