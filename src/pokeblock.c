/* Batch5760: matching C functions from original ASM owner pokeblock. */
#if defined(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_POKEBLOCK_GETPOKEBLOCKSFEEL)
extern u8 GetPokeblockData(void *, u8);
u8 GetPokeblocksFeel(u8 *p) { u8 feel=(u8)GetPokeblockData((void *)p,6); if (feel>99) feel=99; return feel; }
__asm__("\n\t.text\n\t.align 2, 0\n\t.size GetPokeblocksFeel, 24\n");
#endif
#endif
