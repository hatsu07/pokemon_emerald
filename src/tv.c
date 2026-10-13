/* Batch5760: matching C functions from original ASM owner tv. */
#if defined(B5764_TV_SETPOKEMONANGLERSPECIES)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_TV_SETPOKEMONANGLERSPECIES)
extern u8 sPokemonAnglerSpecies[];
void SetPokemonAnglerSpecies(u16 value) { *( u16 *)((u8 *)sPokemonAnglerSpecies + 0) = (u16)value; }
#endif
#endif
