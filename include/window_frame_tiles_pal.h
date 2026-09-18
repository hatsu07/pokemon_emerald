#ifndef GUARD_WINDOW_FRAME_TILES_PAL_H
#define GUARD_WINDOW_FRAME_TILES_PAL_H

/*
 * Window frame graphics and palette pair.
 * The owner must define u8 and u16 before including this header.
 */
struct WindowFrameTilesPal {
    const u8 *tiles;
    const u16 *pal;
};

#endif
