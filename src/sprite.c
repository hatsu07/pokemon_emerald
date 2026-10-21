#if defined(B6359_SPRITE_SETSUBSPRITETABLES)
typedef unsigned char B6359_u8;
typedef signed char B6359_s8;
typedef unsigned short B6359_u16;
typedef signed short B6359_s16;
typedef unsigned int B6359_u32;
typedef signed int B6359_s32;

#ifdef B6359_SPRITE_SETSUBSPRITETABLES

void SetSubspriteTables(void *sprite, void *tables){B6359_u8 *s=(B6359_u8 *)sprite;*(void **)(s+0x18)=tables;s[0x42]=0x40;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner sprite. */
#if defined(B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_SPRITE_GETSPRITEPALETTETAGBYPALETTENUM)
extern u16 sSpriteWork4[];
u16 GetSpritePaletteTagByPaletteNum(u8 index) { return sSpriteWork4[index]; }
#endif
#endif

#endif /* B6359 ROM-exact matching-C slices */
