typedef unsigned char u8;
typedef unsigned short u16;

struct Bitmap
{
    u8 *pixels;
    u16 width;
    u16 height;
};

void BlitBitmapRect4Bit(
    struct Bitmap *src,
    struct Bitmap *dest,
    u16 srcX,
    u16 srcY,
    u16 destX,
    u16 destY,
    u16 width,
    u16 height,
    u8 colorKey);

void BlitBitmapRect4BitWithoutColorKey(
    struct Bitmap *src,
    struct Bitmap *dest,
    u16 srcX,
    u16 srcY,
    u16 destX,
    u16 destY,
    u16 width,
    u16 height)
{
    BlitBitmapRect4Bit(
        src,
        dest,
        srcX,
        srcY,
        destX,
        destY,
        width,
        height,
        0xFF);
}
