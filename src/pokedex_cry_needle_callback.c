typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteCompat
{
    struct OamDataCompat oam;
    u8 raw08[0x14];
    void (*callback)(struct SpriteCompat *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 raw28[0x1C];
};

struct PokedexCryMeterNeedleCompat
{
    s8 rotation;
    s8 targetRotation;
    u8 moveIncrement;
    u8 pad03;
    u16 spriteId;
};

struct PokedexCryScreenCompat
{
    u8 cryWaveformBuffer[16];
    u8 cryState;
    u8 playhead;
    u8 waveformPreviousY;
    u8 pad13;
    u16 unk;
    u8 playStartPos;
    u8 pad17;
    u16 species;
    u8 cryOverrideCountdown;
    u8 cryRepeatDelay;
};

struct ObjAffineSrcDataCompat
{
    s16 xScale;
    s16 yScale;
    u16 rotation;
};

struct OamMatrixCompat
{
    u16 a;
    u16 b;
    u16 c;
    u16 d;
};

#define ST_OAM_AFFINE_NORMAL 1
#define MIN_NEEDLE_POS 32
#define NEEDLE_MOVE_INCREMENT 5
#define CRY_WAVEFORM_BUFFER_COUNT 16

extern struct SpriteCompat gSprites[];
extern struct PokedexCryMeterNeedleCompat *sCryMeterNeedle;
extern struct PokedexCryScreenCompat *sDexCryScreen;
extern const s16 gSineTable[];

extern void SetCryMeterNeedleTarget(s8 offset);
extern void ObjAffineSet(
    const struct ObjAffineSrcDataCompat *src,
    struct OamMatrixCompat *dest,
    u32 num,
    u32 offset);
extern void SetOamMatrix(u8 matrixNum, u16 a, u16 b, u16 c, u16 d);

void SpriteCB_CryMeterNeedle(struct SpriteCompat *sprite)
{
    u16 i;
    s8 peakAmplitude;
    s16 x;
    s16 y;
    struct ObjAffineSrcDataCompat affine;
    struct OamMatrixCompat matrix;
    u8 amplitude;

    gSprites[sCryMeterNeedle->spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[sCryMeterNeedle->spriteId].oam.affineParam = 0;

    switch (sDexCryScreen->cryState)
    {
    case 0:
        sCryMeterNeedle->targetRotation = MIN_NEEDLE_POS;
        if (sCryMeterNeedle->rotation > 0)
        {
            if (sCryMeterNeedle->moveIncrement != 1)
                sCryMeterNeedle->moveIncrement--;
        }
        else
        {
            sCryMeterNeedle->moveIncrement = NEEDLE_MOVE_INCREMENT;
        }
        break;
    case 2:
        peakAmplitude = 0;
        for (i = 0; i < CRY_WAVEFORM_BUFFER_COUNT; i++)
        {
            if (peakAmplitude < sDexCryScreen->cryWaveformBuffer[i])
                peakAmplitude = sDexCryScreen->cryWaveformBuffer[i];
        }
        SetCryMeterNeedleTarget(peakAmplitude * 208 / 256);
        break;
    case 6:
        amplitude = sDexCryScreen->cryWaveformBuffer[10];
        SetCryMeterNeedleTarget(amplitude * 208 / 256);
        break;
    }

    if (sCryMeterNeedle->rotation == sCryMeterNeedle->targetRotation)
    {
    }
    else if (sCryMeterNeedle->rotation < sCryMeterNeedle->targetRotation)
    {
        sCryMeterNeedle->rotation += sCryMeterNeedle->moveIncrement;
        if (sCryMeterNeedle->rotation > sCryMeterNeedle->targetRotation)
        {
            sCryMeterNeedle->rotation = sCryMeterNeedle->targetRotation;
            sCryMeterNeedle->targetRotation = 0;
        }
    }
    else
    {
        sCryMeterNeedle->rotation -= sCryMeterNeedle->moveIncrement;
        if (sCryMeterNeedle->rotation < sCryMeterNeedle->targetRotation)
        {
            sCryMeterNeedle->rotation = sCryMeterNeedle->targetRotation;
            sCryMeterNeedle->targetRotation = 0;
        }
    }

    affine.xScale = 256;
    affine.yScale = 256;
    affine.rotation = sCryMeterNeedle->rotation * 256;
    ObjAffineSet(&affine, &matrix, 1, 2);
    SetOamMatrix(0, matrix.a, matrix.b, matrix.c, matrix.d);
    x = gSineTable[((sCryMeterNeedle->rotation + 0x7F) & 0xFF)];
    y = gSineTable[((sCryMeterNeedle->rotation + 0x7F) & 0xFF) + 64];
    sprite->x2 = x * 24 / 256;
    sprite->y2 = y * 24 / 256;
}

