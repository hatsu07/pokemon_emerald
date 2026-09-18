#ifndef GUARD_BATTLE_ANIM_SPRITE_COMPAT_H
#define GUARD_BATTLE_ANIM_SPRITE_COMPAT_H

/*
 * Sprite compatibility view shared by battle animation owners.
 * The owner must define u8 and s16 before including this header.
 */
struct BattleAnimSpriteCompat {
    u8 raw00[0x1C];
    void (*callback)(struct BattleAnimSpriteCompat *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 raw28[6];
    s16 data[8];
    u8 animEnded : 1;
    u8 affineAnimEnded : 1;
    u8 invisible : 1;
    u8 flagsRest : 5;
    u8 raw3F[4];
    u8 subpriority;
};

#endif
