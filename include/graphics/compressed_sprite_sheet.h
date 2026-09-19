#ifndef GUARD_COMPRESSED_SPRITE_SHEET_H
#define GUARD_COMPRESSED_SPRITE_SHEET_H

/*
 * 8-byte compressed sprite sheet descriptor.
 * The owner must define u16 and u32 before including this header.
 */
struct CompressedSpriteSheet {
  const u32 *data;
  u16 size;
  u16 tag;
};

#endif
