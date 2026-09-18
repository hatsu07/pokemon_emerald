#ifndef GUARD_BATTLE_ANIM_STATUS_SPRITE_COMPAT_H
#define GUARD_BATTLE_ANIM_STATUS_SPRITE_COMPAT_H

/*
 * Sprite prefix/view shared by the flashing-circle and frozen-ice-cube
 * battle animation status effects.
 * The owner must define u8 and s16 before including this header.
 */
struct BattleAnimStatusSpriteCompat {
    u8 raw00[0x1C];
    void (*callback)(struct BattleAnimStatusSpriteCompat *);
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
