#include "core/task.h"
#include "battle/battle_anim_sprite_compat.h"

#define B_SIDE_PLAYER 0
#define ANIM_ATTACKER 0

#define BATTLER_COORD_X 0
#define BATTLER_COORD_Y 1
#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3

#define BATTLER_COORD_ATTR_HEIGHT 0
#define BATTLER_COORD_ATTR_WIDTH 1

#define SCANLINE_EFFECT_DMACNT_16BIT 0xA2600001

#define REG_BG1HOFS (*(volatile u16 *)0x04000014)
#define REG_BG2HOFS (*(volatile u16 *)0x04000018)

typedef void (*SpriteCallback)(struct BattleAnimSpriteCompat *);



struct ScanlineEffectParamsCompat {
  volatile u16 *dmaDest;
  u32 dmaControl;
  u8 initState;
  u8 unused9;
  u16 unusedA;
};

struct ScanlineEffectCompat {
  u8 raw00[20];
  u8 srcBuffer;
  u8 state;
};

extern s16 gBattleAnimArgs[];
extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern u8 gBattlerAttacker;
extern s16 gBattle_BG1_X;
extern s16 gBattle_BG2_X;
extern u16 gScanlineEffectRegBuffers[2][0x3C0];
extern const s16 gSineTable[256];
extern struct ScanlineEffectCompat gScanlineEffect;

extern u8 GetBattlerSpriteCoord(u8 battlerId, u8 coordType);
extern u8 GetBattlerSide(u8 battlerId);
extern u16 GetBattlerSpriteCoordAttr(u8 battlerId, u8 attr);
extern u8 GetBattlerSpriteBGPriorityRank(u8 battlerId);
extern u8 GetBattlerYCoordWithElevation(u8 battlerId);

extern s16 Sin(s16 angle, s16 amplitude);
extern s16 Cos(s16 angle, s16 amplitude);

extern void SetSpriteCoordsToAnimAttackerCoords(struct BattleAnimSpriteCompat *sprite);
extern void SetAnimSpriteInitialXOffset(struct BattleAnimSpriteCompat *sprite,
                                        s16 xOffset);
extern void StartSpriteAnim(struct BattleAnimSpriteCompat *sprite, u8 animNum);
extern void StartSpriteAffineAnim(struct BattleAnimSpriteCompat *sprite, u8 animNum);
extern void StoreSpriteCallbackInData6(struct BattleAnimSpriteCompat *sprite,
                                       SpriteCallback callback);
extern void ScanlineEffect_SetParams(struct ScanlineEffectParamsCompat params);

extern void DestroySpriteAndMatrix(struct BattleAnimSpriteCompat *sprite);
extern void TranslateSpriteLinearAndFlicker(struct BattleAnimSpriteCompat *sprite);
extern void InitAndRunAnimFastLinearTranslation(struct BattleAnimSpriteCompat *sprite);
extern void RunStoredCallbackWhenAnimEnds(struct BattleAnimSpriteCompat *sprite);
extern void DestroyAnimSprite(struct BattleAnimSpriteCompat *sprite);
extern void DestroyAnimVisualTask(u8 taskId);

extern void AnimOverheatFlame_Step(struct BattleAnimSpriteCompat *sprite);
extern u16 sOverheatFlameData[7];

void AnimOutrageFlame(struct BattleAnimSpriteCompat *sprite);
void StartDragonFireTranslation(struct BattleAnimSpriteCompat *sprite);
void AnimDragonRageFirePlume(struct BattleAnimSpriteCompat *sprite);
void AnimDragonFireToTarget(struct BattleAnimSpriteCompat *sprite);
void AnimDragonDanceOrb(struct BattleAnimSpriteCompat *sprite);
void AnimDragonDanceOrb_Step(struct BattleAnimSpriteCompat *sprite);
void AnimTask_DragonDanceWaver(u8 taskId);
void AnimTask_DragonDanceWaver_Step(u8 taskId);
void UpdateDragonDanceScanlineEffect(struct Task *task);
void AnimOverheatFlame(struct BattleAnimSpriteCompat *sprite);

void AnimOutrageFlame(struct BattleAnimSpriteCompat *sprite) {
  sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
  sprite->y =
      GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);

  if (GetBattlerSide(gBattleAnimAttacker) != B_SIDE_PLAYER) {
    sprite->x -= gBattleAnimArgs[0];
    gBattleAnimArgs[3] = -gBattleAnimArgs[3];
    gBattleAnimArgs[4] = -gBattleAnimArgs[4];
  } else {
    sprite->x += gBattleAnimArgs[0];
  }

  sprite->y += gBattleAnimArgs[1];
  sprite->data[0] = gBattleAnimArgs[2];
  sprite->data[1] = gBattleAnimArgs[3];
  sprite->data[3] = gBattleAnimArgs[4];
  sprite->data[5] = gBattleAnimArgs[5];
  sprite->invisible = TRUE;
  StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
  sprite->callback = TranslateSpriteLinearAndFlicker;
}

void StartDragonFireTranslation(struct BattleAnimSpriteCompat *sprite) {
  SetSpriteCoordsToAnimAttackerCoords(sprite);

  sprite->data[2] = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2);
  sprite->data[4] =
      GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET);

  if (GetBattlerSide(gBattleAnimAttacker) != B_SIDE_PLAYER) {
    sprite->x -= gBattleAnimArgs[1];
    sprite->y += gBattleAnimArgs[1];
    sprite->data[2] -= gBattleAnimArgs[2];
    sprite->data[4] += gBattleAnimArgs[3];
  } else {
    sprite->x += gBattleAnimArgs[0];
    sprite->y += gBattleAnimArgs[1];
    sprite->data[2] += gBattleAnimArgs[2];
    sprite->data[4] += gBattleAnimArgs[3];
    StartSpriteAnim(sprite, 1);
  }

  sprite->data[0] = gBattleAnimArgs[4];
  sprite->callback = InitAndRunAnimFastLinearTranslation;
  StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
}

void AnimDragonRageFirePlume(struct BattleAnimSpriteCompat *sprite) {
  if (gBattleAnimArgs[0] == ANIM_ATTACKER) {
    sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y);
  } else {
    sprite->x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X);
    sprite->y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y);
  }

  SetAnimSpriteInitialXOffset(sprite, gBattleAnimArgs[1]);
  sprite->y += gBattleAnimArgs[2];
  sprite->callback = RunStoredCallbackWhenAnimEnds;
  StoreSpriteCallbackInData6(sprite, DestroySpriteAndMatrix);
}

void AnimDragonFireToTarget(struct BattleAnimSpriteCompat *sprite) {
  if (GetBattlerSide(gBattleAnimAttacker) != B_SIDE_PLAYER)
    StartSpriteAffineAnim(sprite, 1);

  StartDragonFireTranslation(sprite);
}

void AnimDragonDanceOrb(struct BattleAnimSpriteCompat *sprite) {
  u16 height;
  u16 width;

  sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
  sprite->y =
      GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET);

  sprite->data[4] = 0;
  sprite->data[5] = 1;
  sprite->data[6] = gBattleAnimArgs[0];

  height =
      GetBattlerSpriteCoordAttr(gBattlerAttacker, BATTLER_COORD_ATTR_HEIGHT);
  width = GetBattlerSpriteCoordAttr(gBattlerAttacker, BATTLER_COORD_ATTR_WIDTH);

  if (height > width)
    sprite->data[7] = height / 2;
  else
    sprite->data[7] = width / 2;

  sprite->x2 = Cos(sprite->data[6], sprite->data[7]);
  sprite->y2 = Sin(sprite->data[6], sprite->data[7]);
  sprite->callback = AnimDragonDanceOrb_Step;
}

void AnimDragonDanceOrb_Step(struct BattleAnimSpriteCompat *sprite) {
  switch (sprite->data[0]) {
  case 0:
    sprite->data[6] = (sprite->data[6] - sprite->data[5]) & 0xFF;
    sprite->x2 = Cos(sprite->data[6], sprite->data[7]);
    sprite->y2 = Sin(sprite->data[6], sprite->data[7]);

    if (++sprite->data[4] > 5) {
      sprite->data[4] = 0;
      if (sprite->data[5] <= 15 && ++sprite->data[5] > 15)
        sprite->data[5] = 16;
    }

    if (++sprite->data[3] > 0x3C) {
      sprite->data[3] = 0;
      sprite->data[0]++;
    }
    break;

  case 1:
    sprite->data[6] = (sprite->data[6] - sprite->data[5]) & 0xFF;

    if (sprite->data[7] <= 0x95 && (sprite->data[7] += 8) > 0x95)
      sprite->data[7] = 0x96;

    sprite->x2 = Cos(sprite->data[6], sprite->data[7]);
    sprite->y2 = Sin(sprite->data[6], sprite->data[7]);

    if (++sprite->data[4] > 5) {
      sprite->data[4] = 0;
      if (sprite->data[5] <= 15 && ++sprite->data[5] > 15)
        sprite->data[5] = 16;
    }

    if (++sprite->data[3] > 20)
      DestroyAnimSprite(sprite);
    break;
  }
}

void AnimTask_DragonDanceWaver(u8 taskId) {
  struct ScanlineEffectParamsCompat scanlineParams;
  struct Task *task;
  u16 i;
  u8 y;

  task = &gTasks[taskId];

  if (GetBattlerSpriteBGPriorityRank(gBattleAnimAttacker) == 1) {
    scanlineParams.dmaDest = &REG_BG1HOFS;
    task->data[2] = gBattle_BG1_X;
  } else {
    scanlineParams.dmaDest = &REG_BG2HOFS;
    task->data[2] = gBattle_BG2_X;
  }

  scanlineParams.dmaControl = SCANLINE_EFFECT_DMACNT_16BIT;
  scanlineParams.initState = 1;
  scanlineParams.unused9 = 0;

  y = GetBattlerYCoordWithElevation(gBattleAnimAttacker);
  task->data[3] = y - 32;
  task->data[4] = y + 32;

  if (task->data[3] < 0)
    task->data[3] = 0;

  for (i = task->data[3]; i <= task->data[4]; i++) {
    gScanlineEffectRegBuffers[0][i] = task->data[2];
    gScanlineEffectRegBuffers[1][i] = task->data[2];
  }

  ScanlineEffect_SetParams(scanlineParams);
  task->func = AnimTask_DragonDanceWaver_Step;
}

void AnimTask_DragonDanceWaver_Step(u8 taskId) {
  struct Task *task;

  task = &gTasks[taskId];

  switch (task->data[0]) {
  case 0:
    if (++task->data[7] > 1) {
      task->data[7] = 0;
      if (++task->data[6] == 3)
        task->data[0]++;
    }
    UpdateDragonDanceScanlineEffect(task);
    break;

  case 1:
    if (++task->data[1] > 0x3C)
      task->data[0]++;
    UpdateDragonDanceScanlineEffect(task);
    break;

  case 2:
    if (++task->data[7] > 1) {
      task->data[7] = 0;
      if (--task->data[6] == 0)
        task->data[0]++;
    }
    UpdateDragonDanceScanlineEffect(task);
    break;

  case 3:
    gScanlineEffect.state = 3;
    task->data[0]++;
    break;

  case 4:
    DestroyAnimVisualTask(taskId);
    break;
  }
}

void UpdateDragonDanceScanlineEffect(struct Task *task) {
  u16 sineIndex;
  u16 i;

  sineIndex = task->data[5];

  for (i = task->data[3]; i <= task->data[4]; i++) {
    gScanlineEffectRegBuffers[gScanlineEffect.srcBuffer][i] =
        ((gSineTable[sineIndex] * task->data[6]) >> 7) + task->data[2];

    sineIndex = (sineIndex + 8) & 0xFF;
  }

  task->data[5] = (task->data[5] + 9) & 0xFF;
}

void AnimOverheatFlame(struct BattleAnimSpriteCompat *sprite) {
  s32 i;
  s32 yAmplitude;

  yAmplitude = (gBattleAnimArgs[2] * 3) / 5;

  sprite->x = GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_X_2);
  sprite->y =
      GetBattlerSpriteCoord(gBattleAnimAttacker, BATTLER_COORD_Y_PIC_OFFSET) +
      gBattleAnimArgs[4];

  sprite->data[1] = Cos(gBattleAnimArgs[1], gBattleAnimArgs[2]);
  sprite->data[2] = Sin(gBattleAnimArgs[1], yAmplitude);

  sprite->x += sprite->data[1] * gBattleAnimArgs[0];
  sprite->y += sprite->data[2] * gBattleAnimArgs[0];

  sprite->data[3] = gBattleAnimArgs[3];
  sprite->callback = AnimOverheatFlame_Step;

  for (i = 0; i < 7; i++)
    sOverheatFlameData[i] = sprite->data[i];
}
