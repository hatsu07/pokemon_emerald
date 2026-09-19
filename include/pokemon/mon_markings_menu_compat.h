#ifndef GUARD_MON_MARKINGS_MENU_COMPAT_H
#define GUARD_MON_MARKINGS_MENU_COMPAT_H

struct SpriteCompat;

struct MonMarkingsMenuCompat {
    u16 baseTileTag;
    u16 basePaletteTag;
    u8 markings;
    s8 cursorPos;
    bool8 markingsArray[4];
    u8 cursorBaseY;
    bool8 spriteSheetLoadRequired;
    struct SpriteCompat *windowSprites[2];
    struct SpriteCompat *markingSprites[4];
    struct SpriteCompat *cursorSprite;
    struct SpriteCompat *textSprite;
    const u8 *frameTiles;
    const u16 *framePalette;
    u8 windowSpriteTiles[0x1000];
    u8 unused[0x80];
    u8 tileLoadState;
};

#endif
