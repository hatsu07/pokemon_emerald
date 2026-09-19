#ifndef GUARD_SPRITE_SHEET_H
#define GUARD_SPRITE_SHEET_H

#include "global.h"

struct SpriteSheet {
  const void *data;
  u16 size;
  u16 tag;
};

#endif
