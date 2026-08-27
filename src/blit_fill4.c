typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;

struct Bitmap
{
    u8 *pixels;
    u16 width;
    u16 height;
};

void FillBitmapRect4Bit(
    struct Bitmap *surface,
    u16 x,
    u16 y,
    u16 width,
    u16 height,
    u8 fillValue)
{
    s32 loopX;
    s32 loopY;
    s32 xEnd;
    s32 yEnd;
    s32 pitch;
    u8 *pixels;

    xEnd = x + width;
    if (xEnd > surface->width)
        xEnd = surface->width;

    yEnd = y + height;
    if (yEnd > surface->height)
        yEnd = surface->height;

    pitch = (surface->width + (surface->width & 7)) >> 3;

    for (loopY = y; loopY < yEnd; loopY++)
    {
        for (loopX = x; loopX < xEnd; loopX++)
        {
            pixels = surface->pixels
                + ((loopX >> 1) & 3)
                + ((loopX >> 3) << 5)
                + (((loopY >> 3) * pitch) << 5)
                + (((u32)loopY << 29) >> 27);

            if (loopX & 1)
                *pixels = (*pixels & 0xF) | (fillValue << 4);
            else
                *pixels = (*pixels & 0xF0) | fillValue;
        }
    }
}
