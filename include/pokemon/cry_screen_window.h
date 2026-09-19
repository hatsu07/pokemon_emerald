#ifndef GUARD_CRY_SCREEN_WINDOW_H
#define GUARD_CRY_SCREEN_WINDOW_H

/*
 * Shared Pokedex cry-screen window parameters.
 * The owner must define u8 and u16 before including this header.
 */
struct CryScreenWindow {
    u16 unusedValue;
    u8 unused;
    u8 paletteNo;
    u8 xPos;
    u8 yPos;
};

#endif
