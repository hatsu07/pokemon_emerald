/* Batch5760: matching C functions from original ASM owner m4a. */
#if defined(B5760_M4A_SETPOKEMONCRYPROGRESS) || defined(B5760_M4A_SETPOKEMONCRYPRIORITY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_M4A_SETPOKEMONCRYPROGRESS)
extern u32 sM4aWork12[];
void SetPokemonCryProgress(u32 value) { sM4aWork12[8] = value; }
#elif defined(B5760_M4A_SETPOKEMONCRYPRIORITY)
extern u8 sM4aWork12[];
void SetPokemonCryPriority(u8 value) { sM4aWork12[2] = value; }
#endif
#endif
