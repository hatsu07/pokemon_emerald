/* Batch5760: matching C functions from original ASM owner decoration. */
#if defined(B5791_DECORATION_GETMETATILE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_DECORATION_GETMETATILE)
extern u8 * gTilesetPointer_SecretBaseRedCave;
u16 GetMetatile(u16 index) { u16 *p=*(u16 **)((u8 *)gTilesetPointer_SecretBaseRedCave+12); return p[(u16)index] & 0xfff; }
#endif
#endif
