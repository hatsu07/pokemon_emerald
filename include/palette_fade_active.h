#ifndef GUARD_PALETTE_FADE_ACTIVE_H
#define GUARD_PALETTE_FADE_ACTIVE_H

/*
 * 8-byte palette fade prefix through the active flag.
 * The owner must define u8 before including this header.
 */
struct PaletteFadeActive {
  u8 raw00[7];
  u8 rawFlags : 7;
  u8 active : 1;
};

#endif
