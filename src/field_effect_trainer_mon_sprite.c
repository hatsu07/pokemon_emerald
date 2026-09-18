typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

#define TRUE 1
#define MAX_SPRITES 64
#define PLTT_SIZE_4BPP 0x20

typedef void (*SpriteCallback)(void *);

struct CompressedSpriteSheet {
  const void *data;
  u16 size;
  u16 tag;
};

struct CompressedSpritePalette {
  const void *data;
  u16 tag;
  u16 padding;
};

struct OamDataStub {
  u16 y : 8;
  u16 affineMode : 2;
  u16 objMode : 2;
  u16 mosaic : 1;
  u16 bpp : 1;
  u16 shape : 2;
  u16 x : 9;
  u16 matrixNum : 5;
  u16 size : 2;
  u16 tileNum : 10;
  u16 priority : 2;
  u16 paletteNum : 4;
  u16 affineParam;
};

struct SpriteTemplate {
  u16 tileTag;
  u16 paletteTag;
  const void *oam;
  const void *anims;
  const void *images;
  const void *affineAnims;
  SpriteCallback callback;
};

struct SpriteStub {
  struct OamDataStub oam;
};

extern const struct CompressedSpriteSheet gTrainerFrontPicTable[];
extern const struct CompressedSpritePalette gTrainerFrontPicPaletteTable[];
extern struct CompressedSpritePalette gMonPaletteTable[];
extern const struct OamDataStub sFieldEffectTrainerOamAndBirchImageData;
extern const struct CompressedSpritePalette sNewGameBirchPaletteAndAnimData;
extern const struct SpriteTemplate gNewGameBirchSpriteTemplate;
extern const void *const gDummySpriteAnimTable[];
extern const void *const gDummySpriteAffineAnimTable[];

extern void SpriteCallbackDummy(void *sprite);
extern void LoadCompressedSpritePaletteOverrideBuffer(
    const struct CompressedSpritePalette *palette, void *buffer);
extern void LoadCompressedSpriteSheetOverrideBuffer(
    const struct CompressedSpriteSheet *sheet, void *buffer);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y,
                       u8 subpriority);
extern void LZDecompressWram(const void *src, void *dest);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
extern u8 LoadSpritePalette(const struct CompressedSpritePalette *palette);
extern u16 CreateMonPicSprite_HandleDeoxys(u16 species, u32 otId,
                                           u32 personality, bool8 isFrontPic,
                                           s16 x, s16 y, u8 paletteSlot,
                                           u16 paletteTag);
extern u8 IndexOfSpritePaletteTag(u16 tag);
extern void PreservePaletteInWeather(u8 paletteIndex);
extern const struct CompressedSpritePalette *
GetMonSpritePalStructFromOtIdPersonality(u16 species, u32 otId,
                                         u32 personality);
extern void ResetPreservedPalettesInWeather(void);
extern void FreeOamMatrix(u8 matrixNum);
extern void FreeAndDestroyMonPicSprite(u8 spriteId);

u8 CreateTrainerSprite(u8 trainerSpriteID, s16 x, s16 y, u8 subpriority,
                       u8 *buffer) {
  struct SpriteTemplate spriteTemplate;

  LoadCompressedSpritePaletteOverrideBuffer(
      &gTrainerFrontPicPaletteTable[trainerSpriteID], buffer);
  LoadCompressedSpriteSheetOverrideBuffer(
      &gTrainerFrontPicTable[trainerSpriteID], buffer);
  spriteTemplate.tileTag = gTrainerFrontPicTable[trainerSpriteID].tag;
  spriteTemplate.paletteTag = gTrainerFrontPicPaletteTable[trainerSpriteID].tag;
  spriteTemplate.oam = &sFieldEffectTrainerOamAndBirchImageData;
  spriteTemplate.anims = gDummySpriteAnimTable;
  spriteTemplate.images = 0;
  spriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
  spriteTemplate.callback = SpriteCallbackDummy;
  return CreateSprite(&spriteTemplate, x, y, subpriority);
}

void LoadTrainerGfx_TrainerCard(u8 gender, u16 palOffset, u8 *dest) {
  LZDecompressWram(gTrainerFrontPicTable[gender].data, dest);
  LoadCompressedPalette(gTrainerFrontPicPaletteTable[gender].data, palOffset,
                        PLTT_SIZE_4BPP);
}

u8 AddNewGameBirchObject(s16 x, s16 y, u8 subpriority) {
  LoadSpritePalette(&sNewGameBirchPaletteAndAnimData);
  return CreateSprite(&gNewGameBirchSpriteTemplate, x, y, subpriority);
}

u8 CreateMonSprite_PicBox(u16 species, s16 x, s16 y, u8 subpriority) {
  s32 spriteId = CreateMonPicSprite_HandleDeoxys(
      species, 0, 0x8000, TRUE, x, y, 0, gMonPaletteTable[species].tag);

  PreservePaletteInWeather(
      IndexOfSpritePaletteTag(gMonPaletteTable[species].tag) + 0x10);
  if (spriteId == 0xFFFF)
    return MAX_SPRITES;
  else
    return spriteId;
}

u8 CreateMonSprite_FieldMove(u16 species, u32 otId, u32 personality, s16 x,
                             s16 y, u8 subpriority) {
  const struct CompressedSpritePalette *spritePalette =
      GetMonSpritePalStructFromOtIdPersonality(species, otId, personality);
  u16 spriteId = CreateMonPicSprite_HandleDeoxys(
      species, otId, personality, TRUE, x, y, 0, spritePalette->tag);

  PreservePaletteInWeather(IndexOfSpritePaletteTag(spritePalette->tag) + 0x10);
  if (spriteId == 0xFFFF)
    return MAX_SPRITES;
  else
    return spriteId;
}

void FreeResourcesAndDestroySprite(struct SpriteStub *sprite, u8 spriteId) {
  ResetPreservedPalettesInWeather();
  if (((u32)sprite->oam.affineMode << 30) != 0)
    FreeOamMatrix(sprite->oam.matrixNum);
  FreeAndDestroyMonPicSprite(spriteId);
}
