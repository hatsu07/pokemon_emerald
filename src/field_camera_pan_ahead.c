typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

extern u8 gUnusedBikeCameraAheadPanback[];
extern u8 gPlayerAvatar[];
extern u8 sFieldCameraWork4[];
extern s16 sFieldCameraWork3[];
extern u8 GetPlayerMovementDirection(void);
extern void InstallCameraPanAheadCallback(void);

void CameraPanningCB_PanAhead(void)
{
    u8 direction;
    if (gUnusedBikeCameraAheadPanback[0] == 0) {
        InstallCameraPanAheadCallback();
        return;
    }
    if (gPlayerAvatar[3] == 1) {
        sFieldCameraWork4[0] ^= 1;
        if (sFieldCameraWork4[0] == 0)
            return;
    } else {
        sFieldCameraWork4[0] = 0;
    }
    direction = GetPlayerMovementDirection();
    if (direction == 2) {
        if (sFieldCameraWork3[0] > -8)
            sFieldCameraWork3[0] -= 2;
    } else if (direction == 1) {
        if (sFieldCameraWork3[0] <= 0x47)
            sFieldCameraWork3[0] += 2;
    } else if (sFieldCameraWork3[0] <= 0x1f) {
        sFieldCameraWork3[0] += 2;
    } else if (sFieldCameraWork3[0] > 0x20) {
        sFieldCameraWork3[0] -= 2;
    }
}
