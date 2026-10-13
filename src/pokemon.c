/* Batch5760: matching C functions from original ASM owner pokemon. */
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY)

u8 GetNatureFromPersonality(u32 value) { return value%25; }
#endif
#endif
