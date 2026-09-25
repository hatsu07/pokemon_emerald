typedef unsigned char u8;
typedef signed short s16;
typedef void (*CameraPanningCallback)(void);

extern CameraPanningCallback sFieldCameraWork5;
extern void CameraPanningCB_PanAhead(void);
extern u8 sFieldCameraWork4[];
extern s16 sFieldCameraWork2[];
extern s16 sFieldCameraWork3[];

void InstallCameraPanAheadCallback(void)
{
    sFieldCameraWork5 = CameraPanningCB_PanAhead;
    {
        register u8 *work4 asm("r1") = sFieldCameraWork4;
        register u8 value asm("r0");
        register s16 *work2 asm("r1");
        register s16 *work3 asm("r1");

        value = 0;
        *work4 = value;
        work2 = sFieldCameraWork2;
        value = 0;
        *work2 = value;
        work3 = sFieldCameraWork3;
        value = 0x20;
        *work3 = value;
    }
}
