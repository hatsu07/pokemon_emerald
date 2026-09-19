#ifndef GUARD_FIELD_EFFECT_WARP_SPRITE_COMPAT_H
#define GUARD_FIELD_EFFECT_WARP_SPRITE_COMPAT_H

/*
 * 0x44-byte Sprite compatibility layout used by warp field effects.
 * The owner must define u8, s8, s16, and struct OamData before including.
 */
struct Sprite {
    struct OamData oam;
    u8 pad08[0x18];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 pad2C[0x16];
    u8 subspriteTableNum : 6;
    u8 subspriteMode : 2;
    u8 subpriority;
};

#endif
