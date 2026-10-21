#if defined(B6386_POKEMON_ANIMATION_STARTMONSUMMARYANIMATION)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_POKEMON_ANIMATION_STARTMONSUMMARYANIMATION
extern B6386_u32 sPokemonAnimationWork3;extern void (*gMonAnimFunctions[])(void *);
void StartMonSummaryAnimation(void *sprite,B6386_u8 id){sPokemonAnimationWork3=1;*(void (**)(void *))((B6386_u8 *)sprite+0x1c)=gMonAnimFunctions[(B6386_u8)id];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner pokemon_animation. */
#if defined(B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKEMON_ANIMATION_SETSPRITECB_MONANIMDUMMY)
extern void MonAnimDummySpriteCallback(void);
void SetSpriteCB_MonAnimDummy(void * obj) { *(u32 *)((u8 *)obj+0x1c)=(u32)MonAnimDummySpriteCallback; }
#endif
#endif

#endif /* B6386 ROM-exact matching-C slices */
