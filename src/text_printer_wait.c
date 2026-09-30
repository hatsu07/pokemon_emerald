#include "core/global.h"

struct TextPrinterSubStruct
{
    u8 glyphId:4;  // 0x14
    bool8 hasPrintBeenSpedUp:1;
    u8 unk:3;
    u8 downArrowDelay:5;
    u8 downArrowYPosIdx:2;
    bool8 hasGlyphIdBeenSet:1;
    u8 autoScrollDelay;
};

struct TextPrinterTemplate
{
    const u8* currentChar;
    u8 windowId;
    u8 fontId;
    u8 x;
    u8 y;
    u8 currentX;        // 0x8
    u8 currentY;
    u8 letterSpacing;
    u8 lineSpacing;
    u8 unk:4;   // 0xC
    u8 fgColor:4;
    u8 bgColor:4;
    u8 shadowColor:4;
};

struct TextPrinter
{
    struct TextPrinterTemplate printerTemplate;

    void (*callback)(struct TextPrinterTemplate *, u16); // 0x10

    union __attribute__((packed)) {
        struct TextPrinterSubStruct sub;
        u8 fields[7];
    } subUnion;

    u8 active;
    u8 state;       // 0x1C
    u8 textSpeed;
    u8 delayCounter;
    u8 scrollDistance;
    u8 minLetterSpacing;  // 0x20
    u8 japanese;
};

typedef struct {
    bool8 canABSpeedUpPrint:1;
    bool8 useAlternateDownArrow:1;
    bool8 autoScroll:1;
    bool8 forceMidTextSpeed:1;
} TextFlags;

struct Main
{
    u8 filler00[0x2C];
    u16 heldKeys;
    u16 newKeys;
};

extern TextFlags gTextFlags;
extern struct Main gMain;
void PlaySE(u16 songNum);
void TextPrinterDrawDownArrow(struct TextPrinter *textPrinter);

bool8 TextPrinterWaitAutoMode(struct TextPrinter *textPrinter)
{
    struct TextPrinterSubStruct *subStruct;

    subStruct = (struct TextPrinterSubStruct *)textPrinter->subUnion.fields;
    if (subStruct->autoScrollDelay == 49)
        return TRUE;
    subStruct->autoScrollDelay++;
    return FALSE;
}

u16 TextPrinterWaitWithDownArrow(struct TextPrinter *textPrinter)
{
    bool8 result = FALSE;

    if (gTextFlags.autoScroll)
        result = TextPrinterWaitAutoMode(textPrinter);
    else
    {
        TextPrinterDrawDownArrow(textPrinter);
        if (gMain.newKeys & 3)
        {
            result = TRUE;
            PlaySE(5);
        }
    }
    return result;
}

u16 TextPrinterWait(struct TextPrinter *textPrinter)
{
    bool8 result = FALSE;

    if (gTextFlags.autoScroll)
        result = TextPrinterWaitAutoMode(textPrinter);
    else if (gMain.newKeys & 3)
    {
        result = TRUE;
        PlaySE(5);
    }
    return result;
}
