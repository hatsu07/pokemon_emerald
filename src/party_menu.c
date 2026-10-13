/* Batch5760: matching C functions from original ASM owner party_menu. */
#if defined(B5760_PARTY_MENU_GETTUTORMOVE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_PARTY_MENU_GETTUTORMOVE)
extern u16 gTutorMoves[];
u16 GetTutorMove(u8 index) { return gTutorMoves[index]; }
#endif
#endif
