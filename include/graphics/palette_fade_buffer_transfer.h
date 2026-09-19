#ifndef GUARD_PALETTE_FADE_BUFFER_TRANSFER_H
#define GUARD_PALETTE_FADE_BUFFER_TRANSFER_H

/*
 * Palette fade prefix through bufferTransferDisabled.
 * The owner must define u8 before including this header.
 */
struct PaletteFadeCompat {
  u8 raw00[8];
  u8 rawFlags : 7;
  u8 bufferTransferDisabled : 1;
};

#endif
