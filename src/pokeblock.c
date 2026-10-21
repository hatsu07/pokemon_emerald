#if defined(B6371_POKEBLOCK_RESETPOKEBLOCKSCROLLPOSITIONS)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_POKEBLOCK_RESETPOKEBLOCKSCROLLPOSITIONS
extern B6371_u16 sSavedPokeblockData[];
void ResetPokeblockScrollPositions(void){sSavedPokeblockData[2]=0;sSavedPokeblockData[3]=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner pokeblock. */
#if defined(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL)
extern u8 GetPokeblockData(void *, u8);
u8 GetPokeblocksFeel(u8 *p) { u8 feel=(u8)GetPokeblockData((void *)p,6); if (feel>99) feel=99; return feel; }
#endif
#endif

#endif /* B6371 ROM-exact matching-C slices */
