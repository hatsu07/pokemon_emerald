#include "core/task.h"

typedef void (*AnimScriptCallback)(void);


struct HealthBoxDataCompat {
  u8 rawFlagsLow : 4;
  u8 statusAnimActive : 1;
  u8 rawFlagsHigh : 3;
  u8 raw01[11];
};

struct BattleSpritesDataCompat {
  void *battlerData;
  struct HealthBoxDataCompat *healthBoxesData;
  void *animationData;
  void *battleBars;
};


extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern const u8 gBattleAnims_StatusConditions[];
extern AnimScriptCallback gAnimScriptCallback;
extern u8 gAnimScriptActive;
extern struct BattleSpritesDataCompat *gBattleSpritesDataPtr;

extern void LaunchBattleAnimation(const void *const *anims, u8 animId,
                                  bool8 isMoveAnim);

void Task_DoStatusAnimation(u8 taskId);

void LaunchStatusAnimation(u8 battler, u8 statusAnimId) {
  u8 taskId;

  gBattleAnimAttacker = battler;
  gBattleAnimTarget = battler;
  LaunchBattleAnimation((const void *const *)gBattleAnims_StatusConditions,
                        statusAnimId, FALSE);
  taskId = CreateTask(Task_DoStatusAnimation, 10);
  gTasks[taskId].data[0] = battler;
}

void Task_DoStatusAnimation(u8 taskId) {
  gAnimScriptCallback();
  if (!gAnimScriptActive) {
    gBattleSpritesDataPtr->healthBoxesData[gTasks[taskId].data[0]]
        .statusAnimActive = FALSE;
    DestroyTask(taskId);
  }
}
