#include "core/global.h"
#include "window.h"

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

extern u8 sCopyGlyph0[] __asm__("sTextWork7");
extern u8 sCopyGlyph1[] __asm__("sTextWork8");
extern u8 sCopyGlyph2[] __asm__("sTextWork9");
extern u8 sCopyGlyph3[] __asm__("sTextWork10");

#define JP_GLYPH_COPY(widthOffset, heightOffset, width, height, srcPixels, tilesDest, left, top, sizeX) \
{                                                                                                       \
    int xAdd, xpos, yAdd, ypos, toOrr, bits;                                                           \
    register u8 *src; u8 *dst;                                                                                     \
    u32 pixelBuf;                                                                                      \
    src = (srcPixels);                                                                                 \
    for (yAdd = 0, ypos = (top) + (heightOffset); yAdd < (height); yAdd++, ypos++)                     \
    {                                                                                                  \
        pixelBuf = *(u32 *)src;                                                                        \
        for (xAdd = 0, xpos = (left) + (widthOffset); xAdd < (width); xAdd++, xpos++)                  \
        {                                                                                              \
            dst = (u8 *)((tilesDest) + ((xpos >> 1) & 3) + ((xpos >> 3) << 5)                         \
                + (((ypos >> 3) * (sizeX)) << 5) + ((u32)(ypos << 29) >> 27));                         \
            toOrr = (pixelBuf >> (xAdd * 4)) & 0xF;                                                    \
            if (toOrr != 0)                                                                            \
            {                                                                                          \
                bits = (xpos & 1) * 4;                                                                 \
                *dst = (toOrr << bits) | (*dst & (0xF0 >> bits));                                      \
            }                                                                                          \
        }                                                                                              \
        src += 4;                                                                                      \
    }                                                                                                  \
}

#define JP_GLYPH_COPY_ALT4(widthOffset, heightOffset, width, height, srcPixels, tilesDest, left, top, sizeX) \
{                                                                                                       \
    int xAdd, xpos, yAdd, ypos, toOrr, bits;                                                           \
    register u8 *src; u8 *dst;                                                                                     \
    u32 pixelBuf;                                                                                      \
    src = (srcPixels); \
    asm volatile ("" : : "r" (src)); \
    for (yAdd = 0, ypos = (top) + (heightOffset); yAdd < (height); yAdd++, ypos++) \
    {                                                                                                  \
        pixelBuf = *(u32 *)src;                                                                        \
        for (xAdd = 0, xpos = (left) + (widthOffset); xAdd < (width); xAdd++, xpos++)                  \
        {                                                                                              \
            dst = (u8 *)((tilesDest) + ((xpos >> 1) & 3) + ((xpos >> 3) << 5)                         \
                + (((ypos >> 3) * (sizeX)) << 5) + ((u32)(ypos << 29) >> 27));                         \
            toOrr = (pixelBuf >> (xAdd * 4)) & 0xF;                                                    \
            if (toOrr != 0)                                                                            \
            {                                                                                          \
                bits = (xpos & 1) * 4;                                                                 \
                *dst = (toOrr << bits) | (*dst & (0xF0 >> bits));                                      \
            }                                                                                          \
        }                                                                                              \
        src += 4;                                                                                      \
    }                                                                                                  \
}

#define JP_GLYPH_COPY_ALT6(widthOffset, heightOffset, width, height, srcPixels, tilesDest, left, top, sizeX) \
{                                                                                                       \
    int xAdd, xpos, yAdd, ypos, toOrr, bits;                                                           \
    register u8 *src; u8 *dst;                                                                                     \
    u32 pixelBuf;                                                                                      \
    yAdd = 0; \
    src = (srcPixels); \
    for (ypos = (top) + (heightOffset); yAdd < (height); yAdd++, ypos++) \
    {                                                                                                  \
        pixelBuf = *(u32 *)src;                                                                        \
        for (xAdd = 0, xpos = (left) + (widthOffset); xAdd < (width); xAdd++, xpos++)                  \
        {                                                                                              \
            dst = (u8 *)((tilesDest) + ((xpos >> 1) & 3) + ((xpos >> 3) << 5)                         \
                + (((ypos >> 3) * (sizeX)) << 5) + ((u32)(ypos << 29) >> 27));                         \
            toOrr = (pixelBuf >> (xAdd * 4)) & 0xF;                                                    \
            if (toOrr != 0)                                                                            \
            {                                                                                          \
                bits = (xpos & 1) * 4;                                                                 \
                *dst = (toOrr << bits) | (*dst & (0xF0 >> bits));                                      \
            }                                                                                          \
        }                                                                                              \
        src += 4;                                                                                      \
    }                                                                                                  \
}

void CopyGlyphToWindow(struct TextPrinter *textPrinter)
{
    int glyphWidth, glyphHeight;
    u8 sizeType;

    if (gWindows[textPrinter->printerTemplate.windowId].window.width * 8 - textPrinter->printerTemplate.currentX < sCopyGlyph0[0x80])
        glyphWidth = gWindows[textPrinter->printerTemplate.windowId].window.width * 8 - textPrinter->printerTemplate.currentX;
    else
        glyphWidth = sCopyGlyph0[0x80];

    if (gWindows[textPrinter->printerTemplate.windowId].window.height * 8 - textPrinter->printerTemplate.currentY < sCopyGlyph0[0x81])
        glyphHeight = gWindows[textPrinter->printerTemplate.windowId].window.height * 8 - textPrinter->printerTemplate.currentY;
    else
        glyphHeight = sCopyGlyph0[0x81];

    sizeType = 0;
    if (glyphWidth > 8)
        sizeType |= 1;
    if (glyphHeight > 8)
        sizeType |= 2;

    switch (sizeType)
    {
    case 0:
        JP_GLYPH_COPY(0, 0, glyphWidth, glyphHeight, sCopyGlyph0,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        return;
    case 1:
        JP_GLYPH_COPY(0, 0, 8, glyphHeight, sCopyGlyph0,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        JP_GLYPH_COPY(8, 0, glyphWidth - 8, glyphHeight, sCopyGlyph1,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        return;
    case 2:
        JP_GLYPH_COPY_ALT4(0, 0, glyphWidth, 8, sCopyGlyph0,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        JP_GLYPH_COPY(0, 8, glyphWidth, glyphHeight - 8, sCopyGlyph2,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        return;
    case 3:
        JP_GLYPH_COPY_ALT6(0, 0, 8, 8, sCopyGlyph0,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        JP_GLYPH_COPY(8, 0, glyphWidth - 8, 8, sCopyGlyph1,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        JP_GLYPH_COPY(0, 8, 8, glyphHeight - 8, sCopyGlyph2,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        JP_GLYPH_COPY(8, 8, glyphWidth - 8, glyphHeight - 8, sCopyGlyph3,
             gWindows[textPrinter->printerTemplate.windowId].tileData,
             textPrinter->printerTemplate.currentX, textPrinter->printerTemplate.currentY,
             ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8
               + ((gWindows[textPrinter->printerTemplate.windowId].window.width * 8) & 7)) >> 3));
        return;
    }
}
