typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u16 bool16;

typedef void (*TaskFunc)(u8);

struct TaskCompat {
  TaskFunc func;
  u8 isActive;
  u8 prev;
  u8 next;
  u8 priority;
  s16 data[16];
};

struct BattleAnimationDataCompat {
  u16 animArg;
};

struct BattleSpritesDataCompat {
  u8 raw00[8];
  struct BattleAnimationDataCompat *animationData;
};

#define FALSE 0
#define TRUE 1

#define STAT_ANIM_PAL_ATK 0
#define STAT_ANIM_PAL_DEF 1
#define STAT_ANIM_PAL_ACC 2
#define STAT_ANIM_PAL_SPEED 3
#define STAT_ANIM_PAL_EVASION 4
#define STAT_ANIM_PAL_SPATK 5
#define STAT_ANIM_PAL_SPDEF 6
#define STAT_ANIM_PAL_MULTIPLE 0xFF

#define STAT_ANIM_PLUS1_ATK 15
#define STAT_ANIM_PLUS1_DEF 16
#define STAT_ANIM_PLUS1_SPEED 17
#define STAT_ANIM_PLUS1_SPATK 18
#define STAT_ANIM_PLUS1_SPDEF 19
#define STAT_ANIM_PLUS1_ACC 20
#define STAT_ANIM_PLUS1_EVASION 21

#define STAT_ANIM_MINUS1_ATK 22
#define STAT_ANIM_MINUS1_DEF 23
#define STAT_ANIM_MINUS1_SPEED 24
#define STAT_ANIM_MINUS1_SPATK 25
#define STAT_ANIM_MINUS1_SPDEF 26
#define STAT_ANIM_MINUS1_ACC 27
#define STAT_ANIM_MINUS1_EVASION 28

#define STAT_ANIM_PLUS2_ATK 39
#define STAT_ANIM_PLUS2_DEF 40
#define STAT_ANIM_PLUS2_SPEED 41
#define STAT_ANIM_PLUS2_SPATK 42
#define STAT_ANIM_PLUS2_SPDEF 43
#define STAT_ANIM_PLUS2_ACC 44
#define STAT_ANIM_PLUS2_EVASION 45

#define STAT_ANIM_MINUS2_ATK 46
#define STAT_ANIM_MINUS2_DEF 47
#define STAT_ANIM_MINUS2_SPEED 48
#define STAT_ANIM_MINUS2_SPATK 49
#define STAT_ANIM_MINUS2_SPDEF 50
#define STAT_ANIM_MINUS2_ACC 51
#define STAT_ANIM_MINUS2_EVASION 52

#define STAT_ANIM_MULTIPLE_PLUS1 55
#define STAT_ANIM_MULTIPLE_PLUS2 56
#define STAT_ANIM_MULTIPLE_MINUS1 57
#define STAT_ANIM_MULTIPLE_MINUS2 58

extern struct BattleSpritesDataCompat *gBattleSpritesDataPtr;
extern s16 gBattleAnimArgs[];
extern struct TaskCompat gTasks[];

extern void DestroyAnimVisualTask(u8 taskId);
extern void InitStatsChangeAnimation(u8 taskId);

void AnimTask_StatsChange(u8 taskId) {
  bool16 goesDown = FALSE;
  s16 animStatId = 0;
  bool16 sharply = FALSE;

  switch (gBattleSpritesDataPtr->animationData->animArg) {
  case STAT_ANIM_PLUS1_ATK:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_ATK;
    break;
  case STAT_ANIM_PLUS1_DEF:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_DEF;
    break;
  case STAT_ANIM_PLUS1_SPEED:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_SPEED;
    break;
  case STAT_ANIM_PLUS1_SPATK:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_SPATK;
    break;
  case STAT_ANIM_PLUS1_SPDEF:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_SPDEF;
    break;
  case STAT_ANIM_PLUS1_ACC:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_ACC;
    break;
  case STAT_ANIM_PLUS1_EVASION:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_EVASION;
    break;

  case STAT_ANIM_MINUS1_ATK:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_ATK;
    break;
  case STAT_ANIM_MINUS1_DEF:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_DEF;
    break;
  case STAT_ANIM_MINUS1_SPEED:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_SPEED;
    break;
  case STAT_ANIM_MINUS1_SPATK:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_SPATK;
    break;
  case STAT_ANIM_MINUS1_SPDEF:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_SPDEF;
    break;
  case STAT_ANIM_MINUS1_ACC:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_ACC;
    break;
  case STAT_ANIM_MINUS1_EVASION:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_EVASION;
    break;

  case STAT_ANIM_PLUS2_ATK:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_ATK;
    sharply = TRUE;
    break;
  case STAT_ANIM_PLUS2_DEF:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_DEF;
    sharply = TRUE;
    break;
  case STAT_ANIM_PLUS2_SPEED:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_SPEED;
    sharply = TRUE;
    break;
  case STAT_ANIM_PLUS2_SPATK:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_SPATK;
    sharply = TRUE;
    break;
  case STAT_ANIM_PLUS2_SPDEF:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_SPDEF;
    sharply = TRUE;
    break;
  case STAT_ANIM_PLUS2_ACC:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_ACC;
    sharply = TRUE;
    break;
  case STAT_ANIM_PLUS2_EVASION:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_EVASION;
    sharply = TRUE;
    break;

  case STAT_ANIM_MINUS2_ATK:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_ATK;
    sharply = TRUE;
    break;
  case STAT_ANIM_MINUS2_DEF:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_DEF;
    sharply = TRUE;
    break;
  case STAT_ANIM_MINUS2_SPEED:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_SPEED;
    sharply = TRUE;
    break;
  case STAT_ANIM_MINUS2_SPATK:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_SPATK;
    sharply = TRUE;
    break;
  case STAT_ANIM_MINUS2_SPDEF:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_SPDEF;
    sharply = TRUE;
    break;
  case STAT_ANIM_MINUS2_ACC:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_ACC;
    sharply = TRUE;
    break;
  case STAT_ANIM_MINUS2_EVASION:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_EVASION;
    sharply = TRUE;
    break;

  case STAT_ANIM_MULTIPLE_PLUS1:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_MULTIPLE;
    sharply = FALSE;
    break;
  case STAT_ANIM_MULTIPLE_PLUS2:
    goesDown = FALSE;
    animStatId = STAT_ANIM_PAL_MULTIPLE;
    sharply = TRUE;
    break;
  case STAT_ANIM_MULTIPLE_MINUS1:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_MULTIPLE;
    sharply = FALSE;
    break;
  case STAT_ANIM_MULTIPLE_MINUS2:
    goesDown = TRUE;
    animStatId = STAT_ANIM_PAL_MULTIPLE;
    sharply = TRUE;
    break;

  default:
    DestroyAnimVisualTask(taskId);
    return;
  }

  gBattleAnimArgs[0] = goesDown;
  gBattleAnimArgs[1] = animStatId;
  gBattleAnimArgs[2] = FALSE;
  gBattleAnimArgs[3] = FALSE;
  gBattleAnimArgs[4] = sharply;
  gTasks[taskId].func = InitStatsChangeAnimation;
  gTasks[taskId].func(taskId);
}
