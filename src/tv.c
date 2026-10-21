#if defined(B6366_TV_INTERVIEWBEFORE_DUMMY) || defined(B6366_TV_RESETTVSHOWSTATE)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_TV_INTERVIEWBEFORE_DUMMY
extern B6366_u16 gSpecialVar_Result;
void InterviewBefore_Dummy(void){gSpecialVar_Result=1;}
#endif
#ifdef B6366_TV_RESETTVSHOWSTATE
extern B6366_u8 sTVShowState;
void ResetTVShowState(void){sTVShowState=0;}
#endif
#else
/* Batch5760: matching C functions from original ASM owner tv. */
#if defined(B5764_TV_SETPOKEMONANGLERSPECIES)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_TV_SETPOKEMONANGLERSPECIES)
extern u8 sPokemonAnglerSpecies[];
void SetPokemonAnglerSpecies(u16 value) { *( u16 *)((u8 *)sPokemonAnglerSpecies + 0) = (u16)value; }
#endif
#endif

#endif /* B6366 ROM-exact matching-C slices */
