typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef u8 bool8;

struct CryScreenWindowCompat
{
    u16 unk0;
    u8 unk2;
    u8 paletteNo;
    u8 xPos;
    u8 yPos;
};

struct PokedexCryMeterNeedleCompat
{
    s8 rotation;
    s8 targetRotation;
    u8 moveIncrement;
    u8 pad03;
    u16 spriteId;
};

#define FALSE 0
#define TRUE 1
#define MIN_NEEDLE_POS 32

extern u8 gDexCryScreenStateJP;
extern struct PokedexCryMeterNeedleCompat *sCryMeterNeedle;

extern const u8 sCryMeter_Gfx[];
extern const u16 sCryMeter_Pal[];
extern const u8 sCryMeterNeedleSpriteSheets[];
extern const u8 sCryMeterNeedleSpritePalettes[];
extern const u8 sCryMeterNeedleSpriteTemplate[];

extern void *AllocZeroed(u32 size);
extern void CopyToWindowPixelBuffer(u8 windowId, const void *src, u16 x, u16 y);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void LoadSpriteSheets(const void *sheets);
extern void LoadSpritePalettes(const void *palettes);
extern u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);

bool8 LoadCryMeter(struct CryScreenWindowCompat *window, u8 windowId)
{
    bool8 finished = FALSE;

    switch (gDexCryScreenStateJP)
    {
    case 0:
        if (!sCryMeterNeedle)
            sCryMeterNeedle = AllocZeroed(8);

        CopyToWindowPixelBuffer(windowId, sCryMeter_Gfx, 0, 0);
        LoadPalette(sCryMeter_Pal, window->paletteNo * 16, 0x20);
        gDexCryScreenStateJP++;
        break;
    case 1:
        LoadSpriteSheets(sCryMeterNeedleSpriteSheets);
        LoadSpritePalettes(sCryMeterNeedleSpritePalettes);
        sCryMeterNeedle->spriteId = CreateSprite(
            sCryMeterNeedleSpriteTemplate,
            40 + window->xPos * 8,
            56 + window->yPos * 8,
            1);
        sCryMeterNeedle->rotation = MIN_NEEDLE_POS;
        sCryMeterNeedle->targetRotation = MIN_NEEDLE_POS;
        sCryMeterNeedle->moveIncrement = 0;
        finished = TRUE;
        break;
    }

    return finished;
}

