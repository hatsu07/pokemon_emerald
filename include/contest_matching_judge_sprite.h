#ifndef GUARD_CONTEST_MATCHING_JUDGE_SPRITE_H
#define GUARD_CONTEST_MATCHING_JUDGE_SPRITE_H
/* Japanese Emerald matching-C declarations for the contest judge sprite. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
extern u8 sSpriteSheet_Judge[];
extern u8 gContest2Pal[];
extern u8 sSpriteTemplate_Judge[];
extern u8 gSprites[];
extern void gPriorityABattleAnimSpriteCallbackDummy(void *);
extern void LoadCompressedSpriteSheet(const void *);
extern void LoadCompressedPalette(const void *, u16, u16);
extern u8 CreateSprite(const void *, s16, s16, u8);
#endif
