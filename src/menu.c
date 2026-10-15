/* Menu window IDs: byte-exact matching C accessors. */
/* Variables are EWRAM linker symbols retained by the JP layout. */
#if defined(MENU_GET_START_MENU_WINDOW_ID) || defined(MENU_GET_MAP_NAME_POPUP_WINDOW_ID) || defined(MENU_SET_STANDARD_WINDOW_BORDER_STYLE) || defined(B5774_MENU_GETDIALOGFRAMEBASETILENUM) || defined(B5774_MENU_GETSTANDARDFRAMEBASETILENUM) || defined(B5885_MENU_FREEALLOVERWORLDWINDOWBUFFERS)
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;

#if defined(MENU_GET_START_MENU_WINDOW_ID)
extern u8 sStartMenuWindowId;
u8 GetStartMenuWindowId(void) { return sStartMenuWindowId; }
#elif defined(MENU_GET_MAP_NAME_POPUP_WINDOW_ID)
extern u8 sMapNamePopupWindowId;
u8 GetMapNamePopUpWindowId(void) { return sMapNamePopupWindowId; }
#elif defined(MENU_SET_STANDARD_WINDOW_BORDER_STYLE)
extern void DrawStdFrameWithCustomTileAndPalette(u8,u8,u16,u8);
void SetStandardWindowBorderStyle(u8 window, u8 copy) { DrawStdFrameWithCustomTileAndPalette(window,copy,0x214, 14); }
#elif defined(B5774_MENU_GETDIALOGFRAMEBASETILENUM)

u16 GetDialogFrameBaseTileNum(void) { return (128 << 2); }

__asm__(".size GetDialogFrameBaseTileNum, 8");

__asm__(".text\n\t.align 2, 0");

#elif defined(B5774_MENU_GETSTANDARDFRAMEBASETILENUM)

u16 GetStandardFrameBaseTileNum(void) { return (133 << 2); }

__asm__(".size GetStandardFrameBaseTileNum, 8");

__asm__(".text\n\t.align 2, 0");

#elif defined(B5885_MENU_FREEALLOVERWORLDWINDOWBUFFERS)
extern void FreeAllWindowBuffers(void);

void FreeAllOverworldWindowBuffers(void) { FreeAllWindowBuffers(); }

#endif
#endif
