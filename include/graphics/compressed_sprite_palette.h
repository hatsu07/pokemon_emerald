#ifndef GUARD_COMPRESSED_SPRITE_PALETTE_H
#define GUARD_COMPRESSED_SPRITE_PALETTE_H

/*
 * 8-byte compressed sprite palette descriptor.
 * The owner must define u16 and u32 before including this header.
 */
struct CompressedSpritePalette {
  const u32 *data;
  u16 tag;
};

#endif
