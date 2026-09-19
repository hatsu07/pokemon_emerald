#ifndef GUARD_SPRITE_H
#define GUARD_SPRITE_H

#include "core/global.h"
#include "graphics/oam_data_u32.h"
#include "graphics/sprite_sheet.h"



struct Sprite;
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;

struct SpriteTemplate {
  u16 tileTag;
  u16 paletteTag;
  const struct OamData *oam;
  const union AnimCmd *const *anims;
  const struct SpriteFrameImage *images;
  const union AffineAnimCmd *const *affineAnims;
  void (*callback)(struct Sprite *);
};

#endif
