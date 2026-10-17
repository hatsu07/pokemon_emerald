/* Batch5760: matching C functions from original ASM owner field_screen_effect. */
#if defined(B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5793_FIELD_SCREEN_EFFECT_SETPLAYERVISIBILITY)
extern void SetPlayerInvisibility(u8);
void SetPlayerVisibility(u8 visible) { SetPlayerInvisibility(!visible); }
__asm__(".size SetPlayerVisibility, 24");
#endif
#endif
