#if defined(B6283_FIELD_SCREEN_EFFECT_PALETTEFADEACTIVE)
typedef unsigned char B6283_u8;
typedef signed char B6283_s8;
typedef unsigned short B6283_u16;
typedef signed short B6283_s16;
typedef unsigned int B6283_u32;

#ifdef B6283_FIELD_SCREEN_EFFECT_PALETTEFADEACTIVE
extern B6283_u8 gPaletteFade[];
B6283_u8 PaletteFadeActive(void) { return gPaletteFade[7] >> 7; }
#endif
#else
/* Batch5760: matching C functions from original ASM owner field_screen_effect. */
#if defined(B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY)
extern void SetPlayerInvisibility(u8);
void SetPlayerVisibility(u8 visible) { SetPlayerInvisibility(!visible); }
#endif
#endif

#endif /* B6283 ROM-exact matching-C slices */
