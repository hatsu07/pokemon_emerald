#if defined(B6414_MENU_DISPLAYYESNOMENUWITHDEFAULT)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_MENU_DISPLAYYESNOMENUWITHDEFAULT
extern B6414_u8 sMenuYesNoWindowTemplate[];extern void CreateYesNoMenu(const void *,B6414_u8,B6414_u8,B6414_u8,B6414_u16,B6414_u8,B6414_u8);
void DisplayYesNoMenuWithDefault(B6414_u8 def){CreateYesNoMenu(sMenuYesNoWindowTemplate,1,0,2,0x214,14,def);}
#endif
#else
#if defined(B6411_MENU_INITSTANDARDTEXTBOXWINDOWS) || defined(B6411_MENU_DISPLAYYESNOMENUDEFAULTYES)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_MENU_INITSTANDARDTEXTBOXWINDOWS
extern B6411_u8 sMenuStandardTextBoxWindowTemplates[];extern void InitWindows(void *);extern B6411_u8 sStartMenuWindowId;extern B6411_u8 sMapNamePopupWindowId;
void InitStandardTextBoxWindows(void){InitWindows(sMenuStandardTextBoxWindowTemplates);sStartMenuWindowId=0xff;sMapNamePopupWindowId=0xff;}
#endif
#ifdef B6411_MENU_DISPLAYYESNOMENUDEFAULTYES
extern B6411_u8 sMenuYesNoWindowTemplate[];extern void CreateYesNoMenu(const void *,B6411_u8,B6411_u8,B6411_u8,B6411_u16,B6411_u8,B6411_u8);
void DisplayYesNoMenuDefaultYes(void){CreateYesNoMenu(sMenuYesNoWindowTemplate,1,0,2,0x214,14,0);}
#endif
#else
#if defined(B6403_MENU_CREATEYESNOMENUINTOPLEFT)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_MENU_CREATEYESNOMENUINTOPLEFT
extern void CreateYesNoMenu(const void *,B6403_u8,B6403_u8,B6403_u8,B6403_u16,B6403_u8,B6403_u8);
void CreateYesNoMenuInTopLeft(const void *template,B6403_u8 style,B6403_u16 spacing,B6403_u8 alt){CreateYesNoMenu(template,style,0,2,spacing,alt,0);}
#endif
#else
#if defined(B6397_MENU_SETWINDOWTEMPLATEFIELDS)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_MENU_SETWINDOWTEMPLATEFIELDS
void SetWindowTemplateFields(B6397_u8 *dst,B6397_u8 a,B6397_u8 b,B6397_u8 c,B6397_u8 d,B6397_u8 e,B6397_u8 f,B6397_u16 g){dst[0]=a;dst[1]=b;dst[2]=c;dst[3]=d;dst[4]=e;dst[5]=f;*(B6397_u16 *)(dst+6)=g;}
#endif
#else
#if defined(B6371_MENU_SCHEDULEBGCOPYTILEMAPTOVRAM)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_MENU_SCHEDULEBGCOPYTILEMAPTOVRAM
extern B6371_u8 sScheduledBgCopiesToVram[];
void ScheduleBgCopyTilemapToVram(B6371_u8 bg){sScheduledBgCopiesToVram[(B6371_u8)bg]=1;}
#endif
#else
#if defined(B6366_MENU_MENU_GETSTDPAL) || defined(B6366_MENU_MENU_GETCURSORPOS)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_MENU_MENU_GETSTDPAL
extern const B6366_u8 gStandardMenuPalette[];
const B6366_u8 * Menu_GetStdPal(void){return gStandardMenuPalette;}
#endif
#ifdef B6366_MENU_MENU_GETCURSORPOS
extern B6366_u8 sMenuState[];
B6366_u8 Menu_GetCursorPos(void){return sMenuState[2];}
#endif
#else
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



#elif defined(B5774_MENU_GETSTANDARDFRAMEBASETILENUM)

u16 GetStandardFrameBaseTileNum(void) { return (133 << 2); }



#elif defined(B5885_MENU_FREEALLOVERWORLDWINDOWBUFFERS)
extern void FreeAllWindowBuffers(void);

void FreeAllOverworldWindowBuffers(void) { FreeAllWindowBuffers(); }

#endif
#endif

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */
