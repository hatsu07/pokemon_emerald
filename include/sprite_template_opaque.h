#ifndef GUARD_SPRITE_TEMPLATE_OPAQUE_H
#define GUARD_SPRITE_TEMPLATE_OPAQUE_H

struct SpriteTemplate {
  u16 tileTag;
  u16 paletteTag;
  const void *oam;
  const void *anims;
  const void *images;
  const void *affineAnims;
  void (*callback)(void *);
};

#endif
