#ifndef GUARD_PALETTE_FADE_BYTE7_H
#define GUARD_PALETTE_FADE_BYTE7_H

/*
 * 8-byte palette fade prefix exposing the raw flags byte at offset 7.
 * The owner must define u8 before including this header.
 */
struct PaletteFadeByte7 {
  u8 raw00[7];
  u8 byte7;
};

#endif
