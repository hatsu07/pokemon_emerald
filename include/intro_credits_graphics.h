#ifndef GUARD_INTRO_CREDITS_GRAPHICS_H
#define GUARD_INTRO_CREDITS_GRAPHICS_H

struct SpriteCompat;
struct IntroCreditsSpriteMetadata;
union AnimCmd;

void load_intro_part2_graphics(u8 scenery);
void SetIntroPart2BgCnt(u8 scenery);
void LoadCreditsSceneGraphics(u8 scene);
void SetCreditsSceneBgCnt(u8 scene);
u8 CreateBicycleAnimationTask(u8 mode, u16 bg1Speed, u16 bg2Speed, u16 bg3Speed);
void Task_BicycleBgAnimation(u8 taskId);
void CycleSceneryPalette(u8 mode);
void SpriteCB_MovingScenery(struct SpriteCompat *sprite);
void CreateMovingScenerySprites(bool8 hasVerticalMove, const struct IntroCreditsSpriteMetadata *metadata, const union AnimCmd *const *anims, u8 numSprites);
void CreateIntroCreditsCloudSprites(void);
void CreateTreeSprites(void);
void CreateHouseSprites(void);
void nullsub_65(struct SpriteCompat *sprite);
void SpriteCB_Bicycle(struct SpriteCompat *sprite);
u8 intro_create_brendan_sprite(s16 x, s16 y);
u8 intro_create_may_sprite(s16 x, s16 y);
void nullsub_66(struct SpriteCompat *sprite);
void SpriteCB_FlygonRightHalf(struct SpriteCompat *sprite);
u8 intro_create_flygon_sprite(s16 x, s16 y);
u8 CreateIntroFlygonSprite(s16 x, s16 y);

#endif // GUARD_INTRO_CREDITS_GRAPHICS_H

