typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define FLDEFFOBJ_BIRD 26
#define FLDEFFOBJ_RAYQUAZA 36
#define FLDEFF_NPCFLY_OUT 30
#define SE_M_FLY 0x009E

#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_WININ 0x48
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52

#define BLDCNT_TGT1_BG0 0x0001
#define BLDCNT_EFFECT_BLEND 0x0040
#define BLDCNT_TGT2_BG1 0x0200
#define BLDCNT_TGT2_BG2 0x0400
#define BLDCNT_TGT2_BG3 0x0800
#define BLDCNT_TGT2_OBJ 0x1000
#define BLDCNT_TGT2_BD 0x2000
#define BLDALPHA_BLEND(a, b) ((a) | ((b) << 8))

#define WININ_WIN0_BG_ALL 0x000F
#define WININ_WIN0_OBJ 0x0010
#define WININ_WIN0_CLR 0x0020
#define WININ_WIN1_BG_ALL 0x0F00
#define WININ_WIN1_OBJ 0x1000
#define WININ_WIN1_CLR 0x2000

#define BG_PLTT_ID(n) ((n) * 16)
#define VRAM (0x6 << 24)
#define BG_CHAR_ADDR(n) (VRAM + (n) * 0x4000)
#define BG_SCREEN_ADDR(n) (VRAM + (n) * 0x800)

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

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);

struct Sprite {
  struct OamData oam;
  u8 pad08[0x14];
  SpriteCallback callback;
  s16 x;
  s16 y;
  s16 x2;
  s16 y2;
  u8 pad28[6];
  s16 data[8];
  u8 invisible : 1;
  u8 coordOffsetEnabled : 1;
  u8 animPaused : 1;
  u8 affineAnimPaused : 1;
  u8 animBeginning : 1;
  u8 affineAnimBeginning : 1;
  u8 animEnded : 1;
  u8 affineAnimEnded : 1;
  u8 pad3F[5];
};

extern const void *const gFieldEffectObjectTemplatePointers[];
extern struct Sprite gSprites[64];
extern s32 gFieldEffectArguments[8];
extern u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void PlaySE(u16 songNum);
extern s16 Cos(s16 angle, s16 amplitude);
extern s16 Sin(s16 angle, s16 amplitude);
extern void FieldEffectStop(struct Sprite *sprite, u8 id);

extern const u16 sSpotlight_Pal[16];
extern const u8 sSpotlight_Gfx[0xBC0];

void SpriteCB_NPCFlyOut(struct Sprite *sprite);

u8 FldEff_RayquazaSpotlight(void) {
  u8 i, j, k;
  u8 spriteId = CreateSprite(
      gFieldEffectObjectTemplatePointers[FLDEFFOBJ_RAYQUAZA], 120, -24, 1);
  struct Sprite *sprite = &gSprites[spriteId];

  sprite->oam.priority = 1;
  sprite->oam.paletteNum = 4;
  sprite->data[0] = 0;
  sprite->data[1] = 0;
  sprite->data[2] = 0;
  sprite->data[3] = -1;
  sprite->data[4] = sprite->y;
  sprite->data[5] = 0;
  SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT1_BG0 | BLDCNT_EFFECT_BLEND |
                                   BLDCNT_TGT2_BG1 | BLDCNT_TGT2_BG2 |
                                   BLDCNT_TGT2_BG3 | BLDCNT_TGT2_OBJ |
                                   BLDCNT_TGT2_BD);
  SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(14, 14));
  SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_BG_ALL | WININ_WIN0_OBJ |
                                  WININ_WIN0_CLR | WININ_WIN1_BG_ALL |
                                  WININ_WIN1_OBJ | WININ_WIN1_CLR);
  LoadPalette(sSpotlight_Pal, BG_PLTT_ID(12), 32);
  SetGpuReg(REG_OFFSET_BG0VOFS, 120);
  for (i = 3; i < 15; i++) {
    for (j = 12; j < 18; j++) {
      ((u16 *)(BG_SCREEN_ADDR(31)))[i * 32 + j] = 0xBFF4 + i * 6 + j + 1;
    }
  }
  for (k = 0; k < 90; k++) {
    for (i = 0; i < 8; i++) {
      *(u16 *)(BG_CHAR_ADDR(2) + (k + 1) * 32 + i * 4) =
          (sSpotlight_Gfx[k * 32 + i * 4 + 1] << 8) +
          sSpotlight_Gfx[k * 32 + i * 4];
      *(u16 *)(BG_CHAR_ADDR(2) + (k + 1) * 32 + i * 4 + 2) =
          (sSpotlight_Gfx[k * 32 + i * 4 + 3] << 8) +
          sSpotlight_Gfx[k * 32 + i * 4 + 2];
    }
  }
  return spriteId;
}

u8 FldEff_NPCFlyOut(void) {
  u8 spriteId = CreateSprite(gFieldEffectObjectTemplatePointers[FLDEFFOBJ_BIRD],
                             0x78, 0, 1);
  struct Sprite *sprite = &gSprites[spriteId];

  sprite->oam.paletteNum = 0;
  sprite->oam.priority = 1;
  sprite->callback = SpriteCB_NPCFlyOut;
  sprite->data[1] = gFieldEffectArguments[0];
  PlaySE(SE_M_FLY);
  return spriteId;
}

void SpriteCB_NPCFlyOut(struct Sprite *sprite) {
  struct Sprite *npcSprite;

  sprite->x2 = Cos(sprite->data[2], 0x8c);
  sprite->y2 = Sin(sprite->data[2], 0x48);
  sprite->data[2] = (sprite->data[2] + 4) & 0xff;
  if (sprite->data[0]) {
    npcSprite = &gSprites[sprite->data[1]];
    npcSprite->coordOffsetEnabled = FALSE;
    npcSprite->x = sprite->x + sprite->x2;
    npcSprite->y = sprite->y + sprite->y2 - 8;
    npcSprite->x2 = 0;
    npcSprite->y2 = 0;
  }

  if (sprite->data[2] >= 0x80)
    FieldEffectStop(sprite, FLDEFF_NPCFLY_OUT);
}
