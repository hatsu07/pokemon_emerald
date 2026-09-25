typedef signed short s16;

extern s16 sFieldCameraWork2[];
extern s16 sFieldCameraWork3[];

void SetCameraPanning(s16 x, s16 y)
{
    sFieldCameraWork2[0] = x;
    sFieldCameraWork3[0] = y + 0x20;
}
