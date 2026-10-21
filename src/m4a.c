#if defined(B6383_M4A_PLY_XIECV) || defined(B6383_M4A_PLY_XIECL)
typedef unsigned char B6383_u8;
typedef signed char B6383_s8;
typedef unsigned short B6383_u16;
typedef signed short B6383_s16;
typedef unsigned int B6383_u32;
typedef signed int B6383_s32;

#ifdef B6383_M4A_PLY_XIECV
void ply_xiecv(void *unused,B6383_u8 *track){B6383_u8 *stream=*(B6383_u8 **)(track+0x40);track[30]=*stream;*(B6383_u8 **)(track+0x40)=stream+1;}
#endif
#ifdef B6383_M4A_PLY_XIECL
void ply_xiecl(void *unused,B6383_u8 *track){B6383_u8 *stream=*(B6383_u8 **)(track+0x40);track[31]=*stream;*(B6383_u8 **)(track+0x40)=stream+1;}
#endif
#else
#if defined(B6378_M4A_SETPOKEMONCRYLENGTH) || defined(B6378_M4A_SETPOKEMONCRYRELEASE)
typedef unsigned char B6378_u8;
typedef signed char B6378_s8;
typedef unsigned short B6378_u16;
typedef signed short B6378_s16;
typedef unsigned int B6378_u32;
typedef signed int B6378_s32;

#ifdef B6378_M4A_SETPOKEMONCRYLENGTH
extern B6378_u16 sM4aWork12[];
void SetPokemonCryLength(B6378_u16 value){sM4aWork12[23]=value;}
#endif
#ifdef B6378_M4A_SETPOKEMONCRYRELEASE
extern B6378_u8 sM4aWork12[];
void SetPokemonCryRelease(B6378_u8 value){sM4aWork12[38]=value;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner m4a. */
#if defined(B5760_M4A_SETPOKEMONCRYPROGRESS) || defined(B5760_M4A_SETPOKEMONCRYPRIORITY) || defined(B5762_M4A_SETPOKEMONCRYVOLUME) || defined(B5762_M4A_SETPOKEMONCRYPANPOT)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5760_M4A_SETPOKEMONCRYPROGRESS)
extern u32 sM4aWork12[];
void SetPokemonCryProgress(u32 value) { sM4aWork12[8] = value; }
#elif defined(B5760_M4A_SETPOKEMONCRYPRIORITY)
extern u8 sM4aWork12[];
void SetPokemonCryPriority(u8 value) { sM4aWork12[2] = value; }
#elif defined(B5762_M4A_SETPOKEMONCRYVOLUME)
extern u8 sM4aWork12[];
void SetPokemonCryVolume(u8 x) { sM4aWork12[0x1d]=x&0x7f; }
#elif defined(B5762_M4A_SETPOKEMONCRYPANPOT)
extern u8 sM4aWork12[];
void SetPokemonCryPanpot(s8 x) { sM4aWork12[0x28]=((s8)x+0x40)&0x7f; }
#endif
#endif

#endif /* B6378 ROM-exact matching-C slices */

#endif /* B6383 ROM-exact matching-C slices */
