/* Batch5760: matching C functions from original ASM owner pokenav_menu_handler_gfx. */
#if defined(B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_POKENAV_MENU_HANDLER_GFX_ISTASKACTIVE_UPDATEBGDOTSPALETTE)
extern void Task_UpdateBgDotsPalette(void);
extern u8 FuncIsActiveTask(void (*)(void));
u8 IsTaskActive_UpdateBgDotsPalette(void) { return FuncIsActiveTask(Task_UpdateBgDotsPalette); }
#endif
#endif

/* Batch6899: matching Pokenav background helpers (one definition per module). */
#if defined(B6899_POKENAV_DMA_BUSY) || defined(B6899_POKENAV_MOVE_BG_DOTS) || defined(B6899_POKENAV_RESET_BLDCNT)
typedef unsigned char B6899_u8;
#if defined(B6899_POKENAV_DMA_BUSY)
extern int IsDma3ManagerBusyWithBgCopy(void);
B6899_u8 Pokenav_IsDma3ManagerBusyWithBgCopy(void)
{
    return IsDma3ManagerBusyWithBgCopy();
}
#elif defined(B6899_POKENAV_MOVE_BG_DOTS)
extern void ChangeBgX(B6899_u8, B6899_u8, B6899_u8);
void Task_MoveBgDots(void)
{
    ChangeBgX(3, 128, 1);
}
#elif defined(B6899_POKENAV_RESET_BLDCNT)
extern void SetGpuReg(B6899_u8, B6899_u8);
void ResetBldCnt(void)
{
    SetGpuReg(0x50, 0);
}
#endif
#endif
