/* Batch5760: matching C functions from original ASM owner sprite. */
#if defined(B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM)
extern u16 sSpriteWork4[];
u16 GetSpritePaletteTagByPaletteNum(u8 index) { return sSpriteWork4[index]; }
#endif
#endif
