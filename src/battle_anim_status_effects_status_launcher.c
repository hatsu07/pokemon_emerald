typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

typedef void (*TaskFunc)(u8);
typedef void (*AnimScriptCallback)(void);

struct TaskCompat {
  TaskFunc func;
  u8 isActive;
  u8 prev;
  u8 next;
  u8 priority;
  s16 data[16];
};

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

#define FALSE 0

extern u8 gBattleAnimAttacker;
extern u8 gBattleAnimTarget;
extern const u8 gBattleAnims_StatusConditions[];
extern struct TaskCompat gTasks[];
extern AnimScriptCallback gAnimScriptCallback;
extern u8 gAnimScriptActive;
extern struct BattleSpritesDataCompat *gBattleSpritesDataPtr;

extern void LaunchBattleAnimation(const void *const *anims, u8 animId,
                                  bool8 isMoveAnim);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);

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
