#ifndef GUARD_SPRITE_COMPAT_H
#define GUARD_SPRITE_COMPAT_H

/*
 * 0x44-byte Sprite compatibility layout used by legacy C owners.
 * The owner must define u8 and s16 before including this header.
 */
struct Sprite {
    u8 pad00[0x1C];
    void (*callback)(struct Sprite *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E;
    u8 flags3F;
    u8 pad40[4];
};

#endif
