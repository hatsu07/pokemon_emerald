#ifndef GUARD_SPRITE_FULL_COMPAT_H
#define GUARD_SPRITE_FULL_COMPAT_H

/*
 * Full Sprite compatibility layout shared by legacy C owners.
 * The owner must define the primitive types, SpriteCallback, OamData,
 * AnimCmd, AffineAnimCmd, SpriteFrameImage, and SpriteTemplate first.
 */
struct Sprite {
    struct OamData oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    const struct SpriteTemplate *template;
    const void *subspriteTables;
    SpriteCallback callback;
    s16 x, y;
    s16 x2, y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter : 6;
    bool8 animPaused : 1;
    bool8 affineAnimPaused : 1;
    u8 animLoopCounter;
    s16 data[8];
    u16 inUse : 1;
    u16 coordOffsetEnabled : 1;
    u16 invisible : 1;
    u16 flags_3 : 1;
    u16 flags_4 : 1;
    u16 flags_5 : 1;
    u16 flags_6 : 1;
    u16 flags_7 : 1;
    u16 hFlip : 1;
    u16 vFlip : 1;
    u16 animBeginning : 1;
    u16 affineAnimBeginning : 1;
    u16 animEnded : 1;
    u16 affineAnimEnded : 1;
    u16 usingSheet : 1;
    u16 anchored : 1;
    u16 sheetTileStart;
    u8 subspriteTableNum : 6;
    u8 subspriteMode : 2;
    u8 subpriority;
};

#endif
