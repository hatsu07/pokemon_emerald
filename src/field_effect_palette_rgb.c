typedef unsigned char u8;
typedef unsigned short u16;

extern u16 gPlttBufferUnfaded[512];
extern u16 gPlttBufferFaded[512];

void MultiplyInvertedPaletteRGBComponents(u16 i, u8 r, u8 g, u8 b)
{
    int curRed;
    int curGreen;
    int curBlue;
    u16 outPal;

    outPal = gPlttBufferUnfaded[i];

    curRed = outPal & 0x1F;
    curGreen = (outPal & (0x1F << 5)) >> 5;
    curBlue = (outPal & (0x1F << 10)) >> 10;

    curRed += (((0x1F - curRed) * r) >> 4);
    curGreen += (((0x1F - curGreen) * g) >> 4);
    curBlue += (((0x1F - curBlue) * b) >> 4);

    outPal = curRed;
    outPal |= curGreen << 5;
    outPal |= curBlue << 10;

    gPlttBufferFaded[i] = outPal;
}

void MultiplyPaletteRGBComponents(u16 i, u8 r, u8 g, u8 b)
{
    int curRed;
    int curGreen;
    int curBlue;
    u16 outPal;

    outPal = gPlttBufferUnfaded[i];

    curRed = outPal & 0x1F;
    curGreen = (outPal & (0x1F << 5)) >> 5;
    curBlue = (outPal & (0x1F << 10)) >> 10;

    curRed -= ((curRed * r) >> 4);
    curGreen -= ((curGreen * g) >> 4);
    curBlue -= ((curBlue * b) >> 4);

    outPal = curRed;
    outPal |= curGreen << 5;
    outPal |= curBlue << 10;

    gPlttBufferFaded[i] = outPal;
}
