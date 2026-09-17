/*
 * Matching-C owner for the Braille font renderer.
 * Data remains in the existing font6_text_util data module to preserve layout.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u16 bool16;
typedef u32 bool32;

#define TRUE 1
#define FALSE 0

#define A_BUTTON 1
#define B_BUTTON 2

#define RENDER_PRINT 0
#define RENDER_FINISH 1
#define RENDER_REPEAT 2
#define RENDER_UPDATE 3

#define RENDER_STATE_HANDLE_CHAR 0
#define RENDER_STATE_WAIT 1
#define RENDER_STATE_CLEAR 2
#define RENDER_STATE_SCROLL_START 3
#define RENDER_STATE_SCROLL 4
#define RENDER_STATE_WAIT_SE 5
#define RENDER_STATE_PAUSE 6

#define CHAR_KEYPAD_ICON 0xF8
#define CHAR_EXTRA_SYMBOL 0xF9
#define CHAR_PROMPT_SCROLL 0xFA
#define CHAR_PROMPT_CLEAR 0xFB
#define EXT_CTRL_CODE_BEGIN 0xFC
#define PLACEHOLDER_BEGIN 0xFD
#define CHAR_NEWLINE 0xFE
#define EOS 0xFF

#define EXT_CTRL_CODE_COLOR 1
#define EXT_CTRL_CODE_HIGHLIGHT 2
#define EXT_CTRL_CODE_SHADOW 3
#define EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW 4
#define EXT_CTRL_CODE_PALETTE 5
#define EXT_CTRL_CODE_FONT 6
#define EXT_CTRL_CODE_RESET_FONT 7
#define EXT_CTRL_CODE_PAUSE 8
#define EXT_CTRL_CODE_PAUSE_UNTIL_PRESS 9
#define EXT_CTRL_CODE_WAIT_SE 10
#define EXT_CTRL_CODE_PLAY_BGM 11
#define EXT_CTRL_CODE_PLAY_SE 16
#define EXT_CTRL_CODE_ESCAPE 12
#define EXT_CTRL_CODE_SHIFT_RIGHT 13
#define EXT_CTRL_CODE_SHIFT_DOWN 14
#define EXT_CTRL_CODE_FILL_WINDOW 15

#define COPYWIN_GFX 2
#define PIXEL_FILL(n) ((n) | ((n) << 4))

struct TextPrinterSubStruct
{
    u8 fontId:4;
    bool8 hasPrintBeenSpedUp:1;
    u8 unk:3;
    u8 downArrowDelay:5;
    u8 downArrowYPosIdx:2;
    bool8 hasFontIdBeenSet:1;
    u8 autoScrollDelay;
};

struct TextPrinterTemplate
{
    const u8 *currentChar;
    u8 windowId;
    u8 fontId;
    u8 x;
    u8 y;
    u8 currentX;
    u8 currentY;
    u8 letterSpacing;
    u8 lineSpacing;
    u8 unk:4;
    u8 fgColor:4;
    u8 bgColor:4;
    u8 shadowColor:4;
};

typedef void (*TextPrinterCallback)(struct TextPrinterTemplate *, u16);

struct TextPrinter
{
    struct TextPrinterTemplate printerTemplate;
    TextPrinterCallback callback;
    u8 subStructFields[7];
    u8 active;
    u8 state;
    u8 textSpeed;
    u8 delayCounter;
    u8 scrollDistance;
    u8 minLetterSpacing;
    u8 japanese;
};

struct FontInfo
{
    u16 (*fontFunction)(struct TextPrinter *);
    u8 maxLetterWidth;
    u8 maxLetterHeight;
    u8 letterSpacing;
    u8 lineSpacing;
    u8 unk:4;
    u8 fgColor:4;
    u8 bgColor:4;
    u8 shadowColor:4;
};

typedef struct
{
    bool8 canABSpeedUpPrint:1;
    bool8 useAlternateDownArrow:1;
    bool8 autoScroll:1;
    bool8 forceMidTextSpeed:1;
} TextFlags;

struct TextGlyph
{
    u32 gfxBufferTop[16];
    u32 gfxBufferBottom[16];
    u8 width;
    u8 height;
};

struct Main
{
    u8 filler00[0x2C];
    u16 heldKeys;
    u16 newKeys;
};

struct SaveBlock2
{
    u8 filler00[0x14];
    u8 optionsTextSpeed:3;
    u8 optionsWindowFrameType:5;
};

typedef char AssertTextPrinterSize[(sizeof(struct TextPrinter) == 0x24) ? 1 : -1];
typedef char AssertTextPrinterStateOffset[
    (((u32)&((struct TextPrinter *)0)->state) == 0x1C) ? 1 : -1];
typedef char AssertTextPrinterDelayOffset[
    (((u32)&((struct TextPrinter *)0)->delayCounter) == 0x1E) ? 1 : -1];
typedef char AssertTextPrinterScrollOffset[
    (((u32)&((struct TextPrinter *)0)->scrollDistance) == 0x1F) ? 1 : -1];
typedef char AssertFontInfoSize[(sizeof(struct FontInfo) == 12) ? 1 : -1];
typedef char AssertTextGlyphWidthOffset[
    (((u32)&((struct TextGlyph *)0)->width) == 0x80) ? 1 : -1];
typedef char AssertMainHeldOffset[
    (((u32)&((struct Main *)0)->heldKeys) == 0x2C) ? 1 : -1];
typedef char AssertMainNewOffset[
    (((u32)&((struct Main *)0)->newKeys) == 0x2E) ? 1 : -1];

extern struct Main gMain;
extern TextFlags gTextFlags;
extern struct SaveBlock2 *gSaveBlock2Ptr;
extern const struct FontInfo *sTextWork5;
extern struct TextGlyph sTextWork7;
extern const u8 sScrollDistances[];
extern const u16 sFont_Braille[];

extern void GenerateFontHalfRowLookupTable(u8, u8, u8);
extern void DecompressGlyphTile(const void *, void *);
extern void CopyGlyphToWindow(struct TextPrinter *);
extern void TextPrinterInitDownArrowCounters(struct TextPrinter *);
extern void TextPrinterClearDownArrow(struct TextPrinter *);
extern bool16 TextPrinterWaitWithDownArrow(struct TextPrinter *);
extern bool16 TextPrinterWait(struct TextPrinter *);
extern void FillWindowPixelBuffer(u8, u8);
extern void ScrollWindow(u8, u8, u8, u8);
extern void CopyWindowToVram(u8, u8);
extern bool8 IsSEPlaying(void);

#define JOY_HELD(keys) (gMain.heldKeys & (keys))
#define JOY_NEW(keys) (gMain.newKeys & (keys))

void DecompressGlyph_Braille(u16);

u16 FontFunc_Braille(struct TextPrinter *textPrinter)
{
    u16 char_;
    struct TextPrinterSubStruct *subStruct;
    subStruct = (struct TextPrinterSubStruct *)(&textPrinter->subStructFields);

    switch (textPrinter->state)
    {
    case RENDER_STATE_HANDLE_CHAR:
        if (JOY_HELD(A_BUTTON | B_BUTTON) && subStruct->hasPrintBeenSpedUp)
        {
            textPrinter->delayCounter = 0;
        }
        if (textPrinter->delayCounter && textPrinter->textSpeed)
        {
            textPrinter->delayCounter--;
            if (gTextFlags.canABSpeedUpPrint && JOY_NEW(A_BUTTON | B_BUTTON))
            {
                subStruct->hasPrintBeenSpedUp = TRUE;
                textPrinter->delayCounter = 0;
            }
            return RENDER_UPDATE;
        }
        if (gTextFlags.autoScroll)
            textPrinter->delayCounter = 3;
        else
            textPrinter->delayCounter = textPrinter->textSpeed;

        char_ = *textPrinter->printerTemplate.currentChar++;
        switch (char_)
        {
        case EOS:
            return RENDER_FINISH;
        case CHAR_NEWLINE:
            textPrinter->printerTemplate.currentX = textPrinter->printerTemplate.x;
            textPrinter->printerTemplate.currentY += sTextWork5[textPrinter->printerTemplate.fontId].maxLetterHeight + textPrinter->printerTemplate.lineSpacing;
            return RENDER_REPEAT;
        case PLACEHOLDER_BEGIN:
            textPrinter->printerTemplate.currentChar++;
            return RENDER_REPEAT;
        case EXT_CTRL_CODE_BEGIN:
            char_ = *textPrinter->printerTemplate.currentChar++;
            switch (char_)
            {
            case EXT_CTRL_CODE_COLOR:
                textPrinter->printerTemplate.fgColor = *textPrinter->printerTemplate.currentChar++;
                GenerateFontHalfRowLookupTable(textPrinter->printerTemplate.fgColor, textPrinter->printerTemplate.bgColor, textPrinter->printerTemplate.shadowColor);
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_HIGHLIGHT:
                textPrinter->printerTemplate.bgColor = *textPrinter->printerTemplate.currentChar++;
                GenerateFontHalfRowLookupTable(textPrinter->printerTemplate.fgColor, textPrinter->printerTemplate.bgColor, textPrinter->printerTemplate.shadowColor);
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_SHADOW:
                textPrinter->printerTemplate.shadowColor = *textPrinter->printerTemplate.currentChar++;
                GenerateFontHalfRowLookupTable(textPrinter->printerTemplate.fgColor, textPrinter->printerTemplate.bgColor, textPrinter->printerTemplate.shadowColor);
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW:
                textPrinter->printerTemplate.fgColor = *textPrinter->printerTemplate.currentChar;
                textPrinter->printerTemplate.bgColor = *++textPrinter->printerTemplate.currentChar;
                textPrinter->printerTemplate.shadowColor = *++textPrinter->printerTemplate.currentChar;
                textPrinter->printerTemplate.currentChar++;

                GenerateFontHalfRowLookupTable(textPrinter->printerTemplate.fgColor, textPrinter->printerTemplate.bgColor, textPrinter->printerTemplate.shadowColor);
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_PALETTE:
                textPrinter->printerTemplate.currentChar++;
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_FONT:
                subStruct->fontId = *textPrinter->printerTemplate.currentChar;
                textPrinter->printerTemplate.currentChar++;
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_RESET_FONT:
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_PAUSE:
                textPrinter->delayCounter = *textPrinter->printerTemplate.currentChar++;
                textPrinter->state = RENDER_STATE_PAUSE;
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_PAUSE_UNTIL_PRESS:
                textPrinter->state = RENDER_STATE_WAIT;
                if (gTextFlags.autoScroll)
                    subStruct->autoScrollDelay = 0;
                return RENDER_UPDATE;
            case EXT_CTRL_CODE_WAIT_SE:
                textPrinter->state = RENDER_STATE_WAIT_SE;
                return RENDER_UPDATE;
            case EXT_CTRL_CODE_PLAY_BGM:
            case EXT_CTRL_CODE_PLAY_SE:
                textPrinter->printerTemplate.currentChar += 2;
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_ESCAPE:
                char_ = *++textPrinter->printerTemplate.currentChar;
                break;
            case EXT_CTRL_CODE_SHIFT_RIGHT:
                textPrinter->printerTemplate.currentX = textPrinter->printerTemplate.x + *textPrinter->printerTemplate.currentChar++;
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_SHIFT_DOWN:
                textPrinter->printerTemplate.currentY = textPrinter->printerTemplate.y + *textPrinter->printerTemplate.currentChar++;
                return RENDER_REPEAT;
            case EXT_CTRL_CODE_FILL_WINDOW:
                FillWindowPixelBuffer(textPrinter->printerTemplate.windowId, PIXEL_FILL(textPrinter->printerTemplate.bgColor));
                return RENDER_REPEAT;
            }
            break;
        case CHAR_PROMPT_CLEAR:
            textPrinter->state = RENDER_STATE_CLEAR;
            TextPrinterInitDownArrowCounters(textPrinter);
            return RENDER_UPDATE;
        case CHAR_PROMPT_SCROLL:
            textPrinter->state = RENDER_STATE_SCROLL_START;
            TextPrinterInitDownArrowCounters(textPrinter);
            return RENDER_UPDATE;
        case CHAR_EXTRA_SYMBOL:
            char_ = *textPrinter->printerTemplate.currentChar++ | 0x100;
            break;
        case CHAR_KEYPAD_ICON:
            textPrinter->printerTemplate.currentChar++;
            return RENDER_PRINT;
        }
        DecompressGlyph_Braille(char_);
        CopyGlyphToWindow(textPrinter);
        textPrinter->printerTemplate.currentX += sTextWork7.width + textPrinter->printerTemplate.letterSpacing;
        return RENDER_PRINT;
    case RENDER_STATE_WAIT:
        if (TextPrinterWait(textPrinter))
            textPrinter->state = RENDER_STATE_HANDLE_CHAR;
        return RENDER_UPDATE;
    case RENDER_STATE_CLEAR:
        if (TextPrinterWaitWithDownArrow(textPrinter))
        {
            FillWindowPixelBuffer(textPrinter->printerTemplate.windowId, PIXEL_FILL(textPrinter->printerTemplate.bgColor));
            textPrinter->printerTemplate.currentX = textPrinter->printerTemplate.x;
            textPrinter->printerTemplate.currentY = textPrinter->printerTemplate.y;
            textPrinter->state = RENDER_STATE_HANDLE_CHAR;
        }
        return RENDER_UPDATE;
    case RENDER_STATE_SCROLL_START:
        if (TextPrinterWaitWithDownArrow(textPrinter))
        {
            TextPrinterClearDownArrow(textPrinter);
            textPrinter->scrollDistance = sTextWork5[textPrinter->printerTemplate.fontId].maxLetterHeight + textPrinter->printerTemplate.lineSpacing;
            textPrinter->printerTemplate.currentX = textPrinter->printerTemplate.x;
            textPrinter->state = RENDER_STATE_SCROLL;
        }
        return RENDER_UPDATE;
    case RENDER_STATE_SCROLL:
        if (textPrinter->scrollDistance)
        {
            if (textPrinter->scrollDistance < sScrollDistances[gSaveBlock2Ptr->optionsTextSpeed])
            {
                ScrollWindow(textPrinter->printerTemplate.windowId, 0, textPrinter->scrollDistance, PIXEL_FILL(textPrinter->printerTemplate.bgColor));
                textPrinter->scrollDistance = 0;
            }
            else
            {
                ScrollWindow(textPrinter->printerTemplate.windowId, 0, sScrollDistances[gSaveBlock2Ptr->optionsTextSpeed], PIXEL_FILL(textPrinter->printerTemplate.bgColor));
                textPrinter->scrollDistance -= sScrollDistances[gSaveBlock2Ptr->optionsTextSpeed];
            }
            CopyWindowToVram(textPrinter->printerTemplate.windowId, COPYWIN_GFX);
        }
        else
        {
            textPrinter->state = RENDER_STATE_HANDLE_CHAR;
        }
        return RENDER_UPDATE;
    case RENDER_STATE_WAIT_SE:
        if (!IsSEPlaying())
            textPrinter->state = RENDER_STATE_HANDLE_CHAR;
        return RENDER_UPDATE;
    case RENDER_STATE_PAUSE:
        if (textPrinter->delayCounter)
            textPrinter->delayCounter--;
        else
            textPrinter->state = RENDER_STATE_HANDLE_CHAR;
        return RENDER_UPDATE;
    }
    return RENDER_FINISH;
}

void DecompressGlyph_Braille(u16 glyph)
{
    const u16 *glyphs = sFont_Braille + 0x100 * (glyph / 8) + 0x10 * (glyph % 8);
    DecompressGlyphTile(glyphs, sTextWork7.gfxBufferTop);
    DecompressGlyphTile(glyphs + 0x8, sTextWork7.gfxBufferTop + 8);
    DecompressGlyphTile(glyphs + 0x80, sTextWork7.gfxBufferBottom);
    DecompressGlyphTile(glyphs + 0x88, sTextWork7.gfxBufferBottom + 8);
    sTextWork7.width = 16;
    sTextWork7.height = 16;
}
