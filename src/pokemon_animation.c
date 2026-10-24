#if defined(B6414_POKEMON_ANIMATION_POKEMONANIMFUNC_8A)
typedef unsigned char B6414_u8;
typedef signed char B6414_s8;
typedef unsigned short B6414_u16;
typedef signed short B6414_s16;
typedef unsigned int B6414_u32;
typedef signed int B6414_s32;

#ifdef B6414_POKEMON_ANIMATION_POKEMONANIMFUNC_8A
extern void HandleStartAffineAnim(void *);extern void JoltRight(void *);
void pokemonanimfunc_8A(void *sprite){B6414_u8 *p=(B6414_u8 *)sprite;HandleStartAffineAnim(sprite);*(B6414_u16 *)(p+0x3c)=0;*(B6414_u16 *)(p+0x3a)=6;*(B6414_u16 *)(p+0x38)=6;*(B6414_u16 *)(p+0x36)=2;*(B6414_u16 *)(p+0x34)=0;*(B6414_u16 *)(p+0x32)=1;*(void (**)(void *))(p+0x1c)=JoltRight;}
#endif
#else
#if defined(B6411_POKEMON_ANIMATION_ADDNEWANIM)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_POKEMON_ANIMATION_ADDNEWANIM
extern B6411_u8 sPokemonAnimationWork2;extern B6411_u8 InitAnimData(B6411_u8);
B6411_u8 AddNewAnim(void){sPokemonAnimationWork2=(sPokemonAnimationWork2+1)%4;InitAnimData(sPokemonAnimationWork2);return sPokemonAnimationWork2;}
#endif
#else
#if defined(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_63) || defined(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_68) || defined(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_69) || defined(B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_6A)
typedef unsigned char B6406_u8;
typedef signed char B6406_s8;
typedef unsigned short B6406_u16;
typedef signed short B6406_s16;
typedef unsigned int B6406_u32;
typedef signed int B6406_s32;

#ifdef B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_63
extern void VerticalShakeLowTwice(void *);
void pokemonanimfunc_63(void *sprite){B6406_u8 *p=(B6406_u8 *)sprite;*(B6406_u16 *)(p+46)=56;*(B6406_u16 *)(p+60)=9;VerticalShakeLowTwice(sprite);*(void (**)(void *))(p+0x1c)=VerticalShakeLowTwice;}
#endif
#ifdef B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_68
extern void TriangleDown(void *);
void pokemonanimfunc_68(void *sprite){B6406_u8 *p=(B6406_u8 *)sprite;*(B6406_u16 *)(p+56)=1;*(B6406_u16 *)(p+58)=1;TriangleDown(sprite);*(void (**)(void *))(p+0x1c)=TriangleDown;}
#endif
#ifdef B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_69
extern void TriangleDown(void *);
void pokemonanimfunc_69(void *sprite){B6406_u8 *p=(B6406_u8 *)sprite;*(B6406_u16 *)(p+56)=2;*(B6406_u16 *)(p+58)=1;TriangleDown(sprite);*(void (**)(void *))(p+0x1c)=TriangleDown;}
#endif
#ifdef B6406_POKEMON_ANIMATION_POKEMONANIMFUNC_6A
extern void TriangleDown(void *);
void pokemonanimfunc_6A(void *sprite){B6406_u8 *p=(B6406_u8 *)sprite;*(B6406_u16 *)(p+56)=2;*(B6406_u16 *)(p+58)=2;TriangleDown(sprite);*(void (**)(void *))(p+0x1c)=TriangleDown;}
#endif
#else
#if defined(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5C) || defined(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5D) || defined(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_61) || defined(B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_62)
typedef unsigned char B6403_u8;
typedef signed char B6403_s8;
typedef unsigned short B6403_u16;
typedef signed short B6403_s16;
typedef unsigned int B6403_u32;
typedef signed int B6403_s32;

#ifdef B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5C
extern void VerticalShakeLowTwice(void *);
void pokemonanimfunc_5C(void *sprite){B6403_u8 *p=(B6403_u8 *)sprite;*(B6403_u16 *)(p+0x2e)=40;*(B6403_u16 *)(p+0x3c)=6;VerticalShakeLowTwice(sprite);*(void (**)(void *))(p+0x1c)=VerticalShakeLowTwice;}
#endif
#ifdef B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_5D
extern void HorizontalShake(void *);
void pokemonanimfunc_5D(void *sprite){B6403_u8 *p=(B6403_u8 *)sprite;*(B6403_u16 *)(p+0x2e)=70;*(B6403_u16 *)(p+0x3c)=6;HorizontalShake(sprite);*(void (**)(void *))(p+0x1c)=HorizontalShake;}
#endif
#ifdef B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_61
extern void VerticalShakeBack(void *);
void pokemonanimfunc_61(void *sprite){B6403_u8 *p=(B6403_u8 *)sprite;*(B6403_u16 *)(p+0x2e)=70;*(B6403_u16 *)(p+0x3c)=6;VerticalShakeBack(sprite);*(void (**)(void *))(p+0x1c)=VerticalShakeBack;}
#endif
#ifdef B6403_POKEMON_ANIMATION_POKEMONANIMFUNC_62
extern void VerticalShakeLowTwice(void *);
void pokemonanimfunc_62(void *sprite){B6403_u8 *p=(B6403_u8 *)sprite;*(B6403_u16 *)(p+0x2e)=24;*(B6403_u16 *)(p+0x3c)=6;VerticalShakeLowTwice(sprite);*(void (**)(void *))(p+0x1c)=VerticalShakeLowTwice;}
#endif
#else
#if defined(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_0F) || defined(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_4C) || defined(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_57) || defined(B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_58)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_0F
extern void HorizontalShake(void *);
void pokemonanimfunc_0F(void *sprite){B6400_u8 *p=(B6400_u8 *)sprite;*(B6400_u16 *)(p+0x2e)=60;*(B6400_u16 *)(p+0x3c)=3;HorizontalShake(sprite);*(void (**)(void *))(p+0x1c)=HorizontalShake;}
#endif
#ifdef B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_4C
extern void HorizontalShake(void *);
void pokemonanimfunc_4C(void *sprite){B6400_u8 *p=(B6400_u8 *)sprite;*(B6400_u16 *)(p+0x2e)=30;*(B6400_u16 *)(p+0x3c)=3;HorizontalShake(sprite);*(void (**)(void *))(p+0x1c)=HorizontalShake;}
#endif
#ifdef B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_57
extern void VerticalShakeBack(void *);
void pokemonanimfunc_57(void *sprite){B6400_u8 *p=(B6400_u8 *)sprite;*(B6400_u16 *)(p+0x2e)=60;*(B6400_u16 *)(p+0x3c)=3;VerticalShakeBack(sprite);*(void (**)(void *))(p+0x1c)=VerticalShakeBack;}
#endif
#ifdef B6400_POKEMON_ANIMATION_POKEMONANIMFUNC_58
extern void VerticalShakeBack(void *);
void pokemonanimfunc_58(void *sprite){B6400_u8 *p=(B6400_u8 *)sprite;*(B6400_u16 *)(p+0x2e)=30;*(B6400_u16 *)(p+0x3c)=3;VerticalShakeBack(sprite);*(void (**)(void *))(p+0x1c)=VerticalShakeBack;}
#endif
#else
#if defined(B6397_POKEMON_ANIMATION_GETSPECIESBACKANIMSET) || defined(B6397_POKEMON_ANIMATION_ROTATEUPSLAMDOWN_1)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_POKEMON_ANIMATION_GETSPECIESBACKANIMSET
extern B6397_u8 gSpeciesToBackAnimSet[];
B6397_u8 GetSpeciesBackAnimSet(B6397_u16 id){B6397_u8 n=gSpeciesToBackAnimSet[id];if(n!=0)return (B6397_u8)(n-1);return 0;}
#endif
#ifdef B6397_POKEMON_ANIMATION_ROTATEUPSLAMDOWN_1
extern void RotateUpSlamDown_2(void *);
void RotateUpSlamDown_1(B6397_u8 *p){if(*(B6397_s16 *)(p+0x34)==20){*(void (**)(void *))(p+0x1c)=RotateUpSlamDown_2;*(B6397_u16 *)(p+0x34)=0;}(*(B6397_u16 *)(p+0x34))++;}
#endif
#else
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

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6403 ROM-exact matching-C slices */

#endif /* B6406 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

#endif /* B6414 ROM-exact matching-C slices */

/* Batch6898: two byte-identical Pokemon animation callbacks. */
#if defined(B6898_POKEMONANIMFUNC_49) || defined(B6898_POKEMONANIMFUNC_4A)
typedef unsigned char B6898_u8;
typedef unsigned short B6898_u16;
typedef struct
{
    B6898_u8 padding[0x3a];
    B6898_u16 field_3a;
} B6898Sprite;
#if defined(B6898_POKEMONANIMFUNC_49)
extern void pokemonanimfunc_05(B6898Sprite *sprite);
void pokemonanimfunc_49(B6898Sprite *sprite)
{
    sprite->field_3a = 1;
    pokemonanimfunc_05(sprite);
}
#elif defined(B6898_POKEMONANIMFUNC_4A)
extern void pokemonanimfunc_48(B6898Sprite *sprite);
void pokemonanimfunc_4A(B6898Sprite *sprite)
{
    sprite->field_3a = 1;
    pokemonanimfunc_48(sprite);
}
#endif
#endif
