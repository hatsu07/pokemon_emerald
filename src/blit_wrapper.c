// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// ビットマップ構造体
struct Bitmap
{
    u8 *pixels;    // ピクセルデータ
    u16 width;     // 幅
    u16 height;    // 高さ
};

// 4ビットビットマップの矩形を転送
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

// カラーキーなしで4ビットビットマップの矩形を転送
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
