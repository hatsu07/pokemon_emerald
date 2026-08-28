
typedef unsigned char u8;
typedef unsigned int u32;

struct FieldCameraOffsetLayout
{
    u8 xPixelOffset;
    u8 yPixelOffset;
    u8 xTileOffset;
    u8 yTileOffset;
    u8 copyBGToVRAM;
};

void tilemap_move_something(struct FieldCameraOffsetLayout *cameraOffset, u32 xOffset, u32 yOffset)
{
    cameraOffset->xTileOffset += xOffset;
    cameraOffset->xTileOffset %= 32;
    cameraOffset->yTileOffset += yOffset;
    cameraOffset->yTileOffset %= 32;
}
