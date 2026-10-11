#ifndef GUARD_CONTEST_MATCHING_MOVE_EFFECT_SYMBOL_TILE_OFFSET_JP_H
#define GUARD_CONTEST_MATCHING_MOVE_EFFECT_SYMBOL_TILE_OFFSET_JP_H
/* JP ROM-exact contest effect and move layouts for isolated AGBCC module. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct ContestMoveProbe {u8 effect;u8 category;u8 pad[6];};
struct ContestEffectProbe {u8 type;u8 pad[3];};
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestEffectProbe gContestEffects[];
#endif
