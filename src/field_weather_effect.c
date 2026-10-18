/* Batch5760: matching C functions from original ASM owner field_weather_effect. */
#if defined(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER) || defined(B5877_FIELD_WEATHER_EFFECT_SUNNY_INITALL) || defined(B5877_FIELD_WEATHER_EFFECT_SHADE_INITALL)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_FIELD_WEATHER_EFFECT_GETSAV1WEATHER)
extern u8 * gSaveBlock1Ptr;
u8 GetSav1Weather(void) { return gSaveBlock1Ptr[46]; }
#elif defined(B5877_FIELD_WEATHER_EFFECT_SUNNY_INITALL)
extern void Sunny_InitVars(void);

void Sunny_InitAll(void) { Sunny_InitVars(); }

#elif defined(B5877_FIELD_WEATHER_EFFECT_SHADE_INITALL)
extern void Shade_InitVars(void);

void Shade_InitAll(void) { Shade_InitVars(); }

#endif
#endif

/* Original Field Weather C owner: finish callback. */
#if defined(B6095_WEATHER_BUBBLES_FINISH)
typedef unsigned char u8;
extern unsigned int Fog1_Finish(void);
extern void DestroyBubbleSprites(void);
unsigned int Bubbles_Finish(void)
{
    unsigned int result;
    if ((u8)Fog1_Finish())
        result = 1;
    else
    {
        DestroyBubbleSprites();
        result = 0;
    }
    return result;
}
/* Preserve the original 28-byte symbol extent (26 code + alignment). */
__asm__(".size Bubbles_Finish, 28");
#endif
