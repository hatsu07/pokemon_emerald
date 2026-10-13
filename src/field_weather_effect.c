/* Batch5760: matching C functions from original ASM owner field_weather_effect. */
#if defined(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER)
extern u8 * gSaveBlock1Ptr;
u8 GetSav1Weather(void) { return gSaveBlock1Ptr[46]; }
#endif
#endif
