typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define MUSICPLAYER_STATUS_PAUSE ((u32)0x80000000)
#define PCM_DMA_BUF_SIZE 0x630
#define WAVEFORM_WINDOW_HEIGHT 56
#define TILE_SIZE_4BPP 32
#define COPYWIN_GFX 2
#define WINDOW_BG 0
#define WINDOW_TILE_DATA 7
#define BG_COORD_SET 0
#define ST_OAM_AFFINE_NORMAL 1
#define MIN_NEEDLE_POS 32
#define MAX_NEEDLE_POS -32
#define NEEDLE_MOVE_INCREMENT 5
#define CRY_WAVEFORM_BUFFER_COUNT 16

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

struct SoundInfoBufferCompat
{
    u8 raw00[0x0B];
    u8 pcmDmaPeriod;
    u8 raw0C[0x04];
    u32 pcmSamplesPerVBlank;
    u8 raw14[0x33C];
    s8 pcmBuffer[1];
};

struct MusicPlayerInfoCompat
{
    u32 raw00;
    u32 status;
};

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

extern struct PokedexCryScreenCompat *sDexCryScreen;
extern struct PokedexCryMeterNeedleCompat *sCryMeterNeedle;
extern u8 *sCryWaveformWindowTiledata;
extern s8 gPcmDmaCounter;
extern s8 sM4aWork4[];
extern struct SoundInfoBufferCompat gSoundInfo_JP;
extern struct MusicPlayerInfoCompat gMPlayInfo_BGM;
extern u8 gDexCryScreenStateJP;
extern struct SpriteCompat gSprites[];
extern const s16 gSineTable[];
extern const u8 sCryScreenBg_Gfx[];
extern const u16 sCryScreenBg_Pal[];
extern const u8 sWaveformTileDataNybbleMasks[];
extern const u16 sWaveformOffsets[][72];
extern const u8 sWaveformColor[][16];
extern const u8 sCryMeter_Gfx[];
extern const u16 sCryMeter_Pal[];
extern const u8 sCryMeterNeedleSpriteSheets[];
extern const u8 sCryMeterNeedleSpritePalettes[];
extern const u8 sCryMeterNeedleSpriteTemplate[];

extern u8 IsCryPlaying(void);
extern void StopCry(void);
extern void PlayCry2(u16 species, s8 pan, u8 volume, u8 priority);
extern void CopyToWindowPixelBuffer(u8 windowId, const void *src, u16 size, u16 offset);
extern u32 GetWindowAttribute(u8 windowId, u8 attributeId);
extern void ChangeBgX(u8 bg, s32 value, u8 op);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void *AllocZeroed(u32 size);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void LoadSpriteSheets(const void *sheets);
extern void LoadSpritePalettes(const void *palettes);
extern u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
extern u16 GetSpritePaletteTagByPaletteNum(u8 paletteNum);
extern void FreeSpritePaletteByTag(u16 tag);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void Free(void *pointer);
extern void ObjAffineSet(
    const struct ObjAffineSrcDataCompat *src,
    struct OamMatrixCompat *dest,
    u32 num,
    u32 offset);
extern void SetOamMatrix(u8 matrixNum, u16 a, u16 b, u16 c, u16 d);

bool8 LoadCryWaveformWindow(struct CryScreenWindowCompat *window, u8 windowId);
void UpdateCryWaveformWindow(u8 windowId);
void CryScreenPlayButton(u16 species);
void PlayCryScreenCry(u16 species);
void BufferCryWaveformSegment(void);
void DrawWaveformFlatline(void);
void AdvancePlayhead(u8 windowId);
void DrawWaveformSegment(u8 position, u8 amplitude);
void DrawWaveformWindow(u8 windowId);
void ShiftWaveformOver(u8 windowId, s16 offset, bool8 rsVertical);
bool8 LoadCryMeter(struct CryScreenWindowCompat *window, u8 windowId);
void FreeCryScreen(void);
void SpriteCB_CryMeterNeedle(struct SpriteCompat *sprite);
void SetCryMeterNeedleTarget(s8 offset);

bool8 LoadCryWaveformWindow(struct CryScreenWindowCompat *window, u8 windowId)
{
    u8 i;
    bool8 finished = FALSE;

    switch (gDexCryScreenStateJP)
    {
    case 0:
        if (!sDexCryScreen)
        {
            sDexCryScreen = AllocZeroed(sizeof(*sDexCryScreen));
            sCryWaveformWindowTiledata = (u8 *)GetWindowAttribute(windowId, WINDOW_TILE_DATA);
        }

        sDexCryScreen->unk = window->unk0;
        sDexCryScreen->playStartPos = window->yPos;
        sDexCryScreen->cryOverrideCountdown = 0;
        sDexCryScreen->cryRepeatDelay = 0;
        sDexCryScreen->cryState = 0;
        sDexCryScreen->waveformPreviousY = WAVEFORM_WINDOW_HEIGHT / 2;
        sDexCryScreen->playhead = 0;
        ShiftWaveformOver(windowId, -8 * window->xPos, TRUE);
        for (i = 0; i < 224; i++)
            CopyToWindowPixelBuffer(windowId, sCryScreenBg_Gfx, TILE_SIZE_4BPP, i);

        gDexCryScreenStateJP++;
        break;
    case 1:
        for (i = 0; i < sDexCryScreen->playStartPos * 8; i++)
            DrawWaveformSegment(i, 0);

        gDexCryScreenStateJP++;
        break;
    case 2:
        DrawWaveformWindow(windowId);
        LoadPalette(sCryScreenBg_Pal, window->paletteNo * 16, 0x20);
        finished = TRUE;
        break;
    }

    return finished;
}

void UpdateCryWaveformWindow(u8 windowId)
{
    u8 waveformIdx;

    DrawWaveformWindow(windowId);
    AdvancePlayhead(windowId);

    if (sDexCryScreen->cryRepeatDelay)
        sDexCryScreen->cryRepeatDelay--;

    if (sDexCryScreen->cryOverrideCountdown)
    {
        sDexCryScreen->cryOverrideCountdown--;
        if (!sDexCryScreen->cryOverrideCountdown)
        {
            PlayCryScreenCry(sDexCryScreen->species);
            DrawWaveformFlatline();
            return;
        }
    }

    if (sDexCryScreen->cryState == 0)
    {
        DrawWaveformFlatline();
        return;
    }

    if (sDexCryScreen->cryState == 1)
    {
        BufferCryWaveformSegment();
    }
    else if (sDexCryScreen->cryState > 8)
    {
        if (!IsCryPlaying())
        {
            DrawWaveformFlatline();
            sDexCryScreen->cryState = 0;
            return;
        }

        BufferCryWaveformSegment();
        sDexCryScreen->cryState = 1;
    }

    waveformIdx = 2 * (sDexCryScreen->cryState - 1);
    DrawWaveformSegment(
        sDexCryScreen->playStartPos * 8 + sDexCryScreen->playhead - 2,
        sDexCryScreen->cryWaveformBuffer[waveformIdx]);
    DrawWaveformSegment(
        sDexCryScreen->playStartPos * 8 + sDexCryScreen->playhead - 1,
        sDexCryScreen->cryWaveformBuffer[waveformIdx + 1]);
    sDexCryScreen->cryState++;
}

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

void PlayCryScreenCry(u16 species)
{
    PlayCry2(species, 0, 0x7D, 0x0A);
    sDexCryScreen->cryState = 1;
}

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

void DrawWaveformFlatline(void)
{
    DrawWaveformSegment(sDexCryScreen->playStartPos * 8 + sDexCryScreen->playhead - 2, 0);
    DrawWaveformSegment(sDexCryScreen->playStartPos * 8 + sDexCryScreen->playhead - 1, 0);
}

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

void DrawWaveformWindow(u8 windowId)
{
    CopyWindowToVram(windowId, COPYWIN_GFX);
}

void ShiftWaveformOver(u8 windowId, s16 offset, bool8 rsVertical)
{
    if (!rsVertical)
    {
        u8 bg = GetWindowAttribute(windowId, WINDOW_BG);
        ChangeBgX(bg, offset << 8, BG_COORD_SET);
    }
}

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

void FreeCryScreen(void)
{
    FreeSpritePaletteByTag(
        GetSpritePaletteTagByPaletteNum(
            gSprites[sCryMeterNeedle->spriteId].oam.paletteNum));
    DestroySprite(gSprites + sCryMeterNeedle->spriteId);
    Free(sDexCryScreen);
    sDexCryScreen = 0;
    Free(sCryMeterNeedle);
    sCryMeterNeedle = 0;
}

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

void SetCryMeterNeedleTarget(s8 offset)
{
    u16 rotation = (MIN_NEEDLE_POS - offset) & 0xFF;

    if (rotation > MIN_NEEDLE_POS && rotation < (u8)MAX_NEEDLE_POS)
        rotation = (u8)MAX_NEEDLE_POS;

    sCryMeterNeedle->targetRotation = rotation;
    sCryMeterNeedle->moveIncrement = NEEDLE_MOVE_INCREMENT;
}

