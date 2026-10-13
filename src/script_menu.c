/* Batch5760: matching C functions from original ASM owner script_menu. */
#if defined(B5771_SCRIPT_MENU_GETLILYCOVESSTIDALSELECTION) || defined(B5774_SCRIPT_MENU_ISPICBOXCLOSED) || defined(B5774_SCRIPT_MENU_ISSCRIPTACTIVE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_SCRIPT_MENU_GETLILYCOVESSTIDALSELECTION)
extern u16 gSpecialVar_Result;
extern u8 sScriptMenuWork1[];
void GetLilycoveSSTidalSelection(void) { if (gSpecialVar_Result!=0x7f) gSpecialVar_Result = sScriptMenuWork1[gSpecialVar_Result]; }
#elif defined(B5774_SCRIPT_MENU_ISPICBOXCLOSED)
extern void Task_PokemonPicWindow(u8);
extern u8 FindTaskIdByFunc(void (*)(u8));
u8 IsPicboxClosed(void) { if (FindTaskIdByFunc(Task_PokemonPicWindow) == 0xff) return 1; return 0; }

__asm__(".size IsPicboxClosed, 32");

__asm__(".text\n\t.align 2, 0");

#elif defined(B5774_SCRIPT_MENU_ISSCRIPTACTIVE)
extern u16 gSpecialVar_Result;
u8 IsScriptActive(void) { if (gSpecialVar_Result==255) return 0; return 1; }

__asm__(".size IsScriptActive, 28");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
