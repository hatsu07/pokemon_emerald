#ifndef GUARD_SPRITE_H
#define GUARD_SPRITE_H

#include "global.h"

struct OamData {
  u32 y : 8;
  u32 affineMode : 2;
  u32 objMode : 2;
  u32 mosaic : 1;
  u32 bpp : 1;
  u32 shape : 2;
  u32 x : 9;
  u32 matrixNum : 5;
  u32 size : 2;
  u16 tileNum : 10;
  u16 priority : 2;
  u16 paletteNum : 4;
  u16 affineParam;
};

struct SpriteSheet {
  const void *data;
  u16 size;
  u16 tag;
};

#endif
