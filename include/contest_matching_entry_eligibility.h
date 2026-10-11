#ifndef GUARD_CONTEST_MATCHING_ENTRY_ELIGIBILITY_H
#define GUARD_CONTEST_MATCHING_ENTRY_ELIGIBILITY_H
/* Matching Japanese contest eligibility probe declarations (isolated AGBCC module). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct Pokemon;
extern u32 GetMonData(struct Pokemon *,int);
extern u16 gSpecialVar_ContestCategory;
extern u16 gSpecialVar_ContestRank;
#endif
