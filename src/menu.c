/* Menu window IDs: byte-exact matching C accessors. */
/* Variables are EWRAM linker symbols retained by the JP layout. */
#if defined(MENU_GET_START_MENU_WINDOW_ID) || defined(MENU_GET_MAP_NAME_POPUP_WINDOW_ID)
typedef unsigned char u8;

#if defined(MENU_GET_START_MENU_WINDOW_ID)
extern u8 sStartMenuWindowId;
u8 GetStartMenuWindowId(void) { return sStartMenuWindowId; }
#elif defined(MENU_GET_MAP_NAME_POPUP_WINDOW_ID)
extern u8 sMapNamePopupWindowId;
u8 GetMapNamePopUpWindowId(void) { return sMapNamePopupWindowId; }
#endif
#endif
