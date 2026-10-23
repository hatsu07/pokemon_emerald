/* Batch5760: matching C functions from original ASM owner pokenav_main_menu. */
#if defined(B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKENAV_MAIN_MENU_ISDMA3MANAGERBUSYWITHBGCOPY_)
extern u8 gPaletteFade[];
u8 IsDma3ManagerBusyWithBgCopy_(void) { return gPaletteFade[7]>>7; }
#endif
#endif


/* batch6659: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6659_POKENAV_MAIN_MENU_COPYPALETTEINTOBUFFERUNFADED)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u16 gPlttBufferUnfaded[];extern void CpuSet(const void*,void*,u32);
void CopyPaletteIntoBufferUnfaded(const void *src,u32 offset,u32 size){CpuSet(src,(u8*)gPlttBufferUnfaded+(offset*2),(size<<10)>>11);}
#endif /* B6659_POKENAV_MAIN_MENU_COPYPALETTEINTOBUFFERUNFADED */


/* batch6659: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6659_POKENAV_MAIN_MENU_FADETOBLACKEXCEPTPRIMARY)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern void BlendPalettes(u32,u8,u8);
void FadeToBlackExceptPrimary(void){BlendPalettes(0xfffefffe,16,0);}
#endif /* B6659_POKENAV_MAIN_MENU_FADETOBLACKEXCEPTPRIMARY */


/* batch6659: matching pure-C Thumb function from canonical ASM owner. */
#if defined(B6659_POKENAV_MAIN_MENU_WAITFORHELPBAR)
typedef unsigned char u8;typedef unsigned short u16;typedef unsigned int u32;typedef signed char s8;typedef signed short s16;typedef int s32;
extern u8 IsDma3ManagerBusyWithBgCopy(void);
u8 WaitForHelpBar(void){return IsDma3ManagerBusyWithBgCopy();}
#endif /* B6659_POKENAV_MAIN_MENU_WAITFORHELPBAR */
