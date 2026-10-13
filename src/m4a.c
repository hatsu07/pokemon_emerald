/* Batch5760: matching C functions from original ASM owner m4a. */
#if defined(B5760_M4A_SETPOKEMONCRYPROGRESS) || defined(B5760_M4A_SETPOKEMONCRYPRIORITY) || defined(B5762_M4A_SETPOKEMONCRYVOLUME) || defined(B5762_M4A_SETPOKEMONCRYPANPOT)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_M4A_SETPOKEMONCRYPROGRESS)
extern u32 sM4aWork12[];
void SetPokemonCryProgress(u32 value) { sM4aWork12[8] = value; }
#elif defined(B5760_M4A_SETPOKEMONCRYPRIORITY)
extern u8 sM4aWork12[];
void SetPokemonCryPriority(u8 value) { sM4aWork12[2] = value; }
#elif defined(B5762_M4A_SETPOKEMONCRYVOLUME)
extern u8 sM4aWork12[];
void SetPokemonCryVolume(u8 x) { sM4aWork12[0x1d]=x&0x7f; }
#elif defined(B5762_M4A_SETPOKEMONCRYPANPOT)
extern u8 sM4aWork12[];
void SetPokemonCryPanpot(s8 x) { sM4aWork12[0x28]=((s8)x+0x40)&0x7f; }
#endif
#endif
