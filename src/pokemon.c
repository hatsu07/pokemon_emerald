#if defined(B6366_POKEMON_FACILITYCLASSTOPICINDEX)
typedef unsigned char B6366_u8;
typedef signed char B6366_s8;
typedef unsigned short B6366_u16;
typedef signed short B6366_s16;
typedef unsigned int B6366_u32;
typedef signed int B6366_s32;

#ifdef B6366_POKEMON_FACILITYCLASSTOPICINDEX
extern B6366_u8 gFacilityClassToPicIndex[];
B6366_u8 FacilityClassToPicIndex(B6366_u16 index){return gFacilityClassToPicIndex[index];}
#endif
#else
/* Batch5760: matching C functions from original ASM owner pokemon. */
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY) || defined(B5774_POKEMON_GETMONGENDER) || defined(B5905_POKEMON_COPYMON)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5768_POKEMON_GETNATUREFROMPERSONALITY)

u8 GetNatureFromPersonality(u32 value) { return value%25; }
#elif defined(B5774_POKEMON_GETMONGENDER)
extern u8 GetBoxMonGender(void);
u8 GetMonGender(void) { return GetBoxMonGender(); }




#elif defined(B5905_POKEMON_COPYMON)
/* ABI: CopyMon forwards r0/r1/r2 unchanged to memcpy. */
/* Keep GCC builtin name out of the C declaration while linking to memcpy. */
#define CopyMonMemcpy memcpy
void CopyMon(void *dest, void *src, u32 size) { CopyMonMemcpy(dest, src, size); }
#endif
#endif

#endif /* B6366 ROM-exact matching-C slices */
