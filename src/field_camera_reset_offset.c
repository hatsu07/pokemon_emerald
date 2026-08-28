
typedef unsigned char u8;

#define TRUE 1

struct FieldCameraOffsetLayout
{
    u8 xPixelOffset;
    u8 yPixelOffset;
    u8 xTileOffset;
    u8 yTileOffset;
    u8 copyBGToVRAM;
};

void move_tilemap_camera_to_upper_left_corner_(struct FieldCameraOffsetLayout *cameraOffset)
{
    cameraOffset->xTileOffset = 0;
    cameraOffset->yTileOffset = 0;
    cameraOffset->xPixelOffset = 0;
    cameraOffset->yPixelOffset = 0;
    cameraOffset->copyBGToVRAM = TRUE;
}
