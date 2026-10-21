#if defined(B6411_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_GRAYSCALE)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_GRAYSCALE
extern B6411_u16 *sTaskWork22;
void SetPresetPalette_Grayscale(void){B6411_u8 i;sTaskWork22[0]=0;for(i=0;i<32;i++)sTaskWork22[i+1]=(i<<10)|(i<<5)|i;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner contest_painting_effects. */
#if defined(B5791_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_BLACKANDWHITE)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5791_CONTEST_PAINTING_EFFECTS_SETPRESETPALETTE_BLACKANDWHITE)
extern u16 * sTaskWork22;
void SetPresetPalette_BlackAndWhite(void) { sTaskWork22[0]=0; sTaskWork22[1]=0; sTaskWork22[2]=0x7fff; }
#endif
#endif

#endif /* B6411 ROM-exact matching-C slices */
