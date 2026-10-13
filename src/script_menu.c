/* Batch5760: matching C functions from original ASM owner script_menu. */
#if defined(B5771_SCRIPT_MENU_GETLILYCOVESSTIDALSELECTION)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_SCRIPT_MENU_GETLILYCOVESSTIDALSELECTION)
extern u16 gSpecialVar_Result;
extern u8 sScriptMenuWork1[];
void GetLilycoveSSTidalSelection(void) { if (gSpecialVar_Result!=0x7f) gSpecialVar_Result = sScriptMenuWork1[gSpecialVar_Result]; }
#endif
#endif
