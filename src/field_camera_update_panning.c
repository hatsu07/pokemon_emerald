typedef unsigned short u16;
typedef signed short s16;
typedef void (*CameraPanningCallback)(void);

extern CameraPanningCallback sFieldCameraWork5;
extern u16 gSpriteCoordOffsetX[];
extern u16 gTotalCameraPixelOffsetX[];
extern s16 sFieldCameraWork2[];
extern u16 gSpriteCoordOffsetY[];
extern u16 gTotalCameraPixelOffsetY[];
extern s16 sFieldCameraWork3[];

void UpdateCameraPanning(void)
{
    if (sFieldCameraWork5 != 0)
        sFieldCameraWork5();
    gSpriteCoordOffsetX[0] = gTotalCameraPixelOffsetX[0] - sFieldCameraWork2[0];
    gSpriteCoordOffsetY[0] = gTotalCameraPixelOffsetY[0] - sFieldCameraWork3[0] - 8;
}
