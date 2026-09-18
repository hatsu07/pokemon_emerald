#ifndef GUARD_SPRITE_PALETTE_VOID_H
#define GUARD_SPRITE_PALETTE_VOID_H

/* The owner must define u16 before including this header. */

struct SpritePalette {
  const void *data;
  u16 tag;
};

#endif
