/* Two ROM-exact battle animation callbacks. Compile one per macro. */
#if defined(B6882_BAE_ANIMTIPMON)
typedef unsigned char B6882_u8;
typedef unsigned short B6882_u16;
extern void AnimTipMon_Step(void *);
void AnimTipMon(B6882_u8 *sprite)
{
    *(B6882_u16 *)(sprite + 46) = 0;
    *(void (**)(void *))(sprite + 0x1c) = AnimTipMon_Step;
}
#elif defined(B6882_BAE_FALSE_SWIPE_STEP2)
typedef unsigned char B6882_u8;
typedef unsigned short B6882_u16;
extern void AnimFalseSwipeSlice_Step3(void *);
void AnimFalseSwipeSlice_Step2(B6882_u8 *sprite)
{
    *(B6882_u16 *)(sprite + 46) = 0;
    *(B6882_u16 *)(sprite + 48) = 0;
    *(void (**)(void *))(sprite + 0x1c) = AnimFalseSwipeSlice_Step3;
}
#endif
