#if defined(B6411_SPRITE_INDEXOFSPRITETILETAG)
typedef unsigned char B6411_u8;
typedef signed char B6411_s8;
typedef unsigned short B6411_u16;
typedef signed short B6411_s16;
typedef unsigned int B6411_u32;
typedef signed int B6411_s32;

#ifdef B6411_SPRITE_INDEXOFSPRITETILETAG
extern B6411_u16 sSpriteWork1[];
B6411_u8 IndexOfSpriteTileTag(B6411_u16 tag){B6411_u8 i;for(i=0;i<64;i++){if(sSpriteWork1[i]==tag)return i;}return 0xff;}
#endif
#else
#if defined(B6400_SPRITE_RESETOAMMATRICES)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_SPRITE_RESETOAMMATRICES
typedef struct{B6400_s16 a,b,c,d;} Matrix;extern Matrix gOamMatrices[];
void ResetOamMatrices(void){B6400_u8 i;for(i=0;i<32;i++){gOamMatrices[i].a=0x100;gOamMatrices[i].b=0;gOamMatrices[i].c=0;gOamMatrices[i].d=0x100;}}
#endif
#else
#if defined(B6397_SPRITE_SETOAMMATRIX)
typedef unsigned char B6397_u8;
typedef signed char B6397_s8;
typedef unsigned short B6397_u16;
typedef signed short B6397_s16;
typedef unsigned int B6397_u32;
typedef signed int B6397_s32;

#ifdef B6397_SPRITE_SETOAMMATRIX
typedef struct {B6397_s16 pa,pb,pc,pd;} OamAffine;extern OamAffine gOamMatrices[];
void SetOamMatrix(B6397_u8 id,B6397_s16 a,B6397_s16 b,B6397_s16 c,B6397_s16 d){gOamMatrices[(B6397_u8)id].pa=a;gOamMatrices[(B6397_u8)id].pb=b;gOamMatrices[(B6397_u8)id].pc=c;gOamMatrices[(B6397_u8)id].pd=d;}
#endif
#else
#if defined(B6386_SPRITE_AFFINEANIMSTATERESTARTANIM)
typedef unsigned char B6386_u8;
typedef signed char B6386_s8;
typedef unsigned short B6386_u16;
typedef signed short B6386_s16;
typedef unsigned int B6386_u32;
typedef signed int B6386_s32;

#ifdef B6386_SPRITE_AFFINEANIMSTATERESTARTANIM
typedef struct{B6386_u8 pad;B6386_u8 a;B6386_u8 b;B6386_u8 c;B6386_u8 rest[8];} AffineWork12;extern AffineWork12 sSpriteWork3[];
void AffineAnimStateRestartAnim(B6386_u8 index){sSpriteWork3[(B6386_u8)index].a=0;sSpriteWork3[(B6386_u8)index].b=0;sSpriteWork3[(B6386_u8)index].c=0;}
#endif
#else
#if defined(B6371_SPRITE_ANIMCMD_END)
typedef unsigned char B6371_u8;
typedef signed char B6371_s8;
typedef unsigned short B6371_u16;
typedef signed short B6371_s16;
typedef unsigned int B6371_u32;
typedef signed int B6371_s32;

#ifdef B6371_SPRITE_ANIMCMD_END

void AnimCmd_end(void *sprite){B6371_u8 *p=(B6371_u8 *)sprite;p[0x2b]--;p[0x3f]|=0x10;}
#endif
#else
#if defined(B6366_SPRITE_SETSPRITEMATRIXANCHOR)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_SPRITE_SETSPRITEMATRIXANCHOR

void SetSpriteMatrixAnchor(void *sprite,B6366_u16 x,B6366_u16 y){B6366_u8 *p=(B6366_u8 *)sprite;*(B6366_u16 *)(p+0x3a)=x;*(B6366_u16 *)(p+0x3c)=y;p[0x3f]|=0x80;}
#endif
#else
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

#endif /* B6366 ROM-exact matching-C slices */

#endif /* B6371 ROM-exact matching-C slices */

#endif /* B6386 ROM-exact matching-C slices */

#endif /* B6397 ROM-exact matching-C slices */

#endif /* B6400 ROM-exact matching-C slices */

#endif /* B6411 ROM-exact matching-C slices */

/* Batch6904: release a sprite's palette tag, ROM-exact pure C89. */
#if defined(B6904_SPRITE_FREE_SPRITE_PALETTE)
typedef unsigned char B6904_u8;
typedef unsigned short B6904_u16;
typedef struct { B6904_u16 tileTag; B6904_u16 paletteTag; } B6904_SpriteTemplate;
typedef struct { B6904_u8 padding[20]; B6904_SpriteTemplate *template; } B6904_Sprite;
extern void FreeSpritePaletteByTag(B6904_u16 tag);
void FreeSpritePalette(B6904_Sprite *sprite)
{
    FreeSpritePaletteByTag(sprite->template->paletteTag);
}
#endif
