typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

typedef void (*SpriteCallback)(void *);

struct SpriteCompat {
  u8 raw00[0x1C];
  SpriteCallback callback;
  s16 x;
  s16 y;
  s16 x2;
  s16 y2;
  u8 raw28[6];
  s16 data[8];
  u8 flags3E;
  u8 raw3F[4];
  u8 subpriority;
};

struct MonMarkingsMenuCompat {
  u16 baseTileTag;
  u16 basePaletteTag;
  u8 markings;
  s8 cursorPos;
  bool8 markingsArray[4];
  u8 cursorBaseY;
  bool8 spriteSheetLoadRequired;
  struct SpriteCompat *windowSprites[2];
  struct SpriteCompat *markingSprites[4];
  struct SpriteCompat *cursorSprite;
  struct SpriteCompat *textSprite;
  const u8 *frameTiles;
  const u16 *framePalette;
  u8 windowSpriteTiles[0x1000];
  u8 unused[0x80];
  u8 tileLoadState;
};

struct SpriteSheetCompat {
  const void *data;
  u16 size;
  u16 tag;
};

struct SpritePaletteCompat {
  const u16 *data;
  u16 tag;
};

struct SpriteTemplateCompat {
  u16 tileTag;
  u16 paletteTag;
  const void *oam;
  const void *const *anims;
  const void *images;
  const void *const *affineAnims;
  void (*callback)(struct SpriteCompat *);
};

#define MAX_SPRITES 64
#define NUM_MON_MARKINGS 4

extern struct MonMarkingsMenuCompat *sMonMarkingsMenu;
extern struct SpriteCompat gSprites[];

extern const u8 sMonMarkings_Gfx[];
extern const u16 sMonMarkings_Pal[];
extern const u8 sOamData_MarkingCombo[];
extern const void *const sAnims_MarkingCombo[];
extern const void *const gDummySpriteAffineAnimTable[];

extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
extern void LoadSpriteSheet(const struct SpriteSheetCompat *sheet);
extern void LoadSpritePalette(const struct SpritePaletteCompat *palette);
extern u8 CreateSprite(const struct SpriteTemplateCompat *template, s16 x,
                       s16 y, u8 subpriority);
extern void RequestDma3Copy(const void *src, void *dest, u16 size, u8 mode);

void TaskDummy7(struct SpriteCompat *sprite) {}

void SpriteCB_Marking(struct SpriteCompat *sprite) {
  if (sMonMarkingsMenu->markingsArray[sprite->data[0]])
    StartSpriteAnim(sprite, 2 * sprite->data[0] + 1);
  else
    StartSpriteAnim(sprite, 2 * sprite->data[0]);
}

void SpriteCB_MonMarkingAllCombos(struct SpriteCompat *sprite) {
  sprite->y = 16 * sMonMarkingsMenu->cursorPos + sprite->data[0];
}

struct SpriteCompat *CreateMonMarkingSprite(u16 tileTag, u16 paletteTag,
                                            const u16 *palette, u16 size);

struct SpriteCompat *CreateMonMarkingAllCombosSprite(u16 tileTag,
                                                     u16 paletteTag,
                                                     const u16 *palette) {
  if (!palette)
    palette = sMonMarkings_Pal;

  return CreateMonMarkingSprite(tileTag, paletteTag, palette,
                                1 << NUM_MON_MARKINGS);
}

struct SpriteCompat *CreateMonMarkingComboSprite(u16 tileTag, u16 paletteTag,
                                                 const u16 *palette) {
  if (!palette)
    palette = sMonMarkings_Pal;

  return CreateMonMarkingSprite(tileTag, paletteTag, palette, 1);
}

struct SpriteCompat *CreateMonMarkingSprite(u16 tileTag, u16 paletteTag,
                                            const u16 *palette, u16 size) {
  u8 spriteId;
  struct SpriteTemplateCompat template;
  struct SpriteSheetCompat sheet = {sMonMarkings_Gfx, 0x80, tileTag};
  struct SpritePaletteCompat sprPalette = {palette, paletteTag};

  template.tileTag = tileTag;
  template.paletteTag = paletteTag;
  template.oam = sOamData_MarkingCombo;
  template.anims = sAnims_MarkingCombo;
  template.images = 0;
  template.affineAnims = gDummySpriteAffineAnimTable;
  template.callback = TaskDummy7;

  sheet.size = size * 0x80;

  LoadSpriteSheet(&sheet);
  LoadSpritePalette(&sprPalette);

  spriteId = CreateSprite(&template, 0, 0, 0);
  if (spriteId != MAX_SPRITES)
    return &gSprites[spriteId];
  else
    return 0;
}

void UpdateMonMarkingTiles(u8 markings, void *dest) {
  RequestDma3Copy(&sMonMarkings_Gfx[markings * 0x80], dest, 0x80, 0x10);
}
