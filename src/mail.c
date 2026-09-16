typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

typedef u8 bool8;
typedef void (*MainCallback)(void);

#define FALSE 0
#define TRUE 1

#define MAIL_READ_ALLOC_SIZE 0x20EC
#define FIRST_MAIL_ITEM 0x79
#define LAST_MAIL_ITEM 0x84
#define MAIL_TYPE_BEAD 6
#define MAIL_TYPE_DREAM 9

#define ICON_TYPE_NONE 0
#define ICON_TYPE_BEAD 1
#define ICON_TYPE_DREAM 2

#define NUM_SPECIES 412

#define EOS 0xFF
#define CHAR_SPACE 0x00

#define OAM_BASE ((void *)0x07000000)
#define CPUSET_FILL16_OAM 0x01000200

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BG1VOFS 0x16
#define REG_OFFSET_BG2HOFS 0x18
#define REG_OFFSET_BG2VOFS 0x1A
#define REG_OFFSET_BG3HOFS 0x1C
#define REG_OFFSET_BG3VOFS 0x1E
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52

#define DISPCNT_OBJ_ON 0x1000
#define DISPCNT_OBJ_1D_MAP 0x0040

#define DISPLAY_TILE_WIDTH 30
#define DISPLAY_TILE_HEIGHT 20

#define COPYWIN_FULL 3
#define FONT_NORMAL 1

#define FREE_AND_SET_NULL(ptr) \
{                              \
    Free(ptr);                 \
    ptr = 0;                   \
}

struct MailCompat
{
    u16 words[9];
    u8 playerName[8];
    u8 trainerId[4];
    u16 species;
    u16 itemId;
};

struct MailLineLayoutCompat
{
    u8 numEasyChatWords:2;
    u8 xOffset:6;
    u8 height;
    u16 unused;
};

struct MailLayoutCompat
{
    u8 numLines;
    u8 signatureYPos:4;
    u8 signatureWidth:4;
    u8 wordsYPos;
    u8 wordsXPos;
    const struct MailLineLayoutCompat *lines;
};

struct MailGraphicsCompat
{
    const u16 *palette;
    const u32 *tiles;
    const u32 *tileMap;
    u32 unused;
    u16 textColor;
    u16 textShadow;
};

struct MailReadCompat
{
    u8 message[8][24];
    u8 playerName[12];
    MainCallback exitCallback;
    MainCallback callback;
    struct MailCompat *mail;
    bool8 hasText;
    u8 signatureWidth;
    u8 mailType;
    u8 iconType;
    u8 monIconSpriteId;
    u8 language;
    bool8 international;
    u8 padDF;
    u8 *(*parserSingle)(u8 *dest, u16 word);
    u8 *(*parserMultiple)(
        u8 *dest,
        const u16 *src,
        u16 length1,
        u16 length2);
    const struct MailLayoutCompat *layout;
    u8 bg1TilemapBuffer[0x1000];
    u8 bg2TilemapBuffer[0x1000];
};

struct MainCompat
{
    u8 raw00[0x2E];
    u16 newKeys;
    u8 raw30[0x408];
    u8 state;
};

struct PaletteFadeCompat
{
    u8 raw00[8];
    u8 rawFlags:7;
    u8 bufferTransferDisabled:1;
};

struct SaveBlock2Compat
{
    u8 raw00[8];
    u8 playerGender;
};

struct SpriteCompat
{
    u8 raw00[0x44];
};

extern struct MailReadCompat *sMailRead;
extern const struct MailLayoutCompat sMailLayouts_Wide[];
extern const struct MailLayoutCompat sMailLayouts_Tall[];
extern const struct MailGraphicsCompat sMailGraphics[];
extern const u8 sMailBgTemplates[];
extern const u8 sMailWindowTemplates[];
extern const u8 sMailTextColors[];
extern const u16 sMailBgColors[][2];

extern struct MainCompat gMain;
extern struct PaletteFadeCompat gPaletteFade;
extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];
extern struct SaveBlock2Compat *gSaveBlock2Ptr;
extern struct SpriteCompat gSprites[];
extern const u8 gText_FromSpace[];

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);

extern u8 *CopyEasyChatWord(u8 *dest, u16 word);
extern u8 *ConvertEasyChatWordsToString(
    u8 *dest,
    const u16 *src,
    u16 length1,
    u16 length2);

extern u16 MailSpeciesToSpecies(u16 species, u16 *buffer);
extern void SetMainCallback2(MainCallback callback);
extern void SetVBlankCallback(MainCallback callback);

extern void ScanlineEffect_Stop(void);
extern void CpuSet(const void *src, void *dest, u32 control);
extern void ResetPaletteFade(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void reset_temp_tile_data_buffers(void);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void ResetBgsAndClearDma3BusyFlags(u8 unused);
extern void InitBgsFromTemplates(
    u8 bgMode,
    const void *templates,
    u8 count);
extern void SetBgTilemapBuffer(u8 bg, void *buffer);
extern void InitWindows(const void *templates);
extern void DeactivateAllTextPrinters(void);
extern void decompress_and_copy_tile_data_to_vram(
    u8 bg,
    const void *src,
    u32 size,
    u16 offset,
    u8 mode);
extern bool8 free_temp_tile_data_buffers_if_possible(void);
extern void FillBgTilemapBufferRect_Palette0(
    u8 bg,
    u16 tileNum,
    u8 x,
    u8 y,
    u8 width,
    u8 height);
extern void CopyToBgTilemapBuffer(
    u8 bg,
    const void *src,
    u16 mode,
    u16 dest);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern const u16 *GetOverworldTextboxPalettePtr(void);
extern void LoadPalette(
    const void *src,
    u16 offset,
    u16 size);
extern u32 Overworld_IsRecvQueueAtMax(void);
extern void ShowBg(u8 bg);
extern void BeginNormalPaletteFade(
    u32 selectedPalettes,
    s8 delay,
    u8 startY,
    u8 targetY,
    u16 blendColor);

extern u16 GetIconSpeciesNoPersonality(u16 species);
extern void LoadMonIconPalette(u16 species);
extern void FreeMonIconPalette(u16 species);
extern void gPriorityABattleAnimSpriteCallbackDummy(
    struct SpriteCompat *sprite);
extern u8 CreateMonIconNoPersonality(
    u16 species,
    void (*callback)(struct SpriteCompat *),
    s16 x,
    s16 y,
    u8 subpriority,
    bool8 extra);
extern void FreeAndDestroyMonIconSprite(
    struct SpriteCompat *sprite);

extern void PutWindowTilemap(u8 windowId);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void AddTextPrinterParameterized3(
    u8 windowId,
    u8 fontId,
    u8 x,
    u8 y,
    const u8 *colors,
    s8 speed,
    const u8 *str);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void RunTextPrinters(void);

extern u8 *StringCopy(u8 *dest, const u8 *src);
extern u16 StringLength(const u8 *str);

extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern bool8 UpdatePaletteFade(void);
extern bool8 MenuHelpers_IsLinkActive(void);

extern void UnsetBgTilemapBuffer(u8 bg);
extern void FreeAllWindowBuffers(void);

extern void *memcpy(void *dest, const void *src, unsigned long size);
extern void *memset(void *dest, s32 value, unsigned long size);

void CB2_InitMailRead(void);
bool8 MailReadBuildGraphics(void);
void BufferMailText(void);
void PrintMailText(void);
void VBlankCB_MailRead(void);
void CB2_MailRead(void);
void CB2_WaitForPaletteExitOnKeyPress(void);
void CB2_ExitOnKeyPress(void);
void CB2_ExitMailReadFreeVars(void);

void ReadMail(
    struct MailCompat *mail,
    MainCallback exitCallback,
    bool8 hasText)
{
    u16 buffer[2];
    u16 species;

    sMailRead = AllocZeroed(MAIL_READ_ALLOC_SIZE);
    sMailRead->language = 1;
    sMailRead->international = FALSE;
    sMailRead->parserSingle = CopyEasyChatWord;
    sMailRead->parserMultiple = ConvertEasyChatWordsToString;

    if (mail->itemId >= FIRST_MAIL_ITEM
     && mail->itemId <= LAST_MAIL_ITEM)
    {
        sMailRead->mailType =
            mail->itemId - FIRST_MAIL_ITEM;
    }
    else
    {
        sMailRead->mailType = 0;
        hasText = FALSE;
    }

    switch (sMailRead->international)
    {
    case FALSE:
    default:
        sMailRead->layout =
            &sMailLayouts_Wide[sMailRead->mailType];
        break;
    case TRUE:
        sMailRead->layout =
            &sMailLayouts_Tall[sMailRead->mailType];
        break;
    }

    species =
        MailSpeciesToSpecies(
            mail->species,
            buffer);

    if (species > 0 && species < NUM_SPECIES)
    {
        switch (sMailRead->mailType)
        {
        default:
            sMailRead->iconType = ICON_TYPE_NONE;
            break;
        case MAIL_TYPE_BEAD:
            sMailRead->iconType = ICON_TYPE_BEAD;
            break;
        case MAIL_TYPE_DREAM:
            sMailRead->iconType = ICON_TYPE_DREAM;
            break;
        }
    }
    else
    {
        sMailRead->iconType = ICON_TYPE_NONE;
    }

    sMailRead->mail = mail;
    sMailRead->exitCallback = exitCallback;
    sMailRead->hasText = hasText;
    SetMainCallback2(CB2_InitMailRead);
}

bool8 MailReadBuildGraphics(void)
{
    u16 icon;

    switch (gMain.state)
    {
    case 0:
        SetVBlankCallback(0);
        ScanlineEffect_Stop();
        SetGpuReg(REG_OFFSET_DISPCNT, 0);
        break;

    case 1:
    {
        volatile u16 fill = 0;

        CpuSet(
            (void *)&fill,
            OAM_BASE,
            CPUSET_FILL16_OAM);
        break;
    }

    case 2:
        ResetPaletteFade();
        break;

    case 3:
        ResetTasks();
        break;

    case 4:
        ResetSpriteData();
        break;

    case 5:
        FreeAllSpritePalettes();
        reset_temp_tile_data_buffers();

        SetGpuReg(REG_OFFSET_BG0HOFS, 0);
        SetGpuReg(REG_OFFSET_BG0VOFS, 0);
        SetGpuReg(REG_OFFSET_BG1HOFS, 0);
        SetGpuReg(REG_OFFSET_BG1VOFS, 0);
        SetGpuReg(REG_OFFSET_BG2VOFS, 0);
        SetGpuReg(REG_OFFSET_BG2HOFS, 0);
        SetGpuReg(REG_OFFSET_BG3HOFS, 0);
        SetGpuReg(REG_OFFSET_BG3VOFS, 0);
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        break;

    case 6:
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(
            0,
            sMailBgTemplates,
            3);
        SetBgTilemapBuffer(
            1,
            sMailRead->bg1TilemapBuffer);
        SetBgTilemapBuffer(
            2,
            sMailRead->bg2TilemapBuffer);
        break;

    case 7:
        InitWindows(sMailWindowTemplates);
        DeactivateAllTextPrinters();
        break;

    case 8:
        decompress_and_copy_tile_data_to_vram(
            1,
            sMailGraphics[sMailRead->mailType].tiles,
            0,
            0,
            0);
        break;

    case 9:
        if (free_temp_tile_data_buffers_if_possible())
            return FALSE;
        break;

    case 10:
        FillBgTilemapBufferRect_Palette0(
            0,
            0,
            0,
            0,
            DISPLAY_TILE_WIDTH,
            DISPLAY_TILE_HEIGHT);
        FillBgTilemapBufferRect_Palette0(
            2,
            1,
            0,
            0,
            DISPLAY_TILE_WIDTH,
            DISPLAY_TILE_HEIGHT);
        CopyToBgTilemapBuffer(
            1,
            sMailGraphics[sMailRead->mailType].tileMap,
            0,
            0);
        break;

    case 11:
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        break;

    case 12:
        LoadPalette(
            GetOverworldTextboxPalettePtr(),
            0xF0,
            0x20);

        gPlttBufferUnfaded[0xFA] =
            sMailGraphics[sMailRead->mailType].textColor;
        gPlttBufferFaded[0xFA] =
            sMailGraphics[sMailRead->mailType].textColor;
        gPlttBufferUnfaded[0xFB] =
            sMailGraphics[sMailRead->mailType].textShadow;
        gPlttBufferFaded[0xFB] =
            sMailGraphics[sMailRead->mailType].textShadow;

        LoadPalette(
            sMailGraphics[sMailRead->mailType].palette,
            0,
            0x20);

        gPlttBufferUnfaded[10] =
            sMailBgColors[gSaveBlock2Ptr->playerGender][0];
        gPlttBufferFaded[10] =
            sMailBgColors[gSaveBlock2Ptr->playerGender][0];
        gPlttBufferUnfaded[11] =
            sMailBgColors[gSaveBlock2Ptr->playerGender][1];
        gPlttBufferFaded[11] =
            sMailBgColors[gSaveBlock2Ptr->playerGender][1];
        break;

    case 13:
        if (sMailRead->hasText)
            BufferMailText();
        break;

    case 14:
        if (sMailRead->hasText)
        {
            PrintMailText();
            RunTextPrinters();
        }
        break;

    case 15:
        if (Overworld_IsRecvQueueAtMax() == TRUE)
            return FALSE;
        break;

    case 16:
        SetVBlankCallback(VBlankCB_MailRead);
        gPaletteFade.bufferTransferDisabled = TRUE;
        break;

    case 17:
        icon =
            GetIconSpeciesNoPersonality(
                sMailRead->mail->species);

        switch (sMailRead->iconType)
        {
        case ICON_TYPE_BEAD:
            LoadMonIconPalette(icon);
            sMailRead->monIconSpriteId =
                CreateMonIconNoPersonality(
                    icon,
                    gPriorityABattleAnimSpriteCallbackDummy,
                    96,
                    128,
                    0,
                    FALSE);
            break;

        case ICON_TYPE_DREAM:
            LoadMonIconPalette(icon);
            sMailRead->monIconSpriteId =
                CreateMonIconNoPersonality(
                    icon,
                    gPriorityABattleAnimSpriteCallbackDummy,
                    40,
                    128,
                    0,
                    FALSE);
            break;
        }
        break;

    case 18:
        SetGpuReg(
            REG_OFFSET_DISPCNT,
            DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);

        BeginNormalPaletteFade(
            0xFFFFFFFF,
            0,
            16,
            0,
            0);

        gPaletteFade.bufferTransferDisabled = FALSE;
        sMailRead->callback =
            CB2_WaitForPaletteExitOnKeyPress;
        return TRUE;

    default:
        return FALSE;
    }

    gMain.state++;
    return FALSE;
}

void CB2_InitMailRead(void)
{
    do
    {
        if (MailReadBuildGraphics() == TRUE)
        {
            SetMainCallback2(CB2_MailRead);
            break;
        }
    } while (MenuHelpers_IsLinkActive() != TRUE);
}

void BufferMailText(void)
{
    u8 fromSpace[4];
    u16 i;
    u8 numWords;
    u8 *ptr;

    memcpy(fromSpace, gText_FromSpace, 4);

    numWords = 0;
    for (i = 0;
         i < sMailRead->layout->numLines;
         i++)
    {
        ConvertEasyChatWordsToString(
            sMailRead->message[i],
            &sMailRead->mail->words[numWords],
            sMailRead->layout->lines[i].numEasyChatWords,
            1);

        numWords +=
            sMailRead->layout->lines[i].numEasyChatWords;
    }

    ptr =
        StringCopy(
            sMailRead->playerName,
            sMailRead->mail->playerName);

    if (!sMailRead->international)
    {
        StringCopy(ptr, fromSpace);

        sMailRead->signatureWidth =
            sMailRead->layout->signatureWidth
            - (StringLength(sMailRead->playerName) * 8 - 96);
    }
    else
    {
        sMailRead->signatureWidth =
            sMailRead->layout->signatureWidth;
    }
}

void PrintMailText(void)
{
    u16 i;
    u8 y;

    y = 0;
    PutWindowTilemap(0);
    PutWindowTilemap(1);
    FillWindowPixelBuffer(0, 0);
    FillWindowPixelBuffer(1, 0);

    for (i = 0;
         i < sMailRead->layout->numLines;
         i++)
    {
        if (sMailRead->message[i][0] == EOS
         || sMailRead->message[i][0] == CHAR_SPACE)
            continue;

        AddTextPrinterParameterized3(
            0,
            FONT_NORMAL,
            sMailRead->layout->lines[i].xOffset
                + sMailRead->layout->wordsXPos,
            y + sMailRead->layout->wordsYPos,
            sMailTextColors,
            0,
            sMailRead->message[i]);

        y += sMailRead->layout->lines[i].height;
    }

    AddTextPrinterParameterized3(
        1,
        FONT_NORMAL,
        sMailRead->signatureWidth,
        sMailRead->layout->signatureYPos,
        sMailTextColors,
        0,
        sMailRead->playerName);

    CopyWindowToVram(0, COPYWIN_FULL);
    CopyWindowToVram(1, COPYWIN_FULL);
}

void VBlankCB_MailRead(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void CB2_MailRead(void)
{
    if (sMailRead->iconType != ICON_TYPE_NONE)
    {
        AnimateSprites();
        BuildOamBuffer();
    }

    sMailRead->callback();
}

void CB2_WaitForPaletteExitOnKeyPress(void)
{
    if (!UpdatePaletteFade())
        sMailRead->callback = CB2_ExitOnKeyPress;
}

void CB2_ExitOnKeyPress(void)
{
    if (gMain.newKeys & 3)
    {
        BeginNormalPaletteFade(
            0xFFFFFFFF,
            0,
            0,
            16,
            0);

        sMailRead->callback =
            CB2_ExitMailReadFreeVars;
    }
}

void CB2_ExitMailReadFreeVars(void)
{
    if (!UpdatePaletteFade())
    {
        SetMainCallback2(sMailRead->exitCallback);

        switch (sMailRead->iconType)
        {
        case ICON_TYPE_BEAD:
        case ICON_TYPE_DREAM:
            FreeMonIconPalette(
                GetIconSpeciesNoPersonality(
                    sMailRead->mail->species));

            FreeAndDestroyMonIconSprite(
                &gSprites[sMailRead->monIconSpriteId]);
            break;
        }

        memset(
            sMailRead,
            0,
            MAIL_READ_ALLOC_SIZE);

        ResetPaletteFade();
        UnsetBgTilemapBuffer(0);
        UnsetBgTilemapBuffer(1);
        ResetBgsAndClearDma3BusyFlags(0);
        FreeAllWindowBuffers();
        FREE_AND_SET_NULL(sMailRead);
    }
}
