typedef void (*CameraPanningCallback)(void);

extern CameraPanningCallback sFieldCameraWork5;

void SetCameraPanningCallback(CameraPanningCallback callback)
{
    sFieldCameraWork5 = callback;
}
