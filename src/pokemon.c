/* Batch5760: matching C functions from original ASM owner pokemon. */
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY) || defined(B5774_POKEMON_GETMONGENDER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY)

u8 GetNatureFromPersonality(u32 value) { return value%25; }
#elif defined(B5774_POKEMON_GETMONGENDER)
extern u8 GetBoxMonGender(void);
u8 GetMonGender(void) { return GetBoxMonGender(); }

__asm__(".size GetMonGender, 16");

__asm__(".text\n\t.align 2, 0");

#endif
#endif
