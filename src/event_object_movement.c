/* Consolidated event object movement C source. Each block is compiled
 * separately by cmake/agbcc_modules.cmake. */
#if defined(EVENT_OBJECT_SET_SINGLE_MOVEMENT)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct EventObjectMovementStub {
  u8 pad00[0x1C];
  u8 singleMovementActionId;
};

struct MovementSpriteStub {
  u8 pad00[0x32];
  u16 movementDelay;
};

void EventObjectSetSingleMovement(struct EventObjectMovementStub *eventObject,
                                  struct MovementSpriteStub *sprite,
                                  u8 movementActionId) {
  eventObject->singleMovementActionId = movementActionId;
  sprite->movementDelay = 0;
}
#endif /* EVENT_OBJECT_SET_SINGLE_MOVEMENT */
#if defined(EVENT_OBJECT_MOVEMENT_FACE_DIRECTION)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト向きスタブ構造体
struct EventObjectFaceDirectionStub {
  u8 pad00[0x18];            // パディング
  u8 facingDirection : 4;    // 向き
  u8 upperDirectionBits : 4; // 上位方向ビット
};

// スプライト向きスタブ構造体
struct SpriteFaceDirectionStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[0x05];   // パディング
  s16 actionFuncId; // アクション関数ID
};

// 外部関数宣言
extern void
SetEventObjectDirection(struct EventObjectFaceDirectionStub *eventObject,
                        u8 direction);
extern void
ShiftStillEventObjectCoords(struct EventObjectFaceDirectionStub *eventObject);
extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void
obj_npc_animation_step(struct EventObjectFaceDirectionStub *eventObject,
                       struct SpriteFaceDirectionStub *sprite, u8 animNum);

// 向きを設定する
void FaceDirection(struct EventObjectFaceDirectionStub *eventObject,
                   struct SpriteFaceDirectionStub *sprite, u8 direction) {
  u8 flags;

  SetEventObjectDirection(eventObject, direction);
  ShiftStillEventObjectCoords(eventObject);
  obj_npc_animation_step(eventObject, sprite,
                         GetMoveDirectionAnimNum(eventObject->facingDirection));
  flags = sprite->flags;
  flags |= 0x40;
  sprite->flags = flags;
  sprite->actionFuncId = 1;
}

// 下を向くステップ0
u8 MovementAction_FaceDown_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite) {
  FaceDirection(eventObject, sprite, 1);
  return 1;
}

// 上を向くステップ0
u8 MovementAction_FaceUp_Step0(struct EventObjectFaceDirectionStub *eventObject,
                               struct SpriteFaceDirectionStub *sprite) {
  FaceDirection(eventObject, sprite, 2);
  return 1;
}

// 左を向くステップ0
u8 MovementAction_FaceLeft_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite) {
  FaceDirection(eventObject, sprite, 3);
  return 1;
}

// 右を向くステップ0
u8 MovementAction_FaceRight_Step0(
    struct EventObjectFaceDirectionStub *eventObject,
    struct SpriteFaceDirectionStub *sprite) {
  FaceDirection(eventObject, sprite, 4);
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_FACE_DIRECTION */
#if defined(EVENT_OBJECT_MOVEMENT_NPC_APPLY_DIRECTION)
// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;

// NPC移動用イベントオブジェクトスタブ構造体
struct EventObjectNpcMoveStub {
  u8 flags;       // フラグ
  u8 pad01[0x0F]; // パディング
  s16 currentX;   // 現在のX座標
  s16 currentY;   // 現在のY座標
};

// NPC移動用スプライトスタブ構造体
struct SpriteNpcMoveStub {
  u8 pad00[0x2C];       // パディング
  u8 lowerFlags : 6;    // 下位フラグ
  u8 animBeginning : 1; // アニメーション開始
  u8 upperFlag : 1;     // 上位フラグ
  u8 pad2D[5];          // パディング
  s16 actionFuncId;     // アクション関数ID
};

extern u32 sLockedAnimObjectEvents;
// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct EventObjectNpcMoveStub *eventObject,
                                    u8 direction);
// 座標を移動
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(struct EventObjectNpcMoveStub *eventObject,
                                   s16 x, s16 y);
// NPCミニステップリセット
extern void oamt_npc_ministep_reset(struct SpriteNpcMoveStub *sprite,
                                    u8 direction, u8 duration);
// ロックされたオブジェクトイベントインデックスを検索
extern u8
FindLockedObjectEventIndex(struct EventObjectNpcMoveStub *eventObject);

// NPCに方向を適用
void npc_apply_direction(struct EventObjectNpcMoveStub *eventObject,
                         struct SpriteNpcMoveStub *sprite, u8 direction,
                         u8 duration) {
  s16 x = eventObject->currentX;
  s16 y = eventObject->currentY;
  u8 eventFlags;

  // イベントオブジェクトの方向を設定
  SetEventObjectDirection(eventObject, direction);
  // 座標を移動
  MoveCoords(direction, &x, &y);
  // イベントオブジェクトの座標をシフト
  ShiftEventObjectCoords(eventObject, x, y);
  // NPCミニステップリセット
  oamt_npc_ministep_reset(sprite, direction, duration);
  sprite->animBeginning = 0;
  if (sLockedAnimObjectEvents != 0 &&
      FindLockedObjectEventIndex(eventObject) != 0x10)
    sprite->animBeginning = 1;
  eventFlags = eventObject->flags;
  eventFlags |= 4;
  eventObject->flags = eventFlags;
  sprite->actionFuncId = 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_NPC_APPLY_DIRECTION */
#if defined(EVENT_OBJECT_MOVEMENT_DO_GO_ANIM)
// 基本型定義
typedef unsigned char u8;

// イベントオブジェクト実行スタブ構造体
struct EventObjectDoGoStub {
  u8 pad00[0x18];            // パディング
  u8 facingDirection : 4;    // 向き
  u8 upperDirectionBits : 4; // 上位方向ビット
};

// スプライト実行スタブ構造体
struct SpriteDoGoStub {
  u8 pad00[0x33]; // パディング
};

// 方向アニメーション関数型
typedef u8 (*DirectionAnimFunc)(u8 direction);

// 方向アニメーション関数テーブル構造体
struct DirectionAnimFuncTable {
  DirectionAnimFunc funcs[5]; // 関数配列
};

// 外部変数宣言
extern const struct DirectionAnimFuncTable gDirectionAnimFuncTable;

// 外部関数宣言
extern void npc_apply_direction(struct EventObjectDoGoStub *eventObject,
                                struct SpriteDoGoStub *sprite, u8 direction,
                                u8 duration);
extern void npc_apply_anim_looping(struct EventObjectDoGoStub *eventObject,
                                   struct SpriteDoGoStub *sprite, u8 animNum);

// 移動アニメーションを実行する
void do_go_anim(struct EventObjectDoGoStub *eventObject,
                struct SpriteDoGoStub *sprite, u8 direction, u8 animType) {
  struct DirectionAnimFuncTable funcs = gDirectionAnimFuncTable;

  npc_apply_direction(eventObject, sprite, direction, animType);
  npc_apply_anim_looping(eventObject, sprite,
                         funcs.funcs[animType](eventObject->facingDirection));
}
#endif /* EVENT_OBJECT_MOVEMENT_DO_GO_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_START_RUNNING_ANIM)
// 基本型定義
typedef unsigned char u8;

// 走行用イベントオブジェクトスタブ構造体
struct EventObjectRunningStub {
  u8 pad00[0x18];            // パディング
  u8 facingDirection : 4;    // 向いている方向
  u8 upperDirectionBits : 4; // 上位方向ビット
};

// 走行用スプライトスタブ構造体
struct SpriteRunningStub {
  u8 pad00[0x33]; // パディング
};

// NPCに方向を適用
extern void npc_apply_direction(struct EventObjectRunningStub *eventObject,
                                struct SpriteRunningStub *sprite, u8 direction,
                                u8 duration);
// 走行方向のアニメーション番号を取得
extern u8 GetRunningDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(struct EventObjectRunningStub *eventObject,
                                   struct SpriteRunningStub *sprite,
                                   u8 animNum);

// 走行アニメーションを開始
void StartRunningAnim(struct EventObjectRunningStub *eventObject,
                      struct SpriteRunningStub *sprite, u8 direction) {
  // NPCに方向を適用
  npc_apply_direction(eventObject, sprite, direction, 1);
  // NPCにループアニメーションを適用
  npc_apply_anim_looping(
      eventObject, sprite,
      GetRunningDirectionAnimNum(eventObject->facingDirection));
}
#endif /* EVENT_OBJECT_MOVEMENT_START_RUNNING_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_MINISTEP_STOP_ON_ARRIVAL)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// NPCミニステップ実行
extern u8 obj_npc_ministep(struct SpriteWalkStub *sprite);
// 静止中のイベントオブジェクトの座標をシフト
extern void
ShiftStillEventObjectCoords(struct EventObjectWalkStub *eventObject);

// NPCオブジェクトミニステップ（到着時停止）
u8 npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                    struct SpriteWalkStub *sprite) {
  // NPCミニステップ実行
  if (obj_npc_ministep(sprite)) {
    u8 eventFlags;
    u8 spriteFlags;

    // 静止中のイベントオブジェクトの座標をシフト
    ShiftStillEventObjectCoords(eventObject);
    eventFlags = eventObject->flags;
    eventFlags |= 8;
    eventObject->flags = eventFlags;
    spriteFlags = sprite->flags;
    spriteFlags |= 0x40;
    sprite->flags = spriteFlags;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_MINISTEP_STOP_ON_ARRIVAL */
#if defined(EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW_NPC)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// ゆっくり歩行初期化用イベントオブジェクトスタブ構造体
struct EventObjectWalkInitStub {
  u8 flags;       // フラグ
  u8 pad01[0x0F]; // パディング
  s16 currentX;   // 現在のX座標
  s16 currentY;   // 現在のY座標
};

// ゆっくり歩行初期化用スプライトスタブ構造体
struct SpriteWalkInitStub {
  u8 pad00[0x2C];       // パディング
  u8 lowerFlags : 6;    // 下位フラグ
  u8 animBeginning : 1; // アニメーション開始
  u8 upperFlag : 1;     // 上位フラグ
  u8 pad2D[5];          // パディング
  s16 actionFuncId;     // アクション関数ID
};

// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct EventObjectWalkInitStub *eventObject,
                                    u8 direction);
// 座標を移動
extern void MoveCoords(u8 direction, s16 *x, s16 *y);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(struct EventObjectWalkInitStub *eventObject,
                                   s16 x, s16 y);
// ゆっくり歩行スプライトデータを設定
extern void SetWalkSlowSpriteData(struct SpriteWalkInitStub *sprite,
                                  u8 direction);

// ゆっくり歩行用NPCを初期化
void InitNpcForWalkSlow(struct EventObjectWalkInitStub *eventObject,
                        struct SpriteWalkInitStub *sprite, u8 direction) {
  s16 x = eventObject->currentX;
  s16 y = eventObject->currentY;
  u8 eventFlags;

  // イベントオブジェクトの方向を設定
  SetEventObjectDirection(eventObject, direction);
  // 座標を移動
  MoveCoords(direction, &x, &y);
  // イベントオブジェクトの座標をシフト
  ShiftEventObjectCoords(eventObject, x, y);
  // ゆっくり歩行スプライトデータを設定
  SetWalkSlowSpriteData(sprite, direction);
  sprite->animBeginning = 0;
  eventFlags = eventObject->flags;
  eventFlags |= 4;
  eventObject->flags = eventFlags;
  sprite->actionFuncId = 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW_NPC */
#if defined(EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW)
// 基本型定義
typedef unsigned char u8;

// ゆっくり歩行初期化用イベントオブジェクトスタブ構造体
struct EventObjectWalkInitStub {
  u8 pad00[0x18];            // パディング
  u8 facingDirection : 4;    // 向いている方向
  u8 upperDirectionBits : 4; // 上位方向ビット
};

// ゆっくり歩行初期化用スプライトスタブ構造体
struct SpriteWalkInitStub {
  u8 pad00[0x33]; // パディング
};

// ゆっくり歩行用NPCを初期化
extern void InitNpcForWalkSlow(struct EventObjectWalkInitStub *eventObject,
                               struct SpriteWalkInitStub *sprite, u8 direction);
// 移動方向のアニメーション番号を取得
extern u8 GetMoveDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(struct EventObjectWalkInitStub *eventObject,
                                   struct SpriteWalkInitStub *sprite,
                                   u8 animNum);

// ゆっくり歩行を初期化
void InitWalkSlow(struct EventObjectWalkInitStub *eventObject,
                  struct SpriteWalkInitStub *sprite, u8 direction) {
  // ゆっくり歩行用NPCを初期化
  InitNpcForWalkSlow(eventObject, sprite, direction);
  // NPCにループアニメーションを適用
  npc_apply_anim_looping(eventObject, sprite,
                         GetMoveDirectionAnimNum(eventObject->facingDirection));
}
#endif /* EVENT_OBJECT_MOVEMENT_INIT_WALK_SLOW */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_UPDATE)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 UpdateWalkSlowAnim(struct SpriteWalkStub *sprite);
extern void
ShiftStillEventObjectCoords(struct EventObjectWalkStub *eventObject);

u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                 struct SpriteWalkStub *sprite) {
  if (UpdateWalkSlowAnim(sprite)) {
    u8 eventFlags;
    u8 spriteFlags;

    ShiftStillEventObjectCoords(eventObject);
    eventFlags = eventObject->flags;
    eventFlags |= 8;
    eventObject->flags = eventFlags;
    spriteFlags = sprite->flags;
    spriteFlags |= 0x40;
    sprite->flags = spriteFlags;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_UPDATE */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8 MovementAction_WalkSlowDiagonalUpLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalUpLeft_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 7);
  return MovementAction_WalkSlowDiagonalUpLeft_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalUpLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8 MovementAction_WalkSlowDiagonalUpRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalUpRight_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 8);
  return MovementAction_WalkSlowDiagonalUpRight_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalUpRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_UP_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8 MovementAction_WalkSlowDiagonalDownLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalDownLeft_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 5);
  return MovementAction_WalkSlowDiagonalDownLeft_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalDownLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8 MovementAction_WalkSlowDiagonalDownRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalDownRight_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 6);
  return MovementAction_WalkSlowDiagonalDownRight_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDiagonalDownRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DIAGONAL_DOWN_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8
MovementAction_WalkSlowDown_Step1(struct EventObjectWalkStub *eventObject,
                                  struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDown_Step0(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 1);
  return MovementAction_WalkSlowDown_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowDown_Step1(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_DOWN_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8
MovementAction_WalkSlowUp_Step1(struct EventObjectWalkStub *eventObject,
                                struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowUp_Step0(struct EventObjectWalkStub *eventObject,
                                   struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 2);
  return MovementAction_WalkSlowUp_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowUp_Step1(struct EventObjectWalkStub *eventObject,
                                   struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_UP_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8
MovementAction_WalkSlowLeft_Step1(struct EventObjectWalkStub *eventObject,
                                  struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowLeft_Step0(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 3);
  return MovementAction_WalkSlowLeft_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowLeft_Step1(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void InitWalkSlow(struct EventObjectWalkStub *eventObject,
                         struct SpriteWalkStub *sprite, u8 direction);
extern u8
MovementAction_WalkSlowRight_Step1(struct EventObjectWalkStub *eventObject,
                                   struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowRight_Step0(struct EventObjectWalkStub *eventObject,
                                      struct SpriteWalkStub *sprite) {
  InitWalkSlow(eventObject, sprite, 4);
  return MovementAction_WalkSlowRight_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8 an_walk_any_2(struct EventObjectWalkStub *eventObject,
                        struct SpriteWalkStub *sprite);

u8 MovementAction_WalkSlowRight_Step1(struct EventObjectWalkStub *eventObject,
                                      struct SpriteWalkStub *sprite) {
  if (an_walk_any_2(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_SLOW_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8 MovementAction_WalkNormalDiagonalUpLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalUpLeft_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 7, 0);
  return MovementAction_WalkNormalDiagonalUpLeft_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalUpLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8 MovementAction_WalkNormalDiagonalUpRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalUpRight_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 8, 0);
  return MovementAction_WalkNormalDiagonalUpRight_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalUpRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_UP_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8 MovementAction_WalkNormalDiagonalDownLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalDownLeft_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 5, 0);
  return MovementAction_WalkNormalDiagonalDownLeft_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalDownLeft_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8 MovementAction_WalkNormalDiagonalDownRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalDownRight_Step0(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 6, 0);
  return MovementAction_WalkNormalDiagonalDownRight_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDiagonalDownRight_Step1(
    struct EventObjectWalkStub *eventObject, struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DIAGONAL_DOWN_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8
MovementAction_WalkNormalDown_Step1(struct EventObjectWalkStub *eventObject,
                                    struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDown_Step0(struct EventObjectWalkStub *eventObject,
                                       struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 1, 0);
  return MovementAction_WalkNormalDown_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalDown_Step1(struct EventObjectWalkStub *eventObject,
                                       struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_DOWN_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8
MovementAction_WalkNormalUp_Step1(struct EventObjectWalkStub *eventObject,
                                  struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalUp_Step0(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 2, 0);
  return MovementAction_WalkNormalUp_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalUp_Step1(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_UP_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8
MovementAction_WalkNormalLeft_Step1(struct EventObjectWalkStub *eventObject,
                                    struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalLeft_Step0(struct EventObjectWalkStub *eventObject,
                                       struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 3, 0);
  return MovementAction_WalkNormalLeft_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalLeft_Step1(struct EventObjectWalkStub *eventObject,
                                       struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP0)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
extern u8
MovementAction_WalkNormalRight_Step1(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalRight_Step0(struct EventObjectWalkStub *eventObject,
                                        struct SpriteWalkStub *sprite) {
  do_go_anim(eventObject, sprite, 4, 0);
  return MovementAction_WalkNormalRight_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP1)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectWalkStub {
  u8 flags;
};

struct SpriteWalkStub {
  u8 pad00[0x2C];
  u8 flags;
  u8 pad2D[5];
  s16 actionFuncId;
};

extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

u8 MovementAction_WalkNormalRight_Step1(struct EventObjectWalkStub *eventObject,
                                        struct SpriteWalkStub *sprite) {
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_NORMAL_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_INIT_JUMP)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

// イベントオブジェクトジャンプ用スタブ構造体
struct EventObjectJumpStub {
  u8 flag0 : 1;             // フラグ0
  u8 flag1 : 1;             // フラグ1
  u8 flag2 : 1;             // フラグ2
  u8 flag3 : 1;             // フラグ3
  u8 flag4 : 1;             // フラグ4
  u8 flag5 : 1;             // フラグ5
  u8 flag6 : 1;             // フラグ6
  u8 flag7 : 1;             // フラグ7
  u8 pad01[0x0F];           // パディング
  s16 currentX;             // 現在のX座標
  s16 currentY;             // 現在のY座標
  u8 pad14[4];              // パディング
  u8 facingDirection : 4;   // 向いている方向
  u8 movementDirection : 4; // 移動方向
};

// スプライトジャンプ用スタブ構造体
struct SpriteJumpStub {
  u8 pad00[0x2C];    // パディング
  u8 flag2C0 : 1;    // フラグ2C0
  u8 flag2C1 : 1;    // フラグ2C1
  u8 flag2C2 : 1;    // フラグ2C2
  u8 flag2C3 : 1;    // フラグ2C3
  u8 flag2C4 : 1;    // フラグ2C4
  u8 flag2C5 : 1;    // フラグ2C5
  u8 flag2C6 : 1;    // フラグ2C6
  u8 flag2C7 : 1;    // フラグ2C7
  u8 pad2D[5];       // パディング
  s16 actionFuncId;  // アクション関数ID
  u8 pad34[2];       // パディング
  s16 jumpDataIndex; // ジャンプデータインデックス
};

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern const s16 gMovementActionCoordUpdateOffsets1[3];
extern const s16 gMovementActionCoordUpdateOffsets2[3];

// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct EventObjectJumpStub *eventObject,
                                    u8 direction);
// 指定方向に座標を移動
extern void MoveCoordsInDirection(u8 direction, s16 *x, s16 *y, s16 deltaX,
                                  s16 deltaY);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(struct EventObjectJumpStub *eventObject,
                                   s16 x, s16 y);
// 静止中のイベントオブジェクトの座標をシフト
extern void
ShiftStillEventObjectCoords(struct EventObjectJumpStub *eventObject);
// ジャンプスプライトデータを設定
extern void SetJumpSpriteData(struct SpriteJumpStub *sprite, u8 direction,
                              u8 jumpDistance, u8 jumpDuration);
// 移動方向のアニメーション番号を取得
extern u8 GetMoveDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(struct EventObjectJumpStub *eventObject,
                                   struct SpriteJumpStub *sprite, u8 animNum);
// 影のフィールドエフェクトを実行
extern void DoShadowFieldEffect(struct EventObjectJumpStub *eventObject);

// ジャンプアニメーションコールバック型定義
typedef u8 (*JumpAnimCallback)(struct SpriteJumpStub *sprite);

// ジャンプを初期化
void InitJump(struct EventObjectJumpStub *eventObject,
              struct SpriteJumpStub *sprite, u8 direction, u8 jumpDistance,
              u8 jumpDuration) {
  s16 jumpDistances[3];
  s16 x;
  s16 y;

  // ジャンプ距離データをコピー
  memcpy(jumpDistances, gMovementActionCoordUpdateOffsets1, 6);
  x = 0;
  y = 0;
  // イベントオブジェクトの方向を設定
  SetEventObjectDirection(eventObject, direction);
  // 指定方向に座標を移動
  MoveCoordsInDirection(direction, &x, &y, jumpDistances[jumpDistance],
                        jumpDistances[jumpDistance]);
  // イベントオブジェクトの座標をシフト
  ShiftEventObjectCoords(eventObject, eventObject->currentX + x,
                         eventObject->currentY + y);
  // ジャンプスプライトデータを設定
  SetJumpSpriteData(sprite, direction, jumpDistance, jumpDuration);
  sprite->actionFuncId = 1;
  sprite->flag2C6 = 0;
  eventObject->flag2 = 1;
  eventObject->flag4 = 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_INIT_JUMP */
#if defined(EVENT_OBJECT_MOVEMENT_MAYBE_SHADOW_1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

// イベントオブジェクトジャンプ用スタブ構造体
struct EventObjectJumpStub {
  u8 flag0 : 1;             // フラグ0
  u8 flag1 : 1;             // フラグ1
  u8 flag2 : 1;             // フラグ2
  u8 flag3 : 1;             // フラグ3
  u8 flag4 : 1;             // フラグ4
  u8 flag5 : 1;             // フラグ5
  u8 flag6 : 1;             // フラグ6
  u8 flag7 : 1;             // フラグ7
  u8 pad01[0x0F];           // パディング
  s16 currentX;             // 現在のX座標
  s16 currentY;             // 現在のY座標
  u8 pad14[4];              // パディング
  u8 facingDirection : 4;   // 向いている方向
  u8 movementDirection : 4; // 移動方向
};

// スプライトジャンプ用スタブ構造体
struct SpriteJumpStub {
  u8 pad00[0x2C];    // パディング
  u8 flag2C0 : 1;    // フラグ2C0
  u8 flag2C1 : 1;    // フラグ2C1
  u8 flag2C2 : 1;    // フラグ2C2
  u8 flag2C3 : 1;    // フラグ2C3
  u8 flag2C4 : 1;    // フラグ2C4
  u8 flag2C5 : 1;    // フラグ2C5
  u8 flag2C6 : 1;    // フラグ2C6
  u8 flag2C7 : 1;    // フラグ2C7
  u8 pad2D[5];       // パディング
  s16 actionFuncId;  // アクション関数ID
  u8 pad34[2];       // パディング
  s16 jumpDataIndex; // ジャンプデータインデックス
};

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern const s16 gMovementActionCoordUpdateOffsets1[3];
extern const s16 gMovementActionCoordUpdateOffsets2[3];

// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct EventObjectJumpStub *eventObject,
                                    u8 direction);
// 指定方向に座標を移動
extern void MoveCoordsInDirection(u8 direction, s16 *x, s16 *y, s16 deltaX,
                                  s16 deltaY);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(struct EventObjectJumpStub *eventObject,
                                   s16 x, s16 y);
// 静止中のイベントオブジェクトの座標をシフト
extern void
ShiftStillEventObjectCoords(struct EventObjectJumpStub *eventObject);
// ジャンプスプライトデータを設定
extern void SetJumpSpriteData(struct SpriteJumpStub *sprite, u8 direction,
                              u8 jumpDistance, u8 jumpDuration);
// 移動方向のアニメーション番号を取得
extern u8 GetMoveDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(struct EventObjectJumpStub *eventObject,
                                   struct SpriteJumpStub *sprite, u8 animNum);
// 影のフィールドエフェクトを実行
extern void DoShadowFieldEffect(struct EventObjectJumpStub *eventObject);

// ジャンプアニメーションコールバック型定義
typedef u8 (*JumpAnimCallback)(struct SpriteJumpStub *sprite);

// ジャンプを初期化
extern void InitJump(struct EventObjectJumpStub *eventObject,
                     struct SpriteJumpStub *sprite, u8 direction,
                     u8 jumpDistance, u8 jumpDuration);

// 影を表示（場合による）
void maybe_shadow_1(struct EventObjectJumpStub *eventObject,
                    struct SpriteJumpStub *sprite, u8 direction,
                    u8 jumpDistance, u8 jumpDuration) {
  // ジャンプを初期化
  InitJump(eventObject, sprite, direction, jumpDistance, jumpDuration);
  // NPCにループアニメーションを適用
  npc_apply_anim_looping(eventObject, sprite,
                         GetMoveDirectionAnimNum(eventObject->facingDirection));
  // 影のフィールドエフェクトを実行
  DoShadowFieldEffect(eventObject);
}
#endif /* EVENT_OBJECT_MOVEMENT_MAYBE_SHADOW_1 */
#if defined(EVENT_OBJECT_MOVEMENT_UPDATE_JUMP_ANIM)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

// イベントオブジェクトジャンプ用スタブ構造体
struct EventObjectJumpStub {
  u8 flag0 : 1;             // フラグ0
  u8 flag1 : 1;             // フラグ1
  u8 flag2 : 1;             // フラグ2
  u8 flag3 : 1;             // フラグ3
  u8 flag4 : 1;             // フラグ4
  u8 flag5 : 1;             // フラグ5
  u8 flag6 : 1;             // フラグ6
  u8 flag7 : 1;             // フラグ7
  u8 pad01[0x0F];           // パディング
  s16 currentX;             // 現在のX座標
  s16 currentY;             // 現在のY座標
  u8 pad14[4];              // パディング
  u8 facingDirection : 4;   // 向いている方向
  u8 movementDirection : 4; // 移動方向
};

// スプライトジャンプ用スタブ構造体
struct SpriteJumpStub {
  u8 pad00[0x2C];    // パディング
  u8 flag2C0 : 1;    // フラグ2C0
  u8 flag2C1 : 1;    // フラグ2C1
  u8 flag2C2 : 1;    // フラグ2C2
  u8 flag2C3 : 1;    // フラグ2C3
  u8 flag2C4 : 1;    // フラグ2C4
  u8 flag2C5 : 1;    // フラグ2C5
  u8 flag2C6 : 1;    // フラグ2C6
  u8 flag2C7 : 1;    // フラグ2C7
  u8 pad2D[5];       // パディング
  s16 actionFuncId;  // アクション関数ID
  u8 pad34[2];       // パディング
  s16 jumpDataIndex; // ジャンプデータインデックス
};

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern const s16 gMovementActionCoordUpdateOffsets1[3];
extern const s16 gMovementActionCoordUpdateOffsets2[3];

// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct EventObjectJumpStub *eventObject,
                                    u8 direction);
// 指定方向に座標を移動
extern void MoveCoordsInDirection(u8 direction, s16 *x, s16 *y, s16 deltaX,
                                  s16 deltaY);
// イベントオブジェクトの座標をシフト
extern void ShiftEventObjectCoords(struct EventObjectJumpStub *eventObject,
                                   s16 x, s16 y);
// 静止中のイベントオブジェクトの座標をシフト
extern void
ShiftStillEventObjectCoords(struct EventObjectJumpStub *eventObject);
// ジャンプスプライトデータを設定
extern void SetJumpSpriteData(struct SpriteJumpStub *sprite, u8 direction,
                              u8 jumpDistance, u8 jumpDuration);
// 移動方向のアニメーション番号を取得
extern u8 GetMoveDirectionAnimNum(u8 direction);
// NPCにループアニメーションを適用
extern void npc_apply_anim_looping(struct EventObjectJumpStub *eventObject,
                                   struct SpriteJumpStub *sprite, u8 animNum);
// 影のフィールドエフェクトを実行
extern void DoShadowFieldEffect(struct EventObjectJumpStub *eventObject);

// ジャンプアニメーションコールバック型定義
typedef u8 (*JumpAnimCallback)(struct SpriteJumpStub *sprite);

// ジャンプアニメーションを更新
u8 UpdateJumpAnim(struct EventObjectJumpStub *eventObject,
                  struct SpriteJumpStub *sprite, JumpAnimCallback callback) {
  s16 jumpDistances[3];
  s16 x;
  s16 y;
  u8 result;

  // ジャンプ距離データをコピー
  memcpy(jumpDistances, gMovementActionCoordUpdateOffsets2, 6);
  result = callback(sprite);

  if (result == 1 && jumpDistances[sprite->jumpDataIndex] != 0) {
    x = 0;
    y = 0;
    // 指定方向に座標を移動
    MoveCoordsInDirection(eventObject->movementDirection, &x, &y,
                          jumpDistances[sprite->jumpDataIndex],
                          jumpDistances[sprite->jumpDataIndex]);
    // イベントオブジェクトの座標をシフト
    ShiftEventObjectCoords(eventObject, eventObject->currentX + x,
                           eventObject->currentY + y);
    eventObject->flag2 = 1;
    eventObject->flag4 = 1;
  } else if (result == 0xFF) {
    // 静止中のイベントオブジェクトの座標をシフト
    ShiftStillEventObjectCoords(eventObject);
    eventObject->flag3 = 1;
    eventObject->flag5 = 1;
    sprite->flag2C6 = 1;
  }

  return result;
}
#endif /* EVENT_OBJECT_MOVEMENT_UPDATE_JUMP_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM_STEP)
// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトジャンプステップスタブ構造体
struct EventObjectJumpStepStub {
  u8 pad00[0x18]; // パディング
  u8 direction;   // 方向
};

// スプライトジャンプステップスタブ構造体
struct SpriteJumpStepStub {
  u8 pad00[0x2C]; // パディング
};

// ジャンプアニメーションステップコールバック関数型
typedef u8 (*JumpAnimStepCallback)(struct SpriteJumpStepStub *sprite);

// 外部関数宣言
extern u8 UpdateJumpAnim(struct EventObjectJumpStepStub *eventObject,
                         struct SpriteJumpStepStub *sprite,
                         JumpAnimStepCallback callback);
extern u8 DoJumpSpriteMovement(struct SpriteJumpStepStub *sprite);

// ジャンプアニメーションステップを実行する
u8 DoJumpAnimStep(struct EventObjectJumpStepStub *eventObject,
                  struct SpriteJumpStepStub *sprite) {
  return UpdateJumpAnim(eventObject, sprite, DoJumpSpriteMovement);
}
#endif /* EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM_STEP */
#if defined(EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM_STEP)
// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトジャンプステップスタブ構造体
struct EventObjectJumpStepStub {
  u8 pad00[0x18]; // パディング
  u8 direction;   // 方向
};

// スプライトジャンプステップスタブ構造体
struct SpriteJumpStepStub {
  u8 pad00[0x2C]; // パディング
};

// ジャンプアニメーションステップコールバック関数型
typedef u8 (*JumpAnimStepCallback)(struct SpriteJumpStepStub *sprite);

// 外部関数宣言
extern u8 UpdateJumpAnim(struct EventObjectJumpStepStub *eventObject,
                         struct SpriteJumpStepStub *sprite,
                         JumpAnimStepCallback callback);
extern u8 DoJumpSpecialSpriteMovement(struct SpriteJumpStepStub *sprite);

// 特殊ジャンプアニメーションステップを実行する
u8 DoJumpSpecialAnimStep(struct EventObjectJumpStepStub *eventObject,
                         struct SpriteJumpStepStub *sprite) {
  return UpdateJumpAnim(eventObject, sprite, DoJumpSpecialSpriteMovement);
}
#endif /* EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM_STEP */
#if defined(EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM)
// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトジャンプラッパースタブ構造体
struct EventObjectJumpWrapperStub;
// スプライトジャンプラッパースタブ構造体
struct SpriteJumpWrapperStub;

// 外部関数宣言
extern u8 DoJumpAnimStep(struct EventObjectJumpWrapperStub *eventObject,
                         struct SpriteJumpWrapperStub *sprite);

// ジャンプアニメーションを実行する
u8 DoJumpAnim(struct EventObjectJumpWrapperStub *eventObject,
              struct SpriteJumpWrapperStub *sprite) {
  if (DoJumpAnimStep(eventObject, sprite) == 0xFF)
    return 1;
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_DO_JUMP_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM)
// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトジャンプラッパースタブ構造体
struct EventObjectJumpWrapperStub;
// スプライトジャンプラッパースタブ構造体
struct SpriteJumpWrapperStub;

// 外部関数宣言
extern u8 DoJumpSpecialAnimStep(struct EventObjectJumpWrapperStub *eventObject,
                                struct SpriteJumpWrapperStub *sprite);

// 特殊ジャンプアニメーションを実行する
u8 DoJumpSpecialAnim(struct EventObjectJumpWrapperStub *eventObject,
                     struct SpriteJumpWrapperStub *sprite) {
  if (DoJumpSpecialAnimStep(eventObject, sprite) == 0xFF)
    return 1;
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_DO_JUMP_SPECIAL_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_DO_JUMP_IN_PLACE_ANIM)
// 基本型定義
typedef unsigned char u8;

// イベントオブジェクトその場ジャンプスタブ構造体
struct EventObjectJumpInPlaceStub {
  u8 pad00[0x18];           // パディング
  u8 facingDirection : 4;   // 向き
  u8 movementDirection : 4; // 移動方向
};

// スプライトその場ジャンプスタブ構造体
struct SpriteJumpInPlaceStub {
  u8 pad00[0x2C]; // パディング
};

// 外部関数宣言
extern u8 DoJumpAnimStep(struct EventObjectJumpInPlaceStub *eventObject,
                         struct SpriteJumpInPlaceStub *sprite);
extern u8 GetOppositeDirection(u8 direction);
extern void
SetEventObjectDirection(struct EventObjectJumpInPlaceStub *eventObject,
                        u8 direction);
extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void
obj_npc_animation_step(struct EventObjectJumpInPlaceStub *eventObject,
                       struct SpriteJumpInPlaceStub *sprite, u8 animNum);

// その場ジャンプアニメーションを実行する
u8 DoJumpInPlaceAnim(struct EventObjectJumpInPlaceStub *eventObject,
                     struct SpriteJumpInPlaceStub *sprite) {
  u8 result = DoJumpAnimStep(eventObject, sprite);

  if (result == 1) {
    SetEventObjectDirection(
        eventObject, GetOppositeDirection(eventObject->movementDirection));
    obj_npc_animation_step(
        eventObject, sprite,
        GetMoveDirectionAnimNum(eventObject->facingDirection));
  } else if (result == 0xFF) {
    return 1;
  }

  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_DO_JUMP_IN_PLACE_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP0)
// 基本型定義
typedef unsigned char u8;

struct EventObjectJump2Stub;
struct SpriteJump2Stub;

// 影描画関数
extern void maybe_shadow_1(struct EventObjectJump2Stub *eventObject,
                           struct SpriteJump2Stub *sprite, u8 direction,
                           u8 jumpDistance, u8 jumpDuration);

// ジャンプ2下ステップ1関数
extern u8
MovementAction_Jump2Down_Step1(struct EventObjectJump2Stub *eventObject,
                               struct SpriteJump2Stub *sprite);

// 移動アクション：ジャンプ2下ステップ0
u8 MovementAction_Jump2Down_Step0(struct EventObjectJump2Stub *eventObject,
                                  struct SpriteJump2Stub *sprite) {
  maybe_shadow_1(eventObject, sprite, 1, 2, 0);
  return MovementAction_Jump2Down_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// ジャンプ2用イベントオブジェクトスタブ構造体
struct EventObjectJump2Stub {
  u8 pad00[2];    // パディング
  u8 flag2_0 : 1; // フラグ2_0
  u8 flag2_1 : 1; // フラグ2_1
  u8 flag2_2 : 1; // フラグ2_2
  u8 flag2_3 : 1; // フラグ2_3
  u8 flag2_4 : 1; // フラグ2_4
  u8 flag2_5 : 1; // フラグ2_5
  u8 flag2_6 : 1; // フラグ2_6
  u8 flag2_7 : 1; // フラグ2_7
};

// ジャンプ2用スプライトスタブ構造体
struct SpriteJump2Stub {
  u8 pad00[0x32];   // パディング
  s16 actionFuncId; // アクション関数ID
};

// ジャンプアニメーションを実行
extern u8 DoJumpAnim(struct EventObjectJump2Stub *eventObject,
                     struct SpriteJump2Stub *sprite);

// 2マス下にジャンプ（ステップ1）
u8 MovementAction_Jump2Down_Step1(struct EventObjectJump2Stub *eventObject,
                                  struct SpriteJump2Stub *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(eventObject, sprite)) {
    eventObject->flag2_6 = 0;
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_DOWN_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP0)
// 基本型定義
typedef unsigned char u8;

struct EventObjectJump2Stub;
struct SpriteJump2Stub;

// 影を表示（場合による）
extern void maybe_shadow_1(struct EventObjectJump2Stub *eventObject,
                           struct SpriteJump2Stub *sprite, u8 direction,
                           u8 jumpDistance, u8 jumpDuration);

// 2マス上にジャンプ（ステップ1）
extern u8 MovementAction_Jump2Up_Step1(struct EventObjectJump2Stub *eventObject,
                                       struct SpriteJump2Stub *sprite);

// 2マス上にジャンプ（ステップ0）
u8 MovementAction_Jump2Up_Step0(struct EventObjectJump2Stub *eventObject,
                                struct SpriteJump2Stub *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(eventObject, sprite, 2, 2, 0);
  return MovementAction_Jump2Up_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// ジャンプ2用イベントオブジェクトスタブ構造体
struct EventObjectJump2Stub {
  u8 pad00[2];    // パディング
  u8 flag2_0 : 1; // フラグ2_0
  u8 flag2_1 : 1; // フラグ2_1
  u8 flag2_2 : 1; // フラグ2_2
  u8 flag2_3 : 1; // フラグ2_3
  u8 flag2_4 : 1; // フラグ2_4
  u8 flag2_5 : 1; // フラグ2_5
  u8 flag2_6 : 1; // フラグ2_6
  u8 flag2_7 : 1; // フラグ2_7
};

// ジャンプ2用スプライトスタブ構造体
struct SpriteJump2Stub {
  u8 pad00[0x32];   // パディング
  s16 actionFuncId; // アクション関数ID
};

// ジャンプアニメーションを実行
extern u8 DoJumpAnim(struct EventObjectJump2Stub *eventObject,
                     struct SpriteJump2Stub *sprite);

// 2マス上にジャンプ（ステップ1）
u8 MovementAction_Jump2Up_Step1(struct EventObjectJump2Stub *eventObject,
                                struct SpriteJump2Stub *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(eventObject, sprite)) {
    eventObject->flag2_6 = 0;
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_UP_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP0)
// 基本型定義
typedef unsigned char u8;

struct EventObjectJump2Stub;
struct SpriteJump2Stub;

// 影を表示（場合による）
extern void maybe_shadow_1(struct EventObjectJump2Stub *eventObject,
                           struct SpriteJump2Stub *sprite, u8 direction,
                           u8 jumpDistance, u8 jumpDuration);

// 2マス左にジャンプ（ステップ1）
extern u8
MovementAction_Jump2Left_Step1(struct EventObjectJump2Stub *eventObject,
                               struct SpriteJump2Stub *sprite);

// 2マス左にジャンプ（ステップ0）
u8 MovementAction_Jump2Left_Step0(struct EventObjectJump2Stub *eventObject,
                                  struct SpriteJump2Stub *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(eventObject, sprite, 3, 2, 0);
  return MovementAction_Jump2Left_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// ジャンプ2用イベントオブジェクトスタブ構造体
struct EventObjectJump2Stub {
  u8 pad00[2];    // パディング
  u8 flag2_0 : 1; // フラグ2_0
  u8 flag2_1 : 1; // フラグ2_1
  u8 flag2_2 : 1; // フラグ2_2
  u8 flag2_3 : 1; // フラグ2_3
  u8 flag2_4 : 1; // フラグ2_4
  u8 flag2_5 : 1; // フラグ2_5
  u8 flag2_6 : 1; // フラグ2_6
  u8 flag2_7 : 1; // フラグ2_7
};

// ジャンプ2用スプライトスタブ構造体
struct SpriteJump2Stub {
  u8 pad00[0x32];   // パディング
  s16 actionFuncId; // アクション関数ID
};

// ジャンプアニメーションを実行
extern u8 DoJumpAnim(struct EventObjectJump2Stub *eventObject,
                     struct SpriteJump2Stub *sprite);

// 2マス左にジャンプ（ステップ1）
u8 MovementAction_Jump2Left_Step1(struct EventObjectJump2Stub *eventObject,
                                  struct SpriteJump2Stub *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(eventObject, sprite)) {
    eventObject->flag2_6 = 0;
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP0)
// 基本型定義
typedef unsigned char u8;

struct EventObjectJump2Stub;
struct SpriteJump2Stub;

// 影を表示（場合による）
extern void maybe_shadow_1(struct EventObjectJump2Stub *eventObject,
                           struct SpriteJump2Stub *sprite, u8 direction,
                           u8 jumpDistance, u8 jumpDuration);

// 2マス右にジャンプ（ステップ1）
extern u8
MovementAction_Jump2Right_Step1(struct EventObjectJump2Stub *eventObject,
                                struct SpriteJump2Stub *sprite);

// 2マス右にジャンプ（ステップ0）
u8 MovementAction_Jump2Right_Step0(struct EventObjectJump2Stub *eventObject,
                                   struct SpriteJump2Stub *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(eventObject, sprite, 4, 2, 0);
  return MovementAction_Jump2Right_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// ジャンプ2用イベントオブジェクトスタブ構造体
struct EventObjectJump2Stub {
  u8 pad00[2];    // パディング
  u8 flag2_0 : 1; // フラグ2_0
  u8 flag2_1 : 1; // フラグ2_1
  u8 flag2_2 : 1; // フラグ2_2
  u8 flag2_3 : 1; // フラグ2_3
  u8 flag2_4 : 1; // フラグ2_4
  u8 flag2_5 : 1; // フラグ2_5
  u8 flag2_6 : 1; // フラグ2_6
  u8 flag2_7 : 1; // フラグ2_7
};

// ジャンプ2用スプライトスタブ構造体
struct SpriteJump2Stub {
  u8 pad00[0x32];   // パディング
  s16 actionFuncId; // アクション関数ID
};

// ジャンプアニメーションを実行
extern u8 DoJumpAnim(struct EventObjectJump2Stub *eventObject,
                     struct SpriteJump2Stub *sprite);

// 2マス右にジャンプ（ステップ1）
u8 MovementAction_Jump2Right_Step1(struct EventObjectJump2Stub *eventObject,
                                   struct SpriteJump2Stub *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(eventObject, sprite)) {
    eventObject->flag2_6 = 0;
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP2_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_INIT_MOVEMENT_DELAY)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 移動スプライトスタブ構造体
struct MovementSpriteStub {
  u8 pad00[0x32];          // パディング
  u16 movementDelayActive; // 移動遅延アクティブ
  u16 movementDelay;       // 移動遅延
};

// 移動遅延を初期化する
void InitMovementDelay(struct MovementSpriteStub *sprite, u16 delay) {
  sprite->movementDelayActive = 1;
  sprite->movementDelay = delay;
}
#endif /* EVENT_OBJECT_INIT_MOVEMENT_DELAY */
#if defined(EVENT_OBJECT_MOVEMENT_DELAY_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// イベントオブジェクト遅延スタブ構造体
struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub {
  u8 pad00[0x32];          // パディング
  u16 movementDelayActive; // 移動遅延アクティブ
  u16 movementDelay;       // 移動遅延
};

// 遅延アクションステップ1
u8 MovementAction_Delay_Step1(struct EventObjectDelayStub *eventObject,
                              struct MovementSpriteDelayStub *sprite) {
  if (--sprite->movementDelay == 0) {
    sprite->movementDelayActive = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_DELAY_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_DELAY1_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub {
  u8 pad00[0x32];
  u16 movementDelayActive; // 移動遅延アクティブフラグ
  u16 movementDelay;       // 移動遅延
};

// 移動遅延初期化関数
extern void InitMovementDelay(struct MovementSpriteDelayStub *sprite,
                              u16 delay);
// 移動遅延ステップ1関数
extern u8 MovementAction_Delay_Step1(struct EventObjectDelayStub *eventObject,
                                     struct MovementSpriteDelayStub *sprite);

// 移動アクション：遅延1ステップ0
u8 MovementAction_Delay1_Step0(struct EventObjectDelayStub *eventObject,
                               struct MovementSpriteDelayStub *sprite) {
  InitMovementDelay(sprite, 1);
  return MovementAction_Delay_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_DELAY1_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_DELAY2_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub {
  u8 pad00[0x32];
  u16 movementDelayActive; // 移動遅延アクティブフラグ
  u16 movementDelay;       // 移動遅延
};

// 移動遅延初期化関数
extern void InitMovementDelay(struct MovementSpriteDelayStub *sprite,
                              u16 delay);
// 移動遅延ステップ1関数
extern u8 MovementAction_Delay_Step1(struct EventObjectDelayStub *eventObject,
                                     struct MovementSpriteDelayStub *sprite);

// 移動アクション：遅延2ステップ0
u8 MovementAction_Delay2_Step0(struct EventObjectDelayStub *eventObject,
                               struct MovementSpriteDelayStub *sprite) {
  InitMovementDelay(sprite, 2);
  return MovementAction_Delay_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_DELAY2_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_DELAY4_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub {
  u8 pad00[0x32];
  u16 movementDelayActive; // 移動遅延アクティブフラグ
  u16 movementDelay;       // 移動遅延
};

// 移動遅延初期化関数
extern void InitMovementDelay(struct MovementSpriteDelayStub *sprite,
                              u16 delay);
// 移動遅延ステップ1関数
extern u8 MovementAction_Delay_Step1(struct EventObjectDelayStub *eventObject,
                                     struct MovementSpriteDelayStub *sprite);

// 移動アクション：遅延4ステップ0
u8 MovementAction_Delay4_Step0(struct EventObjectDelayStub *eventObject,
                               struct MovementSpriteDelayStub *sprite) {
  InitMovementDelay(sprite, 4);
  return MovementAction_Delay_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_DELAY4_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_DELAY8_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub {
  u8 pad00[0x32];
  u16 movementDelayActive; // 移動遅延アクティブフラグ
  u16 movementDelay;       // 移動遅延
};

// 移動遅延初期化関数
extern void InitMovementDelay(struct MovementSpriteDelayStub *sprite,
                              u16 delay);
// 移動遅延ステップ1関数
extern u8 MovementAction_Delay_Step1(struct EventObjectDelayStub *eventObject,
                                     struct MovementSpriteDelayStub *sprite);

// 移動アクション：遅延8ステップ0
u8 MovementAction_Delay8_Step0(struct EventObjectDelayStub *eventObject,
                               struct MovementSpriteDelayStub *sprite) {
  InitMovementDelay(sprite, 8);
  return MovementAction_Delay_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_DELAY8_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_DELAY16_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// イベントオブジェクト遅延スタブ構造体
struct EventObjectDelayStub;

// 移動スプライト遅延スタブ構造体
struct MovementSpriteDelayStub {
  u8 pad00[0x32];          // パディング
  u16 movementDelayActive; // 移動遅延アクティブ
  u16 movementDelay;       // 移動遅延
};

// 外部関数宣言
extern void InitMovementDelay(struct MovementSpriteDelayStub *sprite,
                              u16 delay);
extern u8 MovementAction_Delay_Step1(struct EventObjectDelayStub *eventObject,
                                     struct MovementSpriteDelayStub *sprite);

// 遅延16ステップ0
u8 MovementAction_Delay16_Step0(struct EventObjectDelayStub *eventObject,
                                struct MovementSpriteDelayStub *sprite) {
  InitMovementDelay(sprite, 16);
  return MovementAction_Delay_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_DELAY16_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// 移動アニメーションを実行
extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
// 速歩（下）ステップ1
extern u8
MovementAction_WalkFastDown_Step1(struct EventObjectWalkStub *eventObject,
                                  struct SpriteWalkStub *sprite);

// 速歩（下）ステップ0
u8 MovementAction_WalkFastDown_Step0(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  // 移動アニメーションを実行
  do_go_anim(eventObject, sprite, 1, 1);
  return MovementAction_WalkFastDown_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// NPCオブジェクトミニステップ（到着時停止）
extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

// 速歩（下）ステップ1
u8 MovementAction_WalkFastDown_Step1(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_DOWN_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// 移動アニメーションを実行
extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
// 速歩（上）ステップ1
extern u8
MovementAction_WalkFastUp_Step1(struct EventObjectWalkStub *eventObject,
                                struct SpriteWalkStub *sprite);

// 速歩（上）ステップ0
u8 MovementAction_WalkFastUp_Step0(struct EventObjectWalkStub *eventObject,
                                   struct SpriteWalkStub *sprite) {
  // 移動アニメーションを実行
  do_go_anim(eventObject, sprite, 2, 1);
  return MovementAction_WalkFastUp_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// NPCオブジェクトミニステップ（到着時停止）
extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

// 速歩（上）ステップ1
u8 MovementAction_WalkFastUp_Step1(struct EventObjectWalkStub *eventObject,
                                   struct SpriteWalkStub *sprite) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_UP_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// 移動アニメーションを実行
extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
// 速歩（左）ステップ1
extern u8
MovementAction_WalkFastLeft_Step1(struct EventObjectWalkStub *eventObject,
                                  struct SpriteWalkStub *sprite);

// 速歩（左）ステップ0
u8 MovementAction_WalkFastLeft_Step0(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  // 移動アニメーションを実行
  do_go_anim(eventObject, sprite, 3, 1);
  return MovementAction_WalkFastLeft_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// NPCオブジェクトミニステップ（到着時停止）
extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

// 速歩（左）ステップ1
u8 MovementAction_WalkFastLeft_Step1(struct EventObjectWalkStub *eventObject,
                                     struct SpriteWalkStub *sprite) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_LEFT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP0)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// 移動アニメーションを実行
extern void do_go_anim(struct EventObjectWalkStub *eventObject,
                       struct SpriteWalkStub *sprite, u8 direction,
                       u8 animType);
// 速歩（右）ステップ1
extern u8
MovementAction_WalkFastRight_Step1(struct EventObjectWalkStub *eventObject,
                                   struct SpriteWalkStub *sprite);

// 速歩（右）ステップ0
u8 MovementAction_WalkFastRight_Step0(struct EventObjectWalkStub *eventObject,
                                      struct SpriteWalkStub *sprite) {
  // 移動アニメーションを実行
  do_go_anim(eventObject, sprite, 4, 1);
  return MovementAction_WalkFastRight_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP1)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト歩行用スタブ構造体
struct EventObjectWalkStub {
  u8 flags; // フラグ
};

// スプライト歩行用スタブ構造体
struct SpriteWalkStub {
  u8 pad00[0x2C];   // パディング
  u8 flags;         // フラグ
  u8 pad2D[5];      // パディング
  s16 actionFuncId; // アクション関数ID
};

// NPCオブジェクトミニステップ（到着時停止）
extern u8
npc_obj_ministep_stop_on_arrival(struct EventObjectWalkStub *eventObject,
                                 struct SpriteWalkStub *sprite);

// 速歩（右）ステップ1
u8 MovementAction_WalkFastRight_Step1(struct EventObjectWalkStub *eventObject,
                                      struct SpriteWalkStub *sprite) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(eventObject, sprite)) {
    sprite->actionFuncId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FAST_RIGHT_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_INIT_MOVE_IN_PLACE)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

// その場移動用スプライトスタブ構造体
struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];     // パディング
  u8 field2C_0_5 : 6; // フィールド2C_0_5
  u8 flag2C6 : 1;     // フラグ2C6
  u8 flag2C7 : 1;     // フラグ2C7
  u8 pad2D[5];        // パディング
  s16 actionFuncId;   // アクション関数ID
  u16 movementDelay;  // 移動遅延
};

// イベントオブジェクトの方向を設定
extern void
SetEventObjectDirection(struct EventObjectWalkInPlaceStub *eventObject,
                        u8 direction);
// NPCにループアニメーションを適用
extern void
npc_apply_anim_looping(struct EventObjectWalkInPlaceStub *eventObject,
                       struct SpriteWalkInPlaceStub *sprite, u8 animNum);

// その場移動を初期化
void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                     struct SpriteWalkInPlaceStub *sprite, u8 direction,
                     u8 animNum, u16 duration) {
  // イベントオブジェクトの方向を設定
  SetEventObjectDirection(eventObject, direction);
  // NPCにループアニメーションを適用
  npc_apply_anim_looping(eventObject, sprite, animNum);
  sprite->flag2C6 = 0;
  sprite->actionFuncId = 1;
  sprite->movementDelay = duration;
}
#endif /* EVENT_OBJECT_MOVEMENT_INIT_MOVE_IN_PLACE */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_STEP1)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

u8 MovementAction_WalkInPlace_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  if (--sprite->movementDelay == 0) {
    sprite->actionFuncId = 2;
    sprite->flag2C6 = 1;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_STEP1)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceSlow_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  if (sprite->movementDelay & 1)
    sprite->field2C_0_5++;
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_STEP1 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_DOWN_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8 MovementAction_WalkInPlaceSlow_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceSlowDown_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(1);
  InitMoveInPlace(eventObject, sprite, 1, animNum, 32);
  return MovementAction_WalkInPlaceSlow_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_UP_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8 MovementAction_WalkInPlaceSlow_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceSlowUp_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(2);
  InitMoveInPlace(eventObject, sprite, 2, animNum, 32);
  return MovementAction_WalkInPlaceSlow_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_LEFT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8 MovementAction_WalkInPlaceSlow_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceSlowLeft_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(3);
  InitMoveInPlace(eventObject, sprite, 3, animNum, 32);
  return MovementAction_WalkInPlaceSlow_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_RIGHT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8 MovementAction_WalkInPlaceSlow_Step1(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceSlowRight_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(4);
  InitMoveInPlace(eventObject, sprite, 4, animNum, 32);
  return MovementAction_WalkInPlaceSlow_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_SLOW_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_DOWN_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceNormalDown_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(1);
  InitMoveInPlace(eventObject, sprite, 1, animNum, 16);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_UP_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceNormalUp_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(2);
  InitMoveInPlace(eventObject, sprite, 2, animNum, 16);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_LEFT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceNormalLeft_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(3);
  InitMoveInPlace(eventObject, sprite, 3, animNum, 16);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_RIGHT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceNormalRight_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionAnimNum(4);
  InitMoveInPlace(eventObject, sprite, 4, animNum, 16);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_NORMAL_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_DOWN_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFastAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastDown_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFastAnimNum(1);
  InitMoveInPlace(eventObject, sprite, 1, animNum, 8);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_UP_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFastAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastUp_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFastAnimNum(2);
  InitMoveInPlace(eventObject, sprite, 2, animNum, 8);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_LEFT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFastAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastLeft_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFastAnimNum(3);
  InitMoveInPlace(eventObject, sprite, 3, animNum, 8);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_RIGHT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFastAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastRight_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFastAnimNum(4);
  InitMoveInPlace(eventObject, sprite, 4, animNum, 8);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FAST_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_DOWN_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFasterAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastestDown_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFasterAnimNum(1);
  InitMoveInPlace(eventObject, sprite, 1, animNum, 4);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_DOWN_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_UP_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFasterAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastestUp_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFasterAnimNum(2);
  InitMoveInPlace(eventObject, sprite, 2, animNum, 4);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_UP_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_LEFT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFasterAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastestLeft_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFasterAnimNum(3);
  InitMoveInPlace(eventObject, sprite, 3, animNum, 4);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_LEFT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_RIGHT_STEP0)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct EventObjectWalkInPlaceStub;

struct SpriteWalkInPlaceStub {
  u8 pad00[0x2C];
  u8 field2C_0_5 : 6;
  u8 flag2C6 : 1;
  u8 flag2C7 : 1;
  u8 pad2D[5];
  s16 actionFuncId;
  u16 movementDelay;
};

extern u8 GetMoveDirectionFasterAnimNum(u8 direction);
extern void InitMoveInPlace(struct EventObjectWalkInPlaceStub *eventObject,
                            struct SpriteWalkInPlaceStub *sprite, u8 direction,
                            u8 animNum, u16 duration);
extern u8
MovementAction_WalkInPlace_Step1(struct EventObjectWalkInPlaceStub *eventObject,
                                 struct SpriteWalkInPlaceStub *sprite);

u8 MovementAction_WalkInPlaceFastestRight_Step0(
    struct EventObjectWalkInPlaceStub *eventObject,
    struct SpriteWalkInPlaceStub *sprite) {
  u8 animNum;

  animNum = GetMoveDirectionFasterAnimNum(4);
  InitMoveInPlace(eventObject, sprite, 4, animNum, 4);
  return MovementAction_WalkInPlace_Step1(eventObject, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_IN_PLACE_FASTEST_RIGHT_STEP0 */
#if defined(EVENT_OBJECT_MOVEMENT_RIDE_WATER_CURRENT)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 水流に乗る用オブジェクト構造体
struct RideWaterCurrentObject {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 移動アニメーションを実行
extern void do_go_anim(void *sprite, struct RideWaterCurrentObject *object,
                       u8 direction, u8 speed);
// NPCオブジェクトミニステップ（到着時停止）
extern u8
npc_obj_ministep_stop_on_arrival(void *sprite,
                                 struct RideWaterCurrentObject *object);

// 水流に乗る（下）ステップ1
u8 MovementAction_RideWaterCurrentDown_Step1(
    void *sprite, struct RideWaterCurrentObject *object);
// 水流に乗る（上）ステップ1
u8 MovementAction_RideWaterCurrentUp_Step1(
    void *sprite, struct RideWaterCurrentObject *object);
// 水流に乗る（左）ステップ1
u8 MovementAction_RideWaterCurrentLeft_Step1(
    void *sprite, struct RideWaterCurrentObject *object);
// 水流に乗る（右）ステップ1
u8 MovementAction_RideWaterCurrentRight_Step1(
    void *sprite, struct RideWaterCurrentObject *object);

// 水流に乗る（下）ステップ0
u8 MovementAction_RideWaterCurrentDown_Step0(
    void *sprite, struct RideWaterCurrentObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 1, 2);
  return MovementAction_RideWaterCurrentDown_Step1(sprite, object);
}

// 水流に乗る（下）ステップ1
u8 MovementAction_RideWaterCurrentDown_Step1(
    void *sprite, struct RideWaterCurrentObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// 水流に乗る（上）ステップ0
u8 MovementAction_RideWaterCurrentUp_Step0(
    void *sprite, struct RideWaterCurrentObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 2, 2);
  return MovementAction_RideWaterCurrentUp_Step1(sprite, object);
}

// 水流に乗る（上）ステップ1
u8 MovementAction_RideWaterCurrentUp_Step1(
    void *sprite, struct RideWaterCurrentObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// 水流に乗る（左）ステップ0
u8 MovementAction_RideWaterCurrentLeft_Step0(
    void *sprite, struct RideWaterCurrentObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 3, 2);
  return MovementAction_RideWaterCurrentLeft_Step1(sprite, object);
}

// 水流に乗る（左）ステップ1
u8 MovementAction_RideWaterCurrentLeft_Step1(
    void *sprite, struct RideWaterCurrentObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// 水流に乗る（右）ステップ0
u8 MovementAction_RideWaterCurrentRight_Step0(
    void *sprite, struct RideWaterCurrentObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 4, 2);
  return MovementAction_RideWaterCurrentRight_Step1(sprite, object);
}

// 水流に乗る（右）ステップ1
u8 MovementAction_RideWaterCurrentRight_Step1(
    void *sprite, struct RideWaterCurrentObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_RIDE_WATER_CURRENT */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_FASTEST)
typedef unsigned char u8;
typedef unsigned short u16;

struct WalkFastestObject {
  u8 filler[0x32];
  u16 movementActionId;
};

extern void do_go_anim(void *sprite, struct WalkFastestObject *object,
                       u8 direction, u8 speed);
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite,
                                           struct WalkFastestObject *object);

u8 MovementAction_WalkFastestDown_Step1(void *sprite,
                                        struct WalkFastestObject *object);
u8 MovementAction_WalkFastestUp_Step1(void *sprite,
                                      struct WalkFastestObject *object);
u8 MovementAction_WalkFastestLeft_Step1(void *sprite,
                                        struct WalkFastestObject *object);
u8 MovementAction_WalkFastestRight_Step1(void *sprite,
                                         struct WalkFastestObject *object);

u8 MovementAction_WalkFastestDown_Step0(void *sprite,
                                        struct WalkFastestObject *object) {
  do_go_anim(sprite, object, 1, 3);
  return MovementAction_WalkFastestDown_Step1(sprite, object);
}

u8 MovementAction_WalkFastestDown_Step1(void *sprite,
                                        struct WalkFastestObject *object) {
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

u8 MovementAction_WalkFastestUp_Step0(void *sprite,
                                      struct WalkFastestObject *object) {
  do_go_anim(sprite, object, 2, 3);
  return MovementAction_WalkFastestUp_Step1(sprite, object);
}

u8 MovementAction_WalkFastestUp_Step1(void *sprite,
                                      struct WalkFastestObject *object) {
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

u8 MovementAction_WalkFastestLeft_Step0(void *sprite,
                                        struct WalkFastestObject *object) {
  do_go_anim(sprite, object, 3, 3);
  return MovementAction_WalkFastestLeft_Step1(sprite, object);
}

u8 MovementAction_WalkFastestLeft_Step1(void *sprite,
                                        struct WalkFastestObject *object) {
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

u8 MovementAction_WalkFastestRight_Step0(void *sprite,
                                         struct WalkFastestObject *object) {
  do_go_anim(sprite, object, 4, 3);
  return MovementAction_WalkFastestRight_Step1(sprite, object);
}

u8 MovementAction_WalkFastestRight_Step1(void *sprite,
                                         struct WalkFastestObject *object) {
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_FASTEST */
#if defined(EVENT_OBJECT_MOVEMENT_SLIDE)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// スライド用オブジェクト構造体
struct SlideObject {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 移動アニメーションを実行
extern void do_go_anim(void *sprite, struct SlideObject *object, u8 direction,
                       u8 speed);
// NPCオブジェクトミニステップ（到着時停止）
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite,
                                           struct SlideObject *object);

// スライド（下）ステップ1
u8 MovementAction_SlideDown_Step1(void *sprite, struct SlideObject *object);
// スライド（上）ステップ1
u8 MovementAction_SlideUp_Step1(void *sprite, struct SlideObject *object);
// スライド（左）ステップ1
u8 MovementAction_SlideLeft_Step1(void *sprite, struct SlideObject *object);
// スライド（右）ステップ1
u8 MovementAction_SlideRight_Step1(void *sprite, struct SlideObject *object);

// スライド（下）ステップ0
u8 MovementAction_SlideDown_Step0(void *sprite, struct SlideObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 1, 4);
  return MovementAction_SlideDown_Step1(sprite, object);
}

// スライド（下）ステップ1
u8 MovementAction_SlideDown_Step1(void *sprite, struct SlideObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// スライド（上）ステップ0
u8 MovementAction_SlideUp_Step0(void *sprite, struct SlideObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 2, 4);
  return MovementAction_SlideUp_Step1(sprite, object);
}

// スライド（上）ステップ1
u8 MovementAction_SlideUp_Step1(void *sprite, struct SlideObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// スライド（左）ステップ0
u8 MovementAction_SlideLeft_Step0(void *sprite, struct SlideObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 3, 4);
  return MovementAction_SlideLeft_Step1(sprite, object);
}

// スライド（左）ステップ1
u8 MovementAction_SlideLeft_Step1(void *sprite, struct SlideObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// スライド（右）ステップ0
u8 MovementAction_SlideRight_Step0(void *sprite, struct SlideObject *object) {
  // 移動アニメーションを実行
  do_go_anim(sprite, object, 4, 4);
  return MovementAction_SlideRight_Step1(sprite, object);
}

// スライド（右）ステップ1
u8 MovementAction_SlideRight_Step1(void *sprite, struct SlideObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_SLIDE */
#if defined(EVENT_OBJECT_MOVEMENT_PLAYER_RUN)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// プレイヤー走行用オブジェクト構造体
struct PlayerRunObject {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 走行アニメーションを開始
extern void StartRunningAnim(void *sprite, struct PlayerRunObject *object,
                             u8 direction);
// NPCオブジェクトミニステップ（到着時停止）
extern u8 npc_obj_ministep_stop_on_arrival(void *sprite,
                                           struct PlayerRunObject *object);

// プレイヤー走行（下）ステップ1
u8 MovementAction_PlayerRunDown_Step1(void *sprite,
                                      struct PlayerRunObject *object);
// プレイヤー走行（上）ステップ1
u8 MovementAction_PlayerRunUp_Step1(void *sprite,
                                    struct PlayerRunObject *object);
// プレイヤー走行（左）ステップ1
u8 MovementAction_PlayerRunLeft_Step1(void *sprite,
                                      struct PlayerRunObject *object);
// プレイヤー走行（右）ステップ1
u8 MovementAction_PlayerRunRight_Step1(void *sprite,
                                       struct PlayerRunObject *object);

// プレイヤー走行（下）ステップ0
u8 MovementAction_PlayerRunDown_Step0(void *sprite,
                                      struct PlayerRunObject *object) {
  // 走行アニメーションを開始
  StartRunningAnim(sprite, object, 1);
  return MovementAction_PlayerRunDown_Step1(sprite, object);
}

// プレイヤー走行（下）ステップ1
u8 MovementAction_PlayerRunDown_Step1(void *sprite,
                                      struct PlayerRunObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// プレイヤー走行（上）ステップ0
u8 MovementAction_PlayerRunUp_Step0(void *sprite,
                                    struct PlayerRunObject *object) {
  // 走行アニメーションを開始
  StartRunningAnim(sprite, object, 2);
  return MovementAction_PlayerRunUp_Step1(sprite, object);
}

// プレイヤー走行（上）ステップ1
u8 MovementAction_PlayerRunUp_Step1(void *sprite,
                                    struct PlayerRunObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// プレイヤー走行（左）ステップ0
u8 MovementAction_PlayerRunLeft_Step0(void *sprite,
                                      struct PlayerRunObject *object) {
  // 走行アニメーションを開始
  StartRunningAnim(sprite, object, 3);
  return MovementAction_PlayerRunLeft_Step1(sprite, object);
}

// プレイヤー走行（左）ステップ1
u8 MovementAction_PlayerRunLeft_Step1(void *sprite,
                                      struct PlayerRunObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}

// プレイヤー走行（右）ステップ0
u8 MovementAction_PlayerRunRight_Step0(void *sprite,
                                       struct PlayerRunObject *object) {
  // 走行アニメーションを開始
  StartRunningAnim(sprite, object, 4);
  return MovementAction_PlayerRunRight_Step1(sprite, object);
}

// プレイヤー走行（右）ステップ1
u8 MovementAction_PlayerRunRight_Step1(void *sprite,
                                       struct PlayerRunObject *object) {
  // NPCオブジェクトミニステップ（到着時停止）
  if (npc_obj_ministep_stop_on_arrival(sprite, object)) {
    object->movementActionId = 2;
    return 1;
  }

  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_PLAYER_RUN */
#if defined(EVENT_OBJECT_MOVEMENT_START_SPRITE_ANIM)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// スプライトアニメーション開始用オブジェクト構造体
struct StartSpriteAnimObject {
  u8 filler[0x18]; // フィラー
  u8 direction;    // 方向
};

// スプライトアニメーション開始用スプライト構造体
struct StartSpriteAnimSprite {
  u8 filler[0x2A];      // フィラー
  u8 animNum;           // アニメーション番号
  u8 filler2[7];        // フィラー2
  u16 movementActionId; // 移動アクションID
};

// スプライトアニメーションを設定して開始
extern void SetAndStartSpriteAnim(struct StartSpriteAnimSprite *sprite,
                                  u8 animNum, u8 animCmdIndex);
// イベントオブジェクトの方向を設定
extern void SetEventObjectDirection(struct StartSpriteAnimObject *object,
                                    u8 direction);
// スプライトアニメーションが終了したかどうかをチェック
extern u8 SpriteAnimEnded(struct StartSpriteAnimSprite *sprite);

// 指定方向でスプライトアニメーションを開始
void StartSpriteAnimInDirection(struct StartSpriteAnimObject *object,
                                struct StartSpriteAnimSprite *sprite,
                                u8 direction, u8 animNum) {
  // スプライトアニメーションを設定して開始
  SetAndStartSpriteAnim(sprite, animNum, 0);
  // イベントオブジェクトの方向を設定
  SetEventObjectDirection(object, direction);
  sprite->movementActionId = 1;
}

// 指定方向でアニメーションを開始（ステップ0）
u8 MovementAction_StartAnimInDirection_Step0(
    struct StartSpriteAnimObject *object,
    struct StartSpriteAnimSprite *sprite) {
  // 指定方向でスプライトアニメーションを開始
  StartSpriteAnimInDirection(object, sprite, object->direction >> 4,
                             sprite->animNum);
  return 0;
}

// スプライトアニメーション待機
u8 MovementAction_WaitSpriteAnim(struct StartSpriteAnimObject *object,
                                 struct StartSpriteAnimSprite *sprite) {
  // スプライトアニメーションが終了したかどうかをチェック
  if (SpriteAnimEnded(sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }

  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_START_SPRITE_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP_SPECIAL)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 特殊ジャンプ用オブジェクト構造体
struct JumpSpecialObject {
  u32 active : 1;               // アクティブ
  u32 singleMovementActive : 1; // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時に地面エフェクトをトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時に地面エフェクトをトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクトを無効化
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了
};

// 特殊ジャンプ用スプライト構造体
struct JumpSpecialSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// ジャンプを初期化
extern void InitJump(struct JumpSpecialObject *object,
                     struct JumpSpecialSprite *sprite, u8 direction,
                     u8 jumpType, u8 unknown);
// 特殊ジャンプ方向のアニメーション番号を取得
extern u8 GetJumpSpecialDirectionAnimNum(u8 direction);
// スプライトアニメーションを開始
extern void StartSpriteAnim(struct JumpSpecialSprite *sprite, u8 animNum);
// 特殊ジャンプアニメーションを実行
extern u8 DoJumpSpecialAnim(struct JumpSpecialObject *object,
                            struct JumpSpecialSprite *sprite);

// 特殊ジャンプ（下）ステップ1
u8 MovementAction_JumpSpecialDown_Step1(struct JumpSpecialObject *object,
                                        struct JumpSpecialSprite *sprite);
// 特殊ジャンプ（上）ステップ1
u8 MovementAction_JumpSpecialUp_Step1(struct JumpSpecialObject *object,
                                      struct JumpSpecialSprite *sprite);
// 特殊ジャンプ（左）ステップ1
u8 MovementAction_JumpSpecialLeft_Step1(struct JumpSpecialObject *object,
                                        struct JumpSpecialSprite *sprite);
// 特殊ジャンプ（右）ステップ1
u8 MovementAction_JumpSpecialRight_Step1(struct JumpSpecialObject *object,
                                         struct JumpSpecialSprite *sprite);

// 特殊ジャンプを初期化
void InitJumpSpecial(struct JumpSpecialObject *object,
                     struct JumpSpecialSprite *sprite, u8 direction) {
  // ジャンプを初期化
  InitJump(object, sprite, direction, 1, 0);
  // スプライトアニメーションを開始
  StartSpriteAnim(sprite, GetJumpSpecialDirectionAnimNum(direction));
}

// 特殊ジャンプ（下）ステップ0
u8 MovementAction_JumpSpecialDown_Step0(struct JumpSpecialObject *object,
                                        struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプを初期化
  InitJumpSpecial(object, sprite, 1);
  return MovementAction_JumpSpecialDown_Step1(object, sprite);
}

// 特殊ジャンプ（下）ステップ1
u8 MovementAction_JumpSpecialDown_Step1(struct JumpSpecialObject *object,
                                        struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプアニメーションを実行
  if (DoJumpSpecialAnim(object, sprite)) {
    sprite->movementActionId = 2;
    object->landingJump = 0;
    return 1;
  }
  return 0;
}

// 特殊ジャンプ（上）ステップ0
u8 MovementAction_JumpSpecialUp_Step0(struct JumpSpecialObject *object,
                                      struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプを初期化
  InitJumpSpecial(object, sprite, 2);
  return MovementAction_JumpSpecialUp_Step1(object, sprite);
}

// 特殊ジャンプ（上）ステップ1
u8 MovementAction_JumpSpecialUp_Step1(struct JumpSpecialObject *object,
                                      struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプアニメーションを実行
  if (DoJumpSpecialAnim(object, sprite)) {
    sprite->movementActionId = 2;
    object->landingJump = 0;
    return 1;
  }
  return 0;
}

// 特殊ジャンプ（左）ステップ0
u8 MovementAction_JumpSpecialLeft_Step0(struct JumpSpecialObject *object,
                                        struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプを初期化
  InitJumpSpecial(object, sprite, 3);
  return MovementAction_JumpSpecialLeft_Step1(object, sprite);
}

// 特殊ジャンプ（左）ステップ1
u8 MovementAction_JumpSpecialLeft_Step1(struct JumpSpecialObject *object,
                                        struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプアニメーションを実行
  if (DoJumpSpecialAnim(object, sprite)) {
    sprite->movementActionId = 2;
    object->landingJump = 0;
    return 1;
  }
  return 0;
}

// 特殊ジャンプ（右）ステップ0
u8 MovementAction_JumpSpecialRight_Step0(struct JumpSpecialObject *object,
                                         struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプを初期化
  InitJumpSpecial(object, sprite, 4);
  return MovementAction_JumpSpecialRight_Step1(object, sprite);
}

// 特殊ジャンプ（右）ステップ1
u8 MovementAction_JumpSpecialRight_Step1(struct JumpSpecialObject *object,
                                         struct JumpSpecialSprite *sprite) {
  // 特殊ジャンプアニメーションを実行
  if (DoJumpSpecialAnim(object, sprite)) {
    sprite->movementActionId = 2;
    object->landingJump = 0;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP_SPECIAL */
#if defined(EVENT_OBJECT_MOVEMENT_FACE_PLAYER_LOCK)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// 向き座標構造体
#include "field/coords16.h"

// 向きオブジェクト構造体
struct FaceObject {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 覆い地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生命
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短草中
  u32 inShallowFlowingWater : 1; // 浅い流水中
  u32 inSandPile : 1;            // 砂山中
  u32 inHotSprings : 1;          // 温泉中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 fillerFlags : 7;                  // フィラーフラグ

  u8 filler[12];                   // フィラー
  struct Coords16 currentCoords; // 現在の座標
  u8 filler2[16];                  // フィラー2
};

// 向きスプライト構造体
struct FaceSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部変数宣言
extern struct FaceObject gObjectEvents[];

// 外部関数宣言
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup,
                                             u8 *objectEventId);
extern u8 GetDirectionToFace(s16 x1, s16 y1, s16 x2, s16 y2);
extern u8 GetOppositeDirection(u8 direction);
extern void FaceDirection(struct FaceObject *object, struct FaceSprite *sprite,
                          u8 direction);

// プレイヤーを向くステップ0
u8 MovementAction_FacePlayer_Step0(struct FaceObject *object,
                                   struct FaceSprite *sprite) {
  u8 playerObjectId;

  if (!TryGetEventObjectIdByLocalIdAndMap(0xFF, 0, 0, &playerObjectId)) {
    FaceDirection(
        object, sprite,
        GetDirectionToFace(object->currentCoords.x, object->currentCoords.y,
                           gObjectEvents[playerObjectId].currentCoords.x,
                           gObjectEvents[playerObjectId].currentCoords.y));
  }

  sprite->movementActionId = 1;
  return 1;
}

// プレイヤーに背を向けるステップ0
u8 MovementAction_FaceAwayPlayer_Step0(struct FaceObject *object,
                                       struct FaceSprite *sprite) {
  u8 playerObjectId;

  if (!TryGetEventObjectIdByLocalIdAndMap(0xFF, 0, 0, &playerObjectId)) {
    FaceDirection(object, sprite,
                  GetOppositeDirection(GetDirectionToFace(
                      object->currentCoords.x, object->currentCoords.y,
                      gObjectEvents[playerObjectId].currentCoords.x,
                      gObjectEvents[playerObjectId].currentCoords.y)));
  }

  sprite->movementActionId = 1;
  return 1;
}

// 向きをロックするステップ0
u8 MovementAction_LockFacingDirection_Step0(struct FaceObject *object,
                                            struct FaceSprite *sprite) {
  object->facingDirectionLocked = 1;
  sprite->movementActionId = 1;
  return 1;
}

// 向きをアンロックするステップ0
u8 MovementAction_UnlockFacingDirection_Step0(struct FaceObject *object,
                                              struct FaceSprite *sprite) {
  object->facingDirectionLocked = 0;
  sprite->movementActionId = 1;
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_FACE_PLAYER_LOCK */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP_REGULAR)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 通常ジャンプ用オブジェクト構造体
struct JumpRegularObject {
  u32 active : 1;               // アクティブ
  u32 singleMovementActive : 1; // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時に地面エフェクトをトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時に地面エフェクトをトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクトを無効化
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向き固定
  u32 disableAnim : 1;           // アニメーション無効化
  u32 enableAnim : 1;            // アニメーション有効化
  u32 inanimate : 1;             // 無生物
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短い草の中
  u32 inShallowFlowingWater : 1; // 浅い流れる水の中
  u32 inSandPile : 1;            // 砂の山の中
  u32 inHotSprings : 1;          // 温泉の中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ
};

// 通常ジャンプ用スプライト構造体
struct JumpRegularSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 影を表示（場合による）
extern void maybe_shadow_1(struct JumpRegularObject *object,
                           struct JumpRegularSprite *sprite, u8 direction,
                           u8 distance, u8 jumpType);
// ジャンプアニメーションを実行
extern u8 DoJumpAnim(struct JumpRegularObject *object,
                     struct JumpRegularSprite *sprite);

// 下にジャンプ（ステップ1）
u8 MovementAction_JumpDown_Step1(struct JumpRegularObject *,
                                 struct JumpRegularSprite *);
// 上にジャンプ（ステップ1）
u8 MovementAction_JumpUp_Step1(struct JumpRegularObject *,
                               struct JumpRegularSprite *);
// 左にジャンプ（ステップ1）
u8 MovementAction_JumpLeft_Step1(struct JumpRegularObject *,
                                 struct JumpRegularSprite *);
// 右にジャンプ（ステップ1）
u8 MovementAction_JumpRight_Step1(struct JumpRegularObject *,
                                  struct JumpRegularSprite *);

// 下にジャンプ（ステップ0）
u8 MovementAction_JumpDown_Step0(struct JumpRegularObject *object,
                                 struct JumpRegularSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 1, 1, 2);
  return MovementAction_JumpDown_Step1(object, sprite);
}

// 下にジャンプ（ステップ1）
u8 MovementAction_JumpDown_Step1(struct JumpRegularObject *object,
                                 struct JumpRegularSprite *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// 上にジャンプ（ステップ0）
u8 MovementAction_JumpUp_Step0(struct JumpRegularObject *object,
                               struct JumpRegularSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 2, 1, 2);
  return MovementAction_JumpUp_Step1(object, sprite);
}

// 上にジャンプ（ステップ1）
u8 MovementAction_JumpUp_Step1(struct JumpRegularObject *object,
                               struct JumpRegularSprite *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// 左にジャンプ（ステップ0）
u8 MovementAction_JumpLeft_Step0(struct JumpRegularObject *object,
                                 struct JumpRegularSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 3, 1, 2);
  return MovementAction_JumpLeft_Step1(object, sprite);
}

// 左にジャンプ（ステップ1）
u8 MovementAction_JumpLeft_Step1(struct JumpRegularObject *object,
                                 struct JumpRegularSprite *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// 右にジャンプ（ステップ0）
u8 MovementAction_JumpRight_Step0(struct JumpRegularObject *object,
                                  struct JumpRegularSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 4, 1, 2);
  return MovementAction_JumpRight_Step1(object, sprite);
}

// 右にジャンプ（ステップ1）
u8 MovementAction_JumpRight_Step1(struct JumpRegularObject *object,
                                  struct JumpRegularSprite *sprite) {
  // ジャンプアニメーションを実行
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP_REGULAR */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// その場ジャンプオブジェクト構造体
struct JumpInPlaceObject {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // ホールド移動アクティブ
  u32 heldMovementFinished : 1;         // ホールド移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生物
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短い草の中
  u32 inShallowFlowingWater : 1; // 浅い流れる水の中
  u32 inSandPile : 1;            // 砂の中
  u32 inHotSprings : 1;          // 温泉の中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ
};

// その場ジャンプスプライト構造体
struct JumpInPlaceSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 影描画関数
extern void maybe_shadow_1(struct JumpInPlaceObject *object,
                           struct JumpInPlaceSprite *sprite, u8 direction,
                           u8 distance, u8 jumpType);
// ジャンプアニメーション実行関数
extern u8 DoJumpAnim(struct JumpInPlaceObject *object,
                     struct JumpInPlaceSprite *sprite);

// その場ジャンプステップ1関数宣言
u8 MovementAction_JumpInPlaceDown_Step1(struct JumpInPlaceObject *,
                                        struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceUp_Step1(struct JumpInPlaceObject *,
                                      struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceLeft_Step1(struct JumpInPlaceObject *,
                                        struct JumpInPlaceSprite *);
u8 MovementAction_JumpInPlaceRight_Step1(struct JumpInPlaceObject *,
                                         struct JumpInPlaceSprite *);

// 移動アクション：その場ジャンプ下ステップ0
u8 MovementAction_JumpInPlaceDown_Step0(struct JumpInPlaceObject *object,
                                        struct JumpInPlaceSprite *sprite) {
  maybe_shadow_1(object, sprite, 1, 0, 0);
  return MovementAction_JumpInPlaceDown_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ下ステップ1
u8 MovementAction_JumpInPlaceDown_Step1(struct JumpInPlaceObject *object,
                                        struct JumpInPlaceSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// 移動アクション：その場ジャンプ上ステップ0
u8 MovementAction_JumpInPlaceUp_Step0(struct JumpInPlaceObject *object,
                                      struct JumpInPlaceSprite *sprite) {
  maybe_shadow_1(object, sprite, 2, 0, 0);
  return MovementAction_JumpInPlaceUp_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ上ステップ1
u8 MovementAction_JumpInPlaceUp_Step1(struct JumpInPlaceObject *object,
                                      struct JumpInPlaceSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// 移動アクション：その場ジャンプ左ステップ0
u8 MovementAction_JumpInPlaceLeft_Step0(struct JumpInPlaceObject *object,
                                        struct JumpInPlaceSprite *sprite) {
  maybe_shadow_1(object, sprite, 3, 0, 0);
  return MovementAction_JumpInPlaceLeft_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ左ステップ1
u8 MovementAction_JumpInPlaceLeft_Step1(struct JumpInPlaceObject *object,
                                        struct JumpInPlaceSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// 移動アクション：その場ジャンプ右ステップ0
u8 MovementAction_JumpInPlaceRight_Step0(struct JumpInPlaceObject *object,
                                         struct JumpInPlaceSprite *sprite) {
  maybe_shadow_1(object, sprite, 4, 0, 0);
  return MovementAction_JumpInPlaceRight_Step1(object, sprite);
}

// 移動アクション：その場ジャンプ右ステップ1
u8 MovementAction_JumpInPlaceRight_Step1(struct JumpInPlaceObject *object,
                                         struct JumpInPlaceSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE */
#if defined(EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE_ALTERNATING)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// その場ジャンプ（交互方向）用オブジェクト構造体
struct JumpInPlaceAlternatingObject {
  u32 active : 1;               // アクティブ
  u32 singleMovementActive : 1; // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時に地面エフェクトをトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時に地面エフェクトをトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクトを無効化
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向き固定
  u32 disableAnim : 1;           // アニメーション無効化
  u32 enableAnim : 1;            // アニメーション有効化
  u32 inanimate : 1;             // 無生物
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短い草の中
  u32 inShallowFlowingWater : 1; // 浅い流れる水の中
  u32 inSandPile : 1;            // 砂の山の中
  u32 inHotSprings : 1;          // 温泉の中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ
};

// その場ジャンプ（交互方向）用スプライト構造体
struct JumpInPlaceAlternatingSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 影を表示（場合による）
extern void maybe_shadow_1(struct JumpInPlaceAlternatingObject *object,
                           struct JumpInPlaceAlternatingSprite *sprite,
                           u8 direction, u8 distance, u8 jumpType);
// その場ジャンプアニメーションを実行
extern u8 DoJumpInPlaceAnim(struct JumpInPlaceAlternatingObject *object,
                            struct JumpInPlaceAlternatingSprite *sprite);

// その場ジャンプ（下→上）ステップ1
u8 MovementAction_JumpInPlaceDownUp_Step1(
    struct JumpInPlaceAlternatingObject *,
    struct JumpInPlaceAlternatingSprite *);
// その場ジャンプ（上→下）ステップ1
u8 MovementAction_JumpInPlaceUpDown_Step1(
    struct JumpInPlaceAlternatingObject *,
    struct JumpInPlaceAlternatingSprite *);
// その場ジャンプ（左→右）ステップ1
u8 MovementAction_JumpInPlaceLeftRight_Step1(
    struct JumpInPlaceAlternatingObject *,
    struct JumpInPlaceAlternatingSprite *);
// その場ジャンプ（右→左）ステップ1
u8 MovementAction_JumpInPlaceRightLeft_Step1(
    struct JumpInPlaceAlternatingObject *,
    struct JumpInPlaceAlternatingSprite *);

// その場ジャンプ（下→上）ステップ0
u8 MovementAction_JumpInPlaceDownUp_Step0(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 1, 0, 2);
  return MovementAction_JumpInPlaceDownUp_Step1(object, sprite);
}

// その場ジャンプ（下→上）ステップ1
u8 MovementAction_JumpInPlaceDownUp_Step1(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // その場ジャンプアニメーションを実行
  if (DoJumpInPlaceAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// その場ジャンプ（上→下）ステップ0
u8 MovementAction_JumpInPlaceUpDown_Step0(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 2, 0, 2);
  return MovementAction_JumpInPlaceUpDown_Step1(object, sprite);
}

// その場ジャンプ（上→下）ステップ1
u8 MovementAction_JumpInPlaceUpDown_Step1(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // その場ジャンプアニメーションを実行
  if (DoJumpInPlaceAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// その場ジャンプ（左→右）ステップ0
u8 MovementAction_JumpInPlaceLeftRight_Step0(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 3, 0, 2);
  return MovementAction_JumpInPlaceLeftRight_Step1(object, sprite);
}

// その場ジャンプ（左→右）ステップ1
u8 MovementAction_JumpInPlaceLeftRight_Step1(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // その場ジャンプアニメーションを実行
  if (DoJumpInPlaceAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// その場ジャンプ（右→左）ステップ0
u8 MovementAction_JumpInPlaceRightLeft_Step0(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // 影を表示（場合による）
  maybe_shadow_1(object, sprite, 4, 0, 2);
  return MovementAction_JumpInPlaceRightLeft_Step1(object, sprite);
}

// その場ジャンプ（右→左）ステップ1
u8 MovementAction_JumpInPlaceRightLeft_Step1(
    struct JumpInPlaceAlternatingObject *object,
    struct JumpInPlaceAlternatingSprite *sprite) {
  // その場ジャンプアニメーションを実行
  if (DoJumpInPlaceAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_JUMP_IN_PLACE_ALTERNATING */
#if defined(EVENT_OBJECT_MOVEMENT_FACE_ORIGINAL_SIMPLE_FLAGS)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// シンプル移動オブジェクト構造体
struct SimpleMovementObject {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 覆い地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生命
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短草中
  u32 inShallowFlowingWater : 1; // 浅い流水中
  u32 inSandPile : 1;            // 砂山中
  u32 inHotSprings : 1;          // 温泉中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクト無効
  u32 fixedPriority : 1;                  // 固定プライオリティ
  u32 hideReflection : 1;                 // 反射非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 filler[2];    // フィラー
  u8 movementType; // 移動タイプ
};

// シンプル移動スプライト構造体
struct SimpleMovementSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部変数宣言
extern const u8 sMovementTypeInitialDirections[];

// 外部関数宣言
extern void FaceDirection(struct SimpleMovementObject *object,
                          struct SimpleMovementSprite *sprite, u8 direction);
extern void StartSpriteAnimInDirection(struct SimpleMovementObject *object,
                                       struct SimpleMovementSprite *sprite,
                                       u8 direction, u8 animNum);

// 元の方向を向くステップ0
u8 MovementAction_FaceOriginalDirection_Step0(
    struct SimpleMovementObject *object, struct SimpleMovementSprite *sprite) {
  FaceDirection(object, sprite,
                sMovementTypeInitialDirections[object->movementType]);
  return 1;
}

// ジョーイお姉さんお辞儀ステップ0
u8 MovementAction_NurseJoyBowDown_Step0(struct SimpleMovementObject *object,
                                        struct SimpleMovementSprite *sprite) {
  StartSpriteAnimInDirection(object, sprite, 1, 0x14);
  return 0;
}

// ジャンプ着地地面エフェクト有効ステップ0
u8 MovementAction_EnableJumpLandingGroundEffect_Step0(
    struct SimpleMovementObject *object, struct SimpleMovementSprite *sprite) {
  object->disableJumpLandingGroundEffect = 0;
  sprite->movementActionId = 1;
  return 1;
}

// ジャンプ着地地面エフェクト無効ステップ0
u8 MovementAction_DisableJumpLandingGroundEffect_Step0(
    struct SimpleMovementObject *object, struct SimpleMovementSprite *sprite) {
  object->disableJumpLandingGroundEffect = 1;
  sprite->movementActionId = 1;
  return 1;
}

// アニメーション無効ステップ0
u8 MovementAction_DisableAnimation_Step0(struct SimpleMovementObject *object,
                                         struct SimpleMovementSprite *sprite) {
  object->inanimate = 1;
  sprite->movementActionId = 1;
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_FACE_ORIGINAL_SIMPLE_FLAGS */
#if defined(EVENT_OBJECT_MOVEMENT_RESTORE_ANIMATION_VISIBILITY)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// アニメーション復元用オブジェクト構造体
struct RestoreAnimObject {
  u32 active : 1;               // アクティブ
  u32 singleMovementActive : 1; // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時に地面エフェクトをトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時に地面エフェクトをトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクトを無効化
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向き固定
  u32 disableAnim : 1;           // アニメーション無効化
  u32 enableAnim : 1;            // アニメーション有効化
  u32 inanimate : 1;             // 無生物
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短い草の中
  u32 inShallowFlowingWater : 1; // 浅い流れる水の中
  u32 inSandPile : 1;            // 砂の山の中
  u32 inHotSprings : 1;          // 温泉の中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクトを無効化
  u32 fixedPriority : 1;                  // 固定優先度
  u32 hideReflection : 1;                 // 反射を非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 spriteId;   // スプライトID
  u8 graphicsId; // グラフィックID
};

// アニメーション復元用スプライト構造体
struct RestoreAnimSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// アニメーション復元用グラフィック情報構造体
struct RestoreAnimGraphicsInfo {
  u16 tileTag;                         // タイルタグ
  u16 paletteTag;                      // パレットタグ
  u16 reflectionPaletteTag;            // 反射パレットタグ
  u16 size;                            // サイズ
  s16 width;                           // 幅
  s16 height;                          // 高さ
  u8 paletteSlot : 4;                  // パレットスロット
  u8 shadowSize : 2;                   // 影サイズ
  u8 inanimate : 1;                    // 無生物
  u8 disableReflectionPaletteLoad : 1; // 反射パレット読み込みを無効化
};

// イベントオブジェクトグラフィック情報を取得
extern const struct RestoreAnimGraphicsInfo *
GetEventObjectGraphicsInfo(u8 graphicsId);

// アニメーション復元（ステップ0）
u8 MovementAction_RestoreAnimation_Step0(struct RestoreAnimObject *object,
                                         struct RestoreAnimSprite *sprite) {
  object->inanimate = GetEventObjectGraphicsInfo(object->graphicsId)->inanimate;
  sprite->movementActionId = 1;
  return 1;
}

// 不可視に設定（ステップ0）
u8 MovementAction_SetInvisible_Step0(struct RestoreAnimObject *object,
                                     struct RestoreAnimSprite *sprite) {
  object->invisible = 1;
  sprite->movementActionId = 1;
  return 1;
}

// 可視に設定（ステップ0）
u8 MovementAction_SetVisible_Step0(struct RestoreAnimObject *object,
                                   struct RestoreAnimSprite *sprite) {
  object->invisible = 0;
  sprite->movementActionId = 1;
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_RESTORE_ANIMATION_VISIBILITY */
#if defined(EVENT_OBJECT_MOVEMENT_EMOTES)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// エモートオブジェクト構造体
struct EmoteObject {
  u8 filler[0x24]; // フィラー
};

// エモートスプライト構造体
struct EmoteSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部変数宣言
extern u32 gFieldEffectArguments[];

// 外部関数宣言
extern void EventObjectGetLocalIdAndMap(struct EmoteObject *object,
                                        u32 *localId, u32 *mapNum,
                                        u32 *mapGroup);
extern u32 FieldEffectStart(u8 fieldEffectId);

// 感嘆符エモートステップ0
u8 MovementAction_EmoteExclamationMark_Step0(struct EmoteObject *object,
                                             struct EmoteSprite *sprite) {
  EventObjectGetLocalIdAndMap(object, &gFieldEffectArguments[0],
                              &gFieldEffectArguments[1],
                              &gFieldEffectArguments[2]);
  FieldEffectStart(0);
  sprite->movementActionId = 1;
  return 1;
}

// 疑問符エモートステップ0
u8 MovementAction_EmoteQuestionMark_Step0(struct EmoteObject *object,
                                          struct EmoteSprite *sprite) {
  EventObjectGetLocalIdAndMap(object, &gFieldEffectArguments[0],
                              &gFieldEffectArguments[1],
                              &gFieldEffectArguments[2]);
  FieldEffectStart(0x21);
  sprite->movementActionId = 1;
  return 1;
}

// ハートエモートステップ0
u8 MovementAction_EmoteHeart_Step0(struct EmoteObject *object,
                                   struct EmoteSprite *sprite) {
  EventObjectGetLocalIdAndMap(object, &gFieldEffectArguments[0],
                              &gFieldEffectArguments[1],
                              &gFieldEffectArguments[2]);
  FieldEffectStart(0x2E);
  sprite->movementActionId = 1;
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_EMOTES */
#if defined(EVENT_OBJECT_MOVEMENT_REVEAL_TRAINER)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 列挙型定義
enum {
  MOVEMENT_TYPE_TREE_DISGUISE = 0x39,     // 木の変装移動タイプ
  MOVEMENT_TYPE_MOUNTAIN_DISGUISE = 0x3A, // 山の変装移動タイプ
  MOVEMENT_TYPE_BURIED = 0x3F,            // 埋まっている移動タイプ
};

// トレーナー公開用オブジェクト構造体
struct RevealTrainerObject {
  u8 filler[6];    // フィラー
  u8 movementType; // 移動タイプ
};

// トレーナー公開用スプライト構造体
struct RevealTrainerSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 埋まっているトレーナーの移動を設定
extern void SetBuriedTrainerMovement(struct RevealTrainerObject *object);
// 変装公開を開始
extern void StartRevealDisguise(struct RevealTrainerObject *object);
// 変装公開を更新
extern u8 UpdateRevealDisguise(struct RevealTrainerObject *object);

// トレーナー公開（ステップ1）
u8 MovementAction_RevealTrainer_Step1(struct RevealTrainerObject *object,
                                      struct RevealTrainerSprite *sprite);

// トレーナー公開（ステップ0）
u8 MovementAction_RevealTrainer_Step0(struct RevealTrainerObject *object,
                                      struct RevealTrainerSprite *sprite) {
  if (object->movementType == MOVEMENT_TYPE_BURIED) {
    // 埋まっているトレーナーの移動を設定
    SetBuriedTrainerMovement(object);
    return 0;
  }

  if (object->movementType != MOVEMENT_TYPE_TREE_DISGUISE &&
      object->movementType != MOVEMENT_TYPE_MOUNTAIN_DISGUISE) {
    sprite->movementActionId = 2;
    return 1;
  }

  // 変装公開を開始
  StartRevealDisguise(object);
  sprite->movementActionId = 1;
  return MovementAction_RevealTrainer_Step1(object, sprite);
}

// トレーナー公開（ステップ1）
u8 MovementAction_RevealTrainer_Step1(struct RevealTrainerObject *object,
                                      struct RevealTrainerSprite *sprite) {
  // 変装公開を更新
  if (UpdateRevealDisguise(object)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_REVEAL_TRAINER */
#if defined(EVENT_OBJECT_MOVEMENT_BREAK_OBSTACLES)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 障害物破壊オブジェクト構造体
struct BreakObstacleObject {
  u8 flags0; // フラグ0
  u8 flags1; // フラグ1
};

// 障害物破壊スプライト構造体
struct BreakObstacleSprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部関数宣言
extern void SetAndStartSpriteAnim(struct BreakObstacleSprite *sprite,
                                  u8 animNum, u8 animCmdIndex);
extern u8 SpriteAnimEnded(struct BreakObstacleSprite *sprite);
extern void SetMovementDelay(struct BreakObstacleSprite *sprite, u8 delay);
extern u8 WaitForMovementDelay(struct BreakObstacleSprite *sprite);

// いわくだき破壊ステップ0
u8 MovementAction_RockSmashBreak_Step0(struct BreakObstacleObject *object,
                                       struct BreakObstacleSprite *sprite) {
  SetAndStartSpriteAnim(sprite, 1, 0);
  sprite->movementActionId = 1;
  return 0;
}

// いわくだき破壊ステップ1
u8 MovementAction_RockSmashBreak_Step1(struct BreakObstacleObject *object,
                                       struct BreakObstacleSprite *sprite) {
  if (SpriteAnimEnded(sprite)) {
    SetMovementDelay(sprite, 0x20);
    sprite->movementActionId = 2;
  }
  return 0;
}

// いわくだき破壊ステップ2
u8 MovementAction_RockSmashBreak_Step2(struct BreakObstacleObject *object,
                                       struct BreakObstacleSprite *sprite) {
  register u32 mask asm("r0");
  register u32 invisible asm("r1");
  register u32 flags asm("r2");

  flags = object->flags1;
  invisible = flags;
  invisible <<= 26;
  invisible >>= 31;
  mask = 1;
  invisible ^= mask;
  invisible <<= 5;
  mask -= 0x22;
  mask &= flags;
  mask |= invisible;
  object->flags1 = mask;

  if (WaitForMovementDelay(sprite)) {
    object->flags1 |= 0x20;
    sprite->movementActionId = 3;
  }
  return 0;
}

// きりもみ伐採ステップ0
u8 MovementAction_CutTree_Step0(struct BreakObstacleObject *object,
                                struct BreakObstacleSprite *sprite) {
  SetAndStartSpriteAnim(sprite, 1, 0);
  sprite->movementActionId = 1;
  return 0;
}

// きりもみ伐採ステップ1
u8 MovementAction_CutTree_Step1(struct BreakObstacleObject *object,
                                struct BreakObstacleSprite *sprite) {
  if (SpriteAnimEnded(sprite)) {
    SetMovementDelay(sprite, 0x20);
    sprite->movementActionId = 2;
  }
  return 0;
}

// きりもみ伐採ステップ2
u8 MovementAction_CutTree_Step2(struct BreakObstacleObject *object,
                                struct BreakObstacleSprite *sprite) {
  register u32 mask asm("r0");
  register u32 invisible asm("r1");
  register u32 flags asm("r2");

  flags = object->flags1;
  invisible = flags;
  invisible <<= 26;
  invisible >>= 31;
  mask = 1;
  invisible ^= mask;
  invisible <<= 5;
  mask -= 0x22;
  mask &= flags;
  mask |= invisible;
  object->flags1 = mask;

  if (WaitForMovementDelay(sprite)) {
    object->flags1 |= 0x20;
    sprite->movementActionId = 3;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_BREAK_OBSTACLES */
#if defined(EVENT_OBJECT_MOVEMENT_FIXED_PRIORITY)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 固定プライオリティオブジェクト構造体
struct FixedPriorityObject {
  u8 filler[3]; // フィラー

  u8 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u8 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクト無効
  u8 fixedPriority : 1;                  // 固定プライオリティ
  u8 hideReflection : 1;                 // 反射非表示
  u8 fillerFlags : 4;                    // フィラーフラグ
};

// 固定プライオリティスプライト構造体
struct FixedPrioritySprite {
  u8 filler[0x32];      // フィラー
  u16 movementActionId; // 移動アクションID
};

// 固定プライオリティ設定ステップ0
u8 MovementAction_SetFixedPriority_Step0(struct FixedPriorityObject *object,
                                         struct FixedPrioritySprite *sprite) {
  object->fixedPriority = 1;
  sprite->movementActionId = 1;
  return 1;
}

// 固定プライオリティクリアステップ0
u8 MovementAction_ClearFixedPriority_Step0(struct FixedPriorityObject *object,
                                           struct FixedPrioritySprite *sprite) {
  object->fixedPriority = 0;
  sprite->movementActionId = 1;
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_FIXED_PRIORITY */
#if defined(EVENT_OBJECT_MOVEMENT_AFFINE_ANIM)
// 基本型定義
typedef unsigned char u8;

// アフィンアニメーションOAM構造体
struct AffineAnimOam {
  u8 y; // Y座標

  u8 affineMode : 2; // アフィンモード
  u8 objMode : 2;    // オブジェクトモード
  u8 mosaic : 1;     // モザイク
  u8 bpp : 1;        // BPP
  u8 shape : 2;      // 形状

  u8 xLow; // X座標下位

  u8 xHigh : 1;     // X座標上位
  u8 matrixNum : 5; // マトリックス番号
  u8 size : 2;      // サイズ

  u8 filler[4]; // フィラー
};

// アフィンアニメーションスプライト構造体
struct AffineAnimSprite {
  struct AffineAnimOam oam; // OAM
  u8 filler08[0x24];        // フィラー

  u8 filler2C : 7;         // フィラー
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止

  u8 filler2D[0x15]; // フィラー

  u8 filler42 : 6;      // フィラー
  u8 subspriteMode : 2; // サブスプライトモード
};

// 外部関数宣言
extern void InitSpriteAffineAnim(struct AffineAnimSprite *sprite);
extern void FreeOamMatrix(u8 matrixNum);
extern void CalcCenterToCornerVec(struct AffineAnimSprite *sprite, u8 shape,
                                  u8 size, u8 affineMode);

// アフィンアニメーション初期化ステップ0
u8 MovementAction_InitAffineAnim_Step0(void *object,
                                       struct AffineAnimSprite *sprite) {
  sprite->oam.affineMode = 3;
  InitSpriteAffineAnim(sprite);
  sprite->affineAnimPaused = 1;
  sprite->subspriteMode = 0;
  return 1;
}

// アフィンアニメーションクリアステップ0
u8 MovementAction_ClearAffineAnim_Step0(void *object,
                                        struct AffineAnimSprite *sprite) {
  FreeOamMatrix(sprite->oam.matrixNum);
  sprite->oam.affineMode = 0;
  CalcCenterToCornerVec(sprite, sprite->oam.shape, sprite->oam.size,
                        sprite->oam.affineMode);
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_AFFINE_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_REFLECTION_VISIBILITY)
// 基本型定義
typedef unsigned char u8;

// 反射可視性用オブジェクト構造体
struct ReflectionVisibilityObject {
  u8 filler[3]; // フィラー

  u8 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u8 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクトを無効化
  u8 fixedPriority : 1;                  // 固定優先度
  u8 hideReflection : 1;                 // 反射を非表示
  u8 fillerFlags : 4;                    // フィラーフラグ
};

// 反射を非表示（ステップ0）
u8 MovementAction_HideReflection_Step0(
    struct ReflectionVisibilityObject *object, void *sprite) {
  object->hideReflection = 1;
  return 1;
}

// 反射を表示（ステップ0）
u8 MovementAction_ShowReflection_Step0(
    struct ReflectionVisibilityObject *object, void *sprite) {
  object->hideReflection = 0;
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_REFLECTION_VISIBILITY */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_DOWN_START_AFFINE)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 下アフィン開始歩行用スプライト構造体
struct WalkDownStartAffineSprite {
  u8 filler00[0x2C]; // フィラー

  u8 filler2C : 7;         // フィラー2C
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止

  u8 filler2D[5];       // フィラー
  u16 movementActionId; // 移動アクションID
};

// ゆっくり歩行を初期化
extern void InitWalkSlow(void *object, struct WalkDownStartAffineSprite *sprite,
                         u8 direction);
// 任意方向歩行2
extern u8 an_walk_any_2(void *object, struct WalkDownStartAffineSprite *sprite);
// アフィンアニメーションが異なる場合に開始
extern void
StartSpriteAffineAnimIfDifferent(struct WalkDownStartAffineSprite *sprite,
                                 u8 animNum);

// 下アフィン開始歩行（ステップ1）
u8 MovementAction_WalkDownStartAffine_Step1(
    void *object, struct WalkDownStartAffineSprite *sprite);

// 下アフィン開始歩行（ステップ0）
u8 MovementAction_WalkDownStartAffine_Step0(
    void *object, struct WalkDownStartAffineSprite *sprite) {
  // ゆっくり歩行を初期化
  InitWalkSlow(object, sprite, 1);
  sprite->affineAnimPaused = 0;
  // アフィンアニメーションが異なる場合に開始
  StartSpriteAffineAnimIfDifferent(sprite, 0);
  return MovementAction_WalkDownStartAffine_Step1(object, sprite);
}

// 下アフィン開始歩行（ステップ1）
u8 MovementAction_WalkDownStartAffine_Step1(
    void *object, struct WalkDownStartAffineSprite *sprite) {
  // 任意方向歩行2
  if (an_walk_any_2(object, sprite)) {
    sprite->affineAnimPaused = 1;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_DOWN_START_AFFINE */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_DOWN_AFFINE)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 下アフィン歩行用スプライト構造体
struct WalkDownAffineSprite {
  u8 filler00[0x2C]; // フィラー

  u8 filler2C : 7;         // フィラー2C
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止

  u8 filler2D[5];       // フィラー
  u16 movementActionId; // 移動アクションID
};

// ゆっくり歩行を初期化
extern void InitWalkSlow(void *object, struct WalkDownAffineSprite *sprite,
                         u8 direction);
// 任意方向歩行2
extern u8 an_walk_any_2(void *object, struct WalkDownAffineSprite *sprite);
// アフィンアニメーションが異なる場合に変更
extern void
ChangeSpriteAffineAnimIfDifferent(struct WalkDownAffineSprite *sprite,
                                  u8 animNum);

// 下アフィン歩行（ステップ1）
u8 MovementAction_WalkDownAffine_Step1(void *object,
                                       struct WalkDownAffineSprite *sprite);

// 下アフィン歩行（ステップ0）
u8 MovementAction_WalkDownAffine_Step0(void *object,
                                       struct WalkDownAffineSprite *sprite) {
  // ゆっくり歩行を初期化
  InitWalkSlow(object, sprite, 1);
  sprite->affineAnimPaused = 0;
  // アフィンアニメーションが異なる場合に変更
  ChangeSpriteAffineAnimIfDifferent(sprite, 1);
  return MovementAction_WalkDownAffine_Step1(object, sprite);
}

// 下アフィン歩行（ステップ1）
u8 MovementAction_WalkDownAffine_Step1(void *object,
                                       struct WalkDownAffineSprite *sprite) {
  // 任意方向歩行2
  if (an_walk_any_2(object, sprite)) {
    sprite->affineAnimPaused = 1;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_DOWN_AFFINE */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_LEFT_AFFINE)
typedef unsigned char u8;
typedef unsigned short u16;

struct WalkLeftAffineSprite {
  u8 filler00[0x2C];

  u8 filler2C : 7;
  u8 affineAnimPaused : 1;

  u8 filler2D[5];
  u16 movementActionId;
};

extern void do_go_anim(void *object, struct WalkLeftAffineSprite *sprite,
                       u8 direction, u8 speed);
extern u8 npc_obj_ministep_stop_on_arrival(void *object,
                                           struct WalkLeftAffineSprite *sprite);
extern void
ChangeSpriteAffineAnimIfDifferent(struct WalkLeftAffineSprite *sprite,
                                  u8 animNum);

u8 MovementAction_WalkLeftAffine_Step1(void *object,
                                       struct WalkLeftAffineSprite *sprite);

u8 MovementAction_WalkLeftAffine_Step0(void *object,
                                       struct WalkLeftAffineSprite *sprite) {
  do_go_anim(object, sprite, 3, 1);
  sprite->affineAnimPaused = 0;
  ChangeSpriteAffineAnimIfDifferent(sprite, 2);
  return MovementAction_WalkLeftAffine_Step1(object, sprite);
}

u8 MovementAction_WalkLeftAffine_Step1(void *object,
                                       struct WalkLeftAffineSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->affineAnimPaused = 1;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_LEFT_AFFINE */
#if defined(EVENT_OBJECT_MOVEMENT_WALK_RIGHT_AFFINE)
typedef unsigned char u8;
typedef unsigned short u16;

struct WalkRightAffineSprite {
  u8 filler00[0x2C];

  u8 filler2C : 7;
  u8 affineAnimPaused : 1;

  u8 filler2D[5];
  u16 movementActionId;
};

extern void do_go_anim(void *object, struct WalkRightAffineSprite *sprite,
                       u8 direction, u8 speed);
extern u8
npc_obj_ministep_stop_on_arrival(void *object,
                                 struct WalkRightAffineSprite *sprite);
extern void
ChangeSpriteAffineAnimIfDifferent(struct WalkRightAffineSprite *sprite,
                                  u8 animNum);

u8 MovementAction_WalkRightAffine_Step1(void *object,
                                        struct WalkRightAffineSprite *sprite);

u8 MovementAction_WalkRightAffine_Step0(void *object,
                                        struct WalkRightAffineSprite *sprite) {
  do_go_anim(object, sprite, 4, 1);
  sprite->affineAnimPaused = 0;
  ChangeSpriteAffineAnimIfDifferent(sprite, 3);
  return MovementAction_WalkRightAffine_Step1(object, sprite);
}

u8 MovementAction_WalkRightAffine_Step1(void *object,
                                        struct WalkRightAffineSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->affineAnimPaused = 1;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_WALK_RIGHT_AFFINE */
#if defined(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_FACE_DIRECTION)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// アクロウィリー向きスプライト構造体
struct AcroWheelieFaceSprite {
  u8 filler00[0x2C]; // フィラー

  u8 filler2C : 6;         // フィラー
  u8 animPaused : 1;       // アニメーション一時停止
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止

  u8 filler2D[5];       // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部関数宣言
extern void SetEventObjectDirection(void *object, u8 direction);
extern void ShiftStillEventObjectCoords(void *object);
extern u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction);
extern void obj_npc_animation_step(void *object,
                                   struct AcroWheelieFaceSprite *sprite,
                                   u8 animNum);

// アクロウィリー向きを設定する
void AcroWheelieFaceDirection(void *object,
                              struct AcroWheelieFaceSprite *sprite,
                              u8 direction) {
  SetEventObjectDirection(object, direction);
  ShiftStillEventObjectCoords(object);
  obj_npc_animation_step(object, sprite,
                         GetAcroWheeliePedalDirectionAnimNum(direction));
  sprite->animPaused = 1;
  sprite->movementActionId = 1;
}

// アクロウィリー向き（下）ステップ0
u8 MovementAction_AcroWheelieFaceDown_Step0(
    void *object, struct AcroWheelieFaceSprite *sprite) {
  AcroWheelieFaceDirection(object, sprite, 1);
  return 1;
}

// アクロウィリー向き（上）ステップ0
u8 MovementAction_AcroWheelieFaceUp_Step0(
    void *object, struct AcroWheelieFaceSprite *sprite) {
  AcroWheelieFaceDirection(object, sprite, 2);
  return 1;
}

// アクロウィリー向き（左）ステップ0
u8 MovementAction_AcroWheelieFaceLeft_Step0(
    void *object, struct AcroWheelieFaceSprite *sprite) {
  AcroWheelieFaceDirection(object, sprite, 3);
  return 1;
}

// アクロウィリー向き（右）ステップ0
u8 MovementAction_AcroWheelieFaceRight_Step0(
    void *object, struct AcroWheelieFaceSprite *sprite) {
  AcroWheelieFaceDirection(object, sprite, 4);
  return 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_FACE_DIRECTION */
#if defined(EVENT_OBJECT_MOVEMENT_ACRO_POP_END_UNUSED)
// 基本型定義
typedef unsigned char u8;

// 外部関数宣言
extern u8 GetAcroWheelieDirectionAnimNum(u8 direction);
extern u8 GetAcroEndWheelieDirectionAnimNum(u8 direction);
extern u8 GetAcroUnusedActionDirectionAnimNum(u8 direction);
extern void StartSpriteAnimInDirection(void *object, void *sprite, u8 direction,
                                       u8 animNum);

// アクロウィリー立ち上げ（下）ステップ0
u8 MovementAction_AcroPopWheelieDown_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 1,
                             GetAcroWheelieDirectionAnimNum(1));
  return 0;
}

// アクロウィリー立ち上げ（上）ステップ0
u8 MovementAction_AcroPopWheelieUp_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 2,
                             GetAcroWheelieDirectionAnimNum(2));
  return 0;
}

// アクロウィリー立ち上げ（左）ステップ0
u8 MovementAction_AcroPopWheelieLeft_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 3,
                             GetAcroWheelieDirectionAnimNum(3));
  return 0;
}

// アクロウィリー立ち上げ（右）ステップ0
u8 MovementAction_AcroPopWheelieRight_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 4,
                             GetAcroWheelieDirectionAnimNum(4));
  return 0;
}

// アクロウィリー終了（下）ステップ0
u8 MovementAction_AcroEndWheelieFaceDown_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 1,
                             GetAcroEndWheelieDirectionAnimNum(1));
  return 0;
}

// アクロウィリー終了（上）ステップ0
u8 MovementAction_AcroEndWheelieFaceUp_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 2,
                             GetAcroEndWheelieDirectionAnimNum(2));
  return 0;
}

// アクロウィリー終了（左）ステップ0
u8 MovementAction_AcroEndWheelieFaceLeft_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 3,
                             GetAcroEndWheelieDirectionAnimNum(3));
  return 0;
}

// アクロウィリー終了（右）ステップ0
u8 MovementAction_AcroEndWheelieFaceRight_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 4,
                             GetAcroEndWheelieDirectionAnimNum(4));
  return 0;
}

// 未使用アクロアクション（下）ステップ0
u8 MovementAction_UnusedAcroActionDown_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 1,
                             GetAcroUnusedActionDirectionAnimNum(1));
  return 0;
}

// 未使用アクロアクション（上）ステップ0
u8 MovementAction_UnusedAcroActionUp_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 2,
                             GetAcroUnusedActionDirectionAnimNum(2));
  return 0;
}

// 未使用アクロアクション（左）ステップ0
u8 MovementAction_UnusedAcroActionLeft_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 3,
                             GetAcroUnusedActionDirectionAnimNum(3));
  return 0;
}

// 未使用アクロアクション（右）ステップ0
u8 MovementAction_UnusedAcroActionRight_Step0(void *object, void *sprite) {
  StartSpriteAnimInDirection(object, sprite, 4,
                             GetAcroUnusedActionDirectionAnimNum(4));
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_ACRO_POP_END_UNUSED */
#if defined(EVENT_OBJECT_MOVEMENT_FIGURE8)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// 8の字オブジェクト構造体
struct Figure8Object {
  u8 filler0 : 3;                    // フィラー
  u8 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u8 fillerFlags : 4;                // フィラーフラグ
};

// 8の字スプライト構造体
struct Figure8Sprite {
  u8 filler00[0x2C]; // フィラー

  u8 filler2C : 6;         // フィラー
  u8 animPaused : 1;       // アニメーション一時停止
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止

  u8 filler2D[5];       // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部関数宣言
extern void InitSpriteForFigure8Anim(struct Figure8Sprite *sprite);
extern u8 AnimateSpriteInFigure8(struct Figure8Sprite *sprite);
extern void ShiftStillEventObjectCoords(struct Figure8Object *object);

// 8の字アニメーションを初期化する
void InitFigure8Anim(struct Figure8Object *object,
                     struct Figure8Sprite *sprite) {
  InitSpriteForFigure8Anim(sprite);
  sprite->animPaused = 0;
}

// 8の字アニメーションを実行する
u8 DoFigure8Anim(struct Figure8Object *object, struct Figure8Sprite *sprite) {
  if (AnimateSpriteInFigure8(sprite)) {
    ShiftStillEventObjectCoords(object);
    object->triggerGroundEffectsOnStop = 1;
    sprite->animPaused = 1;
    return 1;
  }
  return 0;
}

// 関数宣言
u8 MovementAction_Figure8_Step1(struct Figure8Object *object,
                                struct Figure8Sprite *sprite);

// 8の字アクションステップ0
u8 MovementAction_Figure8_Step0(struct Figure8Object *object,
                                struct Figure8Sprite *sprite) {
  InitFigure8Anim(object, sprite);
  sprite->movementActionId = 1;
  return MovementAction_Figure8_Step1(object, sprite);
}

// 8の字アクションステップ1
u8 MovementAction_Figure8_Step1(struct Figure8Object *object,
                                struct Figure8Sprite *sprite) {
  if (DoFigure8Anim(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_FIGURE8 */
#if defined(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_HOP_JUMP)
// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef unsigned short u16;

// アクロウィリージャンプオブジェクト構造体
struct AcroWheelieJumpObject {
  u32 fillerFlags0 : 22; // フィラーフラグ0
  u32 hasShadow : 1;     // 影を持つ
  u32 fillerFlags23 : 9; // フィラーフラグ23
};

// アクロウィリージャンプスプライト構造体
struct AcroWheelieJumpSprite {
  u8 filler00[0x32];    // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部関数宣言
extern void InitJump(struct AcroWheelieJumpObject *object,
                     struct AcroWheelieJumpSprite *sprite, u8 direction,
                     u8 distance, u8 type);
extern u8 GetAcroWheelieDirectionAnimNum(u8 direction);
extern void StartSpriteAnimIfDifferent(struct AcroWheelieJumpSprite *sprite,
                                       u8 animNum);
extern void DoShadowFieldEffect(struct AcroWheelieJumpObject *object);
extern u8 DoJumpAnim(struct AcroWheelieJumpObject *object,
                     struct AcroWheelieJumpSprite *sprite);

// アクロウィリージャンプを初期化する
void InitAcroWheelieJump(struct AcroWheelieJumpObject *object,
                         struct AcroWheelieJumpSprite *sprite, u8 direction,
                         u8 distance, u8 type) {
  InitJump(object, sprite, direction, distance, type);
  StartSpriteAnimIfDifferent(sprite, GetAcroWheelieDirectionAnimNum(direction));
  DoShadowFieldEffect(object);
}

// 関数宣言
u8 MovementAction_AcroWheelieHopFaceDown_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopFaceUp_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopFaceLeft_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopFaceRight_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopDown_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopUp_Step1(struct AcroWheelieJumpObject *object,
                                         struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopLeft_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieHopRight_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpDown_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpUp_Step1(struct AcroWheelieJumpObject *object,
                                          struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpLeft_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);
u8 MovementAction_AcroWheelieJumpRight_Step1(
    struct AcroWheelieJumpObject *object, struct AcroWheelieJumpSprite *sprite);

// アクロウィリーホップ向き（下）ステップ0
u8 MovementAction_AcroWheelieHopFaceDown_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 1, 0, 1);
  return MovementAction_AcroWheelieHopFaceDown_Step1(object, sprite);
}

// アクロウィリーホップ向き（下）ステップ1
u8 MovementAction_AcroWheelieHopFaceDown_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリーホップ向き（上）ステップ0
u8 MovementAction_AcroWheelieHopFaceUp_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 2, 0, 1);
  return MovementAction_AcroWheelieHopFaceUp_Step1(object, sprite);
}

// アクロウィリーホップ向き（上）ステップ1
u8 MovementAction_AcroWheelieHopFaceUp_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリーホップ向き（左）ステップ0
u8 MovementAction_AcroWheelieHopFaceLeft_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 3, 0, 1);
  return MovementAction_AcroWheelieHopFaceLeft_Step1(object, sprite);
}

// アクロウィリーホップ向き（左）ステップ1
u8 MovementAction_AcroWheelieHopFaceLeft_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリーホップ向き（右）ステップ0
u8 MovementAction_AcroWheelieHopFaceRight_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 4, 0, 1);
  return MovementAction_AcroWheelieHopFaceRight_Step1(object, sprite);
}

// アクロウィリーホップ向き（右）ステップ1
u8 MovementAction_AcroWheelieHopFaceRight_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリーホップ（下）ステップ0
u8 MovementAction_AcroWheelieHopDown_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 1, 1, 1);
  return MovementAction_AcroWheelieHopDown_Step1(object, sprite);
}

// アクロウィリーホップ（下）ステップ1
u8 MovementAction_AcroWheelieHopDown_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリーホップ（上）ステップ0
u8 MovementAction_AcroWheelieHopUp_Step0(struct AcroWheelieJumpObject *object,
                                         struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 2, 1, 1);
  return MovementAction_AcroWheelieHopUp_Step1(object, sprite);
}

// アクロウィリーホップ（上）ステップ1
u8 MovementAction_AcroWheelieHopUp_Step1(struct AcroWheelieJumpObject *object,
                                         struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリーホップ（左）ステップ0
u8 MovementAction_AcroWheelieHopLeft_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 3, 1, 1);
  return MovementAction_AcroWheelieHopLeft_Step1(object, sprite);
}

// アクロウィリーホップ（左）ステップ1
u8 MovementAction_AcroWheelieHopLeft_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリーホップ（右）ステップ0
u8 MovementAction_AcroWheelieHopRight_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 4, 1, 1);
  return MovementAction_AcroWheelieHopRight_Step1(object, sprite);
}

// アクロウィリーホップ（右）ステップ1
u8 MovementAction_AcroWheelieHopRight_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリージャンプ（下）ステップ0
u8 MovementAction_AcroWheelieJumpDown_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 1, 2, 0);
  return MovementAction_AcroWheelieJumpDown_Step1(object, sprite);
}

// アクロウィリージャンプ（下）ステップ1
u8 MovementAction_AcroWheelieJumpDown_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリージャンプ（上）ステップ0
u8 MovementAction_AcroWheelieJumpUp_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 2, 2, 0);
  return MovementAction_AcroWheelieJumpUp_Step1(object, sprite);
}

// アクロウィリージャンプ（上）ステップ1
u8 MovementAction_AcroWheelieJumpUp_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリージャンプ（左）ステップ0
u8 MovementAction_AcroWheelieJumpLeft_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 3, 2, 0);
  return MovementAction_AcroWheelieJumpLeft_Step1(object, sprite);
}

// アクロウィリージャンプ（左）ステップ1
u8 MovementAction_AcroWheelieJumpLeft_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリージャンプ（右）ステップ0
u8 MovementAction_AcroWheelieJumpRight_Step0(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  InitAcroWheelieJump(object, sprite, 4, 2, 0);
  return MovementAction_AcroWheelieJumpRight_Step1(object, sprite);
}

// アクロウィリージャンプ（右）ステップ1
u8 MovementAction_AcroWheelieJumpRight_Step1(
    struct AcroWheelieJumpObject *object,
    struct AcroWheelieJumpSprite *sprite) {
  if (DoJumpAnim(object, sprite)) {
    object->hasShadow = 0;
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_HOP_JUMP */
#if defined(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_IN_PLACE_POP)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// アクロポップオブジェクト構造体
struct AcroPopObject {
  u8 filler00[0x18]; // フィラー

  u8 facingDirection : 4; // 向き
  u8 filler18 : 4;        // フィラー
};

// アクロポップスプライト構造体
struct AcroPopSprite {
  u8 filler00[0x32];    // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部関数宣言
extern u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction);
extern u8 GetAcroWheelieDirectionAnimNum(u8 direction);
extern void InitMoveInPlace(struct AcroPopObject *object,
                            struct AcroPopSprite *sprite, u8 direction,
                            u8 animNum, u8 speed);
extern u8 MovementAction_WalkInPlace_Step1(struct AcroPopObject *object,
                                           struct AcroPopSprite *sprite);

extern void npc_apply_direction(struct AcroPopObject *object,
                                struct AcroPopSprite *sprite, u8 direction,
                                u8 speed);
extern void StartSpriteAnim(struct AcroPopSprite *sprite, u8 animNum);
extern void SeekSpriteAnim(struct AcroPopSprite *sprite, u8 frame);
extern u8 npc_obj_ministep_stop_on_arrival(struct AcroPopObject *object,
                                           struct AcroPopSprite *sprite);

// アクロウィリーその場（下）ステップ0
u8 MovementAction_AcroWheelieInPlaceDown_Step0(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite) {
  InitMoveInPlace(object, sprite, 1, GetAcroWheeliePedalDirectionAnimNum(1), 8);
  return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロウィリーその場（上）ステップ0
u8 MovementAction_AcroWheelieInPlaceUp_Step0(struct AcroPopObject *object,
                                             struct AcroPopSprite *sprite) {
  InitMoveInPlace(object, sprite, 2, GetAcroWheeliePedalDirectionAnimNum(2), 8);
  return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロウィリーその場（左）ステップ0
u8 MovementAction_AcroWheelieInPlaceLeft_Step0(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite) {
  InitMoveInPlace(object, sprite, 3, GetAcroWheeliePedalDirectionAnimNum(3), 8);
  return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロウィリーその場（右）ステップ0
u8 MovementAction_AcroWheelieInPlaceRight_Step0(struct AcroPopObject *object,
                                                struct AcroPopSprite *sprite) {
  InitMoveInPlace(object, sprite, 4, GetAcroWheeliePedalDirectionAnimNum(4), 8);
  return MovementAction_WalkInPlace_Step1(object, sprite);
}

// アクロポップウィリーを初期化する
void InitAcroPopWheelie(struct AcroPopObject *object,
                        struct AcroPopSprite *sprite, u8 direction, u8 speed) {
  npc_apply_direction(object, sprite, direction, speed);
  StartSpriteAnim(sprite,
                  GetAcroWheelieDirectionAnimNum(object->facingDirection));
  SeekSpriteAnim(sprite, 0);
}

// 関数宣言
u8 MovementAction_AcroPopWheelieMoveDown_Step1(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite);
u8 MovementAction_AcroPopWheelieMoveUp_Step1(struct AcroPopObject *object,
                                             struct AcroPopSprite *sprite);
u8 MovementAction_AcroPopWheelieMoveLeft_Step1(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite);
u8 MovementAction_AcroPopWheelieMoveRight_Step1(struct AcroPopObject *object,
                                                struct AcroPopSprite *sprite);

// アクロポップウィリー移動（下）ステップ0
u8 MovementAction_AcroPopWheelieMoveDown_Step0(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite) {
  InitAcroPopWheelie(object, sprite, 1, 1);
  return MovementAction_AcroPopWheelieMoveDown_Step1(object, sprite);
}

// アクロポップウィリー移動（下）ステップ1
u8 MovementAction_AcroPopWheelieMoveDown_Step1(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロポップウィリー移動（上）ステップ0
u8 MovementAction_AcroPopWheelieMoveUp_Step0(struct AcroPopObject *object,
                                             struct AcroPopSprite *sprite) {
  InitAcroPopWheelie(object, sprite, 2, 1);
  return MovementAction_AcroPopWheelieMoveUp_Step1(object, sprite);
}

// アクロポップウィリー移動（上）ステップ1
u8 MovementAction_AcroPopWheelieMoveUp_Step1(struct AcroPopObject *object,
                                             struct AcroPopSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロポップウィリー移動（左）ステップ0
u8 MovementAction_AcroPopWheelieMoveLeft_Step0(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite) {
  InitAcroPopWheelie(object, sprite, 3, 1);
  return MovementAction_AcroPopWheelieMoveLeft_Step1(object, sprite);
}

// アクロポップウィリー移動（左）ステップ1
u8 MovementAction_AcroPopWheelieMoveLeft_Step1(struct AcroPopObject *object,
                                               struct AcroPopSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロポップウィリー移動（右）ステップ0
u8 MovementAction_AcroPopWheelieMoveRight_Step0(struct AcroPopObject *object,
                                                struct AcroPopSprite *sprite) {
  InitAcroPopWheelie(object, sprite, 4, 1);
  return MovementAction_AcroPopWheelieMoveRight_Step1(object, sprite);
}

// アクロポップウィリー移動（右）ステップ1
u8 MovementAction_AcroPopWheelieMoveRight_Step1(struct AcroPopObject *object,
                                                struct AcroPopSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_IN_PLACE_POP */
#if defined(EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_MOVE_END)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;

// アクロ移動オブジェクト構造体
struct AcroMoveObject {
  u8 filler00[0x18]; // フィラー

  u8 facingDirection : 4; // 向き
  u8 filler18 : 4;        // フィラー
};

// アクロ移動スプライト構造体
struct AcroMoveSprite {
  u8 filler00[0x32];    // フィラー
  u16 movementActionId; // 移動アクションID
};

// 外部関数宣言
extern void npc_apply_direction(struct AcroMoveObject *object,
                                struct AcroMoveSprite *sprite, u8 direction,
                                u8 speed);
extern u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction);
extern u8 GetAcroEndWheelieDirectionAnimNum(u8 direction);
extern void npc_apply_anim_looping(struct AcroMoveObject *object,
                                   struct AcroMoveSprite *sprite, u8 animNum);
extern void StartSpriteAnim(struct AcroMoveSprite *sprite, u8 animNum);
extern void SeekSpriteAnim(struct AcroMoveSprite *sprite, u8 frame);
extern u8 npc_obj_ministep_stop_on_arrival(struct AcroMoveObject *object,
                                           struct AcroMoveSprite *sprite);

// アクロウィリー移動を初期化する
void InitAcroWheelieMove(struct AcroMoveObject *object,
                         struct AcroMoveSprite *sprite, u8 direction,
                         u8 speed) {
  npc_apply_direction(object, sprite, direction, speed);
  npc_apply_anim_looping(
      object, sprite,
      GetAcroWheeliePedalDirectionAnimNum(object->facingDirection));
}

// 関数宣言
u8 MovementAction_AcroWheelieMoveDown_Step1(struct AcroMoveObject *object,
                                            struct AcroMoveSprite *sprite);
u8 MovementAction_AcroWheelieMoveUp_Step1(struct AcroMoveObject *object,
                                          struct AcroMoveSprite *sprite);
u8 MovementAction_AcroWheelieMoveLeft_Step1(struct AcroMoveObject *object,
                                            struct AcroMoveSprite *sprite);
u8 MovementAction_AcroWheelieMoveRight_Step1(struct AcroMoveObject *object,
                                             struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveDown_Step1(struct AcroMoveObject *object,
                                               struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveUp_Step1(struct AcroMoveObject *object,
                                             struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveLeft_Step1(struct AcroMoveObject *object,
                                               struct AcroMoveSprite *sprite);
u8 MovementAction_AcroEndWheelieMoveRight_Step1(struct AcroMoveObject *object,
                                                struct AcroMoveSprite *sprite);

// アクロウィリー移動（下）ステップ0
u8 MovementAction_AcroWheelieMoveDown_Step0(struct AcroMoveObject *object,
                                            struct AcroMoveSprite *sprite) {
  InitAcroWheelieMove(object, sprite, 1, 1);
  return MovementAction_AcroWheelieMoveDown_Step1(object, sprite);
}

// アクロウィリー移動（下）ステップ1
u8 MovementAction_AcroWheelieMoveDown_Step1(struct AcroMoveObject *object,
                                            struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリー移動（上）ステップ0
u8 MovementAction_AcroWheelieMoveUp_Step0(struct AcroMoveObject *object,
                                          struct AcroMoveSprite *sprite) {
  InitAcroWheelieMove(object, sprite, 2, 1);
  return MovementAction_AcroWheelieMoveUp_Step1(object, sprite);
}

// アクロウィリー移動（上）ステップ1
u8 MovementAction_AcroWheelieMoveUp_Step1(struct AcroMoveObject *object,
                                          struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリー移動（左）ステップ0
u8 MovementAction_AcroWheelieMoveLeft_Step0(struct AcroMoveObject *object,
                                            struct AcroMoveSprite *sprite) {
  InitAcroWheelieMove(object, sprite, 3, 1);
  return MovementAction_AcroWheelieMoveLeft_Step1(object, sprite);
}

// アクロウィリー移動（左）ステップ1
u8 MovementAction_AcroWheelieMoveLeft_Step1(struct AcroMoveObject *object,
                                            struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロウィリー移動（右）ステップ0
u8 MovementAction_AcroWheelieMoveRight_Step0(struct AcroMoveObject *object,
                                             struct AcroMoveSprite *sprite) {
  InitAcroWheelieMove(object, sprite, 4, 1);
  return MovementAction_AcroWheelieMoveRight_Step1(object, sprite);
}

// アクロウィリー移動（右）ステップ1
u8 MovementAction_AcroWheelieMoveRight_Step1(struct AcroMoveObject *object,
                                             struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロ終了ウィリーを初期化する
void InitAcroEndWheelie(struct AcroMoveObject *object,
                        struct AcroMoveSprite *sprite, u8 direction, u8 speed) {
  npc_apply_direction(object, sprite, direction, speed);
  StartSpriteAnim(sprite,
                  GetAcroEndWheelieDirectionAnimNum(object->facingDirection));
  SeekSpriteAnim(sprite, 0);
}

// アクロ終了ウィリー移動（下）ステップ0
u8 MovementAction_AcroEndWheelieMoveDown_Step0(struct AcroMoveObject *object,
                                               struct AcroMoveSprite *sprite) {
  InitAcroEndWheelie(object, sprite, 1, 1);
  return MovementAction_AcroEndWheelieMoveDown_Step1(object, sprite);
}

// アクロ終了ウィリー移動（下）ステップ1
u8 MovementAction_AcroEndWheelieMoveDown_Step1(struct AcroMoveObject *object,
                                               struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロ終了ウィリー移動（上）ステップ0
u8 MovementAction_AcroEndWheelieMoveUp_Step0(struct AcroMoveObject *object,
                                             struct AcroMoveSprite *sprite) {
  InitAcroEndWheelie(object, sprite, 2, 1);
  return MovementAction_AcroEndWheelieMoveUp_Step1(object, sprite);
}

// アクロ終了ウィリー移動（上）ステップ1
u8 MovementAction_AcroEndWheelieMoveUp_Step1(struct AcroMoveObject *object,
                                             struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロ終了ウィリー移動（左）ステップ0
u8 MovementAction_AcroEndWheelieMoveLeft_Step0(struct AcroMoveObject *object,
                                               struct AcroMoveSprite *sprite) {
  InitAcroEndWheelie(object, sprite, 3, 1);
  return MovementAction_AcroEndWheelieMoveLeft_Step1(object, sprite);
}

// アクロ終了ウィリー移動（左）ステップ1
u8 MovementAction_AcroEndWheelieMoveLeft_Step1(struct AcroMoveObject *object,
                                               struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}

// アクロ終了ウィリー移動（右）ステップ0
u8 MovementAction_AcroEndWheelieMoveRight_Step0(struct AcroMoveObject *object,
                                                struct AcroMoveSprite *sprite) {
  InitAcroEndWheelie(object, sprite, 4, 1);
  return MovementAction_AcroEndWheelieMoveRight_Step1(object, sprite);
}

// アクロ終了ウィリー移動（右）ステップ1
u8 MovementAction_AcroEndWheelieMoveRight_Step1(struct AcroMoveObject *object,
                                                struct AcroMoveSprite *sprite) {
  if (npc_obj_ministep_stop_on_arrival(object, sprite)) {
    sprite->movementActionId = 2;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_ACRO_WHEELIE_MOVE_END */
#if defined(EVENT_OBJECT_MOVEMENT_LEVITATE_ANIM_VISIBILITY)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// 浮遊アニメーション用オブジェクト構造体
struct LevitateAnimObject {
  u32 fillerFlags0 : 10;  // フィラーフラグ0
  u32 disableAnim : 1;    // アニメーション無効化
  u32 enableAnim : 1;     // アニメーション有効化
  u32 fillerFlags12 : 20; // フィラーフラグ12

  u8 filler04[0x17];    // フィラー
  u8 warpArrowSpriteId; // ワープ矢印スプライトID
};

// 浮遊アニメーション用スプライト構造体
struct LevitateAnimSprite {
  u8 filler00[0x26]; // フィラー
  s16 y2;            // Y座標2

  u8 filler28[4]; // フィラー

  u8 filler2C : 6;         // フィラー2C
  u8 animPaused : 1;       // アニメーション一時停止
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止

  u8 filler2D[5];       // フィラー
  u16 movementActionId; // 移動アクションID
};

// 浮遊移動タスクを作成
extern void CreateLevitateMovementTask(struct LevitateAnimObject *object);
// 浮遊移動タスクを破棄
extern void DestroyLevitateMovementTask(u8 taskId);
// 画面外のオブジェクトイベントを更新
extern void UpdateObjectEventOffscreen(struct LevitateAnimObject *object,
                                       struct LevitateAnimSprite *sprite);
// オブジェクトスプライトの可視性を更新
extern void UpdateEventObjSpriteVisibility(struct LevitateAnimObject *object,
                                           struct LevitateAnimSprite *sprite);

// 浮遊（ステップ0）
u8 MovementAction_Levitate_Step0(struct LevitateAnimObject *object,
                                 struct LevitateAnimSprite *sprite) {
  // 浮遊移動タスクを作成
  CreateLevitateMovementTask(object);
  sprite->movementActionId = 1;
  return 1;
}

// 浮遊停止（ステップ0）
u8 MovementAction_StopLevitate_Step0(struct LevitateAnimObject *object,
                                     struct LevitateAnimSprite *sprite) {
  // 浮遊移動タスクを破棄
  DestroyLevitateMovementTask(object->warpArrowSpriteId);
  sprite->y2 = 0;
  sprite->movementActionId = 1;
  return 1;
}

// トップに到達した場合に追加タスクを破棄（ステップ0）
u8 MovementAction_DestroyExtraTaskIfAtTop_Step0(
    struct LevitateAnimObject *object, struct LevitateAnimSprite *sprite) {
  if (sprite->y2 == 0) {
    // 浮遊移動タスクを破棄
    DestroyLevitateMovementTask(object->warpArrowSpriteId);
    sprite->movementActionId = 1;
    return 1;
  }
  return 0;
}

// イベントオブジェクト移動アクション完了
u8 EventObjectMovement_MovementAction_Finish(
    struct LevitateAnimObject *object, struct LevitateAnimSprite *sprite) {
  return 1;
}

// スプライトアニメーションを一時停止
u8 MovementAction_PauseSpriteAnim(struct LevitateAnimObject *object,
                                  struct LevitateAnimSprite *sprite) {
  sprite->animPaused = 1;
  return 1;
}

// イベントオブジェクトスプライトアニメーション一時停止を更新
void UpdateEventObjectSpriteAnimPause(struct LevitateAnimObject *object,
                                      struct LevitateAnimSprite *sprite) {
  if (object->disableAnim)
    sprite->animPaused = 1;
}

// イベントオブジェクトアニメーション有効化を試行
void TryEnableEventObjectAnim(struct LevitateAnimObject *object,
                              struct LevitateAnimSprite *sprite) {
  if (object->enableAnim) {
    sprite->animPaused = 0;
    object->disableAnim = 0;
    object->enableAnim = 0;
  }
}

// イベントオブジェクト可視性を更新
void UpdateEventObjectVisibility(struct LevitateAnimObject *object,
                                 struct LevitateAnimSprite *sprite) {
  // 画面外のオブジェクトイベントを更新
  UpdateObjectEventOffscreen(object, sprite);
  // オブジェクトスプライトの可視性を更新
  UpdateEventObjSpriteVisibility(object, sprite);
}
#endif /* EVENT_OBJECT_MOVEMENT_LEVITATE_ANIM_VISIBILITY */
#if defined(EVENT_OBJECT_MOVEMENT_OFFSCREEN_SPRITE_VISIBILITY)
// 基本型定義
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;

// 画面外オブジェクト構造体
struct OffscreenObject {
  u32 fillerFlags0 : 13;  // フィラーフラグ0
  u32 invisible : 1;      // 不可視
  u32 offScreen : 1;      // 画面外
  u32 fillerFlags15 : 17; // フィラーフラグ15

  u8 spriteId;   // スプライトID
  u8 graphicsId; // グラフィックID
};

// 画面外スプライト構造体
struct OffscreenSprite {
  u8 filler00[0x20]; // フィラー

  s16 x;  // X座標
  s16 y;  // Y座標
  s16 x2; // X座標2
  s16 y2; // Y座標2

  s8 centerToCornerVecX; // 中心から角へのベクトルX
  s8 centerToCornerVecY; // 中心から角へのベクトルY

  u8 filler2A[0x14]; // フィラー

  u8 inUse : 1;              // 使用中
  u8 coordOffsetEnabled : 1; // 座標オフセット有効
  u8 invisible : 1;          // 不可視
  u8 filler3E : 5;           // フィラー3E

  u8 filler3F; // フィラー3F
};

// 画面外グラフィック情報構造体
struct OffscreenGraphicsInfo {
  u8 filler00[8]; // フィラー
  s16 width;      // 幅
  s16 height;     // 高さ
};

// イベントオブジェクトグラフィック情報を取得
extern const struct OffscreenGraphicsInfo *
GetEventObjectGraphicsInfo(u8 graphicsId);
extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

// 画面外のオブジェクトイベントを更新
void UpdateObjectEventOffscreen(struct OffscreenObject *object,
                                struct OffscreenSprite *sprite) {
  u16 x, y;
  u16 x2, y2;
  const struct OffscreenGraphicsInfo *graphicsInfo;

  object->offScreen = 0;

  // イベントオブジェクトグラフィック情報を取得
  graphicsInfo = GetEventObjectGraphicsInfo(object->graphicsId);
  if (sprite->coordOffsetEnabled) {
    x = sprite->x + sprite->x2 + sprite->centerToCornerVecX +
        gSpriteCoordOffsetX;
    y = sprite->y + sprite->y2 + sprite->centerToCornerVecY +
        gSpriteCoordOffsetY;
  } else {
    x = sprite->x + sprite->x2 + sprite->centerToCornerVecX;
    y = sprite->y + sprite->y2 + sprite->centerToCornerVecY;
  }

  x2 = graphicsInfo->width;
  x2 += x;
  y2 = y;
  y2 += graphicsInfo->height;

  if ((s16)x >= 256 || (s16)x2 < -16)
    object->offScreen = 1;

  if ((s16)y >= 176 || (s16)y2 < -16)
    object->offScreen = 1;
}

// イベントオブジェクトスプライトの可視性を更新
void UpdateEventObjSpriteVisibility(struct OffscreenObject *object,
                                    struct OffscreenSprite *sprite) {
  sprite->invisible = 0;
  if (object->invisible || object->offScreen)
    sprite->invisible = 1;
}
#endif /* EVENT_OBJECT_MOVEMENT_OFFSCREEN_SPRITE_VISIBILITY */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_PREFIX)

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

#define GROUND_EFFECT_FLAG_TALL_GRASS_ON_SPAWN (1u << 0)
#define GROUND_EFFECT_FLAG_LONG_GRASS_ON_SPAWN (1u << 1)
#define GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE (1u << 2)

struct GroundEffectPrefixObject {
  u32 active : 1;
  u32 singleMovementActive : 1;
  u32 triggerGroundEffectsOnMove : 1;
  u32 triggerGroundEffectsOnStop : 1;
  u32 disableCoveringGroundEffects : 1;
  u32 landingJump : 1;
  u32 heldMovementActive : 1;
  u32 heldMovementFinished : 1;

  u32 frozen : 1;
  u32 facingDirectionLocked : 1;
  u32 disableAnim : 1;
  u32 enableAnim : 1;
  u32 inanimate : 1;
  u32 invisible : 1;
  u32 offScreen : 1;
  u32 trackedByCamera : 1;

  u32 isPlayer : 1;
  u32 hasReflection : 1;
  u32 inShortGrass : 1;
  u32 inShallowFlowingWater : 1;
  u32 inSandPile : 1;
  u32 inHotSprings : 1;
  u32 hasShadow : 1;
  u32 spriteAnimPausedBackup : 1;

  u32 spriteAffineAnimPausedBackup : 1;
  u32 disableJumpLandingGroundEffect : 1;
  u32 fixedPriority : 1;
  u32 hideReflection : 1;
  u32 fillerFlags : 4;

  u8 pad04[0x0C];
  s16 currentX;
  s16 currentY;
  s16 previousX;
  s16 previousY;
  u8 pad18[6];
  u8 currentMetatileBehavior;
  u8 previousMetatileBehavior;
};

extern const u32 sReflectionGroundEffectFlags[2];

extern u8 MapGridGetMetatileBehaviorAt(s16 x, s16 y);
extern u8
EventObjectCheckForReflectiveSurface(struct GroundEffectPrefixObject *objEvent);
extern bool8 MetatileBehavior_IsTallGrass(u8 metatileBehavior);
extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8 metatileBehavior);

extern void GetGroundEffectFlags_LongGrassOnBeginStep(
    struct GroundEffectPrefixObject *objEvent, u32 *flags);
extern void
GetGroundEffectFlags_Tracks(struct GroundEffectPrefixObject *objEvent,
                            u32 *flags);
extern void
GetGroundEffectFlags_SandHeap(struct GroundEffectPrefixObject *objEvent,
                              u32 *flags);
extern void GetGroundEffectFlags_ShallowFlowingWater(
    struct GroundEffectPrefixObject *objEvent, u32 *flags);
extern void
GetGroundEffectFlags_Puddle(struct GroundEffectPrefixObject *objEvent,
                            u32 *flags);
extern void
GetGroundEffectFlags_Ripple(struct GroundEffectPrefixObject *objEvent,
                            u32 *flags);
extern void
GetGroundEffectFlags_ShortGrass(struct GroundEffectPrefixObject *objEvent,
                                u32 *flags);
extern void
GetGroundEffectFlags_HotSprings(struct GroundEffectPrefixObject *objEvent,
                                u32 *flags);
extern void
GetGroundEffectFlags_Seaweed(struct GroundEffectPrefixObject *objEvent,
                             u32 *flags);
extern void
GetGroundEffectFlags_JumpLanding(struct GroundEffectPrefixObject *objEvent,
                                 u32 *flags);

void EventObjectUpdateMetatileBehaviors(
    struct GroundEffectPrefixObject *objEvent);
void GetGroundEffectFlags_Reflection(struct GroundEffectPrefixObject *objEvent,
                                     u32 *flags);
void GetGroundEffectFlags_TallGrassOnSpawn(
    struct GroundEffectPrefixObject *objEvent, u32 *flags);
void GetGroundEffectFlags_LongGrassOnSpawn(
    struct GroundEffectPrefixObject *objEvent, u32 *flags);
void EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn(
    struct GroundEffectPrefixObject *objEvent, u32 *flags);

void GetAllGroundEffectFlags_OnSpawn(struct GroundEffectPrefixObject *objEvent,
                                     u32 *flags) {
  EventObjectUpdateMetatileBehaviors(objEvent);
  GetGroundEffectFlags_Reflection(objEvent, flags);
  GetGroundEffectFlags_TallGrassOnSpawn(objEvent, flags);
  EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn(objEvent, flags);
  GetGroundEffectFlags_SandHeap(objEvent, flags);
  GetGroundEffectFlags_ShallowFlowingWater(objEvent, flags);
  GetGroundEffectFlags_ShortGrass(objEvent, flags);
  GetGroundEffectFlags_HotSprings(objEvent, flags);
}

void GetAllGroundEffectFlags_OnBeginStep(
    struct GroundEffectPrefixObject *objEvent, u32 *flags) {
  EventObjectUpdateMetatileBehaviors(objEvent);
  GetGroundEffectFlags_Reflection(objEvent, flags);
  GetGroundEffectFlags_LongGrassOnSpawn(objEvent, flags);
  GetGroundEffectFlags_LongGrassOnBeginStep(objEvent, flags);
  GetGroundEffectFlags_Tracks(objEvent, flags);
  GetGroundEffectFlags_SandHeap(objEvent, flags);
  GetGroundEffectFlags_ShallowFlowingWater(objEvent, flags);
  GetGroundEffectFlags_Puddle(objEvent, flags);
  GetGroundEffectFlags_ShortGrass(objEvent, flags);
  GetGroundEffectFlags_HotSprings(objEvent, flags);
}

void GetAllGroundEffectFlags_OnFinishStep(
    struct GroundEffectPrefixObject *objEvent, u32 *flags) {
  EventObjectUpdateMetatileBehaviors(objEvent);
  GetGroundEffectFlags_ShallowFlowingWater(objEvent, flags);
  GetGroundEffectFlags_SandHeap(objEvent, flags);
  GetGroundEffectFlags_Puddle(objEvent, flags);
  GetGroundEffectFlags_Ripple(objEvent, flags);
  GetGroundEffectFlags_ShortGrass(objEvent, flags);
  GetGroundEffectFlags_HotSprings(objEvent, flags);
  GetGroundEffectFlags_Seaweed(objEvent, flags);
  GetGroundEffectFlags_JumpLanding(objEvent, flags);
}

void EventObjectUpdateMetatileBehaviors(
    struct GroundEffectPrefixObject *objEvent) {
  objEvent->previousMetatileBehavior =
      MapGridGetMetatileBehaviorAt(objEvent->previousX, objEvent->previousY);
  objEvent->currentMetatileBehavior =
      MapGridGetMetatileBehaviorAt(objEvent->currentX, objEvent->currentY);
}

void GetGroundEffectFlags_Reflection(struct GroundEffectPrefixObject *objEvent,
                                     u32 *flags) {
  u32 reflectionFlags[2];
  u32 secondReflectionFlag = sReflectionGroundEffectFlags[1];
  u8 reflectionType;

  reflectionFlags[0] = sReflectionGroundEffectFlags[0];
  reflectionFlags[1] = secondReflectionFlag;
  reflectionType = EventObjectCheckForReflectiveSurface(objEvent);

  if (reflectionType) {
    if (!objEvent->hasReflection) {
      objEvent->hasReflection++;
      *flags |= reflectionFlags[reflectionType - 1];
    }
  } else {
    objEvent->hasReflection = FALSE;
  }
}

void GetGroundEffectFlags_TallGrassOnSpawn(
    struct GroundEffectPrefixObject *objEvent, u32 *flags) {
  if (MetatileBehavior_IsTallGrass(objEvent->currentMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_TALL_GRASS_ON_SPAWN;
}

void GetGroundEffectFlags_LongGrassOnSpawn(
    struct GroundEffectPrefixObject *objEvent, u32 *flags) {
  if (MetatileBehavior_IsTallGrass(objEvent->currentMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_LONG_GRASS_ON_SPAWN;
}

void EventObjectMovement_GetGroundEffectFlags_LongGrassOnSpawn(
    struct GroundEffectPrefixObject *objEvent, u32 *flags) {
  if (MetatileBehavior_IsLongGrass_Duplicate(objEvent->currentMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE;
}

#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_PREFIX */

#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FLAG_HELPERS)
// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1

// 地面エフェクトオブジェクト構造体
struct GroundEffectObject {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 覆い地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生命
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短草中
  u32 inShallowFlowingWater : 1; // 浅い流水中
  u32 inSandPile : 1;            // 砂山中
  u32 inHotSprings : 1;          // 温泉中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクト無効
  u32 fixedPriority : 1;                  // 固定プライオリティ
  u32 hideReflection : 1;                 // 反射非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 filler[26];               // フィラー
  u8 currentMetatileBehavior;  // 現在のメタタイル挙動
  u8 previousMetatileBehavior; // 前のメタタイル挙動
};

// 外部関数宣言
extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8);
extern bool8 MetatileBehavior_IsDeepSand(u8);
extern bool8 MetatileBehavior_IsSandOrDeepSand(u8);
extern bool8 MetatileBehavior_IsFootprints(u8);
extern bool8 MetatileBehavior_IsShallowFlowingWater(u8);
extern bool8 MetatileBehavior_IsPacifidlogLog(u8);
extern bool8 MetatileBehavior_IsPuddle(u8);
extern bool8 MetatileBehavior_HasRipples(u8);
extern bool8 MetatileBehavior_IsShortGrass(u8);
extern bool8 MetatileBehavior_IsHotSprings(u8);
extern bool8 MetatileBehavior_IsSeaweed(u8);

// 地面エフェクトフラグ定義
#define GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE (1 << 3) // 移動時背の高い草
#define GROUND_EFFECT_FLAG_SHALLOW_FLOWING_WATER (1 << 6) // 浅い流水
#define GROUND_EFFECT_FLAG_SAND (1 << 7)                  // 砂
#define GROUND_EFFECT_FLAG_DEEP_SAND (1 << 8)             // 深い砂
#define GROUND_EFFECT_FLAG_RIPPLE (1 << 9)                // 波紋
#define GROUND_EFFECT_FLAG_PUDDLE (1 << 10)               // 水たまり
#define GROUND_EFFECT_FLAG_SAND_PILE (1 << 11)            // 砂山
#define GROUND_EFFECT_FLAG_SHORT_GRASS (1 << 17)          // 短草
#define GROUND_EFFECT_FLAG_HOT_SPRINGS (1 << 18)          // 温泉
#define GROUND_EFFECT_FLAG_SEAWEED (1 << 19)              // 海藻

// 歩行開始時の背の高い草地面エフェクトフラグを取得する
void GetGroundEffectFlags_LongGrassOnBeginStep(
    struct GroundEffectObject *objEvent, u32 *flags) {
  if (MetatileBehavior_IsLongGrass_Duplicate(objEvent->currentMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_LONG_GRASS_ON_MOVE;
}

// 足跡地面エフェクトフラグを取得する
void GetGroundEffectFlags_Tracks(struct GroundEffectObject *objEvent,
                                 u32 *flags) {
  if (MetatileBehavior_IsDeepSand(objEvent->previousMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_DEEP_SAND;
  else if (MetatileBehavior_IsSandOrDeepSand(
               objEvent->previousMetatileBehavior) ||
           MetatileBehavior_IsFootprints(objEvent->previousMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_SAND;
}

// 砂山地面エフェクトフラグを取得する
void GetGroundEffectFlags_SandHeap(struct GroundEffectObject *objEvent,
                                   u32 *flags) {
  if (MetatileBehavior_IsDeepSand(objEvent->currentMetatileBehavior) &&
      MetatileBehavior_IsDeepSand(objEvent->previousMetatileBehavior)) {
    if (!objEvent->inSandPile) {
      objEvent->inSandPile = FALSE;
      objEvent->inSandPile = TRUE;
      *flags |= GROUND_EFFECT_FLAG_SAND_PILE;
    }
  } else {
    objEvent->inSandPile = FALSE;
  }
}

// 浅い流水地面エフェクトフラグを取得する
void GetGroundEffectFlags_ShallowFlowingWater(
    struct GroundEffectObject *objEvent, u32 *flags) {
  if ((MetatileBehavior_IsShallowFlowingWater(
           objEvent->currentMetatileBehavior) &&
       MetatileBehavior_IsShallowFlowingWater(
           objEvent->previousMetatileBehavior)) ||
      (MetatileBehavior_IsPacifidlogLog(objEvent->currentMetatileBehavior) &&
       MetatileBehavior_IsPacifidlogLog(objEvent->previousMetatileBehavior))) {
    if (!objEvent->inShallowFlowingWater) {
      objEvent->inShallowFlowingWater = FALSE;
      objEvent->inShallowFlowingWater = TRUE;
      *flags |= GROUND_EFFECT_FLAG_SHALLOW_FLOWING_WATER;
    }
  } else {
    objEvent->inShallowFlowingWater = FALSE;
  }
}

// 水たまり地面エフェクトフラグを取得する
void GetGroundEffectFlags_Puddle(struct GroundEffectObject *objEvent,
                                 u32 *flags) {
  if (MetatileBehavior_IsPuddle(objEvent->currentMetatileBehavior) &&
      MetatileBehavior_IsPuddle(objEvent->previousMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_PUDDLE;
}

// 波紋地面エフェクトフラグを取得する
void GetGroundEffectFlags_Ripple(struct GroundEffectObject *objEvent,
                                 u32 *flags) {
  if (MetatileBehavior_HasRipples(objEvent->currentMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_RIPPLE;
}

// 短草地面エフェクトフラグを取得する
void GetGroundEffectFlags_ShortGrass(struct GroundEffectObject *objEvent,
                                     u32 *flags) {
  if (MetatileBehavior_IsShortGrass(objEvent->currentMetatileBehavior) &&
      MetatileBehavior_IsShortGrass(objEvent->previousMetatileBehavior)) {
    if (!objEvent->inShortGrass) {
      objEvent->inShortGrass = FALSE;
      objEvent->inShortGrass = TRUE;
      *flags |= GROUND_EFFECT_FLAG_SHORT_GRASS;
    }
  } else {
    objEvent->inShortGrass = FALSE;
  }
}

// 温泉地面エフェクトフラグを取得する
void GetGroundEffectFlags_HotSprings(struct GroundEffectObject *objEvent,
                                     u32 *flags) {
  if (MetatileBehavior_IsHotSprings(objEvent->currentMetatileBehavior) &&
      MetatileBehavior_IsHotSprings(objEvent->previousMetatileBehavior)) {
    if (!objEvent->inHotSprings) {
      objEvent->inHotSprings = FALSE;
      objEvent->inHotSprings = TRUE;
      *flags |= GROUND_EFFECT_FLAG_HOT_SPRINGS;
    }
  } else {
    objEvent->inHotSprings = FALSE;
  }
}

// 海藻地面エフェクトフラグを取得する
void GetGroundEffectFlags_Seaweed(struct GroundEffectObject *objEvent,
                                  u32 *flags) {
  if (MetatileBehavior_IsSeaweed(objEvent->currentMetatileBehavior))
    *flags |= GROUND_EFFECT_FLAG_SEAWEED;
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FLAG_HELPERS */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_LANDING)
// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

// 地面エフェクトオブジェクト構造体
struct GroundEffectObject {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 覆い地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生命
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短草中
  u32 inShallowFlowingWater : 1; // 浅い流水中
  u32 inSandPile : 1;            // 砂山中
  u32 inHotSprings : 1;          // 温泉中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクト無効
  u32 fixedPriority : 1;                  // 固定プライオリティ
  u32 hideReflection : 1;                 // 反射非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 filler[26];               // フィラー
  u8 currentMetatileBehavior;  // 現在のメタタイル挙動
  u8 previousMetatileBehavior; // 前のメタタイル挙動
};

// メタタイル挙動述語関数型
typedef bool8 (*MetatileBehaviorPredicate)(u8);

// 外部変数宣言
extern MetatileBehaviorPredicate gJumpLandingMetatileBehaviorPredicates[];
extern u32 gJumpLandingGroundEffectFlags[];

// ジャンプ着地地面エフェクトフラグを取得する
void GetGroundEffectFlags_JumpLanding(struct GroundEffectObject *objEvent,
                                      u32 *flags) {
  u8 i;

  if (objEvent->landingJump && !objEvent->disableJumpLandingGroundEffect) {
    i = 0;
    do {
      if (gJumpLandingMetatileBehaviorPredicates[i](
              objEvent->currentMetatileBehavior)) {
        *flags |= gJumpLandingGroundEffectFlags[i];
        break;
      }
      i++;
    } while (i <= 5);
  }
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_LANDING */
#if defined(EVENT_OBJECT_MOVEMENT_REFLECTION_HELPERS)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

// 16ビット座標構造体
#include "field/coords16.h"

// 反射用オブジェクト構造体
struct ReflectionObject {
  u8 filler00[5];                 // フィラー
  u8 graphicsId;                  // グラフィックID
  u8 filler06[10];                // フィラー
  struct Coords16 currentCoords;  // 現在の座標
  struct Coords16 previousCoords; // 前の座標
};

// 反射用グラフィック情報構造体
struct ReflectionGraphicsInfo {
  u16 tileTag;                         // タイルタグ
  u16 paletteTag;                      // パレットタグ
  u16 reflectionPaletteTag;            // 反射パレットタグ
  u16 size;                            // サイズ
  s16 width;                           // 幅
  s16 height;                          // 高さ
  u8 paletteSlot : 4;                  // パレットスロット
  u8 shadowSize : 2;                   // 影サイズ
  u8 inanimate : 1;                    // 無生物
  u8 disableReflectionPaletteLoad : 1; // 反射パレット読み込みを無効化
};

// イベントオブジェクトグラフィック情報を取得
extern const struct ReflectionGraphicsInfo *
GetEventObjectGraphicsInfo(u8 graphicsId);
// 指定位置のメタタイル挙動を取得
extern u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
// 氷のメタタイル挙動かどうかをチェック
extern bool8 MetatileBehavior_IsIce_2(u8 behavior);
// 反射性のメタタイル挙動かどうかをチェック
extern bool8 MetatileBehavior_IsReflective(u8 behavior);

// 定数定義
#define REFL_TYPE_NONE 0  // 反射なし
#define REFL_TYPE_ICE 1   // 氷反射
#define REFL_TYPE_WATER 2 // 水反射

// メタタイル挙動から反射タイプを取得
u8 GetReflectionTypeByMetatileBehavior(u32 behavior);

// 指定位置の反射タイプを返すマクロ
#define RETURN_REFLECTION_TYPE_AT(x, y)                                        \
  b = MapGridGetMetatileBehaviorAt(x, y);                                      \
  result = GetReflectionTypeByMetatileBehavior(b);                             \
  if (result != REFL_TYPE_NONE)                                                \
    return result;

// イベントオブジェクトの反射面をチェック
u8 EventObjectCheckForReflectiveSurface(struct ReflectionObject *objEvent) {
  const struct ReflectionGraphicsInfo *info =
      GetEventObjectGraphicsInfo(objEvent->graphicsId);
  s16 width = (info->width + 8) >> 4;
  s16 height = (info->height + 8) >> 4;
  s16 i, j;
  u8 result, b;
  s16 one = 1;

  for (i = 0; i < height; i++) {
    RETURN_REFLECTION_TYPE_AT(objEvent->currentCoords.x,
                              objEvent->currentCoords.y + one + i)
    RETURN_REFLECTION_TYPE_AT(objEvent->previousCoords.x,
                              objEvent->previousCoords.y + one + i)
    for (j = 1; j < width; j++) {
      RETURN_REFLECTION_TYPE_AT(objEvent->currentCoords.x + j,
                                objEvent->currentCoords.y + one + i)
      RETURN_REFLECTION_TYPE_AT(objEvent->currentCoords.x - j,
                                objEvent->currentCoords.y + one + i)
      RETURN_REFLECTION_TYPE_AT(objEvent->previousCoords.x + j,
                                objEvent->previousCoords.y + one + i)
      RETURN_REFLECTION_TYPE_AT(objEvent->previousCoords.x - j,
                                objEvent->previousCoords.y + one + i)
    }
  }
  return REFL_TYPE_NONE;
}

#undef RETURN_REFLECTION_TYPE_AT

// メタタイル挙動から反射タイプを取得
u8 GetReflectionTypeByMetatileBehavior(u32 behavior) {
  if (MetatileBehavior_IsIce_2(behavior))
    return REFL_TYPE_ICE;
  else if (MetatileBehavior_IsReflective(behavior))
    return REFL_TYPE_WATER;
  else
    return REFL_TYPE_NONE;
}
#endif /* EVENT_OBJECT_MOVEMENT_REFLECTION_HELPERS */
#if defined(EVENT_OBJECT_MOVEMENT_LEDGE_JUMP)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;

// 定数定義
#define TRUE 1
#define DIR_NONE 0
#define DIR_EAST 4

// 振る舞い関数型定義
typedef bool8 (*LedgeBehaviorFunc)(u8 behavior);

// マップグリッド関数
extern u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);
// 振る舞い述語配列
extern const LedgeBehaviorFunc gLedgeJumpMetatileBehaviorPredicates[];

// 縁（レッジ）ジャンプ方向を取得
u8 GetLedgeJumpDirection(s16 x, s16 y, u8 direction) {
  u8 behavior;
  u8 index = direction;

  if (index == DIR_NONE)
    return DIR_NONE;
  else if (index > DIR_EAST)
    index -= DIR_EAST;
  index--;
  behavior = MapGridGetMetatileBehaviorAt(x, y);

  if (gLedgeJumpMetatileBehaviorPredicates[index](behavior) == TRUE)
    return index + 1;

  return DIR_NONE;
}
#endif /* EVENT_OBJECT_MOVEMENT_LEDGE_JUMP */
#if defined(EVENT_OBJECT_MOVEMENT_LONG_GRASS_ZCOORD)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

// 定数定義
#define FALSE 0               // 偽
#define TRUE 1                // 真
#define ZCOORD_TRANSITION 0   // Z座標遷移
#define ZCOORD_MULTI_LEVEL 15 // Z座標マルチレベル

// 16ビット座標構造体
#include "field/coords16.h"

// オブジェクトイベント構造体（検証用）
struct ProofObjectEvent {
  u32 active : 1;               // アクティブ
  u32 singleMovementActive : 1; // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時に地面エフェクトをトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時に地面エフェクトをトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクトを無効化
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了
  u32 frozen : 1;                       // 凍結
  u32 facingDirectionLocked : 1;        // 向き固定
  u32 disableAnim : 1;                  // アニメーション無効化
  u32 enableAnim : 1;                   // アニメーション有効化
  u32 inanimate : 1;                    // 無生物
  u32 invisible : 1;                    // 不可視
  u32 offScreen : 1;                    // 画面外
  u32 trackedByCamera : 1;              // カメラ追跡
  u32 isPlayer : 1;                     // プレイヤー
  u32 hasReflection : 1;                // 反射あり
  u32 inShortGrass : 1;                 // 短い草の中
  u32 inShallowFlowingWater : 1;        // 浅い流れる水の中
  u32 inSandPile : 1;                   // 砂の山の中
  u32 inHotSprings : 1;                 // 温泉の中
  u32 hasShadow : 1;                    // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ
  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクトを無効化
  u32 fixedPriority : 1;                  // 固定優先度
  u32 hideReflection : 1;                 // 反射を非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 filler04[7];                 // フィラー
  u8 currentElevation : 4;        // 現在の標高
  u8 previousElevation : 4;       // 前の標高
  u8 filler0C[4];                 // フィラー
  struct Coords16 currentCoords;  // 現在の座標
  struct Coords16 previousCoords; // 前の座標
  u8 filler18[6];                 // フィラー
  u8 currentMetatileBehavior;     // 現在のメタタイル挙動
  u8 previousMetatileBehavior;    // 前のメタタイル挙動
};

// OAMデータ構造体（検証用）
#include "graphics/oam_data_u32.h"

// スプライト構造体（検証用）
struct ProofSprite {
  struct OamData oam;  // OAMデータ
  u8 filler08[0x3A];        // フィラー
  u8 subspriteTableNum : 6; // サブスプライトテーブル番号
  u8 subspriteMode : 2;     // サブスプライトモード
};

// 長い草のメタタイル挙動かどうかをチェック（重複）
extern bool8 MetatileBehavior_IsLongGrass_Duplicate(u8 behavior);
// 指定位置のZ座標を取得
extern u8 MapGridGetZCoordAt(s32 x, s32 y);
// Z座標別OAM優先度配列
extern const u8 gObjectOamPrioritiesByZCoord[];
// Z座標別優先度配列
extern const u8 gObjectPrioritiesByZCoord[];

// 標高を優先度に変換
u8 ElevationToPriority(u8 elevation);
// イベントオブジェクトZ座標を更新
void EventObjectUpdateZCoord(struct ProofObjectEvent *objEvent);

// 長い草用イベントオブジェクトスプライトOAMテーブルを設定
void SetEventObjectSpriteOamTableForLongGrass(struct ProofObjectEvent *objEvent,
                                              struct ProofSprite *sprite) {
  if (objEvent->disableCoveringGroundEffects)
    return;
  if (!MetatileBehavior_IsLongGrass_Duplicate(
          objEvent->currentMetatileBehavior))
    return;
  if (!MetatileBehavior_IsLongGrass_Duplicate(
          objEvent->previousMetatileBehavior))
    return;

  sprite->subspriteTableNum = 4;
  if (ElevationToPriority(objEvent->previousElevation) == 1)
    sprite->subspriteTableNum = 5;
}

// 指定位置でZ座標が不一致かどうかをチェック
bool8 IsZCoordMismatchAt(u8 zCoord, s16 x, s16 y) {
  u8 mapZCoord;

  if (zCoord == ZCOORD_TRANSITION)
    return FALSE;

  // 指定位置のZ座標を取得
  mapZCoord = MapGridGetZCoordAt(x, y);
  if (mapZCoord == ZCOORD_TRANSITION || mapZCoord == ZCOORD_MULTI_LEVEL)
    return FALSE;

  if (mapZCoord != zCoord)
    return TRUE;

  return FALSE;
}

// イベントオブジェクトZ座標と優先度を更新
void UpdateEventObjectZCoordAndPriority(struct ProofObjectEvent *objEvent,
                                        struct ProofSprite *sprite) {
  if (objEvent->fixedPriority)
    return;

  // イベントオブジェクトZ座標を更新
  EventObjectUpdateZCoord(objEvent);
  sprite->subspriteTableNum =
      gObjectPrioritiesByZCoord[objEvent->previousElevation];
  sprite->oam.priority =
      gObjectOamPrioritiesByZCoord[objEvent->previousElevation];
}

// Z座標別オブジェクト優先度を初期化
void InitObjectPriorityByZCoord(struct ProofSprite *sprite, u8 elevation) {
  sprite->subspriteTableNum = gObjectPrioritiesByZCoord[elevation];
  sprite->oam.priority = gObjectOamPrioritiesByZCoord[elevation];
}

// 標高を優先度に変換
u8 ElevationToPriority(u8 elevation) {
  return gObjectOamPrioritiesByZCoord[elevation];
}

// イベントオブジェクトZ座標を更新
void EventObjectUpdateZCoord(struct ProofObjectEvent *objEvent) {
  u8 curZCoord =
      MapGridGetZCoordAt(objEvent->currentCoords.x, objEvent->currentCoords.y);
  u8 prevZCoord = MapGridGetZCoordAt(objEvent->previousCoords.x,
                                     objEvent->previousCoords.y);

  if (curZCoord == ZCOORD_MULTI_LEVEL || prevZCoord == ZCOORD_MULTI_LEVEL)
    return;

  objEvent->currentElevation = curZCoord;
  if (curZCoord != ZCOORD_TRANSITION && curZCoord != ZCOORD_MULTI_LEVEL)
    objEvent->previousElevation = curZCoord;
}
#endif /* EVENT_OBJECT_MOVEMENT_LONG_GRASS_ZCOORD */
#if defined(EVENT_OBJECT_MOVEMENT_SUBPRIORITY_FRONTIER)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed char s8;
typedef unsigned int u32;
typedef u8 bool8;

// 定数定義
#define FALSE 0             // 偽
#define TRUE 1              // 真
#define ZCOORD_TRANSITION 0 // Z座標遷移

// サブプライオリティ用オブジェクトイベント構造体
struct SubpriorityObjectEvent {
  u32 active : 1;               // アクティブ
  u32 singleMovementActive : 1; // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時に地面エフェクトをトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時に地面エフェクトをトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクトを無効化
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了
  u32 frozen : 1;                       // 凍結
  u32 facingDirectionLocked : 1;        // 向き固定
  u32 disableAnim : 1;                  // アニメーション無効化
  u32 enableAnim : 1;                   // アニメーション有効化
  u32 inanimate : 1;                    // 無生物
  u32 invisible : 1;                    // 不可視
  u32 offScreen : 1;                    // 画面外
  u32 trackedByCamera : 1;              // カメラ追跡
  u32 isPlayer : 1;                     // プレイヤー
  u32 hasReflection : 1;                // 反射あり
  u32 inShortGrass : 1;                 // 短い草の中
  u32 inShallowFlowingWater : 1;        // 浅い流れる水の中
  u32 inSandPile : 1;                   // 砂の山の中
  u32 inHotSprings : 1;                 // 温泉の中
  u32 hasShadow : 1;                    // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ
  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクトを無効化
  u32 fixedPriority : 1;                  // 固定優先度
  u32 hideReflection : 1;                 // 反射を非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 filler04[7];           // フィラー
  u8 currentElevation : 4;  // 現在の標高
  u8 previousElevation : 4; // 前の標高
};

// サブプライオリティ用スプライト構造体
struct SubprioritySprite {
  u8 filler00[0x22];     // フィラー
  u16 y;                 // Y座標
  u8 filler24[4];        // フィラー
  s8 centerToCornerVecX; // 中心から角へのベクトルX
  s8 centerToCornerVecY; // 中心から角へのベクトルY
  u8 filler2A[0x19];     // フィラー
  u8 subpriority;        // サブプライオリティ
};

extern s16 gSpriteCoordOffsetY;
// Z座標別オブジェクトサブプライオリティ配列
extern const u8 gObjectSubprioritiesByZCoord[];

// Z座標別オブジェクトサブプライオリティを設定
void SetObjectSubpriorityByZCoord(u8 elevation,
                                  struct SubprioritySprite *sprite,
                                  u8 subpriority) {
  u16 y =
      (sprite->y - sprite->centerToCornerVecY + gSpriteCoordOffsetY + 8) & 0xFF;
  y = (16 - (y >> 4)) << 1;

  sprite->subpriority =
      gObjectSubprioritiesByZCoord[elevation] + y + subpriority;
}

// イベントオブジェクトサブプライオリティを更新
void EventObjectUpdateSubpriority(struct SubpriorityObjectEvent *objEvent,
                                  struct SubprioritySprite *sprite) {
  if (objEvent->fixedPriority)
    return;

  // Z座標別オブジェクトサブプライオリティを設定
  SetObjectSubpriorityByZCoord(objEvent->previousElevation, sprite, 1);
}

// Z座標が互換性があるかどうかをチェック
bool8 AreZCoordsCompatible(u8 a, u8 b) {
  if (a == ZCOORD_TRANSITION || b == ZCOORD_TRANSITION)
    return TRUE;

  if (a != b)
    return FALSE;

  return TRUE;
}
#endif /* EVENT_OBJECT_MOVEMENT_SUBPRIORITY_FRONTIER */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TALL_LONG_GRASS)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

// 座標16構造体
#include "field/coords16.h"

// 草オブジェクトイベント構造体
struct GrassObjectEvent {
  u8 filler00[8];                // フィラー
  u8 localId;                    // ローカルID
  u8 mapNum;                     // マップ番号
  u8 mapGroup;                   // マップグループ
  u8 currentElevation : 4;       // 現在の標高
  u8 previousElevation : 4;      // 前の標高
  u8 filler0C[4];                // フィラー
  struct Coords16 currentCoords; // 現在の座標
};

// セーブロック1草構造体
#include "save/saveblock1_map_location.h"

// 外部変数宣言
extern u32 gFieldEffectArguments[];
extern struct SaveBlock1MapLocation *gSaveBlock1Ptr;

// 外部関数宣言
extern u32 FieldEffectStart(u8 fieldEffectId);

// 定数定義
#define FLDEFF_TALL_GRASS_JP 0x04 // 背の高い草フィールドエフェクト
#define FLDEFF_LONG_GRASS_JP 0x11 // 長草フィールドエフェクト

// 背の高い草でスポーン地面エフェクト
void GroundEffect_SpawnOnTallGrass(struct GrassObjectEvent *objEvent) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = 2;
  gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
  gFieldEffectArguments[5] = objEvent->mapGroup;
  gFieldEffectArguments[6] =
      (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
  gFieldEffectArguments[7] = 1;
  FieldEffectStart(0x04);
}

// 背の高い草を踏む地面エフェクト
void GroundEffect_StepOnTallGrass(struct GrassObjectEvent *objEvent) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = 2;
  gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
  gFieldEffectArguments[5] = objEvent->mapGroup;
  gFieldEffectArguments[6] =
      (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
  gFieldEffectArguments[7] = 0;
  FieldEffectStart(0x04);
}

// 長草でスポーン地面エフェクト
void GroundEffect_SpawnOnLongGrass(struct GrassObjectEvent *objEvent) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = 2;
  gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
  gFieldEffectArguments[5] = objEvent->mapGroup;
  gFieldEffectArguments[6] =
      (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
  gFieldEffectArguments[7] = 1;
  FieldEffectStart(0x11);
}

// 長草を踏む地面エフェクト
void GroundEffect_StepOnLongGrass(struct GrassObjectEvent *objEvent) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = 2;
  gFieldEffectArguments[4] = (objEvent->localId << 8) | objEvent->mapNum;
  gFieldEffectArguments[5] = objEvent->mapGroup;
  gFieldEffectArguments[6] =
      (gSaveBlock1Ptr->mapNum << 8) | gSaveBlock1Ptr->mapGroup;
  gFieldEffectArguments[7] = 0;
  FieldEffectStart(0x11);
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TALL_LONG_GRASS */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_REFLECTION_WRAPPERS)
// 基本型定義
typedef unsigned char u8;

// オブジェクトイベント構造体
struct ObjectEvent;
// スプライト構造体
struct Sprite;

// 外部関数宣言
extern void SetUpReflection(struct ObjectEvent *objEvent, struct Sprite *sprite,
                            u8 reflectionType);
extern void StartFieldEffectForObjectEvent(u8 fieldEffectId,
                                           struct ObjectEvent *objEvent);

// 水反射地面エフェクト
void GroundEffect_WaterReflection(struct ObjectEvent *objEvent,
                                  struct Sprite *sprite) {
  SetUpReflection(objEvent, sprite, 0);
}

// 氷反射地面エフェクト
void GroundEffect_IceReflection(struct ObjectEvent *objEvent,
                                struct Sprite *sprite) {
  SetUpReflection(objEvent, sprite, 1);
}

// 流水地面エフェクト
void GroundEffect_FlowingWater(struct ObjectEvent *objEvent,
                               struct Sprite *sprite) {
  StartFieldEffectForObjectEvent(0x22, objEvent);
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_REFLECTION_WRAPPERS */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACKS_NONE)
// 基本型定義
typedef unsigned char u8;

// オブジェクトイベント構造体
struct ObjectEvent;
// スプライト構造体
struct Sprite;

// 足跡なし地面エフェクト
void DoTracksGroundEffect_None(struct ObjectEvent *objEvent,
                               struct Sprite *sprite, u8 trackType) {}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACKS_NONE */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACK_DISPATCH)
// 基本型定義
typedef unsigned char u8;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1

// 足跡オブジェクトイベント構造体
struct TracksObjectEvent {
  u8 filler00[5]; // フィラー
  u8 graphicsId;  // グラフィックID
};

// 足跡スプライト構造体
struct TracksSprite {
  u8 filler00[1]; // フィラー
};

// 足跡グラフィック情報構造体
struct TracksGraphicsInfo {
  u8 filler00[0x0D]; // フィラー
  u8 tracks;         // 足跡
};

// 足跡地面エフェクト関数型
typedef void (*TracksGroundEffectFunc)(struct TracksObjectEvent *,
                                       struct TracksSprite *, bool8);

// 外部関数宣言
extern const struct TracksGraphicsInfo *
GetEventObjectGraphicsInfo(u8 graphicsId);

// 外部変数宣言
extern TracksGroundEffectFunc gGroundEffectTracksFuncs[];

// 砂足跡地面エフェクト
void GroundEffect_SandTracks(struct TracksObjectEvent *objEvent,
                             struct TracksSprite *sprite) {
  const struct TracksGraphicsInfo *info =
      GetEventObjectGraphicsInfo(objEvent->graphicsId);
  gGroundEffectTracksFuncs[info->tracks](objEvent, sprite, FALSE);
}

// 深い砂足跡地面エフェクト
void EventObjectMovement_GroundEffect_DeepSandTracks(
    struct TracksObjectEvent *objEvent, struct TracksSprite *sprite) {
  const struct TracksGraphicsInfo *info =
      GetEventObjectGraphicsInfo(objEvent->graphicsId);
  gGroundEffectTracksFuncs[info->tracks](objEvent, sprite, TRUE);
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_TRACK_DISPATCH */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FOOTPRINTS_BIKE_TRACKS)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef u8 bool8;

// 座標16構造体
#include "field/coords16.h"

// 足跡オブジェクトイベント構造体
struct TracksObjectEvent {
  u8 filler00[0x10];              // フィラー
  struct Coords16 currentCoords;  // 現在の座標
  struct Coords16 previousCoords; // 前の座標
  u8 facingDirection : 4;         // 向き
  u8 movementDirection : 4;       // 移動方向
  u8 filler19[7];                 // フィラー
  u8 previousMovementDirection;   // 前の移動方向
};

// 足跡スプライト構造体
struct TracksSprite {
  u8 filler00[1]; // フィラー
};

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern u32 FieldEffectStart(u8 fieldEffectId);

// 外部変数宣言
extern const u16 gFootprintFieldEffectIds[];
extern const u8 gBikeTireTrackDirections[];
extern u32 gFieldEffectArguments[];

// 足跡地面エフェクトを実行する
void DoTracksGroundEffect_Footprints(struct TracksObjectEvent *objEvent,
                                     struct TracksSprite *sprite,
                                     bool8 isDeepSand) {
  u16 fieldEffectIds[2];

  memcpy(fieldEffectIds, gFootprintFieldEffectIds, 4);
  gFieldEffectArguments[0] = objEvent->previousCoords.x;
  gFieldEffectArguments[1] = objEvent->previousCoords.y;
  gFieldEffectArguments[2] = 149;
  gFieldEffectArguments[3] = 2;
  gFieldEffectArguments[4] = objEvent->facingDirection;
  FieldEffectStart(fieldEffectIds[isDeepSand]);
}

// 自転車タイヤ跡地面エフェクトを実行する
void DoTracksGroundEffect_BikeTireTracks(struct TracksObjectEvent *objEvent,
                                         struct TracksSprite *sprite,
                                         bool8 isDeepSand) {
  if (objEvent->currentCoords.x != objEvent->previousCoords.x ||
      objEvent->currentCoords.y != objEvent->previousCoords.y) {
    const u8 *directions;
    u8 facingDirection;
    int previousDirection;

    gFieldEffectArguments[0] = objEvent->previousCoords.x;
    gFieldEffectArguments[1] = objEvent->previousCoords.y;
    gFieldEffectArguments[2] = 149;
    gFieldEffectArguments[3] = 2;
    directions = gBikeTireTrackDirections;
    facingDirection = objEvent->facingDirection;
    previousDirection = objEvent->previousMovementDirection * 4 - 5;
    gFieldEffectArguments[4] = directions[facingDirection + previousDirection];
    FieldEffectStart(0x23);
  }
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_FOOTPRINTS_BIKE_TRACKS */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_RIPPLE_PUDDLE_SANDHEAP)
// 基本型定義
typedef unsigned char u8;

// オブジェクトイベント構造体
struct ObjectEvent;
// スプライト構造体
struct Sprite;

// 外部関数宣言
extern void DoRippleFieldEffect(struct ObjectEvent *objEvent,
                                struct Sprite *sprite);
extern void StartFieldEffectForObjectEvent(u8 fieldEffectId,
                                           struct ObjectEvent *objEvent);

// 波紋地面エフェクト
void EventObjectMovement_GroundEffect_Ripple(struct ObjectEvent *objEvent,
                                             struct Sprite *sprite) {
  DoRippleFieldEffect(objEvent, sprite);
}

// 水たまり踏み地面エフェクト
void GroundEffect_StepOnPuddle(struct ObjectEvent *objEvent,
                               struct Sprite *sprite) {
  StartFieldEffectForObjectEvent(0x0F, objEvent);
}

// 砂山地面エフェクト
void GroundEffect_SandHeap(struct ObjectEvent *objEvent,
                           struct Sprite *sprite) {
  StartFieldEffectForObjectEvent(0x27, objEvent);
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_RIPPLE_PUDDLE_SANDHEAP */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_FAMILY)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

// 座標16構造体
#include "field/coords16.h"

// ジャンプオブジェクトイベント構造体
struct JumpObjectEvent {
  u8 filler00[8];                // フィラー
  u8 localId;                    // ローカルID
  u8 mapNum;                     // マップ番号
  u8 mapGroup;                   // マップグループ
  u8 currentElevation : 4;       // 現在の標高
  u8 previousElevation : 4;      // 前の標高
  u8 filler0C[4];                // フィラー
  struct Coords16 currentCoords; // 現在の座標
};

// ジャンプスプライト構造体
struct JumpSprite {
  u8 filler00[5];     // フィラー
  u8 tileNumHigh : 2; // タイル番号上位
  u8 priority : 2;    // プライオリティ
  u8 paletteNum : 4;  // パレット番号
};

// 外部変数宣言
extern u32 gFieldEffectArguments[];

// 外部関数宣言
extern u32 FieldEffectStart(u8 fieldEffectId);
extern u8 FindTallGrassFieldEffectSpriteId(u8 localId, u8 mapNum, u8 mapGroup,
                                           s16 x, s16 y);

/*
 * The original call site preserves sprite in r1 when calling the already
 * materialized tall-grass helper. Keep a two-argument local declaration
 * so agbcc reproduces the exact original call sequence.
 */
extern void GroundEffect_SpawnOnTallGrass(struct JumpObjectEvent *objEvent,
                                          struct JumpSprite *sprite);

// 背の高い草でジャンプ地面エフェクト
void GroundEffect_JumpOnTallGrass(struct JumpObjectEvent *objEvent,
                                  struct JumpSprite *sprite) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = 2;
  FieldEffectStart(0x0C);

  if (FindTallGrassFieldEffectSpriteId(
          objEvent->localId, objEvent->mapNum, objEvent->mapGroup,
          objEvent->currentCoords.x, objEvent->currentCoords.y) == 0x40)
    GroundEffect_SpawnOnTallGrass(objEvent, sprite);
}

// 長草でジャンプ地面エフェクト
void GroundEffect_JumpOnLongGrass(struct JumpObjectEvent *objEvent,
                                  struct JumpSprite *sprite) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = 2;
  FieldEffectStart(0x12);
}

// 浅い水でジャンプ地面エフェクト
void GroundEffect_JumpOnShallowWater(struct JumpObjectEvent *objEvent,
                                     struct JumpSprite *sprite) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = sprite->priority;
  FieldEffectStart(0x10);
}

// 水でジャンプ地面エフェクト
void GroundEffect_JumpOnWater(struct JumpObjectEvent *objEvent,
                              struct JumpSprite *sprite) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = sprite->priority;
  FieldEffectStart(0x0E);
}

// ジャンプ着地埃地面エフェクト
void GroundEffect_JumpLandingDust(struct JumpObjectEvent *objEvent,
                                  struct JumpSprite *sprite) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  gFieldEffectArguments[2] = objEvent->previousElevation;
  gFieldEffectArguments[3] = sprite->priority;
  FieldEffectStart(0x0A);
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_JUMP_FAMILY */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_SHORT_GRASS_HOT_SPRINGS)
// 基本型定義
typedef unsigned char u8;

// オブジェクトイベント構造体
struct ObjectEvent;
// スプライト構造体
struct Sprite;

// 外部関数宣言
extern void StartFieldEffectForObjectEvent(u8 fieldEffectId,
                                           struct ObjectEvent *objEvent);

// 短草地面エフェクト
void GroundEffect_ShortGrass(struct ObjectEvent *objEvent,
                             struct Sprite *sprite) {
  StartFieldEffectForObjectEvent(0x29, objEvent);
}

// 温泉地面エフェクト
void GroundEffect_HotSprings(struct ObjectEvent *objEvent,
                             struct Sprite *sprite) {
  StartFieldEffectForObjectEvent(0x2A, objEvent);
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_SHORT_GRASS_HOT_SPRINGS */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_DISPATCH)
// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;
typedef signed short s16;

// 定数定義
#define FALSE 0
#define TRUE 1

// 地面エフェクトフラグ定義
#define GROUND_EFFECT_FLAG_TALL_GRASS (1u << 1)      // 背の高い草
#define GROUND_EFFECT_FLAG_FLOWING_WATER (1u << 6)   // 流水
#define GROUND_EFFECT_FLAG_STEP_ON_PUDDLE (1u << 10) // 水たまり踏み
#define GROUND_EFFECT_FLAG_SAND_HEAP (1u << 11)      // 砂山
#define GROUND_EFFECT_FLAG_SHORT_GRASS (1u << 17)    // 短草
#define GROUND_EFFECT_FLAG_HOT_SPRINGS (1u << 18)    // 温泉

// 座標16構造体
#include "field/coords16.h"

// 地面エフェクトオブジェクト構造体
struct GroundEffectObject {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 覆い地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生命
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短草中
  u32 inShallowFlowingWater : 1; // 浅い流水中
  u32 inSandPile : 1;            // 砂山中
  u32 inHotSprings : 1;          // 温泉中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクト無効
  u32 fixedPriority : 1;                  // 固定プライオリティ
  u32 hideReflection : 1;                 // 反射非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 filler04[12];               // フィラー
  struct Coords16 currentCoords; // 現在の座標
};

// 地面エフェクトスプライト構造体
struct GroundEffectSprite {
  u8 filler00[5];     // フィラー
  u8 tileNumHigh : 2; // タイル番号上位
  u8 priority : 2;    // プライオリティ
  u8 paletteNum : 4;  // パレット番号
};

// 地面エフェクト関数型
typedef void (*GroundEffectFunc)(struct GroundEffectObject *,
                                 struct GroundEffectSprite *);

// 外部変数宣言
extern u32 gFieldEffectArguments[];
extern GroundEffectFunc gGroundEffectFuncs[];

// 外部関数宣言
extern u32 FieldEffectStart(u8 fieldEffectId);
extern bool8 EventObjectIsFarawayIslandMew(struct GroundEffectObject *objEvent);
extern bool8 ShouldMewShakeGrass(struct GroundEffectObject *objEvent);
extern void
UpdateEventObjectZCoordAndPriority(struct GroundEffectObject *objEvent);
extern void GetAllGroundEffectFlags_OnSpawn(struct GroundEffectObject *objEvent,
                                            u32 *flags);
extern void
GetAllGroundEffectFlags_OnBeginStep(struct GroundEffectObject *objEvent,
                                    u32 *flags);
extern void
GetAllGroundEffectFlags_OnFinishStep(struct GroundEffectObject *objEvent,
                                     u32 *flags);
extern void
SetEventObjectSpriteOamTableForLongGrass(struct GroundEffectObject *objEvent,
                                         struct GroundEffectSprite *sprite);

// 海藻地面エフェクト
void GroundEffect_Seaweed(struct GroundEffectObject *objEvent,
                          struct GroundEffectSprite *sprite) {
  gFieldEffectArguments[0] = objEvent->currentCoords.x;
  gFieldEffectArguments[1] = objEvent->currentCoords.y;
  FieldEffectStart(0x35);
}

// フラグ付き地面エフェクトを実行する
void DoFlaggedGroundEffects(struct GroundEffectObject *objEvent,
                            struct GroundEffectSprite *sprite, u32 flags) {
  u8 i;

  if (EventObjectIsFarawayIslandMew(objEvent) == TRUE &&
      ShouldMewShakeGrass(objEvent) == FALSE)
    return;

  for (i = 0; i <= 19; i++, flags >>= 1) {
    if (flags & 1)
      gGroundEffectFuncs[i](objEvent, sprite);
  }
}

// 一部の地面エフェクトをフィルタリングする
void filters_out_some_ground_effects(struct GroundEffectObject *objEvent,
                                     u32 *flags) {
  if (objEvent->disableCoveringGroundEffects) {
    objEvent->inShortGrass = FALSE;
    objEvent->inSandPile = FALSE;
    objEvent->inShallowFlowingWater = FALSE;
    objEvent->inHotSprings = FALSE;
    *flags &=
        ~(GROUND_EFFECT_FLAG_TALL_GRASS | GROUND_EFFECT_FLAG_FLOWING_WATER |
          GROUND_EFFECT_FLAG_SAND_HEAP | GROUND_EFFECT_FLAG_SHORT_GRASS |
          GROUND_EFFECT_FLAG_HOT_SPRINGS);
  }
}

// ジャンプ中は水たまり踏み地面エフェクトをフィルタリングする
void FilterOutStepOnPuddleGroundEffectIfJumping(
    struct GroundEffectObject *objEvent, u32 *flags) {
  if (objEvent->landingJump)
    *flags &= ~GROUND_EFFECT_FLAG_STEP_ON_PUDDLE;
}

// スポーン時の地面エフェクトを実行する
void DoGroundEffects_OnSpawn(struct GroundEffectObject *objEvent,
                             struct GroundEffectSprite *sprite) {
  if (objEvent->triggerGroundEffectsOnMove) {
    u32 flags = 0;

    UpdateEventObjectZCoordAndPriority(objEvent);
    GetAllGroundEffectFlags_OnSpawn(objEvent, &flags);
    SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
    DoFlaggedGroundEffects(objEvent, sprite, flags);
    objEvent->triggerGroundEffectsOnMove = FALSE;
    objEvent->disableCoveringGroundEffects = FALSE;
  }
}

// 歩行開始時の地面エフェクトを実行する
void DoGroundEffects_OnBeginStep(struct GroundEffectObject *objEvent,
                                 struct GroundEffectSprite *sprite) {
  if (objEvent->triggerGroundEffectsOnMove) {
    u32 flags = 0;

    UpdateEventObjectZCoordAndPriority(objEvent);
    GetAllGroundEffectFlags_OnBeginStep(objEvent, &flags);
    SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
    filters_out_some_ground_effects(objEvent, &flags);
    DoFlaggedGroundEffects(objEvent, sprite, flags);
    objEvent->triggerGroundEffectsOnMove = FALSE;
    objEvent->disableCoveringGroundEffects = FALSE;
  }
}

// 歩行完了時の地面エフェクトを実行する
void DoGroundEffects_OnFinishStep(struct GroundEffectObject *objEvent,
                                  struct GroundEffectSprite *sprite) {
  if (objEvent->triggerGroundEffectsOnStop) {
    u32 flags = 0;

    UpdateEventObjectZCoordAndPriority(objEvent);
    GetAllGroundEffectFlags_OnFinishStep(objEvent, &flags);
    SetEventObjectSpriteOamTableForLongGrass(objEvent, sprite);
    FilterOutStepOnPuddleGroundEffectIfJumping(objEvent, &flags);
    DoFlaggedGroundEffects(objEvent, sprite, flags);
    objEvent->triggerGroundEffectsOnStop = FALSE;
    objEvent->landingJump = FALSE;
  }
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_DISPATCH */
#if defined(EVENT_OBJECT_MOVEMENT_FREEZE_UNFREEZE)
// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1
#define OBJECT_EVENTS_COUNT 16 // オブジェクトイベント数

// 凍結オブジェクトイベント構造体
struct FreezeObjectEvent {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 覆い地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生命
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短草中
  u32 inShallowFlowingWater : 1; // 浅い流水中
  u32 inSandPile : 1;            // 砂山中
  u32 inHotSprings : 1;          // 温泉中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクト無効
  u32 fixedPriority : 1;                  // 固定プライオリティ
  u32 hideReflection : 1;                 // 反射非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 spriteId;     // スプライトID
  u8 filler05[31]; // フィラー
};

// 凍結スプライト構造体
struct FreezeSprite {
  u8 filler00[0x2C];       // フィラー
  u8 filler2C : 6;         // フィラー
  u8 animPaused : 1;       // アニメーション一時停止
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止
  u8 filler2D[0x17];       // フィラー
};

// 凍結プレイヤーアバター構造体
struct FreezePlayerAvatar {
  u8 filler00[5];   // フィラー
  u8 objectEventId; // オブジェクトイベントID
};

// 外部変数宣言
extern struct FreezeSprite gSprites[64];
extern struct FreezeObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct FreezePlayerAvatar gPlayerAvatar;

// オブジェクトイベントを凍結する
bool8 FreezeEventObject(struct FreezeObjectEvent *objEvent) {
  if (objEvent->heldMovementActive || objEvent->frozen)
    return TRUE;

  objEvent->frozen = TRUE;
  objEvent->spriteAnimPausedBackup = gSprites[objEvent->spriteId].animPaused;
  objEvent->spriteAffineAnimPausedBackup =
      gSprites[objEvent->spriteId].affineAnimPaused;
  gSprites[objEvent->spriteId].animPaused = TRUE;
  gSprites[objEvent->spriteId].affineAnimPaused = TRUE;
  return FALSE;
}

// オブジェクトイベントをすべて凍結する
void FreezeEventObjects(void) {
  u8 i;

  for (i = 0; i <= 15; i++) {
    if (gObjectEvents[i].active && i != gPlayerAvatar.objectEventId)
      FreezeEventObject(&gObjectEvents[i]);
  }
}

// 1つを除くオブジェクトイベントを凍結する
void FreezeEventObjectsExceptOne(u8 objectEventId) {
  u8 i;

  for (i = 0; i <= 15; i++) {
    if (i != objectEventId && gObjectEvents[i].active &&
        i != gPlayerAvatar.objectEventId)
      FreezeEventObject(&gObjectEvents[i]);
  }
}

// オブジェクトイベントを解凍する
void UnfreezeEventObject(struct FreezeObjectEvent *objEvent) {
  if (objEvent->active && objEvent->frozen) {
    objEvent->frozen = FALSE;
    gSprites[objEvent->spriteId].animPaused = objEvent->spriteAnimPausedBackup;
    gSprites[objEvent->spriteId].affineAnimPaused =
        objEvent->spriteAffineAnimPausedBackup;
  }
}

// オブジェクトイベントをすべて解凍する
void UnfreezeEventObjects(void) {
  u8 i;

  for (i = 0; i <= 15; i++) {
    if (gObjectEvents[i].active)
      UnfreezeEventObject(&gObjectEvents[i]);
  }
}
#endif /* EVENT_OBJECT_MOVEMENT_FREEZE_UNFREEZE */
#if defined(EVENT_OBJECT_MOVEMENT_MINISTEP_STEPS)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

// 16ビット座標構造体
#include "field/coords16.h"

// ミニステップスプライト構造体
struct MinistepSprite {
  u8 filler00[0x20]; // フィラー
  u16 x;             // X座標
  u16 y;             // Y座標
};

// 方向別移動座標オフセット配列
extern const struct Coords16 gMoveCoordOffsetsByDirection[];

// 1ステップ移動
void Step1(struct MinistepSprite *sprite, u8 direction) {
  sprite->x += gMoveCoordOffsetsByDirection[direction].x;
  sprite->y += gMoveCoordOffsetsByDirection[direction].y;
}

// 2ステップ移動
void Step2(struct MinistepSprite *sprite, u8 direction) {
  sprite->x += gMoveCoordOffsetsByDirection[direction].x << 1;
  sprite->y += gMoveCoordOffsetsByDirection[direction].y << 1;
}

// 3ステップ移動
void Step3(struct MinistepSprite *sprite, u8 direction) {
  sprite->x += gMoveCoordOffsetsByDirection[direction].x +
               (gMoveCoordOffsetsByDirection[direction].x << 1);
  sprite->y += gMoveCoordOffsetsByDirection[direction].y +
               (gMoveCoordOffsetsByDirection[direction].y << 1);
}

// 4ステップ移動
void Step4(struct MinistepSprite *sprite, u8 direction) {
  sprite->x += gMoveCoordOffsetsByDirection[direction].x << 2;
  sprite->y += gMoveCoordOffsetsByDirection[direction].y << 2;
}

// 8ステップ移動
void Step8(struct MinistepSprite *sprite, u8 direction) {
  sprite->x += gMoveCoordOffsetsByDirection[direction].x << 3;
  sprite->y += gMoveCoordOffsetsByDirection[direction].y << 3;
}
#endif /* EVENT_OBJECT_MOVEMENT_MINISTEP_STEPS */
#if defined(EVENT_OBJECT_MOVEMENT_NPC_MINISTEP)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0 // 偽
#define TRUE 1  // 真

// NPCミニステップスプライト構造体
struct NpcMiniStepSprite {
  u8 filler00[0x2E]; // フィラー
  s16 data[8];       // データ
};

// ミニステップコールバック型定義
typedef void (*MiniStepCallback)(struct NpcMiniStepSprite *, u8);

// 継続時間スロット別ミニステップコールバックシーケンス配列
extern const MiniStepCallback *const gMiniStepCallbackSequencesByDurationSlot[];
// ミニステップ継続時間配列
extern const s16 gMiniStepDurations[];
// 1ステップ移動
extern void Step1(struct NpcMiniStepSprite *sprite, u8 direction);

// NPCミニステップリセット
void oamt_npc_ministep_reset(struct NpcMiniStepSprite *sprite, u8 direction,
                             u8 durationSlot) {
  sprite->data[3] = direction;
  sprite->data[4] = durationSlot;
  sprite->data[5] = 0;
}

// NPCミニステップ実行
bool8 obj_npc_ministep(struct NpcMiniStepSprite *sprite) {
  if (sprite->data[5] < gMiniStepDurations[sprite->data[4]]) {
    gMiniStepCallbackSequencesByDurationSlot[sprite->data[4]][sprite->data[5]](
        sprite, sprite->data[3]);
    sprite->data[5]++;
    if (sprite->data[5] >= gMiniStepDurations[sprite->data[4]])
      return TRUE;
  }
  return FALSE;
}

// ゆっくり歩行スプライトデータを設定
void SetWalkSlowSpriteData(struct NpcMiniStepSprite *sprite, u8 direction) {
  sprite->data[3] = direction;
  sprite->data[4] = 0;
  sprite->data[5] = 0;
}

// ゆっくり歩行アニメーションを更新
bool8 UpdateWalkSlowAnim(struct NpcMiniStepSprite *sprite) {
  if (!(sprite->data[4] & 1)) {
    // 1ステップ移動
    Step1(sprite, sprite->data[3]);
    sprite->data[5]++;
  }
  sprite->data[4]++;

  if (sprite->data[5] > 15)
    return TRUE;
  return FALSE;
}
#endif /* EVENT_OBJECT_MOVEMENT_NPC_MINISTEP */
#if defined(EVENT_OBJECT_MOVEMENT_FIGURE8_OFFSETS)
// 基本型定義
typedef signed char s8;
typedef signed short s16;

// 外部変数宣言
extern const s8 gMovementOffsetTable1[];
extern const s8 gMovementOffsetTable2[];

// 8の字Yオフセットを取得する
s16 GetFigure8YOffset(s16 index) { return gMovementOffsetTable2[index]; }

// 8の字Xオフセットを取得する
s16 GetFigure8XOffset(s16 index) { return gMovementOffsetTable1[index]; }
#endif /* EVENT_OBJECT_MOVEMENT_FIGURE8_OFFSETS */
#if defined(EVENT_OBJECT_MOVEMENT_LOCK_ANIM)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

// 定数定義
#define FALSE 0                // 偽
#define TRUE 1                 // 真
#define NULL ((void *)0)       // NULLポインタ
#define OBJECT_EVENTS_COUNT 16 // オブジェクトイベント数
#define LOCALID_NONE 0         // ローカルIDなし

// オブジェクトイベント構造体
struct ObjectEvent {
  u32 active : 1;               // アクティブ
  u32 singleMovementActive : 1; // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時に地面エフェクトをトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時に地面エフェクトをトリガー
  u32 disableCoveringGroundEffects : 1; // 地面エフェクトを無効化
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向き固定
  u32 disableAnim : 1;           // アニメーション無効化
  u32 enableAnim : 1;            // アニメーション有効化
  u32 inanimate : 1;             // 無生物
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短い草の中
  u32 inShallowFlowingWater : 1; // 浅い流れる水の中
  u32 inSandPile : 1;            // 砂の山の中
  u32 inHotSprings : 1;          // 温泉の中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクトを無効化
  u32 fixedPriority : 1;                  // 固定優先度
  u32 hideReflection : 1;                 // 反射を非表示
  u32 paddingFlags : 4;                   // パディングフラグ

  u8 spriteId;       // スプライトID
  u8 graphicsId;     // グラフィックID
  u8 movementType;   // 移動タイプ
  u8 trainerType;    // トレーナータイプ
  u8 localId;        // ローカルID
  u8 filler09[0x1B]; // フィラー
};

// スプライト構造体
struct Sprite {
  u8 filler00[0x20];     // フィラー
  s16 x;                 // X座標
  s16 y;                 // Y座標
  s16 x2;                // X座標2
  s16 y2;                // Y座標2
  s8 centerToCornerVecX; // 中心から角へのベクトルX
  s8 centerToCornerVecY; // 中心から角へのベクトルY
  u8 animNum;            // アニメーション番号
  u8 animCmdIndex;       // アニメーションコマンドインデックス
  u8 animDelayCounter : 6; // アニメーション遅延カウンター
  u8 animPaused : 1;       // アニメーション一時停止
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止
  u8 animLoopCounter;      // アニメーションループカウンター
  s16 data[8];             // データ
};

#define sActionFuncId data[2] // アクション関数ID

// ロックされたアニメーションオブジェクトイベント構造体
struct LockedAnimObjectEvents {
  u8 localIds[OBJECT_EVENTS_COUNT]; // ローカルID配列
  u8 count;                         // カウント
  u8 padding[3];                    // パディング
};

// オブジェクトイベントグラフィック情報構造体
struct ObjectEventGraphicsInfo {
  u8 filler00[0x0C];                   // フィラー
  u8 paletteSlot : 4;                  // パレットスロット
  u8 shadowSize : 2;                   // 影サイズ
  u8 inanimate : 1;                    // 無生物
  u8 disableReflectionPaletteLoad : 1; // 反射パレット読み込みを無効化
};

extern struct LockedAnimObjectEvents *sLockedAnimObjectEvents;

// ゼロ初期化済みメモリを割り当て
extern void *AllocZeroed(u32 size);
// メモリを解放
extern void Free(void *ptr);
// イベントオブジェクトグラフィック情報を取得
extern const struct ObjectEventGraphicsInfo *
GetEventObjectGraphicsInfo(u8 graphicsId);

// ロックされたオブジェクトイベントインデックスを検索
u8 FindLockedObjectEventIndex(struct ObjectEvent *objectEvent);

// アニメーションロック（ステップ0）
u8 MovementAction_LockAnim_Step0(struct ObjectEvent *objectEvent,
                                 struct Sprite *sprite) {
  bool32 ableToStore = FALSE;
  if (sLockedAnimObjectEvents == NULL) {
    // ゼロ初期化済みメモリを割り当て
    sLockedAnimObjectEvents =
        AllocZeroed(sizeof(struct LockedAnimObjectEvents));
    sLockedAnimObjectEvents->localIds[0] = objectEvent->localId;
    sLockedAnimObjectEvents->count = 1;
    ableToStore = TRUE;
  } else {
    u8 i;
    u8 firstFreeSlot = OBJECT_EVENTS_COUNT;
    bool32 found = FALSE;
    for (i = 0; i < OBJECT_EVENTS_COUNT; i++) {
      if (firstFreeSlot == OBJECT_EVENTS_COUNT &&
          sLockedAnimObjectEvents->localIds[i] == LOCALID_NONE)
        firstFreeSlot = i;

      if (sLockedAnimObjectEvents->localIds[i] == objectEvent->localId) {
        found = TRUE;
        break;
      }
    }

    if (!found && firstFreeSlot != OBJECT_EVENTS_COUNT) {
      sLockedAnimObjectEvents->localIds[firstFreeSlot] = objectEvent->localId;
      sLockedAnimObjectEvents->count++;
      ableToStore = TRUE;
    }
  }

  if (ableToStore == TRUE) {
    objectEvent->inanimate = TRUE;
    objectEvent->facingDirectionLocked = TRUE;
  }

  sprite->sActionFuncId = 1;
  return TRUE;
}

// アニメーションロック解除（ステップ0）
u8 MovementAction_UnlockAnim_Step0(struct ObjectEvent *objectEvent,
                                   struct Sprite *sprite) {
  bool32 ableToStore;
  u8 index;

  sprite->sActionFuncId = 1;
  if (sLockedAnimObjectEvents != NULL) {
    ableToStore = FALSE;
    // ロックされたオブジェクトイベントインデックスを検索
    index = FindLockedObjectEventIndex(objectEvent);
    if (index != OBJECT_EVENTS_COUNT) {
      sLockedAnimObjectEvents->localIds[index] = LOCALID_NONE;
      sLockedAnimObjectEvents->count--;
      ableToStore = TRUE;
    }

    if (sLockedAnimObjectEvents->count == 0) {
      // メモリを解放
      Free(sLockedAnimObjectEvents);
      sLockedAnimObjectEvents = NULL;
    }

    if (ableToStore == TRUE) {
      objectEvent->inanimate =
          GetEventObjectGraphicsInfo(objectEvent->graphicsId)->inanimate;
      objectEvent->facingDirectionLocked = FALSE;
      sprite->animPaused = 0;
    }
  }

  return TRUE;
}

// ロックされたオブジェクトイベントインデックスを検索
u8 FindLockedObjectEventIndex(struct ObjectEvent *objectEvent) {
  u8 i;

  for (i = 0; i < OBJECT_EVENTS_COUNT; i++) {
    if (sLockedAnimObjectEvents->localIds[i] == objectEvent->localId)
      return i;
  }

  return OBJECT_EVENTS_COUNT;
}
#endif /* EVENT_OBJECT_MOVEMENT_LOCK_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_LEVITATE_TASK)
#include "core/task.h"

// オブジェクトイベント構造体
struct ObjectEvent {
  u8 filler00[4];       // フィラー
  u8 spriteId;          // スプライトID
  u8 filler05[0x16];    // フィラー
  u8 warpArrowSpriteId; // ワープ矢印スプライトID
};

// スプライト構造体
struct Sprite {
  u8 filler00[0x26]; // フィラー
  s16 y2;            // Y座標2
  u8 filler28[0x1C]; // フィラー
};

// タスク構造体

extern struct Sprite gSprites[];

// タスクを作成
// タスクを破棄
// 2つのハーフワードにワードを格納
extern void StoreWordInTwoHalfwords(s16 *h, u32 word);
// 2つのハーフワードからワードを読み込み
extern void LoadWordFromTwoHalfwords(s16 *h, u32 *word);

// 浮遊移動を適用
void ApplyLevitateMovement(u8 taskId);

// 浮遊移動タスクを作成
void CreateLevitateMovementTask(struct ObjectEvent *objectEvent) {
  u8 taskId = CreateTask(ApplyLevitateMovement, 0xFF);
  struct Task *task = &gTasks[taskId];

  // 2つのハーフワードにワードを格納
  StoreWordInTwoHalfwords(&task->data[0], (u32)objectEvent);
  objectEvent->warpArrowSpriteId = taskId;
  task->data[3] = 0xFFFF;
}

// 浮遊移動を適用
void ApplyLevitateMovement(u8 taskId) {
  struct Task *task = &gTasks[taskId];
  struct ObjectEvent *objectEvent;
  struct Sprite *sprite;

  // 2つのハーフワードからワードを読み込み
  LoadWordFromTwoHalfwords(&task->data[0], (u32 *)&objectEvent);
  sprite = &gSprites[objectEvent->spriteId];

  if (!(task->data[2] & 3))
    sprite->y2 += task->data[3];

  if (!(task->data[2] & 0xF))
    task->data[3] = -task->data[3];

  task->data[2]++;
}

// 浮遊移動タスクを破棄
void DestroyLevitateMovementTask(u8 taskId) {
  struct Task *task = &gTasks[taskId];
  struct ObjectEvent *objectEvent;

  // 2つのハーフワードからワードを読み込み
  LoadWordFromTwoHalfwords(&task->data[0], (u32 *)&objectEvent);
  // タスクを破棄
  DestroyTask(taskId);
}
#endif /* EVENT_OBJECT_MOVEMENT_LEVITATE_TASK */
#if defined(EVENT_OBJECT_MOVEMENT_FREEZE_FLY)
// 基本型定義
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1
#define OBJECT_EVENTS_COUNT 16 // オブジェクトイベント数
#define DISPLAY_HEIGHT 160     // 表示高さ

// 凍結オブジェクトイベント構造体
struct FreezeObjectEvent {
  u32 active : 1;                     // アクティブ
  u32 singleMovementActive : 1;       // 単一移動アクティブ
  u32 triggerGroundEffectsOnMove : 1; // 移動時地面エフェクトトリガー
  u32 triggerGroundEffectsOnStop : 1; // 停止時地面エフェクトトリガー
  u32 disableCoveringGroundEffects : 1; // 覆い地面エフェクト無効
  u32 landingJump : 1;                  // 着地ジャンプ
  u32 heldMovementActive : 1;           // 保持移動アクティブ
  u32 heldMovementFinished : 1;         // 保持移動完了

  u32 frozen : 1;                // 凍結
  u32 facingDirectionLocked : 1; // 向きロック
  u32 disableAnim : 1;           // アニメーション無効
  u32 enableAnim : 1;            // アニメーション有効
  u32 inanimate : 1;             // 無生命
  u32 invisible : 1;             // 不可視
  u32 offScreen : 1;             // 画面外
  u32 trackedByCamera : 1;       // カメラ追跡

  u32 isPlayer : 1;              // プレイヤー
  u32 hasReflection : 1;         // 反射あり
  u32 inShortGrass : 1;          // 短草中
  u32 inShallowFlowingWater : 1; // 浅い流水中
  u32 inSandPile : 1;            // 砂山中
  u32 inHotSprings : 1;          // 温泉中
  u32 hasShadow : 1;             // 影あり
  u32 spriteAnimPausedBackup : 1; // スプライトアニメーション一時停止バックアップ

  u32 spriteAffineAnimPausedBackup : 1; // スプライトアフィンアニメーション一時停止バックアップ
  u32 disableJumpLandingGroundEffect : 1; // ジャンプ着地地面エフェクト無効
  u32 fixedPriority : 1;                  // 固定プライオリティ
  u32 hideReflection : 1;                 // 反射非表示
  u32 fillerFlags : 4;                    // フィラーフラグ

  u8 spriteId;     // スプライトID
  u8 filler05[31]; // フィラー
};

// 凍結プレイヤーアバター構造体
struct FreezePlayerAvatar {
  u8 filler00[5];   // フィラー
  u8 objectEventId; // オブジェクトイベントID
};

// オブジェクトイベント構造体
struct ObjectEvent {
  u8 filler00[0x24]; // フィラー
};

// スプライト構造体
struct Sprite {
  u8 filler00[0x26]; // フィラー
  s16 y2;            // Y座標2
  u8 filler28[6];    // フィラー
  s16 data[8];       // データ配列
};

// 外部変数宣言
extern struct FreezeObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct FreezePlayerAvatar gPlayerAvatar;

// 外部関数宣言
extern bool8 FreezeEventObject(struct FreezeObjectEvent *objEvent);

// 2つを除くオブジェクトイベントを凍結する
void FreezeObjectEventsExceptTwo(u8 objectEventId1, u8 objectEventId2) {
  u8 i;

  for (i = 0; i <= 15; i++) {
    if (i != objectEventId1 && i != objectEventId2 && gObjectEvents[i].active &&
        i != gPlayerAvatar.objectEventId)
      FreezeEventObject(&gObjectEvents[i]);
  }
}

// 上に飛ぶステップ0
u8 MovementAction_FlyUp_Step0(struct ObjectEvent *objectEvent,
                              struct Sprite *sprite) {
  sprite->y2 = 0;
  sprite->data[2]++;
  return FALSE;
}

// 上に飛ぶステップ1
u8 MovementAction_FlyUp_Step1(struct ObjectEvent *objectEvent,
                              struct Sprite *sprite) {
  sprite->y2 -= 8;
  if (sprite->y2 == -DISPLAY_HEIGHT)
    sprite->data[2]++;
  return FALSE;
}

// 下に飛ぶステップ0
u8 MovementAction_FlyDown_Step0(struct ObjectEvent *objectEvent,
                                struct Sprite *sprite) {
  sprite->y2 = -DISPLAY_HEIGHT;
  sprite->data[2]++;
  return FALSE;
}

// 下に飛ぶステップ1
u8 MovementAction_FlyDown_Step1(struct ObjectEvent *objectEvent,
                                struct Sprite *sprite) {
  sprite->y2 += 8;
  if (sprite->y2 == 0)
    sprite->data[2]++;
  return FALSE;
}

// 完了アクション
u8 MovementAction_Finish(struct ObjectEvent *objectEvent,
                         struct Sprite *sprite) {
  return TRUE;
}
#endif /* EVENT_OBJECT_MOVEMENT_FREEZE_FLY */
#if defined(EVENT_OBJECT_MOVEMENT_FIELD_EFFECT_OBJECT_HELPERS)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

// 定数定義
#define TRUE 1

// オブジェクトイベントフィールドエフェクト構造体
struct ObjectEventFieldEffect {
  u32 fillerBits0_21 : 22; // フィラービット0-21
  u32 hasShadow : 1;       // 影を持つ
  u32 fillerBits23_31 : 9; // フィラービット23-31
  u8 filler04;             // フィラー
  u8 graphicsId;           // グラフィックID
};

// フィールドエフェクトスプライト構造体
struct FieldEffectSprite {
  u8 filler00[0x20]; // フィラー
  s16 x;             // X座標
  s16 y;             // Y座標
};

// フィールドエフェクトグラフィック情報構造体
struct FieldEffectGraphicsInfo {
  u8 filler00[0x0A]; // フィラー
  s16 height;        // 高さ
};

// 外部変数宣言
extern u32 gFieldEffectArguments[];

// 外部関数宣言
extern void EventObjectGetLocalIdAndMap(void *objEvent, u32 *arg0, u32 *arg1,
                                        u32 *arg2);
extern u32 FieldEffectStart(u8 fieldEffectId);
extern const void *GetEventObjectGraphicsInfo(u8 graphicsId);

// オブジェクトイベントのフィールドエフェクトを開始する
u32 StartFieldEffectForObjectEvent(u8 fieldEffectId,
                                   struct ObjectEventFieldEffect *objEvent) {
  EventObjectGetLocalIdAndMap(objEvent, &gFieldEffectArguments[0],
                              &gFieldEffectArguments[1],
                              &gFieldEffectArguments[2]);
  return FieldEffectStart(fieldEffectId);
}

// 影フィールドエフェクトを実行する
void DoShadowFieldEffect(struct ObjectEventFieldEffect *objEvent) {
  if (!objEvent->hasShadow) {
    objEvent->hasShadow = TRUE;
    StartFieldEffectForObjectEvent(3, objEvent);
  }
}

// 波紋フィールドエフェクトを実行する
void DoRippleFieldEffect(struct ObjectEventFieldEffect *objEvent,
                         struct FieldEffectSprite *sprite) {
  const struct FieldEffectGraphicsInfo *graphicsInfo =
      (const struct FieldEffectGraphicsInfo *)GetEventObjectGraphicsInfo(
          objEvent->graphicsId);

  gFieldEffectArguments[0] = sprite->x;
  gFieldEffectArguments[1] = sprite->y + (graphicsInfo->height >> 1) - 2;
  gFieldEffectArguments[2] = 151;
  gFieldEffectArguments[3] = 3;
  FieldEffectStart(5);
}
#endif /* EVENT_OBJECT_MOVEMENT_FIELD_EFFECT_OBJECT_HELPERS */
#if defined(EVENT_OBJECT_MOVEMENT_UNION_ROOM_VIRTUAL_ANIM)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

// 定数定義
#define FALSE 0                // 偽
#define TRUE 1                 // 真
#define MAX_SPRITES 64         // 最大スプライト数
#define DISPLAY_HEIGHT 160     // 表示高さ
#define UNION_ROOM_SPAWN_IN 1  // ユニオンルーム出現（内部）
#define UNION_ROOM_SPAWN_OUT 2 // ユニオンルーム出現（外部）

// ユニオンスプライト構造体
struct UnionSprite {
  u8 filler00[0x20]; // フィラー
  s16 x;             // X座標
  s16 y;             // Y座標
  s16 x2;            // X座標2
  s16 y2;            // Y座標2
  u8 filler28[6];    // フィラー
  s16 data[8];       // データ
  u8 filler3E[6];    // フィラー
};

extern struct UnionSprite gSprites[MAX_SPRITES];
// 仮想オブジェクトスプライトIDを取得
extern int GetVirtualObjectSpriteId(u8 virtualObjId);
// AGBアサート
extern void AGBAssert(const void *file, int line, const void *expr, int stop);
extern const u8 gEventObjectMovementAssertFile[];
extern const u8 gEventObjectMovementAssertExpr[];

// VirtualObject_UpdateAnim の default 分岐で報告する元ソース行番号
// (値は10進 12550。他の AGBAssert 呼び出しは10進表記が主流)。
#define VIRTUAL_OBJECT_ANIM_ASSERT_LINE 12550

// ユニオンルームオブジェクトを上に移動
void MoveUnionRoomObjectUp(struct UnionSprite *sprite) {
  switch (sprite->data[4]) {
  case 0:
    sprite->y2 = 0;
    sprite->data[4]++;
  case 1:
    sprite->y2 -= 8;
    if (sprite->y2 == -DISPLAY_HEIGHT) {
      sprite->y2 = 0;
      sprite->data[2] = TRUE;
      sprite->data[3] = 0;
      sprite->data[4] = 0;
    }
    break;
  }
}

// ユニオンルームオブジェクトを下に移動
void MoveUnionRoomObjectDown(struct UnionSprite *sprite) {
  switch (sprite->data[4]) {
  case 0:
    sprite->y2 = -DISPLAY_HEIGHT;
    sprite->data[4]++;
  case 1:
    sprite->y2 += 8;
    if (sprite->y2 == 0) {
      sprite->data[3] = 0;
      sprite->data[4] = 0;
    }
    break;
  }
}

// 仮想オブジェクトアニメーションを更新
void VirtualObject_UpdateAnim(struct UnionSprite *sprite) {
  switch (sprite->data[3]) {
  case UNION_ROOM_SPAWN_IN:
    // ユニオンルームオブジェクトを下に移動
    MoveUnionRoomObjectDown(sprite);
    break;
  case UNION_ROOM_SPAWN_OUT:
    // ユニオンルームオブジェクトを上に移動
    MoveUnionRoomObjectUp(sprite);
    break;
  case 0:
    break;
  default:
    sprite->data[3] = 0;
    // AGBアサート
    AGBAssert(gEventObjectMovementAssertFile, VIRTUAL_OBJECT_ANIM_ASSERT_LINE,
              gEventObjectMovementAssertExpr, TRUE);
    break;
  }
}

// 仮想オブジェクトがアニメーション中かどうかをチェック
bool32 IsVirtualObjectAnimating(u8 virtualObjId) {
  u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
  if (spriteId == MAX_SPRITES)
    return FALSE;
  if (gSprites[spriteId].data[3] != 0)
    return TRUE;
  return FALSE;
}
#endif /* EVENT_OBJECT_MOVEMENT_UNION_ROOM_VIRTUAL_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_VIRTUAL_OBJECTS)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;
#include "graphics/oam_data_u16.h"

// 定数定義
#define FALSE 0                      // 偽
#define TRUE 1                       // 真
#define NULL ((void *)0)             // NULLポインタ
#define MAX_SPRITES 64               // 最大スプライト数
#define SUBSPRITES_OFF 0             // サブスプライトオフ
#define SUBSPRITES_IGNORE_PRIORITY 2 // サブスプライト優先度無視

struct VirtualSprite;
// スプライトコールバック型定義
typedef void (*SpriteCallback)(struct VirtualSprite *);

// OAMデータ構造体

// 仮想スプライト構造体
struct VirtualSprite {
  struct OamData oam;          // OAMデータ
  const void *anims;           // アニメーション
  const void *images;          // 画像
  const void *affineAnims;     // アフィンアニメーション
  const void *template;        // テンプレート
  const void *subspriteTables; // サブスプライトテーブル
  SpriteCallback callback;     // コールバック
  s16 x;                       // X座標
  s16 y;                       // Y座標
  s16 x2;                      // X座標2
  s16 y2;                      // Y座標2
  s8 centerToCornerVecX;       // 中心から角へのベクトルX
  s8 centerToCornerVecY;       // 中心から角へのベクトルY
  u8 animNum;                  // アニメーション番号
  u8 animCmdIndex; // アニメーションコマンドインデックス
  u8 animDelayCounter : 6; // アニメーション遅延カウンター
  u8 animPaused : 1;       // アニメーション一時停止
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止
  u8 animLoopCounter;      // アニメーションループカウンター
  s16 data[8];             // データ

  u16 inUse : 1;              // 使用中
  u16 coordOffsetEnabled : 1; // 座標オフセット有効
  u16 invisible : 1;          // 不可視
  u16 flags_3 : 1;            // フラグ3
  u16 flags_4 : 1;            // フラグ4
  u16 flags_5 : 1;            // フラグ5
  u16 flags_6 : 1;            // フラグ6
  u16 flags_7 : 1;            // フラグ7

  u16 hFlip : 1;               // 水平反転
  u16 vFlip : 1;               // 垂直反転
  u16 animBeginning : 1;       // アニメーション開始
  u16 affineAnimBeginning : 1; // アフィンアニメーション開始
  u16 animEnded : 1;           // アニメーション終了
  u16 affineAnimEnded : 1;     // アフィンアニメーション終了
  u16 usingSheet : 1;          // シート使用中
  u16 anchored : 1;            // アンカー

  u16 sheetTileStart;       // シートタイル開始
  u8 subspriteTableNum : 6; // サブスプライトテーブル番号
  u8 subspriteMode : 2;     // サブスプライトモード
  u8 subpriority;           // サブプライオリティ
};

// 仮想オブジェクトグラフィック情報構造体
struct VirtualObjectGraphicsInfo {
  u8 filler00[0x0C];           // フィラー
  u8 paletteSlot : 4;          // パレットスロット
  u8 filler0C_hi : 4;          // フィラー0C上位
  u8 filler0D[3];              // フィラー0D
  const struct OamData *oam;   // OAMデータ
  const void *subspriteTables; // サブスプライトテーブル
  u32 filler18;                // フィラー18
  const void *images;          // 画像
};

extern struct VirtualSprite gSprites[MAX_SPRITES];
// イベントオブジェクトスプライトサブプライオリティと可視性を更新
extern void
UpdateEventObjectSpriteSubpriorityAndVisibility(struct VirtualSprite *sprite);
// スプライトを破棄
extern void DestroySprite(struct VirtualSprite *sprite);
// 向きアニメーション番号を取得
extern u8 GetFaceDirectionAnimNum(u8 direction);
// スプライトアニメーションを開始
extern void StartSpriteAnim(struct VirtualSprite *sprite, u8 animNum);
// イベントオブジェクトグラフィック情報を取得
extern const struct VirtualObjectGraphicsInfo *
GetEventObjectGraphicsInfo(u8 graphicsId);
// サブスプライトテーブルを設定
extern void SetSubspriteTables(struct VirtualSprite *sprite,
                               const void *subspriteTables);

// 仮想オブジェクトを破棄
void DestroyVirtualObjects(void) {
  int i;
  for (i = 0; i < MAX_SPRITES; i++) {
    struct VirtualSprite *sprite = &gSprites[i];
    if (sprite->inUse &&
        sprite->callback == UpdateEventObjectSpriteSubpriorityAndVisibility)
      // スプライトを破棄
      DestroySprite(sprite);
  }
}

// 仮想オブジェクトスプライトIDを取得
int GetVirtualObjectSpriteId(u8 virtualObjId) {
  int i;
  for (i = 0; i < MAX_SPRITES; i++) {
    struct VirtualSprite *sprite = &gSprites[i];
    if (sprite->inUse &&
        sprite->callback == UpdateEventObjectSpriteSubpriorityAndVisibility &&
        (u8)sprite->data[0] == virtualObjId)
      return i;
  }
  return MAX_SPRITES;
}

// 仮想オブジェクトを回転
void TurnVirtualObject(u8 virtualObjId, u8 direction) {
  u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
  if (spriteId != MAX_SPRITES)
    // スプライトアニメーションを開始
    StartSpriteAnim(&gSprites[spriteId], GetFaceDirectionAnimNum(direction));
}

// 仮想オブジェクトグラフィックを設定
void SetVirtualObjectGraphics(u8 virtualObjId, u8 graphicsId) {
  int spriteId = GetVirtualObjectSpriteId(virtualObjId);
  if (spriteId != MAX_SPRITES) {
    struct VirtualSprite *sprite = &gSprites[spriteId];
    const struct VirtualObjectGraphicsInfo *graphicsInfo =
        GetEventObjectGraphicsInfo(graphicsId);
    u16 tileNum = sprite->oam.tileNum;

    sprite->oam = *graphicsInfo->oam;
    sprite->oam.tileNum = tileNum;
    sprite->oam.paletteNum = graphicsInfo->paletteSlot;
    sprite->images = graphicsInfo->images;

    if (graphicsInfo->subspriteTables == NULL) {
      sprite->subspriteTables = NULL;
      sprite->subspriteTableNum = 0;
      sprite->subspriteMode = SUBSPRITES_OFF;
    } else {
      // サブスプライトテーブルを設定
      SetSubspriteTables(sprite, graphicsInfo->subspriteTables);
      sprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
    }
    // スプライトアニメーションを開始
    StartSpriteAnim(sprite, 0);
  }
}

// 仮想オブジェクトの不可視性を設定
void SetVirtualObjectInvisibility(u8 virtualObjId, bool32 invisible) {
  u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
  if (spriteId == MAX_SPRITES)
    return;
  if (invisible)
    gSprites[spriteId].data[2] = TRUE;
  else
    gSprites[spriteId].data[2] = FALSE;
}

// 仮想オブジェクトが不可視かどうかをチェック
bool32 IsVirtualObjectInvisible(u8 virtualObjId) {
  u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
  if (spriteId == MAX_SPRITES)
    return FALSE;
  return (gSprites[spriteId].data[2] == TRUE);
}

// 仮想オブジェクトスプライトアニメーションを設定
void SetVirtualObjectSpriteAnim(u8 virtualObjId, u8 animNum) {
  u8 spriteId = GetVirtualObjectSpriteId(virtualObjId);
  if (spriteId != MAX_SPRITES) {
    gSprites[spriteId].data[3] = animNum;
    gSprites[spriteId].data[4] = 0;
  }
}
#endif /* EVENT_OBJECT_MOVEMENT_VIRTUAL_OBJECTS */
#if defined(EVENT_OBJECT_MOVEMENT_VISIBILITY)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0            // 偽
#define TRUE 1             // 真
#define DISPLAY_WIDTH 240  // 表示幅
#define DISPLAY_HEIGHT 160 // 表示高さ

// 可視性用スプライト構造体
struct VisibilitySprite {
  u8 filler00[0x20];     // フィラー
  s16 x;                 // X座標
  s16 y;                 // Y座標
  s16 x2;                // X座標2
  s16 y2;                // Y座標2
  s8 centerToCornerVecX; // 中心から角へのベクトルX
  s8 centerToCornerVecY; // 中心から角へのベクトルY
  u8 filler2A[4];        // フィラー
  s16 data[8];           // データ

  u16 inUse : 1;              // 使用中
  u16 coordOffsetEnabled : 1; // 座標オフセット有効
  u16 invisible : 1;          // 不可視
  u16 flags_3 : 1;            // フラグ3
  u16 flags_4 : 1;            // フラグ4
  u16 flags_5 : 1;            // フラグ5
  u16 flags_6 : 1;            // フラグ6
  u16 flags_7 : 1;            // フラグ7

  u16 hFlip : 1;               // 水平反転
  u16 vFlip : 1;               // 垂直反転
  u16 animBeginning : 1;       // アニメーション開始
  u16 affineAnimBeginning : 1; // アフィンアニメーション開始
  u16 animEnded : 1;           // アニメーション終了
  u16 affineAnimEnded : 1;     // アフィンアニメーション終了
  u16 usingSheet : 1;          // シート使用中
  u16 anchored : 1;            // アンカー

  u16 sheetTileStart;       // シートタイル開始
  u8 subspriteTableNum : 6; // サブスプライトテーブル番号
  u8 subspriteMode : 2;     // サブスプライトモード
  u8 subpriority;           // サブプライオリティ
};

extern s16 gSpriteCoordOffsetX;
extern s16 gSpriteCoordOffsetY;

// 仮想オブジェクトアニメーションを更新
extern void VirtualObject_UpdateAnim(struct VisibilitySprite *sprite);
// Z座標別オブジェクトサブプライオリティを設定
extern void SetObjectSubpriorityByZCoord(u8 elevation,
                                         struct VisibilitySprite *sprite,
                                         u8 subpriority);

// イベントオブジェクトスプライト可視性を更新
void UpdateEventObjectSpriteVisibility(struct VisibilitySprite *sprite,
                                       bool8 invisible) {
  u16 x, y;
  s16 x2, y2;

  sprite->invisible = invisible;

  if (sprite->coordOffsetEnabled) {
    x = sprite->x + sprite->x2 + sprite->centerToCornerVecX +
        gSpriteCoordOffsetX;
    y = sprite->y + sprite->y2 + sprite->centerToCornerVecY +
        gSpriteCoordOffsetY;
  } else {
    x = sprite->x + sprite->x2 + sprite->centerToCornerVecX;
    y = sprite->y + sprite->y2 + sprite->centerToCornerVecY;
  }

  x2 = x - (sprite->centerToCornerVecX >> 1);
  y2 = y - (sprite->centerToCornerVecY >> 1);

  if ((s16)x >= DISPLAY_WIDTH + 16 || x2 < -16)
    sprite->invisible = TRUE;
  if ((s16)y >= DISPLAY_HEIGHT + 16 || y2 < -16)
    sprite->invisible = TRUE;
}

// イベントオブジェクトスプライトサブプライオリティと可視性を更新
void UpdateEventObjectSpriteSubpriorityAndVisibility(
    struct VisibilitySprite *sprite) {
  // 仮想オブジェクトアニメーションを更新
  VirtualObject_UpdateAnim(sprite);
  // Z座標別オブジェクトサブプライオリティを設定
  SetObjectSubpriorityByZCoord(sprite->data[1], sprite, 1);
  // イベントオブジェクトスプライト可視性を更新
  UpdateEventObjectSpriteVisibility(sprite, sprite->data[2]);
}
#endif /* EVENT_OBJECT_MOVEMENT_VISIBILITY */
#if defined(EVENT_OBJECT_MOVEMENT_DELAY_SPRITE_ANIM)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1

// 移動スプライト構造体
struct MovementSprite {
  u8 filler00[0x2A]; // フィラー
  u8 animNum;        // アニメーション番号
  u8 animCmdIndex;   // アニメーションコマンドインデックス
  u8 animDelayCounter : 6; // アニメーション遅延カウンター
  u8 animPaused : 1;       // アニメーション一時停止
  u8 affineAnimPaused : 1; // アフィンアニメーション一時停止
  u8 animLoopCounter;      // アニメーションループカウンター
  s16 data[8];             // データ配列

  u16 inUse : 1;              // 使用中
  u16 coordOffsetEnabled : 1; // 座標オフセット有効
  u16 invisible : 1;          // 不可視
  u16 flags_3 : 1;            // フラグ3
  u16 flags_4 : 1;            // フラグ4
  u16 flags_5 : 1;            // フラグ5
  u16 flags_6 : 1;            // フラグ6
  u16 flags_7 : 1;            // フラグ7

  u16 hFlip : 1;               // 水平反転
  u16 vFlip : 1;               // 垂直反転
  u16 animBeginning : 1;       // アニメーション開始
  u16 affineAnimBeginning : 1; // アフィンアニメーション開始
  u16 animEnded : 1;           // アニメーション終了
  u16 affineAnimEnded : 1;     // アフィンアニメーション終了
  u16 usingSheet : 1;          // シート使用中
  u16 anchored : 1;            // アンカー

  u16 sheetTileStart;       // シートタイル開始
  u8 subspriteTableNum : 6; // サブスプライトテーブル番号
  u8 subspriteMode : 2;     // サブスプライトモード
  u8 subpriority;           // サブプライオリティ
};

// 外部関数宣言
extern void SeekSpriteAnim(struct MovementSprite *sprite, u8 animCmdIndex);

// 移動遅延を設定する
void SetMovementDelay(struct MovementSprite *sprite, s16 timer) {
  sprite->data[3] = timer;
}

// 移動遅延を待つ
bool8 WaitForMovementDelay(struct MovementSprite *sprite) {
  if (--sprite->data[3] == 0)
    return TRUE;
  else
    return FALSE;
}

// スプライトアニメーションを設定して開始する
void SetAndStartSpriteAnim(struct MovementSprite *sprite, u8 animNum,
                           u8 animCmdIndex) {
  sprite->animNum = animNum;
  sprite->animPaused = FALSE;
  SeekSpriteAnim(sprite, animCmdIndex);
}

// スプライトアニメーションが終了したかどうかを確認する
bool8 SpriteAnimEnded(struct MovementSprite *sprite) {
  if (sprite->animEnded)
    return TRUE;
  else
    return FALSE;
}
#endif /* EVENT_OBJECT_MOVEMENT_DELAY_SPRITE_ANIM */
#if defined(EVENT_OBJECT_MOVEMENT_FIGURE8_JUMP)
// 基本型定義
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef u8 bool8;

// 定数定義
#define FALSE 0
#define TRUE 1
#define JUMP_DISTANCE_IN_PLACE 0 // その場ジャンプ距離
#define JUMP_HALFWAY 1           // ジャンプ中間
#define JUMP_FINISHED 0xFF       // ジャンプ完了
#define FIGURE_8_LENGTH 72       // 8の字長

// 8の字ジャンプスプライト構造体
struct Figure8JumpSprite {
  u8 filler00[0x24]; // フィラー
  s16 x2;            // X座標2
  s16 y2;            // Y座標2
  u8 filler28[0x0C]; // フィラー
  s16 data3;         // データ3
  s16 data4;         // データ4
  s16 data5;         // データ5
  s16 data6;         // データ6
  s16 data7;         // データ7
};

// 外部関数宣言
extern void Step1(struct Figure8JumpSprite *sprite, u8 direction);
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern s16 GetFigure8XOffset(s16 index);
extern s16 GetFigure8YOffset(s16 index);

// 8の字スプライトアニメーション
bool8 AnimateSpriteInFigure8(struct Figure8JumpSprite *sprite) {
  bool8 finished = FALSE;
  switch (sprite->data7) {
  case 0:
    sprite->x2 += GetFigure8XOffset(sprite->data6);
    sprite->y2 += GetFigure8YOffset(sprite->data6);
    break;
  case 1:
    sprite->x2 -= GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
    sprite->y2 += GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
    break;
  case 2:
    sprite->x2 -= GetFigure8XOffset(sprite->data6);
    sprite->y2 += GetFigure8YOffset(sprite->data6);
    break;
  case 3:
    sprite->x2 += GetFigure8XOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
    sprite->y2 += GetFigure8YOffset((FIGURE_8_LENGTH - 1) - sprite->data6);
    break;
  }
  if (++sprite->data6 == FIGURE_8_LENGTH) {
    sprite->data6 = 0;
    sprite->data7++;
  }
  if (sprite->data7 == 4) {
    sprite->y2 = 0;
    sprite->x2 = 0;
    finished = TRUE;
  }
  return finished;
}

// 外部変数宣言
extern const s8 *const gMovementOffsetSequences[];
extern const s16 gMovementOffsetDurations1[];
extern const u8 gMovementOffsetShiftCounts1[];
extern const s16 gMovementOffsetDurations2[];
extern const u8 gMovementOffsetShiftCounts2[];

// ジャンプY座標を取得する
s16 GetJumpY(s16 i, u8 type) { return gMovementOffsetSequences[type][i]; }

// ジャンプスプライトデータを設定する
void SetJumpSpriteData(struct Figure8JumpSprite *sprite, u8 direction,
                       u8 distance, u8 type) {
  sprite->data3 = direction;
  sprite->data4 = distance;
  sprite->data5 = type;
  sprite->data6 = 0;
}

// ジャンプスプライト移動を実行する
u8 DoJumpSpriteMovement(struct Figure8JumpSprite *sprite) {
  s16 distanceToTime[3];
  u8 distanceToShift[3];
  u8 result;
  memcpy(distanceToTime, gMovementOffsetDurations1, 6);
  memcpy(distanceToShift, gMovementOffsetShiftCounts1, 3);
  result = 0;
  if (sprite->data4 != JUMP_DISTANCE_IN_PLACE)
    Step1(sprite, sprite->data3);
  sprite->y2 =
      GetJumpY(sprite->data6 >> distanceToShift[sprite->data4], sprite->data5);
  sprite->data6++;
  if (sprite->data6 == (distanceToTime[sprite->data4] >> 1))
    result = JUMP_HALFWAY;
  if (sprite->data6 >= distanceToTime[sprite->data4]) {
    sprite->y2 = 0;
    result = JUMP_FINISHED;
  }
  return result;
}

// 特殊ジャンプスプライト移動を実行する
u8 DoJumpSpecialSpriteMovement(struct Figure8JumpSprite *sprite) {
  s16 distanceToTime[3];
  u8 distanceToShift[3];
  u8 result;
  memcpy(distanceToTime, gMovementOffsetDurations2, 6);
  memcpy(distanceToShift, gMovementOffsetShiftCounts2, 3);
  result = 0;
  if (sprite->data4 != JUMP_DISTANCE_IN_PLACE && !(sprite->data6 & 1))
    Step1(sprite, sprite->data3);
  sprite->y2 =
      GetJumpY(sprite->data6 >> distanceToShift[sprite->data4], sprite->data5);
  sprite->data6++;
  if (sprite->data6 == (distanceToTime[sprite->data4] >> 1))
    result = JUMP_HALFWAY;
  if (sprite->data6 >= distanceToTime[sprite->data4]) {
    sprite->y2 = 0;
    result = JUMP_FINISHED;
  }
  return result;
}
#endif /* EVENT_OBJECT_MOVEMENT_FIGURE8_JUMP */
#if defined(EVENT_OBJECT_INIT_FIGURE8_SPRITE)
// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

// 8の字アニメーションスプライトスタブ構造体
struct Figure8SpriteStub {
  u8 pad00[0x3A]; // パディング
  u16 data6;      // データ6
  u16 data7;      // データ7
};

// 8の字アニメーション用スプライトを初期化する
void InitSpriteForFigure8Anim(struct Figure8SpriteStub *sprite) {
  sprite->data6 = 0;
  sprite->data7 = 0;
}
#endif /* EVENT_OBJECT_INIT_FIGURE8_SPRITE */
#if defined(EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS)
// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gFaceDirectionAnimNumsByDirection[];
extern const u8 gMoveDirectionAnimNumsByDirection[];
extern const u8 gMoveDirectionFastAnimNumsByDirection[];
extern const u8 gMoveDirectionFasterAnimNumsByDirection[];
extern const u8 gMoveDirectionFastestAnimNumsByDirection[];
extern const u8 gJumpSpecialDirectionAnimNumsByDirection[];
extern const u8 gAcroWheelieDirectionAnimNumsByDirection[];
extern const u8 gAcroUnusedDirectionAnimNumsByDirection[];
extern const u8 gAcroEndWheelieDirectionAnimNumsByDirection[];
extern const u8 gAcroUnusedActionDirectionAnimNumsByDirection[];
extern const u8 gAcroWheeliePedalDirectionAnimNumsByDirection[];
extern const u8 gFishingDirectionAnimNumsByDirection[];
extern const u8 gFishingNoCatchDirectionAnimNumsByDirection[];
extern const u8 gFishingBiteDirectionAnimNumsByDirection[];
extern const u8 gRunningDirectionAnimNumsByDirection[];

// 向きアニメーション番号を取得する
u8 GetFaceDirectionAnimNum(u8 direction) {
  return gFaceDirectionAnimNumsByDirection[direction];
}

// 移動アニメーション番号を取得する
u8 GetMoveDirectionAnimNum(u8 direction) {
  return gMoveDirectionAnimNumsByDirection[direction];
}

// 移動（速）アニメーション番号を取得する
u8 GetMoveDirectionFastAnimNum(u8 direction) {
  return gMoveDirectionFastAnimNumsByDirection[direction];
}

// 移動（より速）アニメーション番号を取得する
u8 GetMoveDirectionFasterAnimNum(u8 direction) {
  return gMoveDirectionFasterAnimNumsByDirection[direction];
}

// 移動（最速）アニメーション番号を取得する
u8 GetMoveDirectionFastestAnimNum(u8 direction) {
  return gMoveDirectionFastestAnimNumsByDirection[direction];
}

// ジャンプ特殊アニメーション番号を取得する
u8 GetJumpSpecialDirectionAnimNum(u8 direction) {
  return gJumpSpecialDirectionAnimNumsByDirection[direction];
}

// アクロウィリーアニメーション番号を取得する
u8 GetAcroWheelieDirectionAnimNum(u8 direction) {
  return gAcroWheelieDirectionAnimNumsByDirection[direction];
}

// アクロ未使用アニメーション番号を取得する
u8 GetAcroUnusedDirectionAnimNum(u8 direction) {
  return gAcroUnusedDirectionAnimNumsByDirection[direction];
}

// アクロ終了ウィリーアニメーション番号を取得する
u8 GetAcroEndWheelieDirectionAnimNum(u8 direction) {
  return gAcroEndWheelieDirectionAnimNumsByDirection[direction];
}

// アクロ未使用アクションアニメーション番号を取得する
u8 GetAcroUnusedActionDirectionAnimNum(u8 direction) {
  return gAcroUnusedActionDirectionAnimNumsByDirection[direction];
}

// アクロウィリーペダルアニメーション番号を取得する
u8 GetAcroWheeliePedalDirectionAnimNum(u8 direction) {
  return gAcroWheeliePedalDirectionAnimNumsByDirection[direction];
}

// 釣りアニメーション番号を取得する
u8 GetFishingDirectionAnimNum(u8 direction) {
  return gFishingDirectionAnimNumsByDirection[direction];
}

// 釣り（釣れない）アニメーション番号を取得する
u8 GetFishingNoCatchDirectionAnimNum(u8 direction) {
  return gFishingNoCatchDirectionAnimNumsByDirection[direction];
}

// 釣り（ヒット）アニメーション番号を取得する
u8 GetFishingBiteDirectionAnimNum(u8 direction) {
  return gFishingBiteDirectionAnimNumsByDirection[direction];
}

// 走行アニメーション番号を取得する
u8 GetRunningDirectionAnimNum(u8 direction) {
  return gRunningDirectionAnimNumsByDirection[direction];
}
#endif /* EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS */
#if defined(EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_STANDARD)
// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gFaceDirectionMovementActions[];
extern const u8 gWalkSlowMovementActions[];
extern const u8 gWalkNormalMovementActions[];
extern const u8 gWalkFastMovementActions[];
extern const u8 gRideWaterCurrentMovementActions[];
extern const u8 gWalkFastestMovementActions[];
extern const u8 gSlideMovementActions[];
extern const u8 gPlayerRunMovementActions[];
extern const u8 gJump2MovementActions[];
extern const u8 gJumpInPlaceMovementActions[];
extern const u8 gJumpInPlaceTurnAroundMovementActions[];
extern const u8 gJumpMovementActions[];
extern const u8 gJumpSpecialMovementActions[];
extern const u8 gWalkInPlaceSlowMovementActions[];
extern const u8 gWalkInPlaceNormalMovementActions[];
extern const u8 gWalkInPlaceFastMovementActions[];
extern const u8 gWalkInPlaceFastestMovementActions[];

// 向き移動アクションを取得する
u8 GetFaceDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gFaceDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// ゆっくり歩行移動アクションを取得する
u8 GetWalkSlowMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkSlowMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// 普通歩行移動アクションを取得する
u8 GetWalkNormalMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkNormalMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// 速歩移動アクションを取得する
u8 GetWalkFastMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkFastMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// 水流に乗る移動アクションを取得する
u8 GetRideWaterCurrentMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gRideWaterCurrentMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// 最速歩行移動アクションを取得する
u8 GetWalkFastestMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkFastestMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// スライド移動アクションを取得する
u8 GetSlideMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gSlideMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// プレイヤー走行移動アクションを取得する
u8 GetPlayerRunMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gPlayerRunMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// ジャンプ2移動アクションを取得する
u8 GetJump2MovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gJump2MovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// その場ジャンプ移動アクションを取得する
u8 GetJumpInPlaceMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gJumpInPlaceMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// その場ジャンプ方向転換移動アクションを取得する
u8 GetJumpInPlaceTurnAroundMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gJumpInPlaceTurnAroundMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// ジャンプ移動アクションを取得する
u8 GetJumpMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gJumpMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// 特殊ジャンプ移動アクションを取得する
u8 GetJumpSpecialMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gJumpSpecialMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// その場ゆっくり歩行移動アクションを取得する
u8 GetWalkInPlaceSlowMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkInPlaceSlowMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// その場普通歩行移動アクションを取得する
u8 GetWalkInPlaceNormalMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkInPlaceNormalMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// その場速歩移動アクションを取得する
u8 GetWalkInPlaceFastMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkInPlaceFastMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// その場最速歩行移動アクションを取得する
u8 GetWalkInPlaceFastestMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gWalkInPlaceFastestMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}
#endif /* EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_STANDARD */
#if defined(EVENT_OBJECT_MOVEMENT_FACE_OPPOSITE_DIRECTION)
// 基本型定義
typedef unsigned char u8;

// イベントオブジェクト構造体
struct EventObjectJP;

// 外部関数宣言
extern u8 GetOppositeDirection(u8 direction);
extern u8 GetFaceDirectionMovementAction(u8 direction);
extern u8 EventObjectSetHeldMovement(struct EventObjectJP *eventObject,
                                     u8 movement);

// 反対方向を向く
u8 EventObjectFaceOppositeDirection(struct EventObjectJP *eventObject,
                                    u8 direction) {
  return EventObjectSetHeldMovement(
      eventObject,
      GetFaceDirectionMovementAction(GetOppositeDirection(direction)));
}
#endif /* EVENT_OBJECT_MOVEMENT_FACE_OPPOSITE_DIRECTION */
#if defined(EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_ACRO)
// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gAcroWheelieFaceDirectionMovementActions[];
extern const u8 gAcroPopWheelieFaceDirectionMovementActions[];
extern const u8 gAcroEndWheelieFaceDirectionMovementActions[];
extern const u8 gAcroWheelieHopFaceDirectionMovementActions[];
extern const u8 gAcroWheelieHopDirectionMovementActions[];
extern const u8 gAcroWheelieJumpDirectionMovementActions[];
extern const u8 gAcroWheelieInPlaceDirectionMovementActions[];
extern const u8 gAcroPopWheelieMoveDirectionMovementActions[];
extern const u8 gAcroWheelieMoveDirectionMovementActions[];
extern const u8 gAcroEndWheelieMoveDirectionMovementActions[];

// アクロウィリー向き移動アクションを取得する
u8 GetAcroWheelieFaceDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroWheelieFaceDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロポップウィリー向き移動アクションを取得する
u8 GetAcroPopWheelieFaceDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroPopWheelieFaceDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロ終了ウィリー向き移動アクションを取得する
u8 GetAcroEndWheelieFaceDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroEndWheelieFaceDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロウィリーホップ向き移動アクションを取得する
u8 GetAcroWheelieHopFaceDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroWheelieHopFaceDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロウィリーホップ移動アクションを取得する
u8 GetAcroWheelieHopDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroWheelieHopDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロウィリージャンプ移動アクションを取得する
u8 GetAcroWheelieJumpDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroWheelieJumpDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロウィリーその場移動アクションを取得する
u8 GetAcroWheelieInPlaceDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroWheelieInPlaceDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロポップウィリー移動アクションを取得する
u8 GetAcroPopWheelieMoveDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroPopWheelieMoveDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロウィリー移動アクションを取得する
u8 GetAcroWheelieMoveDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroWheelieMoveDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}

// アクロ終了ウィリー移動アクションを取得する
u8 GetAcroEndWheelieMoveDirectionMovementAction(u8 direction) {
  u8 actions[5];
  memcpy(actions, gAcroEndWheelieMoveDirectionMovementActions, 5);
  if (direction > 4)
    direction = 0;
  return actions[direction];
}
#endif /* EVENT_OBJECT_MOVEMENT_DIRECTION_ACTIONS_ACRO */
#if defined(EVENT_OBJECT_MOVEMENT_GET_OPPOSITE_DIRECTION)
// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gOppositeDirections[];

// 外部関数宣言
extern void *memcpy(void *dst, const void *src, unsigned long size);

// 反対方向を取得する
u8 GetOppositeDirection(u8 direction) {
  u8 directions[8];
  int index;

  memcpy(directions, gOppositeDirections, 8);
  index = direction - 1;
  if ((u8)index > 7)
    return direction;
  return directions[index];
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_OPPOSITE_DIRECTION */
#if defined(EVENT_OBJECT_MOVEMENT_FACING_DIRECTION_PAIR)
// 基本型定義
typedef unsigned char u8;

// 外部変数宣言
extern const u8 gFacingDirectionPairOffsets[4][4];

// 向き方向ペアオフセット計算
u8 zffu_offset_calc(u8 state, u8 direction) {
  return gFacingDirectionPairOffsets[state - 1][direction - 1];
}
#endif /* EVENT_OBJECT_MOVEMENT_FACING_DIRECTION_PAIR */
#if defined(EVENT_OBJECT_MOVEMENT_STATE_TO_DIRECTION)
// 基本型定義
typedef unsigned char u8;

// 状態から方向への変換テーブル
extern const u8 gStateToDirectionTable[4][4];
// オフセット計算
extern u8 zffu_offset_calc(u8 state, u8 direction);

// 状態から方向へ変換
u8 state_to_direction(u8 state, u8 direction1, u8 direction2) {
  if (direction1 == 0 || direction2 == 0 || direction1 > 4 || direction2 > 4)
    return 0;

  // オフセット計算
  direction2 = zffu_offset_calc(direction1, direction2);
  return gStateToDirectionTable[state - 1][direction2 - 1];
}
#endif /* EVENT_OBJECT_MOVEMENT_STATE_TO_DIRECTION */
#if defined(EVENT_OBJECT_MOVEMENT_EXEC_HELD_ACTION)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト移動ディスパッチスタブ構造体
struct EventObjectMovementDispatchStub {
  u8 flags;            // フラグ
  u8 pad01[0x1B];      // パディング
  u8 movementActionId; // 移動アクションID
};

// 移動スプライトディスパッチスタブ構造体
struct MovementSpriteDispatchStub {
  u8 pad00[0x32];   // パディング
  s16 actionFuncId; // アクション関数ID
};

// 移動アクション関数型
typedef u8 (*MovementActionFunc)(struct EventObjectMovementDispatchStub *,
                                 struct MovementSpriteDispatchStub *);

// 外部変数宣言
extern MovementActionFunc *gMovementActionFuncTablePointers[];

// 保持された移動アクションを実行する
void EventObjectExecHeldMovementAction(
    struct EventObjectMovementDispatchStub *eventObject,
    struct MovementSpriteDispatchStub *sprite) {
  if (gMovementActionFuncTablePointers[eventObject->movementActionId]
                                      [sprite->actionFuncId](eventObject,
                                                             sprite)) {
    u8 flags = eventObject->flags;
    flags |= 0x80;
    eventObject->flags = flags;
  }
}
#endif /* EVENT_OBJECT_MOVEMENT_EXEC_HELD_ACTION */
#if defined(EVENT_OBJECT_MOVEMENT_EXEC_SINGLE_ACTION)
// 基本型定義
typedef unsigned char u8;
typedef signed short s16;

// イベントオブジェクト移動ディスパッチスタブ構造体
struct EventObjectMovementDispatchStub {
  u8 flags;            // フラグ
  u8 pad01[0x1B];      // パディング
  u8 movementActionId; // 移動アクションID
};

// 移動スプライトディスパッチスタブ構造体
struct MovementSpriteDispatchStub {
  u8 pad00[0x32];   // パディング
  s16 actionFuncId; // アクション関数ID
};

// 移動アクション関数型
typedef u8 (*MovementActionFunc)(struct EventObjectMovementDispatchStub *,
                                 struct MovementSpriteDispatchStub *);

// 外部変数宣言
extern MovementActionFunc *gMovementActionFuncTablePointers[];

// 単一の移動アクションを実行する
u8 EventObjectExecSingleMovementAction(
    struct EventObjectMovementDispatchStub *eventObject,
    struct MovementSpriteDispatchStub *sprite) {
  if (gMovementActionFuncTablePointers[eventObject->movementActionId]
                                      [sprite->actionFuncId](eventObject,
                                                             sprite)) {
    eventObject->movementActionId = 0xFF;
    sprite->actionFuncId = 0;
    return 1;
  }
  return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_EXEC_SINGLE_ACTION */

/* BEGIN EVENT_OBJECT_COORD_HELPERS_B3117 */
#if defined(EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_DEEP_SAND_TRACKS_HELPER)
typedef unsigned char u8;

extern const u8 gDeepSandTracksSpriteAnimByDirection[];

u8 GroundEffect_DeepSandTracks(u8 direction) {
  return gDeepSandTracksSpriteAnimByDirection[direction];
}
#endif /* EVENT_OBJECT_MOVEMENT_GROUND_EFFECT_DEEP_SAND_TRACKS_HELPER */

#if defined(EVENT_OBJECT_MOVEMENT_COORD_HELPERS)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectMoveCoordOffset {
  s16 x;
  s16 y;
};

extern const struct EventObjectMoveCoordOffset gMoveCoordOffsetsByDirection[];

void MoveCoords(u8 direction, s16 *x, s16 *y) {
  *x += gMoveCoordOffsetsByDirection[direction].x;
  *y += gMoveCoordOffsetsByDirection[direction].y;
}

void MoveCoordsInMapCoordIncrement(u8 direction, s16 *x, s16 *y) {
  *x += gMoveCoordOffsetsByDirection[direction].x << 4;
  *y += gMoveCoordOffsetsByDirection[direction].y << 4;
}

void MoveCoordsInDirection(u8 direction, s16 *x, s16 *y, s16 deltaX,
                           s16 deltaY) {
  if (gMoveCoordOffsetsByDirection[direction].x > 0)
    *x += deltaX;
  if (gMoveCoordOffsetsByDirection[direction].x < 0)
    *x -= deltaX;
  if (gMoveCoordOffsetsByDirection[direction].y > 0)
    *y += deltaY;
  if (gMoveCoordOffsetsByDirection[direction].y < 0)
    *y -= deltaY;
}
#endif /* EVENT_OBJECT_MOVEMENT_COORD_HELPERS */

#if defined(EVENT_OBJECT_MOVEMENT_MOVE_DEST_COORDS)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectMoveDestCoordsStub {
  u8 filler00[0x10];
  s16 currentX;
  s16 currentY;
};

extern void MoveCoords(u8 direction, s16 *x, s16 *y);

void EventObjectMoveDestCoords(struct EventObjectMoveDestCoordsStub *eventObject,
                               u8 direction, s16 *x, s16 *y) {
  *x = eventObject->currentX;
  *y = eventObject->currentY;
  MoveCoords(direction, x, y);
}
#endif /* EVENT_OBJECT_MOVEMENT_MOVE_DEST_COORDS */
/* END EVENT_OBJECT_COORD_HELPERS_B3117 */

/* BEGIN EVENT_OBJECT_GET_DIRECTION_TO_FACE_B3120 */
#if defined(EVENT_OBJECT_MOVEMENT_GET_DIRECTION_TO_FACE)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

u8 GetDirectionToFace(s16 x1, s16 y1, s16 x2, s16 y2)
{
/* B3120_VARIANT_BODY_BEGIN */
    if (x1 > x2)
        return 3;
    if (x1 < x2)
        return 4;
    if (y1 > y2)
        return 2;
    return 1;
/* B3120_VARIANT_BODY_END */
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_DIRECTION_TO_FACE */
/* END EVENT_OBJECT_GET_DIRECTION_TO_FACE_B3120 */

/* BEGIN EVENT_OBJECT_COLLISION_EXACT_HELPERS_B3125 */
#if defined(EVENT_OBJECT_MOVEMENT_GET_COLLISION_IN_DIRECTION)
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

struct EventObjectCollisionCompat
{
    u8 flags0;
    u8 flags1;
    u8 filler02[9];
    u8 elevation;
    s16 initialX;
    s16 initialY;
    s16 currentX;
    s16 currentY;
    s16 previousX;
    s16 previousY;
    u8 filler18;
    u8 range;
    u8 filler1A[4];
    u8 currentMetatileBehavior;
    u8 filler1F[5];
};

extern void MoveCoords(u8 direction, s16 *x, s16 *y);
extern u8 GetCollisionAtCoords(
    struct EventObjectCollisionCompat *eventObject,
    s16 x,
    s16 y,
    u32 direction);

u8 GetCollisionInDirection(
    struct EventObjectCollisionCompat *eventObject,
    u8 direction)
{
    s16 x = eventObject->currentX;
    s16 y = eventObject->currentY;

    MoveCoords(direction, &x, &y);
    return GetCollisionAtCoords(eventObject, x, y, direction);
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_COLLISION_IN_DIRECTION */

#if defined(EVENT_OBJECT_MOVEMENT_IS_METATILE_DIRECTIONALLY_IMPASSABLE)
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;
typedef bool8 (*EventObjectMetatileBlockedFunc)(u8);

struct EventObjectCollisionCompat
{
    u8 flags0;
    u8 flags1;
    u8 filler02[9];
    u8 elevation;
    s16 initialX;
    s16 initialY;
    s16 currentX;
    s16 currentY;
    s16 previousX;
    s16 previousY;
    u8 filler18;
    u8 range;
    u8 filler1A[4];
    u8 currentMetatileBehavior;
    u8 filler1F[5];
};

extern const EventObjectMetatileBlockedFunc
    gOppositeDirectionBlockedMetatileFuncs[];
extern const EventObjectMetatileBlockedFunc
    gDirectionBlockedMetatileFuncs[];
extern u8 MapGridGetMetatileBehaviorAt(s32 x, s32 y);

u8 IsMetatileDirectionallyImpassable(
    struct EventObjectCollisionCompat *eventObject,
    s16 x,
    s16 y,
    u8 direction)
{
    if (gOppositeDirectionBlockedMetatileFuncs[direction - 1](
            eventObject->currentMetatileBehavior)
        || gDirectionBlockedMetatileFuncs[direction - 1](
            MapGridGetMetatileBehaviorAt(x, y)))
        return 1;

    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_IS_METATILE_DIRECTIONALLY_IMPASSABLE */
/* END EVENT_OBJECT_COLLISION_EXACT_HELPERS_B3125 */

/* BEGIN EVENT_OBJECT_COLLISION_REMAINING_B3128 */
#if defined(EVENT_OBJECT_MOVEMENT_COLLISION_REMAINING_PREFIX)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

#define COLLISION_NONE 0
#define COLLISION_OUTSIDE_RANGE 1
#define COLLISION_IMPASSABLE 2
#define COLLISION_ELEVATION_MISMATCH 3
#define COLLISION_OBJECT_EVENT 4

struct CollisionNibblePair
{
    u8 low : 4;
    u8 high : 4;
} __attribute__((packed));

#define EVENT_OBJECT_CURRENT_ELEVATION(obj) \
    (((struct CollisionNibblePair *)&(obj)->elevation)->low)

#define EVENT_OBJECT_RANGE_NIBBLES(obj) \
    (*(struct CollisionNibblePair *)((u8 *)(obj) + 0x19))

extern bool8 MapGridIsImpassableAt(s32 x, s32 y);
extern s32 GetMapBorderIdAt(s32 x, s32 y);
/* The original Japanese object had implicit-int call semantics here. */
extern s32 CanCameraMoveInDirection(u8 direction);
extern bool8 IsZCoordMismatchAt(u8 zCoord, s16 x, s16 y);

extern u8 IsMetatileDirectionallyImpassable(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y,
    u8 direction);
extern u8 DoesObjectCollideWithObjectAt(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y);

u8 IsCoordOutsideEventObjectMovementRange(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y);

u8 GetCollisionAtCoords(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y,
    u32 dir)
{
    u8 direction = dir;

    if (IsCoordOutsideEventObjectMovementRange(objectEvent, x, y))
        return COLLISION_OUTSIDE_RANGE;
    else if (MapGridIsImpassableAt(x, y)
             || GetMapBorderIdAt(x, y) == -1
             || IsMetatileDirectionallyImpassable(objectEvent, x, y, direction))
        return COLLISION_IMPASSABLE;
    else if (objectEvent->trackedByCamera
             && !CanCameraMoveInDirection(direction))
        return COLLISION_IMPASSABLE;
    else if (IsZCoordMismatchAt(
                 EVENT_OBJECT_CURRENT_ELEVATION(objectEvent), x, y))
        return COLLISION_ELEVATION_MISMATCH;
    else if (DoesObjectCollideWithObjectAt(objectEvent, x, y))
        return COLLISION_OBJECT_EVENT;

    return COLLISION_NONE;
}

u8 GetCollisionFlagsAtCoords(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y,
    u8 direction)
{
    u8 flags = 0;

    if (IsCoordOutsideEventObjectMovementRange(objectEvent, x, y))
        flags |= 1 << (COLLISION_OUTSIDE_RANGE - 1);

    if (MapGridIsImpassableAt(x, y)
        || GetMapBorderIdAt(x, y) == -1
        || IsMetatileDirectionallyImpassable(objectEvent, x, y, direction)
        || (objectEvent->trackedByCamera
            && !CanCameraMoveInDirection(direction)))
        flags |= 1 << (COLLISION_IMPASSABLE - 1);

    if (IsZCoordMismatchAt(
            EVENT_OBJECT_CURRENT_ELEVATION(objectEvent), x, y))
        flags |= 1 << (COLLISION_ELEVATION_MISMATCH - 1);

    if (DoesObjectCollideWithObjectAt(objectEvent, x, y))
        flags |= 1 << (COLLISION_OBJECT_EVENT - 1);

    return flags;
}

u8 IsCoordOutsideEventObjectMovementRange(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y)
{
    s16 left;
    s16 right;
    s16 top;
    s16 bottom;

    if (EVENT_OBJECT_RANGE_NIBBLES(objectEvent).low != 0)
    {
        left = objectEvent->initialX
             - EVENT_OBJECT_RANGE_NIBBLES(objectEvent).low;
        right = objectEvent->initialX
              + EVENT_OBJECT_RANGE_NIBBLES(objectEvent).low;

        if (left > x || right < x)
            return 1;
    }

    if (EVENT_OBJECT_RANGE_NIBBLES(objectEvent).high != 0)
    {
        top = objectEvent->initialY
            - EVENT_OBJECT_RANGE_NIBBLES(objectEvent).high;
        bottom = objectEvent->initialY
               + EVENT_OBJECT_RANGE_NIBBLES(objectEvent).high;

        if (top > y || bottom < y)
            return 1;
    }

    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_COLLISION_REMAINING_PREFIX */

#if defined(EVENT_OBJECT_MOVEMENT_DOES_OBJECT_COLLIDE)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

#define OBJECT_EVENTS_COUNT 16

struct CollisionNibblePair
{
    u8 low : 4;
    u8 high : 4;
} __attribute__((packed));

#define EVENT_OBJECT_CURRENT_ELEVATION(obj) \
    (((struct CollisionNibblePair *)&(obj)->elevation)->low)

extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern bool8 AreZCoordsCompatible(u8 a, u8 b);

u8 DoesObjectCollideWithObjectAt(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y)
{
    u8 i;
    struct ObjectEvent *curObject;

    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
    {
        curObject = &gObjectEvents[i];

        if (curObject->active && curObject != objectEvent)
        {
            if ((curObject->currentX == x && curObject->currentY == y)
                || (curObject->previousX == x
                    && curObject->previousY == y))
            {
                if (AreZCoordsCompatible(
                        EVENT_OBJECT_CURRENT_ELEVATION(objectEvent),
                        EVENT_OBJECT_CURRENT_ELEVATION(curObject)))
                    return 1;
            }
        }
    }

    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_DOES_OBJECT_COLLIDE */
/* END EVENT_OBJECT_COLLISION_REMAINING_B3128 */

/* BEGIN EVENT_OBJECT_TRAINER_BERRY_B3131 */
#if defined(EVENT_OBJECT_MOVEMENT_SET_TRAINER_MOVEMENT_TYPE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

extern struct Sprite gSprites[];
extern SpriteCallback const sMovementTypeCallbacks[];

void SetTrainerMovementType(struct ObjectEvent *objectEvent, u8 movementType)
{
    objectEvent->movementType = movementType;
    objectEvent->directionSequenceIndex = 0;
    objectEvent->playerCopyableMovement = 0;
    gSprites[objectEvent->spriteId].callback =
        sMovementTypeCallbacks[movementType];
    gSprites[objectEvent->spriteId].data[1] = 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_TRAINER_MOVEMENT_TYPE */

#if defined(EVENT_OBJECT_MOVEMENT_IS_BERRY_TREE_SPARKLING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define OBJECT_EVENTS_COUNT 16
#define BERRY_FLAG_SPARKLING (1 << 1)
#define BERRY_FLAG_JUST_PICKED (1 << 2)

extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct Sprite gSprites[];

extern u8 TryGetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId);

bool8 IsBerryTreeSparkling(u8 localId, u8 mapNum, u8 mapGroup)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(
            localId, mapNum, mapGroup, &objectEventId)
        && (gSprites[gObjectEvents[objectEventId].spriteId].data[7]
            & BERRY_FLAG_SPARKLING))
        return 1;

    return 0;
}

void SetBerryTreeJustPicked(u8 localId, u8 mapNum, u8 mapGroup)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(
            localId, mapNum, mapGroup, &objectEventId))
        gSprites[gObjectEvents[objectEventId].spriteId].data[7]
            |= BERRY_FLAG_JUST_PICKED;
}

#endif /* EVENT_OBJECT_MOVEMENT_IS_BERRY_TREE_SPARKLING */
/* END EVENT_OBJECT_TRAINER_BERRY_B3131 */

/* BEGIN EVENT_OBJECT_COORD_TRANSFORM_B3136 */
#if defined(EVENT_OBJECT_MOVEMENT_GET_MAP_COORDS_FROM_SPRITE_POS)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;

#include "field/coords16.h"

struct SaveBlock1PositionCompat
{
    struct Coords16 pos;
};

extern struct SaveBlock1PositionCompat *gSaveBlock1Ptr;
extern u16 gTotalCameraPixelOffsetX[];
extern u16 gTotalCameraPixelOffsetY[];

void GetMapCoordsFromSpritePos(s16 x, s16 y, s16 *destX, s16 *destY)
{
    *destX = (x - gSaveBlock1Ptr->pos.x) << 4;
    *destY = (y - gSaveBlock1Ptr->pos.y) << 4;
    *destX -= gTotalCameraPixelOffsetX[0];
    *destY -= gTotalCameraPixelOffsetY[0];
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_MAP_COORDS_FROM_SPRITE_POS */

#if defined(EVENT_OBJECT_MOVEMENT_SET_SPRITE_POS_TO_MAP_COORDS)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;

#include "field/coords16.h"

struct SaveBlock1PositionCompat
{
    struct Coords16 pos;
};

struct CameraObjectPositionCompat
{
    void (*callback)(struct CameraObjectPositionCompat *);
    u32 spriteId;
    s32 movementSpeedX;
    s32 movementSpeedY;
    s32 x;
    s32 y;
};

extern struct SaveBlock1PositionCompat *gSaveBlock1Ptr;
extern struct CameraObjectPositionCompat sRuntimeWork20;
#define gFieldCamera sRuntimeWork20

extern u16 gTotalCameraPixelOffsetX[];
extern u16 gTotalCameraPixelOffsetY[];

void SetSpritePosToMapCoords(
    s16 mapX,
    s16 mapY,
    s16 *destX,
    s16 *destY)
{
    s16 dx = -gTotalCameraPixelOffsetX[0] - gFieldCamera.x;
    s16 dy = -gTotalCameraPixelOffsetY[0] - gFieldCamera.y;

    if (gFieldCamera.x > 0)
        dx += 16;

    if (gFieldCamera.x < 0)
        dx -= 16;

    if (gFieldCamera.y > 0)
        dy += 16;

    if (gFieldCamera.y < 0)
        dy -= 16;

    *destX = ((mapX - gSaveBlock1Ptr->pos.x) << 4) + dx;
    *destY = ((mapY - gSaveBlock1Ptr->pos.y) << 4) + dy;
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_SPRITE_POS_TO_MAP_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS)
typedef signed short s16;

extern void SetSpritePosToMapCoords(
    s16 mapX,
    s16 mapY,
    s16 *destX,
    s16 *destY);

void SetSpritePosToOffsetMapCoords(s16 *x, s16 *y, s16 dx, s16 dy)
{
    SetSpritePosToMapCoords(*x, *y, x, y);
    *x += dx;
    *y += dy;
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_SPRITE_POS_TO_OFFSET_MAP_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_MOVING_CAMERA_OFFSET)
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;

struct CameraObjectPositionCompat
{
    void (*callback)(struct CameraObjectPositionCompat *);
    u32 spriteId;
    s32 movementSpeedX;
    s32 movementSpeedY;
    s32 x;
    s32 y;
};

extern struct CameraObjectPositionCompat sRuntimeWork20;
#define gFieldCamera sRuntimeWork20

void GetEventObjectMovingCameraOffset(s16 *x, s16 *y)
{
    *x = 0;
    *y = 0;

    if (gFieldCamera.x > 0)
        (*x)++;

    if (gFieldCamera.x < 0)
        (*x)--;

    if (gFieldCamera.y > 0)
        (*y)++;

    if (gFieldCamera.y < 0)
        (*y)--;
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_MOVING_CAMERA_OFFSET */
/* END EVENT_OBJECT_COORD_TRANSFORM_B3136 */

/* BEGIN EVENT_OBJECT_HELD_MOVEMENT_B3139 */
#if defined(EVENT_OBJECT_MOVEMENT_IS_MOVEMENT_OVERRIDDEN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

bool8 EventObjectIsMovementOverridden(struct ObjectEvent *objectEvent)
{
    if (objectEvent->singleMovementActive || objectEvent->heldMovementActive)
        return 1;
    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_IS_MOVEMENT_OVERRIDDEN */

#if defined(EVENT_OBJECT_MOVEMENT_IS_HELD_MOVEMENT_ACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

bool8 EventObjectIsHeldMovementActive(struct ObjectEvent *objectEvent)
{
    if (objectEvent->heldMovementActive
        && objectEvent->movementActionId != 0xff)
        return 1;
    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_IS_HELD_MOVEMENT_ACTIVE */

#if defined(EVENT_OBJECT_MOVEMENT_SET_HELD_MOVEMENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

extern struct Sprite gSprites[];
extern bool8 EventObjectIsMovementOverridden(struct ObjectEvent *);
extern void UnfreezeEventObject(struct ObjectEvent *);

bool8 EventObjectSetHeldMovement(
    struct ObjectEvent *objectEvent,
    u8 movementActionId)
{
    if (EventObjectIsMovementOverridden(objectEvent))
        return 1;

    UnfreezeEventObject(objectEvent);
    objectEvent->movementActionId = movementActionId;
    objectEvent->heldMovementActive = 1;
    objectEvent->heldMovementFinished = 0;
    gSprites[objectEvent->spriteId].data[2] = 0;
    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_HELD_MOVEMENT */

#if defined(EVENT_OBJECT_MOVEMENT_FORCE_SET_HELD_MOVEMENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

extern void EventObjectClearHeldMovementIfActive(struct ObjectEvent *);
extern bool8 EventObjectSetHeldMovement(struct ObjectEvent *, u8);

void EventObjectForceSetHeldMovement(
    struct ObjectEvent *objectEvent,
    u8 movementActionId)
{
    EventObjectClearHeldMovementIfActive(objectEvent);
    EventObjectSetHeldMovement(objectEvent, movementActionId);
}
#endif /* EVENT_OBJECT_MOVEMENT_FORCE_SET_HELD_MOVEMENT */

#if defined(EVENT_OBJECT_MOVEMENT_CLEAR_HELD_MOVEMENT_IF_ACTIVE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#include "field/object_event_full_compat.h"

extern void EventObjectClearHeldMovement(struct ObjectEvent *);

void EventObjectClearHeldMovementIfActive(struct ObjectEvent *objectEvent)
{
    if (objectEvent->heldMovementActive)
        EventObjectClearHeldMovement(objectEvent);
}
#endif /* EVENT_OBJECT_MOVEMENT_CLEAR_HELD_MOVEMENT_IF_ACTIVE */

#if defined(EVENT_OBJECT_MOVEMENT_CLEAR_HELD_MOVEMENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

extern struct Sprite gSprites[];

void EventObjectClearHeldMovement(struct ObjectEvent *objectEvent)
{
    objectEvent->movementActionId = 0xff;
    objectEvent->heldMovementActive = 0;
    objectEvent->heldMovementFinished = 0;
    gSprites[objectEvent->spriteId].data[1] = 0;
    gSprites[objectEvent->spriteId].data[2] = 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_CLEAR_HELD_MOVEMENT */

#if defined(EVENT_OBJECT_MOVEMENT_CHECK_HELD_MOVEMENT_STATUS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#include "field/object_event_full_compat.h"

u8 EventObjectCheckHeldMovementStatus(struct ObjectEvent *objectEvent)
{
    if (objectEvent->heldMovementActive)
        return objectEvent->heldMovementFinished;
    return 16;
}
#endif /* EVENT_OBJECT_MOVEMENT_CHECK_HELD_MOVEMENT_STATUS */
/* END EVENT_OBJECT_HELD_MOVEMENT_B3139 */

/* BEGIN EVENT_OBJECT_FINAL_ANIMATION_TRIO_B3142 */
#if defined(EVENT_OBJECT_MOVEMENT_GET_STEP_ANIM_TABLE)
typedef unsigned char u8;

union AnimCmd;

struct StepAnimTable
{
    const union AnimCmd *const *anims;
    u8 animPos[4];
};

extern const struct StepAnimTable gObjectEventStepAnimTables[];

const struct StepAnimTable *GetStepAnimTable(
    const union AnimCmd *const *anims)
{
    const struct StepAnimTable *stepTable;

    for (stepTable = gObjectEventStepAnimTables;
         stepTable->anims != 0;
         stepTable++)
    {
        if (stepTable->anims == anims)
            return stepTable;
    }

    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_STEP_ANIM_TABLE */

#if defined(EVENT_OBJECT_MOVEMENT_NPC_APPLY_ANIM_LOOPING)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

struct StepAnimTable
{
    const union AnimCmd *const *anims;
    u8 animPos[4];
};

extern const struct StepAnimTable *GetStepAnimTable(
    const union AnimCmd *const *anims);
extern void SeekSpriteAnim(struct Sprite *sprite, u8 animCmdIndex);

void npc_apply_anim_looping(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 animNum)
{
    const struct StepAnimTable *stepTable;

    if (!objectEvent->inanimate)
    {
        sprite->animNum = animNum;
        stepTable = GetStepAnimTable(sprite->anims);

        if (stepTable != 0)
        {
            if (sprite->animCmdIndex == stepTable->animPos[0])
                sprite->animCmdIndex = stepTable->animPos[3];
            else if (sprite->animCmdIndex == stepTable->animPos[1])
                sprite->animCmdIndex = stepTable->animPos[2];
        }

        SeekSpriteAnim(sprite, sprite->animCmdIndex);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_NPC_APPLY_ANIM_LOOPING */

#if defined(EVENT_OBJECT_MOVEMENT_OBJ_NPC_ANIMATION_STEP)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

struct StepAnimTable
{
    const union AnimCmd *const *anims;
    u8 animPos[4];
};

extern const struct StepAnimTable *GetStepAnimTable(
    const union AnimCmd *const *anims);
extern void SeekSpriteAnim(struct Sprite *sprite, u8 animCmdIndex);

void obj_npc_animation_step(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 animNum)
{
    const struct StepAnimTable *stepTable;

    if (!objectEvent->inanimate)
    {
        u8 animPos;

        sprite->animNum = animNum;
        stepTable = GetStepAnimTable(sprite->anims);

        if (stepTable != 0)
        {
            animPos = stepTable->animPos[1];
            if (sprite->animCmdIndex <= stepTable->animPos[0])
                animPos = stepTable->animPos[0];

            SeekSpriteAnim(sprite, animPos);
        }
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_OBJ_NPC_ANIMATION_STEP */
/* END EVENT_OBJECT_FINAL_ANIMATION_TRIO_B3142 */

#if defined(EVENT_OBJECT_MOVEMENT_INVISIBLE_STEP1)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

bool8 MovementType_Invisible_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        sprite->data[1] = 2;
        return TRUE;
    }
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_INVISIBLE_STEP2_TAIL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

#define FALSE 0

bool8 MovementType_Invisible_Step2(
    struct ObjectEvent *objectEvent,
    void *unusedSprite)
{
    (void)unusedSprite;
    objectEvent->singleMovementActive = FALSE;
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_CLEAR_EVENT_OBJECT_MOVEMENT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define MOVEMENT_ACTION_NONE 0xFF

void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    objectEvent->singleMovementActive = FALSE;
    objectEvent->heldMovementActive = FALSE;
    objectEvent->heldMovementFinished = FALSE;
    objectEvent->movementActionId = MOVEMENT_ACTION_NONE;
    sprite->data[1] = 0;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_INVISIBLE_PREFIX)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_Invisible[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern u8 GetFaceDirectionMovementAction(u8 direction);

bool8 MovementType_Invisible_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_Invisible(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_Invisible_Dispatch);
}

bool8 MovementType_Invisible_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_Invisible[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_Invisible_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    objectEvent->invisible = TRUE;
    sprite->data[1] = 1;
    return TRUE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_MOVE_IN_PLACE_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];

extern MovementTypeFunc gMovementTypeFuncs_WalkInPlace[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSlowlyInPlace[];
extern MovementTypeFunc gMovementTypeFuncs_JogInPlace[];
extern MovementTypeFunc gMovementTypeFuncs_RunInPlace[];

extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);

extern u8 GetWalkInPlaceNormalMovementAction(u8 direction);
extern u8 GetWalkInPlaceSlowMovementAction(u8 direction);
extern u8 GetWalkInPlaceFastMovementAction(u8 direction);
extern u8 GetWalkInPlaceFastestMovementAction(u8 direction);

bool8 MovementType_MoveInPlace_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
        sprite->data[1] = 0;
    return FALSE;
}

bool8 MovementType_WalkInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkInPlace(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkInPlace_Dispatch);
}

bool8 MovementType_WalkInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkInPlace[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_WalkInPlace_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkInPlaceNormalMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_WalkSlowlyInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSlowlyInPlace(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSlowlyInPlace_Dispatch);
}

bool8 MovementType_WalkSlowlyInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSlowlyInPlace[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_WalkSlowlyInPlace_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkInPlaceSlowMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_JogInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_JogInPlace(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_JogInPlace_Dispatch);
}

bool8 MovementType_JogInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_JogInPlace[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_JogInPlace_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkInPlaceFastMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_RunInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_RunInPlace(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_RunInPlace_Dispatch);
}

bool8 MovementType_RunInPlace_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_RunInPlace[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_RunInPlace_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkInPlaceFastestMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 1;
    return TRUE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_BURIED_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1
#define SUBSPRITES_IGNORE_PRIORITY 2

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_Buried[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

bool8 MovementType_Buried_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_Buried(struct Sprite *sprite)
{
    if (!sprite->data[7])
    {
        gObjectEvents[sprite->data[0]].fixedPriority = TRUE;
        sprite->subspriteMode = SUBSPRITES_IGNORE_PRIORITY;
        sprite->oam.priority = 3;
        sprite->data[7]++;
    }

    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_Buried_Dispatch);
}

bool8 MovementType_Buried_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_Buried[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_Buried_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_DISGUISE_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1
#define FLDEFF_TREE_DISGUISE 28
#define FLDEFF_MOUNTAIN_DISGUISE 29

extern struct ObjectEvent gObjectEvents[];
extern u32 gFieldEffectArguments[];

extern void EventObjectGetLocalIdAndMap(
    struct ObjectEvent *objectEvent,
    u32 *localId,
    u32 *mapNum,
    u32 *mapGroup);
extern u8 FieldEffectStart(u8 fieldEffectId);
extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

bool8 MovementType_Disguise_Callback(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_TreeDisguise(struct Sprite *sprite)
{
    struct ObjectEvent *objectEvent;

    objectEvent = &gObjectEvents[sprite->data[0]];
    if (
        objectEvent->directionSequenceIndex == 0
        || (
            objectEvent->directionSequenceIndex == 1
            && !sprite->data[7]
        )
    )
    {
        EventObjectGetLocalIdAndMap(
            objectEvent,
            &gFieldEffectArguments[0],
            &gFieldEffectArguments[1],
            &gFieldEffectArguments[2]);
        objectEvent->fieldEffectSpriteId =
            FieldEffectStart(FLDEFF_TREE_DISGUISE);
        objectEvent->directionSequenceIndex = 1;
        sprite->data[7]++;
    }
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_Disguise_Callback);
}

bool8 MovementType_Disguise_Callback(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    return FALSE;
}

void MovementType_MountainDisguise(struct Sprite *sprite)
{
    struct ObjectEvent *objectEvent;

    objectEvent = &gObjectEvents[sprite->data[0]];
    if (
        objectEvent->directionSequenceIndex == 0
        || (
            objectEvent->directionSequenceIndex == 1
            && !sprite->data[7]
        )
    )
    {
        EventObjectGetLocalIdAndMap(
            objectEvent,
            &gFieldEffectArguments[0],
            &gFieldEffectArguments[1],
            &gFieldEffectArguments[2]);
        objectEvent->fieldEffectSpriteId =
            FieldEffectStart(FLDEFF_MOUNTAIN_DISGUISE);
        objectEvent->directionSequenceIndex = 1;
        sprite->data[7]++;
    }
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_Disguise_Callback);
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_COPY_PLAYER_IN_GRASS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "field/player_avatar_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define MOVEMENT_ACTION_NONE 0xFF
#define T_TILE_CENTER 2

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

typedef bool8 (*CopyPlayerMovementFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8 metatileBehavior));

extern struct ObjectEvent gObjectEvents[];
extern struct PlayerAvatar gPlayerAvatar;
extern MovementTypeFunc gMovementTypeFuncs_CopyPlayerInGrass[];
extern CopyPlayerMovementFunc gCopyPlayerMovementFuncs[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern u8 PlayerGetCopyableMovement(void);
extern u8 GetPlayerMovementDirection(void);
extern bool8 MetatileBehavior_IsPokeGrass(u8 metatileBehavior);

bool8 MovementType_CopyPlayerInGrass_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_CopyPlayerInGrass(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_CopyPlayerInGrass_Dispatch);
}

bool8 MovementType_CopyPlayerInGrass_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_CopyPlayerInGrass[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_CopyPlayerInGrass_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (
        gObjectEvents[gPlayerAvatar.objectEventId].movementActionId
            == MOVEMENT_ACTION_NONE
        || gPlayerAvatar.tileTransitionState == T_TILE_CENTER
    )
        return FALSE;

    return gCopyPlayerMovementFuncs[PlayerGetCopyableMovement()](
        objectEvent,
        sprite,
        GetPlayerMovementDirection(),
        MetatileBehavior_IsPokeGrass);
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_COPY_PLAYER_JUMP_TAIL)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

extern u8 sMovementTypeInitialDirections[];

/*
 * Matching declaration for this historical call site. The separately
 * materialized helper definition remains unchanged.
 */
extern u32 state_to_direction(
    u8 initialDirection,
    u32 directionSequenceIndex,
    u32 playerDirection);

extern void EventObjectMoveDestCoords(
    struct ObjectEvent *objectEvent,
    u32 direction,
    s16 *x,
    s16 *y);
extern void MoveCoordsInDirection(
    u32 direction,
    s16 *x,
    s16 *y,
    s16 deltaX,
    s16 deltaY);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern u8 GetJumpInPlaceMovementAction(u32 direction);
extern u8 GetJumpMovementAction(u32 direction);
extern u8 GetJump2MovementAction(u32 direction);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern u8 GetCollisionAtCoords(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y,
    u32 direction);
extern u8 MapGridGetMetatileBehaviorAt(s16 x, s16 y);

bool8 CopyablePlayerMovement_JumpInPlace(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    u32 direction;

    direction = playerDirection;
    direction = state_to_direction(
        sMovementTypeInitialDirections[objectEvent->movementType],
        objectEvent->directionSequenceIndex,
        direction);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetJumpInPlaceMovementAction(direction));
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}

bool8 CopyablePlayerMovement_Jump(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    u32 direction;
    s16 x;
    s16 y;

    direction = playerDirection;
    direction = state_to_direction(
        sMovementTypeInitialDirections[objectEvent->movementType],
        objectEvent->directionSequenceIndex,
        direction);
    EventObjectMoveDestCoords(objectEvent, direction, &x, &y);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetJumpMovementAction(direction));

    if (
        GetCollisionAtCoords(objectEvent, x, y, direction)
        || (
            tileCallback != 0
            && !tileCallback(MapGridGetMetatileBehaviorAt(x, y))
        )
    )
        EventObjectSetSingleMovement(
            objectEvent,
            sprite,
            GetFaceDirectionMovementAction(direction));

    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}

bool8 CopyablePlayerMovement_Jump2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    u32 direction;
    s16 x;
    s16 y;

    direction = playerDirection;
    direction = state_to_direction(
        sMovementTypeInitialDirections[objectEvent->movementType],
        objectEvent->directionSequenceIndex,
        direction);
    x = objectEvent->currentX;
    y = objectEvent->currentY;
    MoveCoordsInDirection(direction, &x, &y, 2, 2);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetJump2MovementAction(direction));

    if (
        GetCollisionAtCoords(objectEvent, x, y, direction)
        || (
            tileCallback != 0
            && !tileCallback(MapGridGetMetatileBehaviorAt(x, y))
        )
    )
        EventObjectSetSingleMovement(
            objectEvent,
            sprite,
            GetFaceDirectionMovementAction(direction));

    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_COPY_PLAYER_WALK_SLIDE_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

extern u8 sMovementTypeInitialDirections[];

/*
 * Matching declaration for these historical call sites. The separately
 * materialized helper definition remains unchanged.
 */
extern u32 state_to_direction(
    u8 initialDirection,
    u32 directionSequenceIndex,
    u32 playerDirection);

extern void EventObjectMoveDestCoords(
    struct ObjectEvent *objectEvent,
    u32 direction,
    s16 *x,
    s16 *y);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern u8 GetWalkNormalMovementAction(u32 direction);
extern u8 GetWalkFastMovementAction(u32 direction);
extern u8 GetWalkFastestMovementAction(u32 direction);
extern u8 GetSlideMovementAction(u32 direction);
extern u8 GetCollisionAtCoords(
    struct ObjectEvent *objectEvent,
    s16 x,
    s16 y,
    u32 direction);
extern u8 MapGridGetMetatileBehaviorAt(s16 x, s16 y);
extern bool8 EventObjectIsFarawayIslandMew(
    struct ObjectEvent *objectEvent);
extern u32 GetMewMoveDirection(void);

bool8 CopyablePlayerMovement_None(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    return FALSE;
}

bool8 CopyablePlayerMovement_FaceDirection(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(
            state_to_direction(
                sMovementTypeInitialDirections[objectEvent->movementType],
                objectEvent->directionSequenceIndex,
                playerDirection)));
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}

bool8 CopyablePlayerMovement_WalkNormal(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    u32 direction;
    s16 x;
    s16 y;

    direction = playerDirection;
    if (EventObjectIsFarawayIslandMew(objectEvent))
    {
        direction = GetMewMoveDirection();
        if (direction == 0)
        {
            direction = playerDirection;
            direction = state_to_direction(
                sMovementTypeInitialDirections[objectEvent->movementType],
                objectEvent->directionSequenceIndex,
                direction);
            EventObjectMoveDestCoords(objectEvent, direction, &x, &y);
            EventObjectSetSingleMovement(
                objectEvent,
                sprite,
                GetFaceDirectionMovementAction(direction));
            objectEvent->singleMovementActive = TRUE;
            sprite->data[1] = 2;
            return TRUE;
        }
    }
    else
    {
        direction = state_to_direction(
            sMovementTypeInitialDirections[objectEvent->movementType],
            objectEvent->directionSequenceIndex,
            direction);
    }

    EventObjectMoveDestCoords(objectEvent, direction, &x, &y);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkNormalMovementAction(direction));

    if (
        GetCollisionAtCoords(objectEvent, x, y, direction)
        || (
            tileCallback != 0
            && !tileCallback(MapGridGetMetatileBehaviorAt(x, y))
        )
    )
        EventObjectSetSingleMovement(
            objectEvent,
            sprite,
            GetFaceDirectionMovementAction(direction));

    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}

bool8 CopyablePlayerMovement_WalkFast(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    u32 direction;
    s16 x;
    s16 y;

    direction = playerDirection;
    direction = state_to_direction(
        sMovementTypeInitialDirections[objectEvent->movementType],
        objectEvent->directionSequenceIndex,
        direction);
    EventObjectMoveDestCoords(objectEvent, direction, &x, &y);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkFastMovementAction(direction));

    if (
        GetCollisionAtCoords(objectEvent, x, y, direction)
        || (
            tileCallback != 0
            && !tileCallback(MapGridGetMetatileBehaviorAt(x, y))
        )
    )
        EventObjectSetSingleMovement(
            objectEvent,
            sprite,
            GetFaceDirectionMovementAction(direction));

    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}

bool8 CopyablePlayerMovement_WalkFaster(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    u32 direction;
    s16 x;
    s16 y;

    direction = playerDirection;
    direction = state_to_direction(
        sMovementTypeInitialDirections[objectEvent->movementType],
        objectEvent->directionSequenceIndex,
        direction);
    EventObjectMoveDestCoords(objectEvent, direction, &x, &y);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkFastestMovementAction(direction));

    if (
        GetCollisionAtCoords(objectEvent, x, y, direction)
        || (
            tileCallback != 0
            && !tileCallback(MapGridGetMetatileBehaviorAt(x, y))
        )
    )
        EventObjectSetSingleMovement(
            objectEvent,
            sprite,
            GetFaceDirectionMovementAction(direction));

    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}

bool8 CopyablePlayerMovement_Slide(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8))
{
    u32 direction;
    s16 x;
    s16 y;

    direction = playerDirection;
    direction = state_to_direction(
        sMovementTypeInitialDirections[objectEvent->movementType],
        objectEvent->directionSequenceIndex,
        direction);
    EventObjectMoveDestCoords(objectEvent, direction, &x, &y);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetSlideMovementAction(direction));

    if (
        GetCollisionAtCoords(objectEvent, x, y, direction)
        || (
            tileCallback != 0
            && !tileCallback(MapGridGetMetatileBehaviorAt(x, y))
        )
    )
        EventObjectSetSingleMovement(
            objectEvent,
            sprite,
            GetFaceDirectionMovementAction(direction));

    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_COPY_PLAYER_CORE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "field/player_avatar_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1
#define MOVEMENT_ACTION_NONE 0xFF
#define T_TILE_CENTER 2

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

typedef bool8 (*CopyPlayerMovementFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 playerDirection,
    bool8 (*tileCallback)(u8 metatileBehavior));

extern struct ObjectEvent gObjectEvents[];
extern struct PlayerAvatar gPlayerAvatar;
extern MovementTypeFunc gMovementTypeFuncs_CopyPlayer[];
extern CopyPlayerMovementFunc gCopyPlayerMovementFuncs[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetPlayerFacingDirection(void);
extern u8 PlayerGetCopyableMovement(void);
extern u8 GetPlayerMovementDirection(void);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

bool8 MovementType_CopyPlayer_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_CopyPlayer(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_CopyPlayer_Dispatch);
}

bool8 MovementType_CopyPlayer_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_CopyPlayer[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_CopyPlayer_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    if (objectEvent->directionSequenceIndex == 0)
        objectEvent->directionSequenceIndex = GetPlayerFacingDirection();

    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_CopyPlayer_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (
        gObjectEvents[gPlayerAvatar.objectEventId].movementActionId
            == MOVEMENT_ACTION_NONE
        || gPlayerAvatar.tileTransitionState == T_TILE_CENTER
    )
        return FALSE;

    return gCopyPlayerMovementFuncs[PlayerGetCopyableMovement()](
        objectEvent,
        sprite,
        GetPlayerMovementDirection(),
        0);
}

bool8 MovementType_CopyPlayer_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        objectEvent->singleMovementActive = FALSE;
        sprite->data[1] = 1;
    }
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_WALK_SEQUENCE_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1
#define COLLISION_OUTSIDE_RANGE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u32 direction);
extern u8 GetWalkNormalMovementAction(u32 direction);
extern u8 GetCollisionInDirection(
    struct ObjectEvent *objectEvent,
    u32 direction);
extern u8 GetWalkInPlaceNormalMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void *memcpy(void *dest, const void *src, unsigned long n);

bool8 MovementType_WalkSequence_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MoveNextDirectionInSequence(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 *route)
{
    u8 collision;
    u8 movementActionId;

    if (
        objectEvent->directionSequenceIndex == 3
        && objectEvent->initialX == objectEvent->currentX
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 0;

    SetEventObjectDirection(
        objectEvent,
        route[objectEvent->directionSequenceIndex]);
    movementActionId =
        GetWalkNormalMovementAction(objectEvent->movementDirection);
    collision =
        GetCollisionInDirection(objectEvent, objectEvent->movementDirection);

    if (collision == COLLISION_OUTSIDE_RANGE)
    {
        objectEvent->directionSequenceIndex++;
        SetEventObjectDirection(
            objectEvent,
            route[objectEvent->directionSequenceIndex]);
        movementActionId =
            GetWalkNormalMovementAction(objectEvent->movementDirection);
        collision =
            GetCollisionInDirection(
                objectEvent,
                objectEvent->movementDirection);
    }

    if (collision)
        movementActionId =
            GetWalkInPlaceNormalMovementAction(objectEvent->facingDirection);

    EventObjectSetSingleMovement(objectEvent, sprite, movementActionId);
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 2;
    return TRUE;
}

bool8 MovementType_WalkSequence_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        objectEvent->singleMovementActive = FALSE;
        sprite->data[1] = 1;
    }
    return FALSE;
}

extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceUpRightLeftDown[];
extern u8 sMovementDirections_WalkSequenceUpRightLeftDown[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceRightLeftDownUp[];
extern u8 sMovementDirections_WalkSequenceRightLeftDownUp[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceDownUpRightLeft[];
extern u8 sMovementDirections_WalkSequenceDownUpRightLeft[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceLeftDownUpRight[];
extern u8 sMovementDirections_WalkSequenceLeftDownUpRight[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceUpLeftRightDown[];
extern u8 sMovementDirections_WalkSequenceUpLeftRightDown[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceLeftRightDownUp[];
extern u8 sMovementDirections_WalkSequenceLeftRightDownUp[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceDownUpLeftRight[];
extern u8 sMovementDirections_DownUpLeftRight[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceRightDownUpLeft[];
extern u8 sMovementDirections_WalkSequenceRightDownUpLeft[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceLeftUpDownRight[];
extern u8 sMovementDirections_WalkSequenceLeftUpDownRight[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceUpDownRightLeft[];
extern u8 sMovementDirections_WalkSequenceUpDownRightLeft[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceRightLeftUpDown[];
extern u8 sMovementDirections_WalkSequenceRightLeftUpDown[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceDownRightLeftUp[];
extern u8 sMovementDirections_WalkSequenceDownRightLeftUp[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceRightUpDownLeft[];
extern u8 sMovementDirections_WalkSequenceRightUpDownLeft[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceUpDownLeftRight[];
extern u8 sMovementDirections_WalkSequenceUpDownLeftRight[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceLeftRightUpDown[];
extern u8 sMovementDirections_WalkSequenceLeftRightUpDown[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceDownLeftRightUp[];
extern u8 sMovementDirections_WalkSequenceDownLeftRightUp[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceUpLeftDownRight[];
extern u8 sMovementDirections_WalkSequenceUpLeftDownRight[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceDownRightUpLeft[];
extern u8 sMovementDirections_WalkSequenceDownRightUpLeft[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceLeftDownRightUp[];
extern u8 sMovementDirections_WalkSequenceLeftDownRightUp[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceRightUpLeftDown[];
extern u8 sMovementDirections_WalkSequenceRightUpLeftDown[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceUpRightDownLeft[];
extern u8 sMovementDirections_WalkSequenceUpRightDownLeft[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceDownLeftUpRight[];
extern u8 sMovementDirections_WalkSequenceDownLeftUpRight[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceLeftUpRightDown[];
extern u8 sMovementDirections_WalkSequenceLeftUpRightDown[];
extern MovementTypeFunc gMovementTypeFuncs_WalkSequenceRightDownLeftUp[];
extern u8 sMovementDirections_WalkSequenceRightDownLeftUp[];


bool8 MovementType_WalkSequenceUpRightLeftDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceUpRightLeftDown(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceUpRightLeftDown_Dispatch);
}

bool8 MovementType_WalkSequenceUpRightLeftDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceUpRightLeftDown[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceUpRightLeftDown_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceUpRightLeftDown, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceRightLeftDownUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceRightLeftDownUp(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceRightLeftDownUp_Dispatch);
}

bool8 MovementType_WalkSequenceRightLeftDownUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceRightLeftDownUp[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceRightLeftDownUp_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceRightLeftDownUp, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceDownUpRightLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceDownUpRightLeft(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceDownUpRightLeft_Dispatch);
}

bool8 MovementType_WalkSequenceDownUpRightLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceDownUpRightLeft[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceDownUpRightLeft_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceDownUpRightLeft, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceLeftDownUpRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceLeftDownUpRight(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceLeftDownUpRight_Dispatch);
}

bool8 MovementType_WalkSequenceLeftDownUpRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceLeftDownUpRight[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceLeftDownUpRight_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceLeftDownUpRight, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceUpLeftRightDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceUpLeftRightDown(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceUpLeftRightDown_Dispatch);
}

bool8 MovementType_WalkSequenceUpLeftRightDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceUpLeftRightDown[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceUpLeftRightDown_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceUpLeftRightDown, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceLeftRightDownUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceLeftRightDownUp(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceLeftRightDownUp_Dispatch);
}

bool8 MovementType_WalkSequenceLeftRightDownUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceLeftRightDownUp[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceLeftRightDownUp_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceLeftRightDownUp, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceDownUpLeftRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceDownUpLeftRight(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceDownUpLeftRight_Dispatch);
}

bool8 MovementType_WalkSequenceDownUpLeftRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceDownUpLeftRight[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceDownUpLeftRight_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_DownUpLeftRight, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceRightDownUpLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceRightDownUpLeft(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceRightDownUpLeft_Dispatch);
}

bool8 MovementType_WalkSequenceRightDownUpLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceRightDownUpLeft[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceRightDownUpLeft_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceRightDownUpLeft, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceLeftUpDownRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceLeftUpDownRight(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceLeftUpDownRight_Dispatch);
}

bool8 MovementType_WalkSequenceLeftUpDownRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceLeftUpDownRight[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceLeftUpDownRight_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceLeftUpDownRight, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceUpDownRightLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceUpDownRightLeft(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceUpDownRightLeft_Dispatch);
}

bool8 MovementType_WalkSequenceUpDownRightLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceUpDownRightLeft[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceUpDownRightLeft_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceUpDownRightLeft, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceRightLeftUpDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceRightLeftUpDown(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceRightLeftUpDown_Dispatch);
}

bool8 MovementType_WalkSequenceRightLeftUpDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceRightLeftUpDown[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceRightLeftUpDown_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceRightLeftUpDown, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceDownRightLeftUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceDownRightLeftUp(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceDownRightLeftUp_Dispatch);
}

bool8 MovementType_WalkSequenceDownRightLeftUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceDownRightLeftUp[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceDownRightLeftUp_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceDownRightLeftUp, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceRightUpDownLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceRightUpDownLeft(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceRightUpDownLeft_Dispatch);
}

bool8 MovementType_WalkSequenceRightUpDownLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceRightUpDownLeft[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceRightUpDownLeft_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceRightUpDownLeft, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceUpDownLeftRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceUpDownLeftRight(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceUpDownLeftRight_Dispatch);
}

bool8 MovementType_WalkSequenceUpDownLeftRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceUpDownLeftRight[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceUpDownLeftRight_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceUpDownLeftRight, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceLeftRightUpDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceLeftRightUpDown(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceLeftRightUpDown_Dispatch);
}

bool8 MovementType_WalkSequenceLeftRightUpDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceLeftRightUpDown[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceLeftRightUpDown_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceLeftRightUpDown, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 1
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 2;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceDownLeftRightUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceDownLeftRightUp(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceDownLeftRightUp_Dispatch);
}

bool8 MovementType_WalkSequenceDownLeftRightUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceDownLeftRightUp[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceDownLeftRightUp_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceDownLeftRightUp, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceUpLeftDownRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceUpLeftDownRight(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceUpLeftDownRight_Dispatch);
}

bool8 MovementType_WalkSequenceUpLeftDownRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceUpLeftDownRight[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceUpLeftDownRight_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceUpLeftDownRight, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceDownRightUpLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceDownRightUpLeft(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceDownRightUpLeft_Dispatch);
}

bool8 MovementType_WalkSequenceDownRightUpLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceDownRightUpLeft[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceDownRightUpLeft_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceDownRightUpLeft, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceLeftDownRightUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceLeftDownRightUp(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceLeftDownRightUp_Dispatch);
}

bool8 MovementType_WalkSequenceLeftDownRightUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceLeftDownRightUp[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceLeftDownRightUp_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceLeftDownRightUp, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceRightUpLeftDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceRightUpLeftDown(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceRightUpLeftDown_Dispatch);
}

bool8 MovementType_WalkSequenceRightUpLeftDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceRightUpLeftDown[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceRightUpLeftDown_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceRightUpLeftDown, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceUpRightDownLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceUpRightDownLeft(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceUpRightDownLeft_Dispatch);
}

bool8 MovementType_WalkSequenceUpRightDownLeft_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceUpRightDownLeft[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceUpRightDownLeft_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceUpRightDownLeft, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceDownLeftUpRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceDownLeftUpRight(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceDownLeftUpRight_Dispatch);
}

bool8 MovementType_WalkSequenceDownLeftUpRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceDownLeftUpRight[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceDownLeftUpRight_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceDownLeftUpRight, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialY == objectEvent->currentY
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceLeftUpRightDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceLeftUpRightDown(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceLeftUpRightDown_Dispatch);
}

bool8 MovementType_WalkSequenceLeftUpRightDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceLeftUpRightDown[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceLeftUpRightDown_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceLeftUpRightDown, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}


bool8 MovementType_WalkSequenceRightDownLeftUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkSequenceRightDownLeftUp(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkSequenceRightDownLeftUp_Dispatch);
}

bool8 MovementType_WalkSequenceRightDownLeftUp_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkSequenceRightDownLeftUp[sprite->data[1]](
        objectEvent,
        sprite);
}

u8 MovementType_WalkSequenceRightDownLeftUp_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 directions[4];

    memcpy(directions, sMovementDirections_WalkSequenceRightDownLeftUp, sizeof(directions));
    if (
        objectEvent->directionSequenceIndex == 2
        && objectEvent->initialX == objectEvent->currentX
    )
        objectEvent->directionSequenceIndex = 3;

    return MoveNextDirectionInSequence(
        objectEvent,
        sprite,
        directions);
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_WALK_BACK_AND_FORTH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1
#define COLLISION_OUTSIDE_RANGE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_WalkBackAndForth[];
extern u8 sMovementTypeInitialDirections[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u32 direction);
extern u8 GetOppositeDirection(u8 direction);
extern u8 GetCollisionInDirection(
    struct ObjectEvent *objectEvent,
    u32 direction);
extern u8 GetWalkNormalMovementAction(u32 direction);
extern u8 GetWalkInPlaceNormalMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

bool8 MovementType_WalkBackAndForth_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WalkBackAndForth(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WalkBackAndForth_Dispatch);
}

bool8 MovementType_WalkBackAndForth_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WalkBackAndForth[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_WalkBackAndForth_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_WalkBackAndForth_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 direction;

    direction =
        sMovementTypeInitialDirections[objectEvent->movementType];
    if (objectEvent->directionSequenceIndex)
        direction = GetOppositeDirection(direction);
    SetEventObjectDirection(objectEvent, direction);
    sprite->data[1] = 2;
    return TRUE;
}

bool8 MovementType_WalkBackAndForth_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    bool8 collision;
    u8 movementActionId;

    if (
        objectEvent->directionSequenceIndex
        && objectEvent->initialX == objectEvent->currentX
        && objectEvent->initialY == objectEvent->currentY
    )
    {
        objectEvent->directionSequenceIndex = 0;
        SetEventObjectDirection(
            objectEvent,
            GetOppositeDirection(objectEvent->movementDirection));
    }

    collision =
        GetCollisionInDirection(
            objectEvent,
            objectEvent->movementDirection);
    movementActionId =
        GetWalkNormalMovementAction(objectEvent->movementDirection);

    if (collision == COLLISION_OUTSIDE_RANGE)
    {
        objectEvent->directionSequenceIndex++;
        SetEventObjectDirection(
            objectEvent,
            GetOppositeDirection(objectEvent->movementDirection));
        movementActionId =
            GetWalkNormalMovementAction(objectEvent->movementDirection);
        collision =
            GetCollisionInDirection(
                objectEvent,
                objectEvent->movementDirection);
    }

    if (collision)
        movementActionId =
            GetWalkInPlaceNormalMovementAction(objectEvent->facingDirection);

    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        movementActionId);
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 3;
    return TRUE;
}

bool8 MovementType_WalkBackAndForth_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        objectEvent->singleMovementActive = FALSE;
        sprite->data[1] = 1;
    }
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_ROTATE_PAIR)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_RotateCounterclockwise[];
extern MovementTypeFunc gMovementTypeFuncs_RotateClockwise[];
extern u8 sMovementDirections_RotateCounterclockwise[];
extern u8 sMovementDirections_RotateClockwise[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void SetMovementDelay(struct Sprite *sprite, s16 timer);
extern bool8 WaitForMovementDelay(struct Sprite *sprite);
extern bool8 EventObjectIsTrainerAndCloseToPlayer(
    struct ObjectEvent *objectEvent);
extern u8 TryGetTrainerEncounterDirection(
    struct ObjectEvent *objectEvent,
    u32 runFollowPatterns);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u32 direction);
extern void *memcpy(void *dest, const void *src, unsigned long n);

bool8 MovementType_RotateCounterclockwise_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_RotateCounterclockwise(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_RotateCounterclockwise_Dispatch);
}

bool8 MovementType_RotateCounterclockwise_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_RotateCounterclockwise[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_RotateCounterclockwise_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_RotateCounterclockwise_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        SetMovementDelay(sprite, 48);
        sprite->data[1] = 2;
    }
    return FALSE;
}

bool8 MovementType_RotateCounterclockwise_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (
        WaitForMovementDelay(sprite)
        || EventObjectIsTrainerAndCloseToPlayer(objectEvent)
    )
        sprite->data[1] = 3;
    return FALSE;
}

bool8 MovementType_RotateCounterclockwise_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 direction;
    u8 directions[5];

    memcpy(
        directions,
        sMovementDirections_RotateCounterclockwise,
        sizeof(directions));
    direction = TryGetTrainerEncounterDirection(objectEvent, 0);
    if (direction == 0)
        direction = directions[objectEvent->facingDirection];
    SetEventObjectDirection(objectEvent, direction);
    sprite->data[1] = 0;
    return TRUE;
}

bool8 MovementType_RotateClockwise_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_RotateClockwise(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_RotateClockwise_Dispatch);
}

bool8 MovementType_RotateClockwise_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_RotateClockwise[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_RotateClockwise_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_RotateClockwise_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        SetMovementDelay(sprite, 48);
        sprite->data[1] = 2;
    }
    return FALSE;
}

bool8 MovementType_RotateClockwise_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (
        WaitForMovementDelay(sprite)
        || EventObjectIsTrainerAndCloseToPlayer(objectEvent)
    )
        sprite->data[1] = 3;
    return FALSE;
}

bool8 MovementType_RotateClockwise_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 direction;
    u8 directions[5];

    memcpy(
        directions,
        sMovementDirections_RotateClockwise,
        sizeof(directions));
    direction = TryGetTrainerEncounterDirection(objectEvent, 0);
    if (direction == 0)
        direction = directions[objectEvent->facingDirection];
    SetEventObjectDirection(objectEvent, direction);
    sprite->data[1] = 0;
    return TRUE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_FACE_DIRECTION_FAMILIES)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];

extern MovementTypeFunc gMovementTypeFuncs_FaceDownAndUp[];
extern MovementTypeFunc gMovementTypeFuncs_FaceLeftAndRight[];
extern MovementTypeFunc gMovementTypeFuncs_FaceUpAndLeft[];
extern MovementTypeFunc gMovementTypeFuncs_FaceUpAndRight[];
extern MovementTypeFunc gMovementTypeFuncs_FaceDownAndLeft[];
extern MovementTypeFunc gMovementTypeFuncs_FaceDownAndRight[];
extern MovementTypeFunc gMovementTypeFuncs_FaceDownUpAndLeft[];
extern MovementTypeFunc gMovementTypeFuncs_FaceDownUpAndRight[];
extern MovementTypeFunc gMovementTypeFuncs_FaceUpLeftAndRight[];
extern MovementTypeFunc gMovementTypeFuncs_FaceDownLeftAndRight[];

extern s16 sMovementDelayDurations_Wander[];
extern s16 sMovementDelayDurations_FaceDirectionPairs[];

extern u8 sMovementDirections_DownUp[];
extern u8 sMovementDirections_LeftRight[];
extern u8 sMovementDirections_UpLeft[];
extern u8 sMovementDirections_UpRight[];
extern u8 sMovementDirections_DownLeft[];
extern u8 sMovementDirections_DownRight[];
extern u8 sMovementDirections_DownUpLeft[];
extern u8 sMovementDirections_DownUpRight[];
extern u8 sMovementDirections_UpLeftRight[];
extern u8 sMovementDirections_DownLeftRight[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u16 Random(void);
extern void SetMovementDelay(struct Sprite *sprite, s16 timer);
extern bool8 WaitForMovementDelay(struct Sprite *sprite);
extern bool8 EventObjectIsTrainerAndCloseToPlayer(
    struct ObjectEvent *objectEvent);
extern u8 TryGetTrainerEncounterDirection(
    struct ObjectEvent *objectEvent,
    u32 runFollowPatterns);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u32 direction);
extern void *memcpy(void *dest, const void *src, unsigned long n);

#define DEFINE_FACE_DIRECTION_FAMILY(                                     \
    WRAPPER, STEP_PREFIX, TABLE, DELAYS, DIRECTIONS, DIR_COUNT, FOLLOW, MASK) \
bool8 WRAPPER##_Dispatch(                                                 \
    struct ObjectEvent *objectEvent,                                      \
    struct Sprite *sprite);                                               \
                                                                           \
void WRAPPER(struct Sprite *sprite)                                       \
{                                                                          \
    UpdateEventObjectCurrentMovement(                                     \
        &gObjectEvents[sprite->data[0]],                                  \
        sprite,                                                           \
        WRAPPER##_Dispatch);                                              \
}                                                                          \
                                                                           \
bool8 WRAPPER##_Dispatch(                                                 \
    struct ObjectEvent *objectEvent,                                      \
    struct Sprite *sprite)                                                \
{                                                                          \
    return TABLE[sprite->data[1]](objectEvent, sprite);                   \
}                                                                          \
                                                                           \
bool8 STEP_PREFIX##_Step0(                                                \
    struct ObjectEvent *objectEvent,                                      \
    struct Sprite *sprite)                                                \
{                                                                          \
    ClearEventObjectMovement(objectEvent, sprite);                        \
    sprite->data[1] = 1;                                                  \
    return TRUE;                                                          \
}                                                                          \
                                                                           \
bool8 STEP_PREFIX##_Step1(                                                \
    struct ObjectEvent *objectEvent,                                      \
    struct Sprite *sprite)                                                \
{                                                                          \
    EventObjectSetSingleMovement(                                         \
        objectEvent,                                                      \
        sprite,                                                           \
        GetFaceDirectionMovementAction(objectEvent->facingDirection));    \
    sprite->data[1] = 2;                                                  \
    return TRUE;                                                          \
}                                                                          \
                                                                           \
bool8 STEP_PREFIX##_Step2(                                                \
    struct ObjectEvent *objectEvent,                                      \
    struct Sprite *sprite)                                                \
{                                                                          \
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))         \
    {                                                                      \
        SetMovementDelay(sprite, DELAYS[Random() & 3]);                   \
        objectEvent->singleMovementActive = FALSE;                        \
        sprite->data[1] = 3;                                              \
    }                                                                      \
    return FALSE;                                                         \
}                                                                          \
                                                                           \
bool8 STEP_PREFIX##_Step3(                                                \
    struct ObjectEvent *objectEvent,                                      \
    struct Sprite *sprite)                                                \
{                                                                          \
    if (                                                                  \
        WaitForMovementDelay(sprite)                                      \
        || EventObjectIsTrainerAndCloseToPlayer(objectEvent)              \
    )                                                                      \
    {                                                                      \
        sprite->data[1] = 4;                                              \
        return TRUE;                                                      \
    }                                                                      \
    return FALSE;                                                         \
}                                                                          \
                                                                           \
bool8 STEP_PREFIX##_Step4(                                                \
    struct ObjectEvent *objectEvent,                                      \
    struct Sprite *sprite)                                                \
{                                                                          \
    u8 direction;                                                         \
    u8 localDirections[DIR_COUNT];                                        \
                                                                           \
    memcpy(localDirections, DIRECTIONS, sizeof(localDirections));         \
    direction = TryGetTrainerEncounterDirection(objectEvent, FOLLOW);     \
    if (direction == 0)                                                   \
        direction = localDirections[Random() & MASK];                     \
    SetEventObjectDirection(objectEvent, direction);                      \
    sprite->data[1] = 1;                                                  \
    return TRUE;                                                          \
}

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceDownAndUp,
    MovementType_FaceDownAndUp,
    gMovementTypeFuncs_FaceDownAndUp,
    sMovementDelayDurations_Wander,
    sMovementDirections_DownUp,
    2,
    1,
    1)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceLeftAndRight,
    MovementType_FaceLeftAndRight,
    gMovementTypeFuncs_FaceLeftAndRight,
    sMovementDelayDurations_Wander,
    sMovementDirections_LeftRight,
    2,
    2,
    1)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceUpAndLeft,
    MovementType_FaceUpAndLeft,
    gMovementTypeFuncs_FaceUpAndLeft,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_UpLeft,
    2,
    3,
    1)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceUpAndRight,
    MovementType_FaceUpAndRight,
    gMovementTypeFuncs_FaceUpAndRight,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_UpRight,
    2,
    4,
    1)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceDownAndLeft,
    MovementType_FaceDownAndLeft,
    gMovementTypeFuncs_FaceDownAndLeft,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_DownLeft,
    2,
    5,
    1)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceDownAndRight,
    MovementType_FaceDownAndRight,
    gMovementTypeFuncs_FaceDownAndRight,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_DownRight,
    2,
    6,
    1)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceDownUpAndLeft,
    MovementType_FaceDownUpAndLeft,
    gMovementTypeFuncs_FaceDownUpAndLeft,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_DownUpLeft,
    4,
    7,
    3)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceDownUpAndRight,
    MovementType_FaceDownUpAndRight,
    gMovementTypeFuncs_FaceDownUpAndRight,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_DownUpRight,
    4,
    8,
    3)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceUpRightAndLeft,
    MovementType_FaceUpLeftAndRight,
    gMovementTypeFuncs_FaceUpLeftAndRight,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_UpLeftRight,
    4,
    9,
    3)

DEFINE_FACE_DIRECTION_FAMILY(
    MovementType_FaceDownRightAndLeft,
    MovementType_FaceDownLeftAndRight,
    gMovementTypeFuncs_FaceDownLeftAndRight,
    sMovementDelayDurations_FaceDirectionPairs,
    sMovementDirections_DownLeftRight,
    4,
    10,
    3)
#endif

#if defined(EVENT_OBJECT_MOVEMENT_BERRY_TREE_GROWTH)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

#define BERRY_FLAG_SET_GFX     (1 << 0)
#define BERRY_FLAG_SPARKLING   (1 << 1)
#define BERRY_FLAG_JUST_PICKED (1 << 2)

#define BERRY_STAGE_NO_BERRY   0
#define BERRY_STAGE_FLOWERING  5
#define FLDEFF_BERRY_TREE_GROWTH_SPARKLE 0x17
#define MOVEMENT_ACTION_START_ANIM_IN_DIRECTION 0x39

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_BerryTreeGrowth[];
extern u32 gFieldEffectArguments[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern void get_berry_tree_graphics(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetStageByBerryTreeId(u8 berryTreeId);
extern u8 FieldEffectStart(u8 fieldEffectId);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

bool8 MovementType_BerryTreeGrowth_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_BerryTreeGrowth(struct Sprite *sprite)
{
    struct ObjectEvent *objectEvent;

    objectEvent = &gObjectEvents[sprite->data[0]];
    if (!(sprite->data[7] & BERRY_FLAG_SET_GFX))
    {
        get_berry_tree_graphics(objectEvent, sprite);
        sprite->data[7] |= BERRY_FLAG_SET_GFX;
    }
    UpdateEventObjectCurrentMovement(
        objectEvent,
        sprite,
        MovementType_BerryTreeGrowth_Dispatch);
}

bool8 MovementType_BerryTreeGrowth_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_BerryTreeGrowth[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_BerryTreeGrowth_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 berryStage;

    ClearEventObjectMovement(objectEvent, sprite);
    objectEvent->invisible = TRUE;
    sprite->invisible = TRUE;
    berryStage = GetStageByBerryTreeId(
        objectEvent->trainerRange_berryTreeId);
    if (berryStage == BERRY_STAGE_NO_BERRY)
    {
        if (
            !(sprite->data[7] & BERRY_FLAG_JUST_PICKED)
            && sprite->animNum == BERRY_STAGE_FLOWERING - 1
        )
        {
            gFieldEffectArguments[0] = objectEvent->currentX;
            gFieldEffectArguments[1] = objectEvent->currentY;
            gFieldEffectArguments[2] = sprite->subpriority - 1;
            gFieldEffectArguments[3] = sprite->oam.priority;
            FieldEffectStart(FLDEFF_BERRY_TREE_GROWTH_SPARKLE);
            sprite->animNum = berryStage;
        }
        return FALSE;
    }

    objectEvent->invisible = FALSE;
    sprite->invisible = FALSE;
    berryStage--;
    if (sprite->animNum != berryStage)
    {
        sprite->data[1] = 2;
        return TRUE;
    }

    get_berry_tree_graphics(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        MOVEMENT_ACTION_START_ANIM_IN_DIRECTION);
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_BerryTreeGrowth_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        sprite->data[1] = 0;
        return TRUE;
    }
    return FALSE;
}

bool8 MovementType_BerryTreeGrowth_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 3;
    sprite->data[2] = 0;
    sprite->data[7] |= BERRY_FLAG_SPARKLING;
    gFieldEffectArguments[0] = objectEvent->currentX;
    gFieldEffectArguments[1] = objectEvent->currentY;
    gFieldEffectArguments[2] = sprite->subpriority - 1;
    gFieldEffectArguments[3] = sprite->oam.priority;
    FieldEffectStart(FLDEFF_BERRY_TREE_GROWTH_SPARKLE);
    return TRUE;
}

bool8 MovementType_BerryTreeGrowth_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    sprite->data[2]++;
    objectEvent->invisible = (sprite->data[2] & 2) >> 1;
    sprite->animPaused = TRUE;
    if (sprite->data[2] > 64)
    {
        get_berry_tree_graphics(objectEvent, sprite);
        sprite->data[1] = 4;
        sprite->data[2] = 0;
        return TRUE;
    }
    return FALSE;
}

bool8 MovementType_BerryTreeGrowth_Step4(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    sprite->data[2]++;
    objectEvent->invisible = (sprite->data[2] & 2) >> 1;
    sprite->animPaused = TRUE;
    if (sprite->data[2] > 64)
    {
        sprite->data[1] = 0;
        sprite->data[7] &= ~BERRY_FLAG_SPARKLING;
        return TRUE;
    }
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_FACE_DIRECTION_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_FaceDirection[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

bool8 MovementType_FaceDirection_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_FaceDirection(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_FaceDirection_Dispatch);
}

bool8 MovementType_FaceDirection_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_FaceDirection[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_FaceDirection_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_FaceDirection_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        sprite->data[1] = 2;
        return TRUE;
    }
    return FALSE;
}

bool8 MovementType_FaceDirection_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    objectEvent->singleMovementActive = FALSE;
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_WANDER_LEFT_RIGHT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_WanderLeftAndRight[];
extern s16 sMovementDelayDurations_Wander[];
extern u8 sMovementDirections_LeftRight[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u16 Random(void);
extern void SetMovementDelay(struct Sprite *sprite, s16 timer);
extern bool8 WaitForMovementDelay(struct Sprite *sprite);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u8 direction);
extern u8 GetCollisionInDirection(
    struct ObjectEvent *objectEvent,
    u8 direction);
extern u8 GetWalkNormalMovementAction(u32 direction);
extern void *memcpy(void *dst, const void *src, unsigned long size);

bool8 MovementType_WanderLeftAndRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WanderLeftAndRight(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WanderLeftAndRight_Dispatch);
}

bool8 MovementType_WanderLeftAndRight_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WanderLeftAndRight[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_WanderLeftAndRight_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_WanderLeftAndRight_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 2;
    return TRUE;
}

bool8 MovementType_WanderLeftAndRight_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (!EventObjectExecSingleMovementAction(objectEvent, sprite))
        return FALSE;

    SetMovementDelay(
        sprite,
        sMovementDelayDurations_Wander[Random() & 3]);
    sprite->data[1] = 3;
    return TRUE;
}

bool8 MovementType_WanderLeftAndRight_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (WaitForMovementDelay(sprite))
    {
        sprite->data[1] = 4;
        return TRUE;
    }
    return FALSE;
}

bool8 MovementType_WanderLeftAndRight_Step4(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 direction;
    u8 directions[2];

    memcpy(directions, sMovementDirections_LeftRight, sizeof(directions));
    direction = directions[Random() & 1];
    SetEventObjectDirection(objectEvent, direction);
    sprite->data[1] = 5;
    if (GetCollisionInDirection(objectEvent, direction))
        sprite->data[1] = 1;

    return TRUE;
}

bool8 MovementType_WanderLeftAndRight_Step5(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkNormalMovementAction(objectEvent->movementDirection));
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 6;
    return TRUE;
}

bool8 MovementType_WanderLeftAndRight_Step6(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        objectEvent->singleMovementActive = FALSE;
        sprite->data[1] = 1;
    }
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_WANDER_UP_DOWN)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_WanderUpAndDown[];
extern s16 sMovementDelayDurations_Wander[];
extern u8 sMovementDirections_DownUp[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u16 Random(void);
extern void SetMovementDelay(struct Sprite *sprite, s16 timer);
extern bool8 WaitForMovementDelay(struct Sprite *sprite);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u8 direction);
extern u8 GetCollisionInDirection(
    struct ObjectEvent *objectEvent,
    u8 direction);
extern u8 GetWalkNormalMovementAction(u32 direction);
extern void *memcpy(void *dst, const void *src, unsigned long size);

bool8 MovementType_WanderUpAndDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WanderUpAndDown(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WanderUpAndDown_Dispatch);
}

bool8 MovementType_WanderUpAndDown_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WanderUpAndDown[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_WanderUpAndDown_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_WanderUpAndDown_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 2;
    return TRUE;
}

bool8 MovementType_WanderUpAndDown_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (!EventObjectExecSingleMovementAction(objectEvent, sprite))
        return FALSE;

    SetMovementDelay(
        sprite,
        sMovementDelayDurations_Wander[Random() & 3]);
    sprite->data[1] = 3;
    return TRUE;
}

bool8 MovementType_WanderUpAndDown_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (WaitForMovementDelay(sprite))
    {
        sprite->data[1] = 4;
        return TRUE;
    }
    return FALSE;
}

bool8 MovementType_WanderUpAndDown_Step4(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 direction;
    u8 directions[2];

    memcpy(directions, sMovementDirections_DownUp, sizeof(directions));
    direction = directions[Random() & 1];
    SetEventObjectDirection(objectEvent, direction);
    sprite->data[1] = 5;
    if (GetCollisionInDirection(objectEvent, direction))
        sprite->data[1] = 1;

    return TRUE;
}

bool8 MovementType_WanderUpAndDown_Step5(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkNormalMovementAction(objectEvent->movementDirection));
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 6;
    return TRUE;
}

bool8 MovementType_WanderUpAndDown_Step6(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        objectEvent->singleMovementActive = FALSE;
        sprite->data[1] = 1;
    }
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_LOOK_AROUND)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_LookAround[];
extern s16 sMovementDelayDurations_Wander[];
extern u8 sMovementDirections_DownUpLeftRight[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u16 Random(void);
extern void SetMovementDelay(struct Sprite *sprite, s16 timer);
extern bool8 WaitForMovementDelay(struct Sprite *sprite);
extern bool8 EventObjectIsTrainerAndCloseToPlayer(
    struct ObjectEvent *objectEvent);
extern u8 TryGetTrainerEncounterDirection(
    struct ObjectEvent *objectEvent,
    u8 follow);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u8 direction);
extern void *memcpy(void *dst, const void *src, unsigned long size);

bool8 MovementType_LookAround_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_LookAround(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_LookAround_Dispatch);
}

bool8 MovementType_LookAround_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_LookAround[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_LookAround_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_LookAround_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 2;
    return TRUE;
}

bool8 MovementType_LookAround_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        SetMovementDelay(
            sprite,
            sMovementDelayDurations_Wander[Random() & 3]);
        objectEvent->singleMovementActive = FALSE;
        sprite->data[1] = 3;
    }
    return FALSE;
}

bool8 MovementType_LookAround_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (
        WaitForMovementDelay(sprite)
        || EventObjectIsTrainerAndCloseToPlayer(objectEvent)
    )
    {
        sprite->data[1] = 4;
        return TRUE;
    }
    return FALSE;
}

bool8 MovementType_LookAround_Step4(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 direction;
    u8 directions[4];

    memcpy(
        directions,
        sMovementDirections_DownUpLeftRight,
        sizeof(directions));
    direction = TryGetTrainerEncounterDirection(objectEvent, 0);
    if (direction == 0)
        direction = directions[Random() & 3];

    SetEventObjectDirection(objectEvent, direction);
    sprite->data[1] = 1;
    return TRUE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_TRAINER_DIRECTION_HELPERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

#define FALSE 0
#define TRUE 1

#define PLAYER_AVATAR_FLAG_DASH 0x80

#define TRAINER_TYPE_NORMAL 1
#define TRAINER_TYPE_BURIED 3

#define DIR_NONE 0
#define DIR_SOUTH 1
#define DIR_NORTH 2
#define DIR_WEST 3
#define DIR_EAST 4

typedef u8 (*VectorDirectionFunc)(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy);

extern bool8 TestPlayerAvatarFlags(u8 flags);
extern void PlayerGetDestCoords(s16 *x, s16 *y);
extern VectorDirectionFunc gGetVectorDirectionFuncs[];

bool8 EventObjectIsTrainerAndCloseToPlayer(struct ObjectEvent *objectEvent)
{
    s16 playerX;
    s16 playerY;
    s16 objX;
    s16 objY;
    s16 minX;
    s16 maxX;
    s16 minY;
    s16 maxY;

    if (!TestPlayerAvatarFlags(PLAYER_AVATAR_FLAG_DASH))
        return FALSE;

    if (
        objectEvent->trainerType != TRAINER_TYPE_NORMAL
        && objectEvent->trainerType != TRAINER_TYPE_BURIED
    )
        return FALSE;

    PlayerGetDestCoords(&playerX, &playerY);
    objX = objectEvent->currentX;
    objY = objectEvent->currentY;
    minX = objX - objectEvent->trainerRange_berryTreeId;
    minY = objY - objectEvent->trainerRange_berryTreeId;
    maxX = objX + objectEvent->trainerRange_berryTreeId;
    maxY = objY + objectEvent->trainerRange_berryTreeId;

    if (
        minX > playerX
        || maxX < playerX
        || minY > playerY
        || maxY < playerY
    )
        return FALSE;

    return TRUE;
}

u8 GetVectorDirection(s16 dx, s16 dy, s16 absdx, s16 absdy)
{
    u8 direction;

    if (absdx > absdy)
    {
        direction = DIR_EAST;
        if (dx < 0)
            direction = DIR_WEST;
    }
    else
    {
        direction = DIR_SOUTH;
        if (dy < 0)
            direction = DIR_NORTH;
    }

    return direction;
}

u8 GetLimitedVectorDirection_SouthNorth(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = DIR_SOUTH;
    if (dy < 0)
        direction = DIR_NORTH;

    return direction;
}

u8 GetLimitedVectorDirection_WestEast(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = DIR_EAST;
    if (dx < 0)
        direction = DIR_WEST;

    return direction;
}

u8 GetLimitedVectorDirection_WestNorth(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_SOUTH)
    {
        direction = GetLimitedVectorDirection_WestEast(
            dx, dy, absdx, absdy);
        if (direction == DIR_EAST)
            direction = DIR_NORTH;
    }
    else if (direction == DIR_EAST)
    {
        direction = GetLimitedVectorDirection_SouthNorth(
            dx, dy, absdx, absdy);
        if (direction == DIR_SOUTH)
            direction = DIR_NORTH;
    }

    return direction;
}

u8 GetLimitedVectorDirection_EastNorth(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_SOUTH)
    {
        direction = GetLimitedVectorDirection_WestEast(
            dx, dy, absdx, absdy);
        if (direction == DIR_WEST)
            direction = DIR_NORTH;
    }
    else if (direction == DIR_WEST)
    {
        direction = GetLimitedVectorDirection_SouthNorth(
            dx, dy, absdx, absdy);
        if (direction == DIR_SOUTH)
            direction = DIR_NORTH;
    }

    return direction;
}

u8 GetLimitedVectorDirection_WestSouth(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_NORTH)
    {
        direction = GetLimitedVectorDirection_WestEast(
            dx, dy, absdx, absdy);
        if (direction == DIR_EAST)
            direction = DIR_SOUTH;
    }
    else if (direction == DIR_EAST)
    {
        direction = GetLimitedVectorDirection_SouthNorth(
            dx, dy, absdx, absdy);
        if (direction == DIR_NORTH)
            direction = DIR_SOUTH;
    }

    return direction;
}

u8 GetLimitedVectorDirection_EastSouth(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_NORTH)
    {
        direction = GetLimitedVectorDirection_WestEast(
            dx, dy, absdx, absdy);
        if (direction == DIR_WEST)
            direction = DIR_SOUTH;
    }
    else if (direction == DIR_WEST)
    {
        direction = GetLimitedVectorDirection_SouthNorth(
            dx, dy, absdx, absdy);
        if (direction == DIR_NORTH)
            direction = DIR_SOUTH;
    }

    return direction;
}

u8 GetLimitedVectorDirection_SouthNorthWest(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_EAST)
        direction = GetLimitedVectorDirection_SouthNorth(
            dx, dy, absdx, absdy);

    return direction;
}

u8 GetLimitedVectorDirection_SouthNorthEast(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_WEST)
        direction = GetLimitedVectorDirection_SouthNorth(
            dx, dy, absdx, absdy);

    return direction;
}

u8 GetLimitedVectorDirection_NorthWestEast(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_SOUTH)
        direction = GetLimitedVectorDirection_WestEast(
            dx, dy, absdx, absdy);

    return direction;
}

u8 GetLimitedVectorDirection_SouthWestEast(
    s16 dx,
    s16 dy,
    s16 absdx,
    s16 absdy)
{
    u8 direction;

    direction = GetVectorDirection(dx, dy, absdx, absdy);
    if (direction == DIR_NORTH)
        direction = GetLimitedVectorDirection_WestEast(
            dx, dy, absdx, absdy);

    return direction;
}

u8 TryGetTrainerEncounterDirection(
    struct ObjectEvent *objectEvent,
    u8 movementType)
{
    s16 dx;
    s16 dy;
    s16 absdx;
    s16 absdy;

    if (!EventObjectIsTrainerAndCloseToPlayer(objectEvent))
        return DIR_NONE;

    PlayerGetDestCoords(&dx, &dy);
    dx -= objectEvent->currentX;
    dy -= objectEvent->currentY;
    absdx = dx;
    absdy = dy;

    if (absdx < 0)
        absdx = -absdx;
    if (absdy < 0)
        absdy = -absdy;

    return gGetVectorDirectionFuncs[movementType](
        dx,
        dy,
        absdx,
        absdy);
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_WANDER_AROUND)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0
#define TRUE 1

typedef bool8 (*MovementTypeFunc)(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

extern struct ObjectEvent gObjectEvents[];
extern MovementTypeFunc gMovementTypeFuncs_WanderAround[];
extern s16 sMovementDelayDurations_Wander[];
extern u8 sMovementDirections_DownUpLeftRight[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));
extern void ClearEventObjectMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u8 GetFaceDirectionMovementAction(u32 direction);
extern void EventObjectSetSingleMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    u8 movementActionId);
extern bool8 EventObjectExecSingleMovementAction(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);
extern u16 Random(void);
extern void SetMovementDelay(struct Sprite *sprite, s16 timer);
extern bool8 WaitForMovementDelay(struct Sprite *sprite);
extern void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u8 direction);
extern u8 GetCollisionInDirection(
    struct ObjectEvent *objectEvent,
    u8 direction);
extern u8 GetWalkNormalMovementAction(u32 direction);
extern void *memcpy(void *dst, const void *src, unsigned long size);

bool8 MovementType_WanderAround_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_WanderAround(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_WanderAround_Dispatch);
}

bool8 MovementType_WanderAround_Dispatch(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return gMovementTypeFuncs_WanderAround[sprite->data[1]](
        objectEvent,
        sprite);
}

bool8 MovementType_WanderAround_Step0(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    ClearEventObjectMovement(objectEvent, sprite);
    sprite->data[1] = 1;
    return TRUE;
}

bool8 MovementType_WanderAround_Step1(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetFaceDirectionMovementAction(objectEvent->facingDirection));
    sprite->data[1] = 2;
    return TRUE;
}

bool8 MovementType_WanderAround_Step2(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (!EventObjectExecSingleMovementAction(objectEvent, sprite))
        return FALSE;

    SetMovementDelay(
        sprite,
        sMovementDelayDurations_Wander[Random() & 3]);
    sprite->data[1] = 3;
    return TRUE;
}

bool8 MovementType_WanderAround_Step3(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (WaitForMovementDelay(sprite))
    {
        sprite->data[1] = 4;
        return TRUE;
    }
    return FALSE;
}

bool8 MovementType_WanderAround_Step4(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    u8 direction;
    u8 directions[4];

    memcpy(directions, sMovementDirections_DownUpLeftRight, sizeof(directions));
    direction = directions[Random() & 3];
    SetEventObjectDirection(objectEvent, direction);
    sprite->data[1] = 5;
    if (GetCollisionInDirection(objectEvent, direction))
        sprite->data[1] = 1;

    return TRUE;
}

bool8 MovementType_WanderAround_Step5(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    EventObjectSetSingleMovement(
        objectEvent,
        sprite,
        GetWalkNormalMovementAction(objectEvent->movementDirection));
    objectEvent->singleMovementActive = TRUE;
    sprite->data[1] = 6;
    return TRUE;
}

bool8 MovementType_WanderAround_Step6(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    if (EventObjectExecSingleMovementAction(objectEvent, sprite))
    {
        objectEvent->singleMovementActive = FALSE;
        sprite->data[1] = 1;
    }
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_NONE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"
#include "graphics/oam_data_u16.h"

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;
struct SpriteFrameImage;
struct SpriteTemplate;

#include "graphics/sprite_full_compat.h"

#define FALSE 0

extern struct ObjectEvent gObjectEvents[];

extern void UpdateEventObjectCurrentMovement(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite,
    bool8 (*callback)(struct ObjectEvent *, struct Sprite *));

bool8 MovementType_None_callback(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite);

void MovementType_None(struct Sprite *sprite)
{
    UpdateEventObjectCurrentMovement(
        &gObjectEvents[sprite->data[0]],
        sprite,
        MovementType_None_callback);
}

bool8 MovementType_None_callback(
    struct ObjectEvent *objectEvent,
    struct Sprite *sprite)
{
    return FALSE;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_INIT_EVENT_OBJECT_STATE_FROM_TEMPLATE) \
 || defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID) \
 || defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP_INTERNAL) \
 || defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_XY) \
 || defined(EVENT_OBJECT_MOVEMENT_TRY_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP) \
 || defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP) \
 || defined(EVENT_OBJECT_MOVEMENT_GET_FIRST_INACTIVE_EVENT_OBJECT_ID)

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define OBJECT_EVENTS_COUNT_LOOKUP_INIT 16
#define LOCALID_PLAYER_LOOKUP_INIT 0xFF
#define MAP_OFFSET_LOOKUP_INIT 7

struct Coords16LookupInitCompat
{
    s16 x;
    s16 y;
};

struct ObjectEventTemplateLookupInitCompat
{
    u8 localId;
    u8 graphicsId;
    u8 kind;
    u8 padding03;
    s16 x;
    s16 y;
    u8 elevation;
    u8 movementType;
    u16 movementRangeX:4;
    u16 movementRangeY:4;
    u16 padding0A_hi:8;
    u16 trainerType;
    u16 trainerRange_berryTreeId;
    const u8 *script;
    u16 flagId;
    u16 padding16;
};

struct ObjectEventLookupInitCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;

    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;

    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;

    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 paddingFlags:4;

    u8 spriteId;
    u8 graphicsId;
    u8 movementType;
    u8 trainerType;
    u8 localId;
    u8 mapNum;
    u8 mapGroup;

    u8 currentElevation:4;
    u8 previousElevation:4;

    struct Coords16LookupInitCompat initialCoords;
    struct Coords16LookupInitCompat currentCoords;
    struct Coords16LookupInitCompat previousCoords;

    u16 facingDirection:4;
    u16 movementDirection:4;
    struct __attribute__((packed))
    {
        u8 rangeX:4;
        u8 rangeY:4;
    } range;

    u8 fieldEffectSpriteId;
    u8 warpArrowSpriteId;
    u8 movementActionId;
    u8 trainerRange_berryTreeId;
    u8 currentMetatileBehavior;
    u8 previousMetatileBehavior;
    u8 previousMovementDirection;
    u8 directionSequenceIndex;
    u8 playerCopyableMovement;
    u8 padding23;
};

extern struct ObjectEventLookupInitCompat gObjectEvents[];
extern const u8 sMovementTypeInitialDirections[];
extern const u8 sMovementTypeInitialFacingCycleFlags[];

extern u8 GetAvailableEventObjectId(
    u16 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId);
extern void ClearEventObject(struct ObjectEventLookupInitCompat *objectEvent);
extern void SetEventObjectDirection(
    struct ObjectEventLookupInitCompat *objectEvent,
    u8 direction);
extern void SetEventObjectDynamicGraphicsId(
    struct ObjectEventLookupInitCompat *objectEvent);

#endif

#if defined(EVENT_OBJECT_MOVEMENT_INIT_EVENT_OBJECT_STATE_FROM_TEMPLATE)
u8 InitEventObjectStateFromTemplate(
    const struct ObjectEventTemplateLookupInitCompat *objectEventTemplate,
    u8 mapNum,
    u8 mapGroup)
{
    struct ObjectEventLookupInitCompat *objectEvent;
    u8 objectEventId;
    s16 x;
    s16 y;

    if (GetAvailableEventObjectId(
            objectEventTemplate->localId,
            mapNum,
            mapGroup,
            &objectEventId))
        return OBJECT_EVENTS_COUNT_LOOKUP_INIT;

    objectEvent = &gObjectEvents[objectEventId];
    ClearEventObject(objectEvent);

    x = objectEventTemplate->x + MAP_OFFSET_LOOKUP_INIT;
    y = objectEventTemplate->y + MAP_OFFSET_LOOKUP_INIT;

    objectEvent->active = 1;
    objectEvent->triggerGroundEffectsOnMove = 1;
    objectEvent->graphicsId = objectEventTemplate->graphicsId;
    objectEvent->movementType = objectEventTemplate->movementType;
    objectEvent->localId = objectEventTemplate->localId;
    objectEvent->mapNum = mapNum;
    objectEvent->mapGroup = mapGroup;
    objectEvent->initialCoords.x = x;
    objectEvent->initialCoords.y = y;
    objectEvent->currentCoords.x = x;
    objectEvent->currentCoords.y = y;
    objectEvent->previousCoords.x = x;
    objectEvent->previousCoords.y = y;
    objectEvent->currentElevation = objectEventTemplate->elevation;
    objectEvent->previousElevation = objectEventTemplate->elevation;
    objectEvent->range.rangeX = objectEventTemplate->movementRangeX;
    objectEvent->range.rangeY = objectEventTemplate->movementRangeY;
    objectEvent->trainerType = objectEventTemplate->trainerType;
    objectEvent->mapNum = mapNum;
    objectEvent->trainerRange_berryTreeId =
        objectEventTemplate->trainerRange_berryTreeId;
    objectEvent->previousMovementDirection =
        sMovementTypeInitialDirections[objectEventTemplate->movementType];

    SetEventObjectDirection(
        objectEvent,
        objectEvent->previousMovementDirection);
    SetEventObjectDynamicGraphicsId(objectEvent);

    if (sMovementTypeInitialFacingCycleFlags[objectEvent->movementType])
    {
        if (objectEvent->range.rangeX == 0)
            objectEvent->range.rangeX++;
        if (objectEvent->range.rangeY == 0)
            objectEvent->range.rangeY++;
    }

    return objectEventId;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID)
u8 GetEventObjectIdByLocalId(u8 localId)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT_LOOKUP_INIT; i++)
    {
        if (gObjectEvents[i].active
            && gObjectEvents[i].localId == localId)
            return i;
    }

    return OBJECT_EVENTS_COUNT_LOOKUP_INIT;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP_INTERNAL)
u8 GetEventObjectIdByLocalIdAndMapInternal(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT_LOOKUP_INIT; i++)
    {
        if (gObjectEvents[i].active
            && gObjectEvents[i].localId == localId
            && gObjectEvents[i].mapNum == mapNum
            && gObjectEvents[i].mapGroup == mapGroup)
            return i;
    }

    return OBJECT_EVENTS_COUNT_LOOKUP_INIT;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_XY)
u8 GetEventObjectIdByXY(s16 x, s16 y)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT_LOOKUP_INIT; i++)
    {
        if (gObjectEvents[i].active
            && gObjectEvents[i].currentCoords.x == x
            && gObjectEvents[i].currentCoords.y == y)
            break;
    }

    return i;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_TRY_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP)
extern u8 GetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup);

u8 TryGetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId)
{
    *objectEventId =
        GetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup);

    if (*objectEventId == OBJECT_EVENTS_COUNT_LOOKUP_INIT)
        return 1;
    else
        return 0;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_LOCAL_ID_AND_MAP)
extern u8 GetEventObjectIdByLocalId(u8 localId);
extern u8 GetEventObjectIdByLocalIdAndMapInternal(
    u8 localId,
    u8 mapNum,
    u8 mapGroup);

u8 GetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    if (localId < LOCALID_PLAYER_LOOKUP_INIT)
        return GetEventObjectIdByLocalIdAndMapInternal(
            localId,
            mapNum,
            mapGroup);

    return GetEventObjectIdByLocalId(localId);
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_CLEAR_EVENT_OBJECT) \
 || defined(EVENT_OBJECT_MOVEMENT_CLEAR_ALL_EVENT_OBJECTS) \
 || defined(EVENT_OBJECT_MOVEMENT_RESET_EVENT_OBJECTS) \
 || defined(EVENT_OBJECT_MOVEMENT_CREATE_REFLECTION_EFFECT_SPRITES)

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define OBJECT_EVENTS_COUNT_FINAL 16
#define LOCALID_PLAYER_FINAL 0xFF
#define MAP_UNDEFINED_FINAL 0xFF
#define MOVEMENT_ACTION_NONE_FINAL 0xFF
#define FLDEFFOBJ_REFLECTION_DISTORTION_FINAL 21

struct ObjectEventFinalCompat
{
    u8 filler00[8];
    u8 localId;
    u8 mapNum;
    u8 mapGroup;
    u8 filler0B[0x1C - 0x0B];
    u8 movementActionId;
    u8 filler1D[0x24 - 0x1D];
};

struct SpriteFinalCompat
{
    u8 filler00;
    u8 affineMode:2;
    u8 filler01_hi:6;
    u8 filler02[0x3E - 2];
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 invisible:1;
    u8 filler3E_hi:5;
    u8 filler3F[0x44 - 0x3F];
};

extern struct ObjectEventFinalCompat gObjectEvents[];
extern struct SpriteFinalCompat gSprites[];
extern const void *const gFieldEffectObjectTemplatePointers[];

extern void *memset(void *dest, int value, unsigned long size);
extern u8 CreateSpriteAtEnd(const void *template, short x, short y, u8 subpriority);
extern void InitSpriteAffineAnim(struct SpriteFinalCompat *sprite);
extern void StartSpriteAffineAnim(struct SpriteFinalCompat *sprite, u8 animNum);
extern void ClearLinkPlayerEventObjects(void);
extern void ClearPlayerAvatarInfo(void);

#endif

#if defined(EVENT_OBJECT_MOVEMENT_CLEAR_EVENT_OBJECT)
void ClearEventObject(struct ObjectEventFinalCompat *objectEvent)
{
    memset(objectEvent, 0, sizeof(*objectEvent));
    objectEvent->localId = LOCALID_PLAYER_FINAL;
    objectEvent->mapNum = MAP_UNDEFINED_FINAL;
    objectEvent->mapGroup = MAP_UNDEFINED_FINAL;
    objectEvent->movementActionId = MOVEMENT_ACTION_NONE_FINAL;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_CLEAR_ALL_EVENT_OBJECTS)
extern void ClearEventObject(struct ObjectEventFinalCompat *objectEvent);

void ClearAllEventObjects(void)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT_FINAL; i++)
        ClearEventObject(&gObjectEvents[i]);
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_CREATE_REFLECTION_EFFECT_SPRITES)
void CreateReflectionEffectSprites(void)
{
    u8 spriteId =
        CreateSpriteAtEnd(
            gFieldEffectObjectTemplatePointers[
                FLDEFFOBJ_REFLECTION_DISTORTION_FINAL],
            0,
            0,
            31);

    gSprites[spriteId].affineMode = 1;
    InitSpriteAffineAnim(&gSprites[spriteId]);
    StartSpriteAffineAnim(&gSprites[spriteId], 0);
    gSprites[spriteId].invisible = 1;

    spriteId =
        CreateSpriteAtEnd(
            gFieldEffectObjectTemplatePointers[
                FLDEFFOBJ_REFLECTION_DISTORTION_FINAL],
            0,
            0,
            31);

    gSprites[spriteId].affineMode = 1;
    InitSpriteAffineAnim(&gSprites[spriteId]);
    StartSpriteAffineAnim(&gSprites[spriteId], 1);
    gSprites[spriteId].invisible = 1;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_RESET_EVENT_OBJECTS)
extern void ClearAllEventObjects(void);
extern void CreateReflectionEffectSprites(void);

void ResetEventObjects(void)
{
    ClearLinkPlayerEventObjects();
    ClearAllEventObjects();
    ClearPlayerAvatarInfo();
    CreateReflectionEffectSprites();
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_GET_FIRST_INACTIVE_EVENT_OBJECT_ID)
u8 GetFirstInactiveEventObjectId(void)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT_LOOKUP_INIT; i++)
    {
        if (!gObjectEvents[i].active)
            break;
    }

    return i;
}
#endif

#if defined(EVENT_OBJECT_MOVEMENT_UNREF_TRY_INIT_LOCAL_EVENT_OBJECT)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define OBJECT_EVENTS_COUNT_UNREF_LOCAL 16
#define HILL_TRAINERS_PER_FLOOR_UNREF_LOCAL 2

struct ObjectEventTemplateUnrefLocalCompat
{
    u8 localId;
    u8 filler01[0x13];
    u16 flagId;
    u8 filler16[2];
};

struct MapEventsUnrefLocalCompat
{
    u8 objectEventCount;
};

struct MapHeaderUnrefLocalCompat
{
    u32 filler00;
    const struct MapEventsUnrefLocalCompat *events;
};

struct SaveBlock1UnrefLocalCompat
{
    u8 filler00[4];
    u8 mapGroup;
    u8 mapNum;
    u8 filler06[0xC70 - 6];
    struct ObjectEventTemplateUnrefLocalCompat objectEventTemplates[1];
};

extern struct MapHeaderUnrefLocalCompat gMapHeader;
extern struct SaveBlock1UnrefLocalCompat *gSaveBlock1Ptr;

extern u8 InBattlePyramid(void);
extern u8 GetNumBattlePyramidEventObjects(void);
extern u32 InTrainerHill(void);
extern u8 FlagGet(u16 flagId);
extern u8 InitEventObjectStateFromTemplate(
    const struct ObjectEventTemplateUnrefLocalCompat *objectEventTemplate,
    u8 mapNum,
    u8 mapGroup);

u8 Unref_TryInitLocalEventObject(u8 localId)
{
    u8 i;
    u8 objectEventCount;
    struct ObjectEventTemplateUnrefLocalCompat *objectEventTemplate;

    if (gMapHeader.events != 0)
    {
        if (InBattlePyramid())
            objectEventCount = GetNumBattlePyramidEventObjects();
        else if (InTrainerHill())
            objectEventCount = HILL_TRAINERS_PER_FLOOR_UNREF_LOCAL;
        else
            objectEventCount = gMapHeader.events->objectEventCount;

        for (i = 0; i < objectEventCount; i++)
        {
            objectEventTemplate = &gSaveBlock1Ptr->objectEventTemplates[i];
            if (objectEventTemplate->localId == localId
                && !FlagGet(objectEventTemplate->flagId))
            {
                return InitEventObjectStateFromTemplate(
                    objectEventTemplate,
                    gSaveBlock1Ptr->mapNum,
                    gSaveBlock1Ptr->mapGroup);
            }
        }
    }

    return OBJECT_EVENTS_COUNT_UNREF_LOCAL;
}
#endif /* EVENT_OBJECT_MOVEMENT_UNREF_TRY_INIT_LOCAL_EVENT_OBJECT */

#if defined(EVENT_OBJECT_MOVEMENT_GET_AVAILABLE_EVENT_OBJECT_ID)
typedef unsigned char u8;
typedef unsigned short u16;

#define OBJECT_EVENTS_COUNT_GET_AVAILABLE_LOCAL 16

struct ObjectEventGetAvailableCompat
{
    u8 active:1;
    u8 fillerFlag0:7;
    u8 filler01[7];
    u8 localId;
    u8 mapNum;
    u8 mapGroup;
    u8 filler0B[0x24 - 0x0B];
};

extern struct ObjectEventGetAvailableCompat gObjectEvents[];

u8 GetAvailableEventObjectId(
    u16 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId)
{
    u8 i = 0;

    for (i = 0;
         i < OBJECT_EVENTS_COUNT_GET_AVAILABLE_LOCAL
             && gObjectEvents[i].active;
         i++)
    {
        if (gObjectEvents[i].localId == localId
            && gObjectEvents[i].mapNum == mapNum
            && gObjectEvents[i].mapGroup == mapGroup)
            return 1;
    }

    if (i >= OBJECT_EVENTS_COUNT_GET_AVAILABLE_LOCAL)
        return 1;

    *objectEventId = i;

    for (; i < OBJECT_EVENTS_COUNT_GET_AVAILABLE_LOCAL; i++)
    {
        if (gObjectEvents[i].active
            && gObjectEvents[i].localId == localId
            && gObjectEvents[i].mapNum == mapNum
            && gObjectEvents[i].mapGroup == mapGroup)
            return 1;
    }

    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_AVAILABLE_EVENT_OBJECT_ID */

#if defined(EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT)
typedef unsigned char u8;

struct ObjectEventRemoveCompat
{
    u8 active:1;
    u8 fillerFlag0:7;
    u8 filler01[0x23];
};

extern void RemoveEventObjectInternal(struct ObjectEventRemoveCompat *objectEvent);

void RemoveEventObject(struct ObjectEventRemoveCompat *objectEvent)
{
    objectEvent->active = 0;
    RemoveEventObjectInternal(objectEvent);
}
#endif /* EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT */

#if defined(EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_BY_LOCAL_ID_AND_MAP)
typedef unsigned char u8;
typedef unsigned short u16;

struct ObjectEventRemoveByLocalCompat
{
    u8 filler00[0x24];
};

extern struct ObjectEventRemoveByLocalCompat gObjectEvents[];

extern u8 TryGetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId);
extern u16 GetEventObjectFlagIdByEventObjectId(u8 objectEventId);
extern u8 FlagSet(u16 flagId);
extern void RemoveEventObject(struct ObjectEventRemoveByLocalCompat *objectEvent);

void RemoveEventObjectByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(
            localId,
            mapNum,
            mapGroup,
            &objectEventId))
    {
        FlagSet(GetEventObjectFlagIdByEventObjectId(objectEventId));
        RemoveEventObject(&gObjectEvents[objectEventId]);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_BY_LOCAL_ID_AND_MAP */

#if defined(EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_INTERNAL)
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

struct OamDataRemoveInternalCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteFrameImageRemoveInternalCompat
{
    const void *data;
    u16 size;
};

struct SpriteRemoveInternalCompat
{
    struct OamDataRemoveInternalCompat oam;
    const void *anims;
    const struct SpriteFrameImageRemoveInternalCompat *images;
    u8 rest10[0x34];
};

struct ObjectEventRemoveInternalCompat
{
    u8 flags[4];
    u8 spriteId;
    u8 graphicsId;
    u8 rest06[0x1e];
};

struct ObjectEventGraphicsInfoRemoveInternalCompat
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
    u8 pad0E[2];
    const struct OamDataRemoveInternalCompat *oam;
    const void *subspriteTables;
    const void *anims;
    const struct SpriteFrameImageRemoveInternalCompat *images;
    const void *affineAnims;
};

extern struct SpriteRemoveInternalCompat gSprites[];
extern const struct ObjectEventGraphicsInfoRemoveInternalCompat *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void DestroySprite(struct SpriteRemoveInternalCompat *sprite);

void RemoveEventObjectInternal(struct ObjectEventRemoveInternalCompat *objectEvent)
{
    struct SpriteFrameImageRemoveInternalCompat image;

    image.size = GetEventObjectGraphicsInfo(objectEvent->graphicsId)->size;
    gSprites[objectEvent->spriteId].images = &image;
    DestroySprite(&gSprites[objectEvent->spriteId]);
}
#endif /* EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_INTERNAL */

#if defined(EVENT_OBJECT_MOVEMENT_REMOVE_ALL_EVENT_OBJECTS_EXCEPT_PLAYER)
typedef unsigned char u8;

#define OBJECT_EVENTS_COUNT_REMOVE_ALL 16

struct ObjectEventRemoveAllCompat
{
    u8 raw[0x24];
};

struct PlayerAvatarRemoveAllCompat
{
    u8 flags[4];
    u8 spriteId;
    u8 objectEventId;
};

extern struct PlayerAvatarRemoveAllCompat gPlayerAvatar;
extern struct ObjectEventRemoveAllCompat gObjectEvents[];
extern void RemoveEventObject(struct ObjectEventRemoveAllCompat *objectEvent);

void RemoveAllEventObjectsExceptPlayer(void)
{
    u8 i;

    for (i = 0; i < OBJECT_EVENTS_COUNT_REMOVE_ALL; i++)
    {
        if (i != gPlayerAvatar.objectEventId)
            RemoveEventObject(&gObjectEvents[i]);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_REMOVE_ALL_EVENT_OBJECTS_EXCEPT_PLAYER */

#if defined(EVENT_OBJECT_MOVEMENT_TRY_SETUP_EVENT_OBJECT_SPRITE)
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define OBJECT_EVENTS_COUNT_TRY_SETUP 16
#define MAX_SPRITES_TRY_SETUP 64
#define MOVEMENT_TYPE_INVISIBLE_TRY_SETUP 0x4C

struct Coords16TrySetupCompat
{
    s16 x;
    s16 y;
};

struct OamDataTrySetupCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteFrameImageTrySetupCompat
{
    const void *data;
    u16 size;
};

struct SpriteTemplateTrySetupCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataTrySetupCompat *oam;
    const void *anims;
    const struct SpriteFrameImageTrySetupCompat *images;
    const void *affineAnims;
    void (*callback)(void *);
};

struct SpriteTrySetupCompat
{
    struct OamDataTrySetupCompat oam;
    const void *anims;
    const struct SpriteFrameImageTrySetupCompat *images;
    const void *affineAnims;
    const struct SpriteTemplateTrySetupCompat *template;
    const void *subspriteTables;
    void (*callback)(void *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animFlags;
    u8 animLoopCounter;
    s16 data[8];
    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags3:1;
    u16 flags4:1;
    u16 flags5:1;
    u16 flags6:1;
    u16 flags7:1;
    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;
    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

struct ObjectEventTemplateTrySetupCompat
{
    u8 localId;
    u8 graphicsId;
    u8 kind;
    u8 padding03;
    s16 x;
    s16 y;
    u8 elevation;
    u8 movementType;
    u16 movementRangeX:4;
    u16 movementRangeY:4;
    u16 trainerType;
    u16 trainerRange_berryTreeId;
    const u8 *script;
    u16 flagId;
};

struct ObjectEventTrySetupCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;

    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;

    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;

    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 restFlags:4;

    u8 spriteId;
    u8 graphicsId;
    u8 movementType;
    u8 trainerType;
    u8 localId;
    u8 mapNum;
    u8 mapGroup;
    u8 currentElevation:4;
    u8 previousElevation:4;
    struct Coords16TrySetupCompat initialCoords;
    struct Coords16TrySetupCompat currentCoords;
    struct Coords16TrySetupCompat previousCoords;
    u16 facingDirection:4;
    u16 movementDirection:4;
    u16 range:8;
    u8 fieldEffectSpriteId;
    u8 warpArrowSpriteId;
    u8 movementActionId;
    u8 trainerRange_berryTreeId;
    u8 currentMetatileBehavior;
    u8 previousMetatileBehavior;
    u8 previousMovementDirection;
    u8 directionSequenceIndex;
    u8 playerCopyableMovement;
    u8 pad23;
};

struct ObjectEventGraphicsInfoTrySetupCompat
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
    u8 pad0E[2];
    const struct OamDataTrySetupCompat *oam;
    const void *subspriteTables;
    const void *anims;
    const struct SpriteFrameImageTrySetupCompat *images;
    const void *affineAnims;
};

extern struct ObjectEventTrySetupCompat gObjectEvents[];
extern struct SpriteTrySetupCompat gSprites[];

extern u8 InitEventObjectStateFromTemplate(
    const struct ObjectEventTemplateTrySetupCompat *objectEventTemplate,
    u8 mapNum,
    u8 mapGroup);
extern const struct ObjectEventGraphicsInfoTrySetupCompat *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void LoadPlayerObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void LoadSpecialObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void _PatchObjectPalette(u16 paletteTag, u8 paletteSlot);
extern u8 CreateSprite(
    const struct SpriteTemplateTrySetupCompat *spriteTemplate,
    s16 x,
    s16 y,
    u8 subpriority);
extern void GetMapCoordsFromSpritePos(s16 x, s16 y, s16 *destX, s16 *destY);
extern u8 GetFaceDirectionAnimNum(u8 direction);
extern void StartSpriteAnim(struct SpriteTrySetupCompat *sprite, u8 animNum);
extern void SetObjectSubpriorityByZCoord(
    u8 elevation,
    struct SpriteTrySetupCompat *sprite,
    u8 subpriority);
extern void UpdateEventObjectVisibility(
    struct ObjectEventTrySetupCompat *objectEvent,
    struct SpriteTrySetupCompat *sprite);

u8 TrySetupEventObjectSprite(
    const struct ObjectEventTemplateTrySetupCompat *objectEventTemplate,
    struct SpriteTemplateTrySetupCompat *spriteTemplate,
    u8 mapNum,
    u8 mapGroup,
    s16 cameraX,
    s16 cameraY)
{
    u8 spriteId;
    u8 paletteSlot;
    u8 objectEventId;
    struct SpriteTrySetupCompat *sprite;
    struct ObjectEventTrySetupCompat *objectEvent;
    const struct ObjectEventGraphicsInfoTrySetupCompat *graphicsInfo;

    objectEventId = InitEventObjectStateFromTemplate(objectEventTemplate, mapNum, mapGroup);
    if (objectEventId == OBJECT_EVENTS_COUNT_TRY_SETUP)
        return OBJECT_EVENTS_COUNT_TRY_SETUP;

    objectEvent = &gObjectEvents[objectEventId];
    graphicsInfo = GetEventObjectGraphicsInfo(objectEvent->graphicsId);
    paletteSlot = graphicsInfo->paletteSlot;
    if (paletteSlot == 0)
    {
        LoadPlayerObjectReflectionPalette(graphicsInfo->paletteTag, paletteSlot);
    }
    else if (paletteSlot == 10)
    {
        LoadSpecialObjectReflectionPalette(graphicsInfo->paletteTag, paletteSlot);
    }
    else if (paletteSlot >= 16)
    {
        paletteSlot -= 16;
        _PatchObjectPalette(graphicsInfo->paletteTag, paletteSlot);
    }

    if (objectEvent->movementType == MOVEMENT_TYPE_INVISIBLE_TRY_SETUP)
        objectEvent->invisible = 1;

    *(u16 *)&spriteTemplate->paletteTag = 0xFFFF;
    spriteId = CreateSprite(spriteTemplate, 0, 0, 0);
    if (spriteId == MAX_SPRITES_TRY_SETUP)
    {
        gObjectEvents[objectEventId].active = 0;
        return OBJECT_EVENTS_COUNT_TRY_SETUP;
    }

    sprite = &gSprites[spriteId];
    GetMapCoordsFromSpritePos(
        objectEvent->currentCoords.x + cameraX,
        objectEvent->currentCoords.y + cameraY,
        &sprite->x,
        &sprite->y);
    sprite->centerToCornerVecX = -(graphicsInfo->width >> 1);
    sprite->centerToCornerVecY = -(graphicsInfo->height >> 1);
    sprite->x += 8;
    sprite->y += 16 + sprite->centerToCornerVecY;
    sprite->oam.paletteNum = paletteSlot;
    sprite->coordOffsetEnabled = 1;
    sprite->data[0] = objectEventId;
    objectEvent->spriteId = spriteId;
    objectEvent->inanimate = graphicsInfo->inanimate;
    if (!objectEvent->inanimate)
        StartSpriteAnim(sprite, GetFaceDirectionAnimNum(objectEvent->facingDirection));

    SetObjectSubpriorityByZCoord(objectEvent->previousElevation, sprite, 1);
    UpdateEventObjectVisibility(objectEvent, sprite);
    return objectEventId;
}
#endif /* EVENT_OBJECT_MOVEMENT_TRY_SETUP_EVENT_OBJECT_SPRITE */

#if defined(EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECT_TEMPLATE)
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

#define OBJECT_EVENTS_COUNT_TRY_SPAWN_TEMPLATE 16

struct OamDataTrySpawnTemplateCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteFrameImageTrySpawnTemplateCompat
{
    const void *data;
    u16 size;
};

struct SpriteTemplateTrySpawnTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataTrySpawnTemplateCompat *oam;
    const void *anims;
    const struct SpriteFrameImageTrySpawnTemplateCompat *images;
    const void *affineAnims;
    void (*callback)(void *);
};

struct ObjectEventTemplateTrySpawnTemplateCompat
{
    u8 localId;
    u8 graphicsId;
    u8 rest02[0x12];
};

struct ObjectEventTrySpawnTemplateCompat
{
    u8 flags[4];
    u8 spriteId;
    u8 rest05[0x1f];
};

struct SpriteTrySpawnTemplateCompat
{
    struct OamDataTrySpawnTemplateCompat oam;
    const void *anims;
    const struct SpriteFrameImageTrySpawnTemplateCompat *images;
    u8 rest10[0x34];
};

struct ObjectEventGraphicsInfoTrySpawnTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
    u8 pad0E[2];
    const struct OamDataTrySpawnTemplateCompat *oam;
    const void *subspriteTables;
    const void *anims;
    const struct SpriteFrameImageTrySpawnTemplateCompat *images;
    const void *affineAnims;
};

extern struct ObjectEventTrySpawnTemplateCompat gObjectEvents[];
extern struct SpriteTrySpawnTemplateCompat gSprites[];

extern const struct ObjectEventGraphicsInfoTrySpawnTemplateCompat *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void MakeSpriteTemplateFromObjectEventTemplate(
    const struct ObjectEventTemplateTrySpawnTemplateCompat *objectEventTemplate,
    struct SpriteTemplateTrySpawnTemplateCompat *spriteTemplate,
    const void **subspriteTables);
extern u8 TrySetupEventObjectSprite(
    const struct ObjectEventTemplateTrySpawnTemplateCompat *objectEventTemplate,
    struct SpriteTemplateTrySpawnTemplateCompat *spriteTemplate,
    u8 mapNum,
    u8 mapGroup,
    s16 cameraX,
    s16 cameraY);
extern void SetSubspriteTables(
    struct SpriteTrySpawnTemplateCompat *sprite,
    const void *subspriteTables);

u8 TrySpawnEventObjectTemplate(
    const struct ObjectEventTemplateTrySpawnTemplateCompat *objectEventTemplate,
    u8 mapNum,
    u8 mapGroup,
    s16 cameraX,
    s16 cameraY)
{
    u8 objectEventId;
    struct SpriteTemplateTrySpawnTemplateCompat spriteTemplate;
    struct SpriteFrameImageTrySpawnTemplateCompat spriteFrameImage;
    const struct ObjectEventGraphicsInfoTrySpawnTemplateCompat *graphicsInfo;
    const void *subspriteTables = 0;

    graphicsInfo = GetEventObjectGraphicsInfo(objectEventTemplate->graphicsId);
    MakeSpriteTemplateFromObjectEventTemplate(
        objectEventTemplate,
        &spriteTemplate,
        &subspriteTables);
    spriteFrameImage.size = graphicsInfo->size;
    spriteTemplate.images = &spriteFrameImage;
    objectEventId = TrySetupEventObjectSprite(
        objectEventTemplate,
        &spriteTemplate,
        mapNum,
        mapGroup,
        cameraX,
        cameraY);
    if (objectEventId == OBJECT_EVENTS_COUNT_TRY_SPAWN_TEMPLATE)
        return OBJECT_EVENTS_COUNT_TRY_SPAWN_TEMPLATE;

    gSprites[gObjectEvents[objectEventId].spriteId].images = graphicsInfo->images;
    if (subspriteTables != 0)
        SetSubspriteTables(
            &gSprites[gObjectEvents[objectEventId].spriteId],
            subspriteTables);

    return objectEventId;
}
#endif /* EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECT_TEMPLATE */

#if defined(EVENT_OBJECT_MOVEMENT_SPAWN_SPECIAL_EVENT_OBJECT)
typedef unsigned char u8;
typedef signed short s16;

struct ObjectEventTemplateCompat;

struct WarpDataCompat
{
    u8 mapGroup;
    u8 mapNum;
    u8 warpId;
    u8 padding;
    s16 x;
    s16 y;
};

struct SaveBlock1Compat
{
    u8 padding00[4];
    struct WarpDataCompat location;
};

extern struct SaveBlock1Compat *gSaveBlock1Ptr;
extern void GetEventObjectMovingCameraOffset(s16 *x, s16 *y);
extern u8 TrySpawnEventObjectTemplate(
    const struct ObjectEventTemplateCompat *objectEventTemplate,
    u8 mapNum,
    u8 mapGroup,
    s16 cameraX,
    s16 cameraY);

u8 SpawnSpecialEventObject(struct ObjectEventTemplateCompat *objectEventTemplate)
{
    s16 cameraX;
    s16 cameraY;

    GetEventObjectMovingCameraOffset(&cameraX, &cameraY);
    return TrySpawnEventObjectTemplate(
        objectEventTemplate,
        gSaveBlock1Ptr->location.mapNum,
        gSaveBlock1Ptr->location.mapGroup,
        cameraX,
        cameraY);
}
#endif /* EVENT_OBJECT_MOVEMENT_SPAWN_SPECIAL_EVENT_OBJECT */

#if defined(EVENT_OBJECT_MOVEMENT_SPAWN_SPECIAL_EVENT_OBJECT_PARAMETERIZED)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

struct ObjectEventTemplateCompat
{
    u8 localId;
    u8 graphicsId;
    u8 kind;
    u8 padding03;
    s16 x;
    s16 y;
    u8 elevation;
    u8 movementType;
    u16 movementRangeX:4;
    u16 movementRangeY:4;
    u16 trainerType;
    u16 trainerRange_berryTreeId;
    const u8 *script;
    u16 flagId;
};

extern u8 SpawnSpecialEventObject(struct ObjectEventTemplateCompat *objectEventTemplate);

u8 SpawnSpecialEventObjectParameterized(
    u8 graphicsId,
    u8 movementBehavior,
    u8 localId,
    s16 x,
    s16 y,
    u8 elevation)
{
    struct ObjectEventTemplateCompat objectEventTemplate;

    x -= 7;
    y -= 7;
    objectEventTemplate.localId = localId;
    objectEventTemplate.graphicsId = graphicsId;
    objectEventTemplate.kind = 0;
    objectEventTemplate.x = x;
    objectEventTemplate.y = y;
    objectEventTemplate.elevation = elevation;
    objectEventTemplate.movementType = movementBehavior;
    objectEventTemplate.movementRangeX = 0;
    objectEventTemplate.movementRangeY = 0;
    objectEventTemplate.trainerType = 0;
    objectEventTemplate.trainerRange_berryTreeId = 0;
    return SpawnSpecialEventObject(&objectEventTemplate);
}
#endif /* EVENT_OBJECT_MOVEMENT_SPAWN_SPECIAL_EVENT_OBJECT_PARAMETERIZED */

#if defined(EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECT)
typedef unsigned char u8;
typedef signed short s16;

struct ObjectEventTemplateCompat;

extern const struct ObjectEventTemplateCompat *GetEventObjectTemplateByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup);
extern void GetEventObjectMovingCameraOffset(s16 *x, s16 *y);
extern u8 TrySpawnEventObjectTemplate(
    const struct ObjectEventTemplateCompat *objectEventTemplate,
    u8 mapNum,
    u8 mapGroup,
    s16 cameraX,
    s16 cameraY);

u8 TrySpawnEventObject(u8 localId, u8 mapNum, u8 mapGroup)
{
    const struct ObjectEventTemplateCompat *objectEventTemplate;
    s16 cameraX;
    s16 cameraY;

    objectEventTemplate = GetEventObjectTemplateByLocalIdAndMap(localId, mapNum, mapGroup);
    if (objectEventTemplate == 0)
        return 16;

    GetEventObjectMovingCameraOffset(&cameraX, &cameraY);
    return TrySpawnEventObjectTemplate(objectEventTemplate, mapNum, mapGroup, cameraX, cameraY);
}
#endif /* EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECT */

#if defined(EVENT_OBJECT_MOVEMENT_MAKE_OBJECT_TEMPLATE_FROM_GRAPHICS_INFO)
typedef unsigned char u8;
typedef unsigned short u16;

struct SpriteCompat;

typedef void (*SpriteCallbackCompat)(struct SpriteCompat *);

struct OamDataCompat
{
    unsigned int y:8;
    unsigned int affineMode:2;
    unsigned int objMode:2;
    unsigned int mosaic:1;
    unsigned int bpp:1;
    unsigned int shape:2;
    unsigned int x:9;
    unsigned int matrixNum:5;
    unsigned int size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataCompat *oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    SpriteCallbackCompat callback;
};

struct ObjectEventGraphicsInfoCompat
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    short width;
    short height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
    u16 padding0E;
    const struct OamDataCompat *oam;
    const void *subspriteTables;
    const void *anims;
    const void *images;
    const void *affineAnims;
};

extern const struct ObjectEventGraphicsInfoCompat *GetEventObjectGraphicsInfo(u8 graphicsId);

void MakeObjectTemplateFromEventObjectGraphicsInfo(
    u16 graphicsId,
    SpriteCallbackCompat callback,
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables)
{
    const struct ObjectEventGraphicsInfoCompat *graphicsInfo =
        GetEventObjectGraphicsInfo(graphicsId);

    spriteTemplate->tileTag = graphicsInfo->tileTag;
    spriteTemplate->paletteTag = graphicsInfo->paletteTag;
    spriteTemplate->oam = graphicsInfo->oam;
    spriteTemplate->anims = graphicsInfo->anims;
    spriteTemplate->images = graphicsInfo->images;
    spriteTemplate->affineAnims = graphicsInfo->affineAnims;
    spriteTemplate->callback = callback;
    *subspriteTables = graphicsInfo->subspriteTables;
}
#endif /* EVENT_OBJECT_MOVEMENT_MAKE_OBJECT_TEMPLATE_FROM_GRAPHICS_INFO */

#if defined(EVENT_OBJECT_MOVEMENT_MAKE_OBJECT_TEMPLATE_WITH_CALLBACK_INDEX)
typedef unsigned short u16;

struct SpriteCompat;
struct SpriteTemplateCompat;

typedef void (*SpriteCallbackCompat)(struct SpriteCompat *);

extern SpriteCallbackCompat const sMovementTypeCallbacks[];

extern void MakeObjectTemplateFromEventObjectGraphicsInfo(
    u16 graphicsId,
    SpriteCallbackCompat callback,
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables);

void MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex(
    u16 graphicsId,
    u16 movementType,
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables)
{
    MakeObjectTemplateFromEventObjectGraphicsInfo(
        graphicsId,
        sMovementTypeCallbacks[movementType],
        spriteTemplate,
        subspriteTables);
}
#endif /* EVENT_OBJECT_MOVEMENT_MAKE_OBJECT_TEMPLATE_WITH_CALLBACK_INDEX */

#if defined(EVENT_OBJECT_MOVEMENT_MAKE_SPRITE_TEMPLATE_FROM_OBJECT_EVENT_TEMPLATE)
typedef unsigned char u8;

struct SpriteTemplateCompat
{
    unsigned short tileTag;
    unsigned short paletteTag;
    const void *oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    void (*callback)(void *);
};

struct ObjectEventTemplateCompat
{
    u8 localId;
    u8 graphicsId;
    u8 kind;
    u8 padding03;
    short x;
    short y;
    u8 elevation;
    u8 movementType;
};

extern void MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex(
    unsigned short graphicsId,
    unsigned short movementType,
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables);

void MakeSpriteTemplateFromObjectEventTemplate(
    const struct ObjectEventTemplateCompat *objectEventTemplate,
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables)
{
    MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex(
        objectEventTemplate->graphicsId,
        objectEventTemplate->movementType,
        spriteTemplate,
        subspriteTables);
}
#endif /* EVENT_OBJECT_MOVEMENT_MAKE_SPRITE_TEMPLATE_FROM_OBJECT_EVENT_TEMPLATE */

#if defined(EVENT_OBJECT_MOVEMENT_ADD_PSEUDO_EVENT_OBJECT)
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteTemplateCompat;

struct SpriteCompat
{
    struct OamDataCompat oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    const struct SpriteTemplateCompat *template;
    const void *subspriteTables;
    void (*callback)(struct SpriteCompat *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 animLoopCounter;
    s16 data[8];
    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags_3:1;
    u16 flags_4:1;
    u16 flags_5:1;
    u16 flags_6:1;
    u16 flags_7:1;
    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;
    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataCompat *oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    void (*callback)(struct SpriteCompat *);
};

extern struct SpriteCompat gSprites[65];

extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern void MakeObjectTemplateFromEventObjectGraphicsInfo(
    u16 graphicsId,
    void (*callback)(struct SpriteCompat *),
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables);
extern void LoadEventObjectPalette(u16 paletteTag);
extern u8 CreateSprite(
    const struct SpriteTemplateCompat *template,
    s16 x,
    s16 y,
    u8 subpriority);
extern void SetSubspriteTables(struct SpriteCompat *sprite, const void *subspriteTables);


u8 AddPseudoEventObject(u16 graphicsId, void (*callback)(struct SpriteCompat *), s16 x, s16 y, u8 subpriority)
{
    struct SpriteTemplateCompat *spriteTemplate;
    const void *subspriteTables;
    struct SpriteCompat *sprite;
    u8 spriteId;

    spriteTemplate = Alloc(sizeof(struct SpriteTemplateCompat));
    MakeObjectTemplateFromEventObjectGraphicsInfo(graphicsId, callback, spriteTemplate, &subspriteTables);
    if (spriteTemplate->paletteTag != 0xFFFF)
        LoadEventObjectPalette(spriteTemplate->paletteTag);

    spriteId = CreateSprite(spriteTemplate, x, y, subpriority);
    Free(spriteTemplate);

    if (spriteId != 64 && subspriteTables != 0)
    {
        sprite = &gSprites[spriteId];
        SetSubspriteTables(sprite, subspriteTables);
        sprite->subspriteMode = 2;
    }

    return spriteId;
}
#endif /* EVENT_OBJECT_MOVEMENT_ADD_PSEUDO_EVENT_OBJECT */

#if defined(EVENT_OBJECT_MOVEMENT_SPRITE_NEW)
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteTemplateCompat;

struct SpriteCompat
{
    struct OamDataCompat oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    const struct SpriteTemplateCompat *template;
    const void *subspriteTables;
    void (*callback)(struct SpriteCompat *);

    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;

    u8 animNum;
    u8 animCmdIndex;
    u8 animDelayCounter:6;
    u8 animPaused:1;
    u8 affineAnimPaused:1;
    u8 animLoopCounter;

    s16 data[8];

    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags_3:1;
    u16 flags_4:1;
    u16 flags_5:1;
    u16 flags_6:1;
    u16 flags_7:1;
    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;

    u16 sheetTileStart;

    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataCompat *oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    void (*callback)(struct SpriteCompat *);
};

struct ObjectEventGraphicsInfoCompat
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
    u16 padding0E;
    const struct OamDataCompat *oam;
    const void *subspriteTables;
    const void *anims;
    const void *images;
    const void *affineAnims;
};

extern struct SpriteCompat gSprites[65];

extern const struct ObjectEventGraphicsInfoCompat *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void UpdateEventObjectSpriteSubpriorityAndVisibility(struct SpriteCompat *sprite);
extern void MakeObjectTemplateFromEventObjectGraphicsInfo(
    u8 graphicsId,
    void (*callback)(struct SpriteCompat *),
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables);
extern void SetSpritePosToOffsetMapCoords(s16 *x, s16 *y, s16 xOffset, s16 yOffset);
extern u8 CreateSpriteAtEnd(const struct SpriteTemplateCompat *template, s16 x, s16 y, u8 subpriority);
extern void LoadSpecialObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void _PatchObjectPalette(u16 paletteTag, u8 paletteSlot);
extern void SetSubspriteTables(struct SpriteCompat *sprite, const void *subspriteTables);
extern void InitObjectPriorityByZCoord(struct SpriteCompat *sprite, u8 elevation);
extern void SetObjectSubpriorityByZCoord(u8 elevation, struct SpriteCompat *sprite, u8 subpriority);
extern u8 GetFaceDirectionAnimNum(u8 direction);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);


u8 sprite_new(u8 graphicsId, u8 virtualObjId, s16 x, s16 y, u8 elevation, u8 direction)
{
    u8 spriteId;
    struct SpriteCompat *sprite;
    struct SpriteTemplateCompat spriteTemplate;
    const void *subspriteTables;
    const struct ObjectEventGraphicsInfoCompat *graphicsInfo;

    graphicsInfo = GetEventObjectGraphicsInfo(graphicsId);
    MakeObjectTemplateFromEventObjectGraphicsInfo(
        graphicsId,
        UpdateEventObjectSpriteSubpriorityAndVisibility,
        &spriteTemplate,
        &subspriteTables);
    *(u16 *)&spriteTemplate.paletteTag = 0xFFFF;
    x += 7;
    y += 7;
    SetSpritePosToOffsetMapCoords(&x, &y, 8, 16);
    spriteId = CreateSpriteAtEnd(&spriteTemplate, x, y, 0);
    if (spriteId != 64)
    {
        sprite = &gSprites[spriteId];
        sprite->centerToCornerVecX = -(graphicsInfo->width >> 1);
        sprite->centerToCornerVecY = -(graphicsInfo->height >> 1);
        sprite->y += sprite->centerToCornerVecY;
        sprite->oam.paletteNum = graphicsInfo->paletteSlot;
        if (sprite->oam.paletteNum >= 16)
            sprite->oam.paletteNum -= 16;

        sprite->coordOffsetEnabled = 1;
        sprite->data[0] = virtualObjId;
        sprite->data[1] = elevation;

        if (graphicsInfo->paletteSlot == 10)
            LoadSpecialObjectReflectionPalette(graphicsInfo->paletteTag, graphicsInfo->paletteSlot);
        else if (graphicsInfo->paletteSlot >= 16)
            _PatchObjectPalette(graphicsInfo->paletteTag, graphicsInfo->paletteSlot | 0xF0);

        if (subspriteTables != 0)
        {
            SetSubspriteTables(sprite, subspriteTables);
            sprite->subspriteMode = 2;
        }

        InitObjectPriorityByZCoord(sprite, elevation);
        SetObjectSubpriorityByZCoord(elevation, sprite, 1);
        StartSpriteAnim(sprite, GetFaceDirectionAnimNum(direction));
    }

    return spriteId;
}
#endif /* EVENT_OBJECT_MOVEMENT_SPRITE_NEW */

#if defined(EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECTS)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

struct Coords16Compat
{
    s16 x;
    s16 y;
};

struct WarpDataCompat
{
    signed char mapGroup;
    signed char mapNum;
    signed char warpId;
    s16 x;
    s16 y;
};

struct ObjectEventTemplateCompat
{
    u8 localId;
    u8 graphicsId;
    u8 kind;
    u8 padding03;
    s16 x;
    s16 y;
    u8 elevation;
    u8 movementType;
    u16 movementRangeX:4;
    u16 movementRangeY:4;
    u16 padding0A:8;
    u16 trainerType;
    u16 trainerRange_berryTreeId;
    const u8 *script;
    u16 flagId;
    u16 padding16;
};

struct SaveBlock1Compat
{
    struct Coords16Compat pos;
    struct WarpDataCompat location;
    u8 padding0C[0x0C70 - 0x0C];
    struct ObjectEventTemplateCompat objectEventTemplates[64];
};

struct MapEventsCompat
{
    u8 objectEventCount;
    u8 warpCount;
    u8 coordEventCount;
    u8 bgEventCount;
    const struct ObjectEventTemplateCompat *objectEvents;
    const void *warps;
    const void *coordEvents;
    const void *bgEvents;
};

struct MapHeaderCompat
{
    const void *mapLayout;
    const struct MapEventsCompat *events;
};

extern struct SaveBlock1Compat *gSaveBlock1Ptr;
extern struct MapHeaderCompat gMapHeader;

extern u8 InBattlePyramid(void);
extern u8 GetNumBattlePyramidEventObjects(void);
extern u32 InTrainerHill(void);
extern u8 FlagGet(u16 id);
extern u8 TrySpawnEventObjectTemplate(
    const struct ObjectEventTemplateCompat *objectEventTemplate,
    u8 mapNum,
    u8 mapGroup,
    s16 cameraX,
    s16 cameraY);

void TrySpawnEventObjects(s16 cameraX, s16 cameraY)
{
    u8 i;
    u8 objectCount;

    if (gMapHeader.events != 0)
    {
        s16 left = gSaveBlock1Ptr->pos.x - 2;
        s16 right = gSaveBlock1Ptr->pos.x + 17;
        s16 top = gSaveBlock1Ptr->pos.y;
        s16 bottom = gSaveBlock1Ptr->pos.y + 16;

        if (InBattlePyramid() != 0)
            objectCount = GetNumBattlePyramidEventObjects();
        else if (InTrainerHill())
            objectCount = 2;
        else
            objectCount = gMapHeader.events->objectEventCount;

        for (i = 0; i < objectCount; i++)
        {
            struct ObjectEventTemplateCompat *template = &gSaveBlock1Ptr->objectEventTemplates[i];
            s16 npcX = template->x + 7;
            s16 npcY = template->y + 7;

            if (top <= npcY && bottom >= npcY && left <= npcX && right >= npcX
             && !FlagGet(template->flagId))
                TrySpawnEventObjectTemplate(
                    template,
                    gSaveBlock1Ptr->location.mapNum,
                    gSaveBlock1Ptr->location.mapGroup,
                    cameraX,
                    cameraY);
        }
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_TRY_SPAWN_EVENT_OBJECTS */

#if defined(EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECTS_OUTSIDE_VIEW)
typedef unsigned char u8;
typedef unsigned int u32;

struct LinkPlayerObjectEventCompat
{
    u8 active;
    u8 linkPlayerId;
    u8 objEventId;
    u8 movementMode;
};

struct ObjectEventCompat
{
    u32 active:1;
    u32 restFlagsByte0:7;
    u32 restFlagsByte1:8;
    u32 isPlayer:1;
    u32 restFlags:15;
    u8 rest04[0x20];
};

extern struct LinkPlayerObjectEventCompat gLinkPlayerObjectEvents[4];
extern struct ObjectEventCompat gObjectEvents[];
extern void RemoveEventObjectIfOutsideView(struct ObjectEventCompat *objectEvent);

void RemoveEventObjectsOutsideView(void)
{
    u8 i;
    u8 j;
    u8 isActiveLinkPlayer;

    for (i = 0; i < 16; i++)
    {
        for (j = 0, isActiveLinkPlayer = 0; j < 4; j++)
        {
            if (gLinkPlayerObjectEvents[j].active && i == gLinkPlayerObjectEvents[j].objEventId)
                isActiveLinkPlayer = 1;
        }

        if (!isActiveLinkPlayer)
        {
            struct ObjectEventCompat *objectEvent = &gObjectEvents[i];

            if (objectEvent->active && !objectEvent->isPlayer)
                RemoveEventObjectIfOutsideView(objectEvent);
        }
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECTS_OUTSIDE_VIEW */

#if defined(EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_IF_OUTSIDE_VIEW)
typedef signed short s16;
typedef unsigned char u8;

struct Coords16Compat
{
    s16 x;
    s16 y;
};

struct SaveBlock1Compat
{
    struct Coords16Compat pos;
};

extern struct SaveBlock1Compat *gSaveBlock1Ptr;

struct ObjectEventCompat
{
    u8 pad00[0x0C];
    struct Coords16Compat initialCoords;
    struct Coords16Compat currentCoords;
};

extern void RemoveEventObject(struct ObjectEventCompat *objectEvent);

void RemoveEventObjectIfOutsideView(struct ObjectEventCompat *objectEvent)
{
    s16 left = gSaveBlock1Ptr->pos.x - 2;
    s16 right = gSaveBlock1Ptr->pos.x + 17;
    s16 top = gSaveBlock1Ptr->pos.y;
    s16 bottom = gSaveBlock1Ptr->pos.y + 16;

    if (objectEvent->currentCoords.x >= left && objectEvent->currentCoords.x <= right
     && objectEvent->currentCoords.y >= top && objectEvent->currentCoords.y <= bottom)
        return;
    if (objectEvent->initialCoords.x >= left && objectEvent->initialCoords.x <= right
     && objectEvent->initialCoords.y >= top && objectEvent->initialCoords.y <= bottom)
        return;
    RemoveEventObject(objectEvent);
}
#endif /* EVENT_OBJECT_MOVEMENT_REMOVE_EVENT_OBJECT_IF_OUTSIDE_VIEW */

#if defined(EVENT_OBJECT_MOVEMENT_SPAWN_OBJECT_EVENTS_ON_RETURN_TO_FIELD)
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

extern void ClearPlayerAvatarInfo(void);
extern void SpawnObjectEventOnReturnToField(u8 objectEventId, s16 x, s16 y);
extern void CreateReflectionEffectSprites(void);

struct ObjectEventCompat
{
    u32 active:1;
    u32 restFlags:31;
    u8 rest04[0x20];
};

extern struct ObjectEventCompat gObjectEvents[];

void SpawnObjectEventsOnReturnToField(s16 x, s16 y)
{
    u8 i;

    ClearPlayerAvatarInfo();
    for (i = 0; i < 16; i++)
    {
        if (gObjectEvents[i].active)
            SpawnObjectEventOnReturnToField(i, x, y);
    }
    CreateReflectionEffectSprites();
}
#endif /* EVENT_OBJECT_MOVEMENT_SPAWN_OBJECT_EVENTS_ON_RETURN_TO_FIELD */

#if defined(EVENT_OBJECT_MOVEMENT_SPAWN_OBJECT_EVENT_ON_RETURN_TO_FIELD)
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

struct Coords16Compat
{
    s16 x;
    s16 y;
};

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteFrameImageCompat
{
    const void *data;
    u16 size;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamDataCompat *oam;
    const void *anims;
    const struct SpriteFrameImageCompat *images;
    const void *affineAnims;
    void (*callback)(void *);
};

struct ObjectEventGraphicsInfoCompat
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
    u8 pad0E[2];
    const struct OamDataCompat *oam;
    const void *subspriteTables;
    const void *anims;
    const struct SpriteFrameImageCompat *images;
    const void *affineAnims;
};

struct LinkPlayerObjectEventCompat
{
    u8 active;
    u8 linkPlayerId;
    u8 objEventId;
    u8 movementMode;
};

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;

    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;

    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;

    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 restFlags:4;

    u8 spriteId;
    u8 graphicsId;
    u8 movementType;
    u8 trainerType;
    u8 localId;
    u8 mapNum;
    u8 mapGroup;
    u8 currentElevation:4;
    u8 previousElevation:4;
    struct Coords16Compat initialCoords;
    struct Coords16Compat currentCoords;
    struct Coords16Compat previousCoords;
    u16 facingDirection:4;
    u16 movementDirection:4;
    u16 range:8;
    u8 fieldEffectSpriteId;
    u8 warpArrowSpriteId;
    u8 movementActionId;
    u8 trainerRange_berryTreeId;
    u8 currentMetatileBehavior;
    u8 previousMetatileBehavior;
    u8 previousMovementDirection;
    u8 directionSequenceIndex;
    u8 playerCopyableMovement;
    u8 pad23;
};

struct SpriteCompat
{
    struct OamDataCompat oam;
    const void *anims;
    const struct SpriteFrameImageCompat *images;
    const void *affineAnims;
    const struct SpriteTemplateCompat *template;
    const void *subspriteTables;
    void (*callback)(void *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 animNum;
    u8 animCmdIndex;
    u8 animFlags;
    u8 animLoopCounter;
    s16 data[8];
    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags3:1;
    u16 flags4:1;
    u16 flags5:1;
    u16 flags6:1;
    u16 flags7:1;
    u16 hFlip:1;
    u16 vFlip:1;
    u16 animBeginning:1;
    u16 affineAnimBeginning:1;
    u16 animEnded:1;
    u16 affineAnimEnded:1;
    u16 usingSheet:1;
    u16 anchored:1;
    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};

extern struct LinkPlayerObjectEventCompat gLinkPlayerObjectEvents[4];
extern struct ObjectEventCompat gObjectEvents[];
extern struct SpriteCompat gSprites[];

extern const struct ObjectEventGraphicsInfoCompat *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex(
    u16 graphicsId,
    u16 movementType,
    struct SpriteTemplateCompat *spriteTemplate,
    const void **subspriteTables);
extern void LoadPlayerObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void LoadSpecialObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void _PatchObjectPalette(u16 paletteTag, u8 paletteSlot);
extern u8 CreateSprite(const struct SpriteTemplateCompat *spriteTemplate, s16 x, s16 y, u8 subpriority);
extern void GetMapCoordsFromSpritePos(s16 x, s16 y, s16 *destX, s16 *destY);
extern void SetPlayerAvatarEventObjectIdAndObjectId(u8 objectEventId, u8 spriteId);
extern u8 CreateWarpArrowSprite(void);
extern void SetSubspriteTables(struct SpriteCompat *sprite, const void *subspriteTables);
extern u8 GetFaceDirectionAnimNum(u8 direction);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
extern void ResetObjectEventFldEffData(struct ObjectEventCompat *objectEvent);
extern void SetObjectSubpriorityByZCoord(u8 elevation, struct SpriteCompat *sprite, u8 subpriority);

void SpawnObjectEventOnReturnToField(u8 objectEventId, s16 x, s16 y)
{
    u8 i;
    u8 paletteSlot;
    struct SpriteCompat *sprite;
    struct ObjectEventCompat *objectEvent;
    struct SpriteTemplateCompat spriteTemplate;
    struct SpriteFrameImageCompat spriteFrameImage;
    const void *subspriteTables;
    const struct ObjectEventGraphicsInfoCompat *graphicsInfo;

    for (i = 0; i < 4; i++)
    {
        if (gLinkPlayerObjectEvents[i].active && objectEventId == gLinkPlayerObjectEvents[i].objEventId)
            return;
    }

    objectEvent = &gObjectEvents[objectEventId];
    subspriteTables = 0;
    graphicsInfo = GetEventObjectGraphicsInfo(objectEvent->graphicsId);
    spriteFrameImage.size = graphicsInfo->size;
    MakeObjectTemplateFromEventObjectGraphicsInfoWithCallbackIndex(
        objectEvent->graphicsId, objectEvent->movementType, &spriteTemplate, &subspriteTables);
    spriteTemplate.images = &spriteFrameImage;

    *(u16 *)&spriteTemplate.paletteTag = 0xFFFF;
    paletteSlot = graphicsInfo->paletteSlot;
    if (paletteSlot == 0)
    {
        LoadPlayerObjectReflectionPalette(graphicsInfo->paletteTag, graphicsInfo->paletteSlot);
    }
    else if (paletteSlot == 10)
    {
        LoadSpecialObjectReflectionPalette(graphicsInfo->paletteTag, graphicsInfo->paletteSlot);
    }
    else if (paletteSlot >= 16)
    {
        paletteSlot -= 16;
        _PatchObjectPalette(graphicsInfo->paletteTag, paletteSlot);
    }
    *(u16 *)&spriteTemplate.paletteTag = 0xFFFF;

    i = CreateSprite(&spriteTemplate, 0, 0, 0);
    if (i != 64)
    {
        sprite = &gSprites[i];
        GetMapCoordsFromSpritePos(
            x + objectEvent->currentCoords.x,
            y + objectEvent->currentCoords.y,
            &sprite->x,
            &sprite->y);
        sprite->centerToCornerVecX = -(graphicsInfo->width >> 1);
        sprite->centerToCornerVecY = -(graphicsInfo->height >> 1);
        sprite->x += 8;
        sprite->y += 16 + sprite->centerToCornerVecY;
        sprite->images = graphicsInfo->images;
        if (objectEvent->movementType == 11)
        {
            SetPlayerAvatarEventObjectIdAndObjectId(objectEventId, i);
            objectEvent->warpArrowSpriteId = CreateWarpArrowSprite();
        }
        if (subspriteTables != 0)
            SetSubspriteTables(sprite, subspriteTables);

        sprite->oam.paletteNum = paletteSlot;
        sprite->coordOffsetEnabled = 1;
        sprite->data[0] = objectEventId;
        objectEvent->spriteId = i;
        if (!objectEvent->inanimate && objectEvent->movementType != 11)
            StartSpriteAnim(sprite, GetFaceDirectionAnimNum(objectEvent->facingDirection));

        ResetObjectEventFldEffData(objectEvent);
        SetObjectSubpriorityByZCoord(objectEvent->previousElevation, sprite, 1);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_SPAWN_OBJECT_EVENT_ON_RETURN_TO_FIELD */

#if defined(EVENT_OBJECT_MOVEMENT_RESET_OBJECT_EVENT_FLD_EFF_DATA)
typedef unsigned char u8;
typedef unsigned int u32;

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 restFlags:8;
    u8 rest04[0x20];
};

extern void EventObjectClearHeldMovement(struct ObjectEventCompat *objectEvent);

void ResetObjectEventFldEffData(struct ObjectEventCompat *objectEvent)
{
    objectEvent->singleMovementActive = 0;
    objectEvent->triggerGroundEffectsOnMove = 1;
    objectEvent->hasShadow = 0;
    objectEvent->hasReflection = 0;
    objectEvent->inShortGrass = 0;
    objectEvent->inShallowFlowingWater = 0;
    objectEvent->inSandPile = 0;
    objectEvent->inHotSprings = 0;
    EventObjectClearHeldMovement(objectEvent);
}
#endif /* EVENT_OBJECT_MOVEMENT_RESET_OBJECT_EVENT_FLD_EFF_DATA */

#if defined(EVENT_OBJECT_MOVEMENT_SET_PLAYER_AVATAR_EVENT_OBJECT_ID_AND_OBJECT_ID)
typedef unsigned char u8;

struct PlayerAvatarCompat
{
    u8 flags;
    u8 transitionFlags;
    u8 runningState;
    u8 tileTransitionState;
    u8 spriteId;
    u8 objectEventId;
    u8 preventStep;
    u8 gender;
};

struct ObjectEventCompat
{
    u8 flags[4];
    u8 spriteId;
    u8 graphicsId;
    u8 rest06[0x1e];
};

extern struct PlayerAvatarCompat gPlayerAvatar;
extern struct ObjectEventCompat gObjectEvents[];
extern u8 GetPlayerAvatarGenderByGraphicsId(u8 graphicsId);
extern void SetPlayerAvatarExtraStateTransition(u8 graphicsId, u8 transitionFlag);

void SetPlayerAvatarEventObjectIdAndObjectId(u8 objectEventId, u8 spriteId)
{
    gPlayerAvatar.objectEventId = objectEventId;
    gPlayerAvatar.spriteId = spriteId;
    gPlayerAvatar.gender = GetPlayerAvatarGenderByGraphicsId(gObjectEvents[objectEventId].graphicsId);
    SetPlayerAvatarExtraStateTransition(gObjectEvents[objectEventId].graphicsId, 0x20);
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_PLAYER_AVATAR_EVENT_OBJECT_ID_AND_OBJECT_ID */

#if defined(EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_SET_GRAPHICS_ID)
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteCompat
{
    struct OamDataCompat oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    const void *template;
    const void *subspriteTables;
    void (*callback)(void);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 rest2A[0x1A];
};

struct ObjectEventGraphicsInfoCompat
{
    u16 tileTag;
    u16 paletteTag;
    u16 reflectionPaletteTag;
    u16 size;
    s16 width;
    s16 height;
    u8 paletteSlot:4;
    u8 shadowSize:2;
    u8 inanimate:1;
    u8 disableReflectionPaletteLoad:1;
    u8 tracks;
    u8 pad0E[2];
    const struct OamDataCompat *oam;
    const void *subspriteTables;
    const void *anims;
    const void *images;
    const void *affineAnims;
};

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 restFlags:16;
    u8 spriteId;
    u8 graphicsId;
    u8 pad06[0x0A];
    s16 currentX;
    s16 currentY;
    u8 rest14[0x10];
};

extern struct SpriteCompat gSprites[];
extern const struct ObjectEventGraphicsInfoCompat *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void PatchObjectPalette(u16 paletteTag, u8 paletteSlot);
extern void LoadSpecialObjectReflectionPalette(u16 paletteTag, u8 paletteSlot);
extern void _PatchObjectPalette(u16 paletteTag, u8 paletteSlot);
extern void SetSpritePosToMapCoords(s16 x, s16 y, s16 *spriteX, s16 *spriteY);
extern void CameraObjectReset1(void);

void EventObjectSetGraphicsId(struct ObjectEventCompat *objectEvent, u8 graphicsId)
{
    const struct ObjectEventGraphicsInfoCompat *graphicsInfo;
    struct SpriteCompat *sprite;
    u8 paletteSlot;

    graphicsInfo = GetEventObjectGraphicsInfo(graphicsId);
    sprite = &gSprites[objectEvent->spriteId];
    paletteSlot = graphicsInfo->paletteSlot;
    if (paletteSlot == 0)
    {
        PatchObjectPalette(graphicsInfo->paletteTag, graphicsInfo->paletteSlot);
    }
    else if (paletteSlot == 10)
    {
        LoadSpecialObjectReflectionPalette(graphicsInfo->paletteTag, graphicsInfo->paletteSlot);
    }
    else if (paletteSlot >= 16)
    {
        paletteSlot -= 16;
        _PatchObjectPalette(graphicsInfo->paletteTag, paletteSlot);
    }
    sprite->oam.shape = graphicsInfo->oam->shape;
    sprite->oam.size = graphicsInfo->oam->size;
    sprite->images = graphicsInfo->images;
    sprite->anims = graphicsInfo->anims;
    sprite->subspriteTables = graphicsInfo->subspriteTables;
    sprite->oam.paletteNum = paletteSlot;
    objectEvent->inanimate = graphicsInfo->inanimate;
    objectEvent->graphicsId = graphicsId;
    SetSpritePosToMapCoords(objectEvent->currentX, objectEvent->currentY, &sprite->x, &sprite->y);
    sprite->centerToCornerVecX = -(graphicsInfo->width >> 1);
    sprite->centerToCornerVecY = -(graphicsInfo->height >> 1);
    sprite->x += 8;
    sprite->y += 16 + sprite->centerToCornerVecY;
    if (objectEvent->trackedByCamera)
        CameraObjectReset1();
}
#endif /* EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_SET_GRAPHICS_ID */

#if defined(EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_SET_GRAPHICS_ID_BY_LOCAL_ID_AND_MAP)
typedef unsigned char u8;

struct ObjectEventCompat
{
    u8 raw[0x24];
};

extern struct ObjectEventCompat gObjectEvents[];
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern void EventObjectSetGraphicsId(struct ObjectEventCompat *objectEvent, u8 graphicsId);

void EventObjectSetGraphicsIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 graphicsId)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId))
        EventObjectSetGraphicsId(&gObjectEvents[objectEventId], graphicsId);
}
#endif /* EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_SET_GRAPHICS_ID_BY_LOCAL_ID_AND_MAP */

#if defined(EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_TURN)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 restFlags:16;
    u8 spriteId;
    u8 rest05[0x13];
    u16 facingDirection:4;
    u16 movementDirection:4;
    u16 range:8;
};

struct SpriteCompat
{
    u8 raw[0x44];
};

extern struct SpriteCompat gSprites[];
extern void SetEventObjectDirection(struct ObjectEventCompat *objectEvent, u8 direction);
extern u8 GetFaceDirectionAnimNum(u8 direction);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
extern void SeekSpriteAnim(struct SpriteCompat *sprite, u8 animCmdIndex);

void EventObjectTurn(struct ObjectEventCompat *objectEvent, u8 direction)
{
    SetEventObjectDirection(objectEvent, direction);
    if (!objectEvent->inanimate)
    {
        StartSpriteAnim(&gSprites[objectEvent->spriteId], GetFaceDirectionAnimNum(objectEvent->facingDirection));
        SeekSpriteAnim(&gSprites[objectEvent->spriteId], 0);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_TURN */

#if defined(EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_TURN_BY_LOCAL_ID_AND_MAP)
typedef unsigned char u8;

struct ObjectEventCompat
{
    u8 raw[0x24];
};

extern struct ObjectEventCompat gObjectEvents[];
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern void EventObjectTurn(struct ObjectEventCompat *objectEvent, u8 direction);

void EventObjectTurnByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 direction)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId))
        EventObjectTurn(&gObjectEvents[objectEventId], direction);
}
#endif /* EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_TURN_BY_LOCAL_ID_AND_MAP */

#if defined(EVENT_OBJECT_MOVEMENT_PLAYER_OBJECT_TURN)
typedef unsigned char u8;

struct ObjectEventCompat
{
    u8 raw[0x24];
};

struct PlayerAvatarCompat
{
    u8 flags;
    u8 transitionFlags;
    u8 runningState;
    u8 tileTransitionState;
    u8 spriteId;
    u8 objectEventId;
};

extern struct ObjectEventCompat gObjectEvents[];
extern void EventObjectTurn(struct ObjectEventCompat *objectEvent, u8 direction);

void PlayerObjectTurn(struct PlayerAvatarCompat *playerAvatar, u8 direction)
{
    EventObjectTurn(&gObjectEvents[playerAvatar->objectEventId], direction);
}
#endif /* EVENT_OBJECT_MOVEMENT_PLAYER_OBJECT_TURN */

#if defined(EVENT_OBJECT_MOVEMENT_GET_BERRY_TREE_GRAPHICS)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define BERRY_STAGE_NO_BERRY_LOCAL 0
#define LAST_BERRY_TYPE_LOCAL 43

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 padding:4;
    u8 rest04[0x19];
    u8 trainerRange_berryTreeId;
};

struct OamDataCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;
    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct SpriteFrameImageCompat
{
    const void *data;
    u16 size;
};

struct SpriteCompat
{
    struct OamDataCompat oam;
    u8 pad08[4];
    const struct SpriteFrameImageCompat *images;
    u8 pad10[0x2e];
    u16 inUse:1;
    u16 coordOffsetEnabled:1;
    u16 invisible:1;
    u16 flags_3:1;
    u16 flags_4:1;
    u16 flags_5:1;
    u16 flags_6:1;
    u16 flags_7:1;
    u16 upperFlags:8;
};

extern u8 GetStageByBerryTreeId(u8 berryTreeId);
extern u8 GetBerryTypeByBerryTreeId(u8 berryTreeId);
extern void EventObjectSetGraphicsId(struct ObjectEventCompat *objectEvent, u8 graphicsId);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
extern const u8 *const gBerryTreeObjectEventGraphicsIdTablePointers[];
extern const struct SpriteFrameImageCompat *const gBerryTreePicTablePointers[];
extern const u8 *const gBerryTreePaletteSlotTablePointers[];

void get_berry_tree_graphics(struct ObjectEventCompat *objectEvent, struct SpriteCompat *sprite)
{
    u8 berryStage;
    u8 berryId;

    objectEvent->invisible = 1;
    sprite->invisible = 1;
    berryStage = GetStageByBerryTreeId(objectEvent->trainerRange_berryTreeId);
    if (berryStage != BERRY_STAGE_NO_BERRY_LOCAL)
    {
        objectEvent->invisible = 0;
        sprite->invisible = 0;
        berryId = GetBerryTypeByBerryTreeId(objectEvent->trainerRange_berryTreeId) - 1;
        berryStage--;
        if (berryId > LAST_BERRY_TYPE_LOCAL)
            berryId = 0;

        EventObjectSetGraphicsId(objectEvent, gBerryTreeObjectEventGraphicsIdTablePointers[berryId][berryStage]);
        sprite->images = gBerryTreePicTablePointers[berryId];
        sprite->oam.paletteNum = gBerryTreePaletteSlotTablePointers[berryId][berryStage];
        StartSpriteAnim(sprite, berryStage);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_BERRY_TREE_GRAPHICS */

#if defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_GRAPHICS_INFO)
typedef unsigned char u8;

#define OBJ_EVENT_GFX_VARS_LOCAL 240
#define OBJ_EVENT_GFX_BARD_LOCAL 69
#define NUM_OBJ_EVENT_GFX_LOCAL 239
#define OBJ_EVENT_GFX_NINJA_BOY_LOCAL 5

struct ObjectEventGraphicsInfoCompat;

extern u8 VarGetEventObjectGraphicsId(u8 graphicsId);
extern u8 GetCurrentMauvilleOldMan(void);
extern const struct ObjectEventGraphicsInfoCompat *const gMauvilleOldManGraphicsInfoPointers[];
extern const struct ObjectEventGraphicsInfoCompat *const gObjectEventGraphicsInfoPointers[];

const struct ObjectEventGraphicsInfoCompat *GetEventObjectGraphicsInfo(u8 graphicsId)
{
    u8 bard;

    if (graphicsId >= OBJ_EVENT_GFX_VARS_LOCAL)
        graphicsId = VarGetEventObjectGraphicsId(graphicsId - OBJ_EVENT_GFX_VARS_LOCAL);

    if (graphicsId == OBJ_EVENT_GFX_BARD_LOCAL)
    {
        bard = GetCurrentMauvilleOldMan();
        return gMauvilleOldManGraphicsInfoPointers[bard];
    }

    if (graphicsId >= NUM_OBJ_EVENT_GFX_LOCAL)
        graphicsId = OBJ_EVENT_GFX_NINJA_BOY_LOCAL;

    return gObjectEventGraphicsInfoPointers[graphicsId];
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_GRAPHICS_INFO */

#if defined(EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_DYNAMIC_GRAPHICS_ID)
typedef unsigned char u8;

#define OBJ_EVENT_GFX_VARS_LOCAL 240

struct ObjectEventGraphicsCompat
{
    u8 flags[4];
    u8 spriteId;
    u8 graphicsId;
};

extern u8 VarGetEventObjectGraphicsId(u8 graphicsId);

void SetEventObjectDynamicGraphicsId(struct ObjectEventGraphicsCompat *objectEvent)
{
    if (objectEvent->graphicsId >= OBJ_EVENT_GFX_VARS_LOCAL)
        objectEvent->graphicsId = VarGetEventObjectGraphicsId(objectEvent->graphicsId - OBJ_EVENT_GFX_VARS_LOCAL);
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_DYNAMIC_GRAPHICS_ID */

#if defined(EVENT_OBJECT_MOVEMENT_NPC_BY_LOCAL_ID_AND_MAP_SET_FIELD_1_BIT_X20)
typedef unsigned char u8;
typedef unsigned int u32;

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 padding:4;
    u8 rest[32];
};

extern struct ObjectEventCompat gObjectEvents[];
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);

void npc_by_local_id_and_map_set_field_1_bit_x20(u8 localId, u8 mapNum, u8 mapGroup, u8 invisible)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId))
        gObjectEvents[objectEventId].invisible = invisible;
}
#endif /* EVENT_OBJECT_MOVEMENT_NPC_BY_LOCAL_ID_AND_MAP_SET_FIELD_1_BIT_X20 */

#if defined(EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_GET_LOCAL_ID_AND_MAP)
typedef unsigned char u8;

struct ObjectEventCompat
{
    u8 flags[4];
    u8 spriteId;
    u8 graphicsId;
    u8 movementType;
    u8 trainerType;
    u8 localId;
    u8 mapNum;
    u8 mapGroup;
    u8 rest[25];
};

void EventObjectGetLocalIdAndMap(struct ObjectEventCompat *objectEvent, void *localId, void *mapNum, void *mapGroup)
{
    *(u8 *)(localId) = objectEvent->localId;
    *(u8 *)(mapNum) = objectEvent->mapNum;
    *(u8 *)(mapGroup) = objectEvent->mapGroup;
}
#endif /* EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_GET_LOCAL_ID_AND_MAP */

#if defined(EVENT_OBJECT_MOVEMENT_ALLOW_OBJECT_AT_POS_TRIGGER_GROUND_EFFECTS)
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned int u32;

#ifndef OBJECT_EVENTS_COUNT
#define OBJECT_EVENTS_COUNT 16
#endif

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 padding:4;
    u8 rest[32];
};

extern struct ObjectEventCompat gObjectEvents[];
extern u8 GetEventObjectIdByXY(s16 x, s16 y);

void AllowObjectAtPosTriggerGroundEffects(s16 x, s16 y)
{
    u8 objectEventId;
    struct ObjectEventCompat *objectEvent;

    objectEventId = GetEventObjectIdByXY(x, y);
    if (objectEventId != OBJECT_EVENTS_COUNT)
    {
        objectEvent = &gObjectEvents[objectEventId];
        objectEvent->triggerGroundEffectsOnMove = 1;
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_ALLOW_OBJECT_AT_POS_TRIGGER_GROUND_EFFECTS */

#if defined(EVENT_OBJECT_MOVEMENT_SET_OBJECT_SUBPRIORITY)
typedef unsigned char u8;
typedef unsigned int u32;

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 padding:4;
    u8 spriteId;
    u8 rest[31];
};

struct SpriteCompat
{
    u8 pad0[0x43];
    u8 subpriority;
};

extern struct ObjectEventCompat gObjectEvents[];
extern struct SpriteCompat gSprites[];
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);

void SetObjectSubpriority(u8 localId, u8 mapNum, u8 mapGroup, u8 subpriority)
{
    u8 objectEventId;
    struct ObjectEventCompat *objectEvent;
    struct SpriteCompat *sprite;

    if (!TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId))
    {
        objectEvent = &gObjectEvents[objectEventId];
        sprite = &gSprites[objectEvent->spriteId];
        objectEvent->fixedPriority = 1;
        sprite->subpriority = subpriority;
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_OBJECT_SUBPRIORITY */

#if defined(EVENT_OBJECT_MOVEMENT_RESET_OBJECT_SUBPRIORITY)
typedef unsigned char u8;
typedef unsigned int u32;

struct ObjectEventCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 padding:4;
    u8 rest[32];
};

extern struct ObjectEventCompat gObjectEvents[];
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);

void ResetObjectSubpriority(u8 localId, u8 mapNum, u8 mapGroup)
{
    u8 objectEventId;
    struct ObjectEventCompat *objectEvent;

    if (!TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId))
    {
        objectEvent = &gObjectEvents[objectEventId];
        objectEvent->fixedPriority = 0;
        objectEvent->triggerGroundEffectsOnMove = 1;
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_RESET_OBJECT_SUBPRIORITY */

#if defined(EVENT_OBJECT_MOVEMENT_SET_OBJECT_EVENT_SPRITE_POS_BY_LOCAL_ID_AND_MAP)
typedef unsigned char u8;
typedef signed short s16;

struct ObjectEventCompat
{
    u8 flags[4];
    u8 spriteId;
    u8 rest[31];
};

struct SpriteCompat
{
    u8 pad0[0x24];
    s16 x2;
    s16 y2;
    u8 rest[0x1c];
};

extern struct ObjectEventCompat gObjectEvents[];
extern struct SpriteCompat gSprites[];
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);

void SetObjectEventSpritePosByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, s16 x, s16 y)
{
    u8 objectEventId;
    struct SpriteCompat *sprite;

    if (!TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &objectEventId))
    {
        sprite = &gSprites[gObjectEvents[objectEventId].spriteId];
        sprite->x2 = x;
        sprite->y2 = y;
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_OBJECT_EVENT_SPRITE_POS_BY_LOCAL_ID_AND_MAP */

#if defined(EVENT_OBJECT_MOVEMENT_FREE_AND_RESERVE_OBJECT_SPRITE_PALETTES)
typedef unsigned char u8;

extern void FreeAllSpritePalettes(void);
extern u8 gReservedSpritePaletteCount;

void FreeAndReserveObjectSpritePalettes(void)
{
    FreeAllSpritePalettes();
    gReservedSpritePaletteCount = 12;
}
#endif /* EVENT_OBJECT_MOVEMENT_FREE_AND_RESERVE_OBJECT_SPRITE_PALETTES */

#if defined(EVENT_OBJECT_MOVEMENT_LOAD_EVENT_OBJECT_PALETTE)
typedef unsigned char u8;
typedef unsigned short u16;

#define OBJ_EVENT_PAL_TAG_NONE 0x11FF

struct SpritePaletteCompat
{
    const u16 *data;
    u16 tag;
};

extern const struct SpritePaletteCompat sObjectEventSpritePalettes[];
extern u8 FindEventObjectPaletteIndexByTag(u16 tag);
extern u8 LoadSpritePaletteIfTagExists(const struct SpritePaletteCompat *spritePalette);

void LoadEventObjectPalette(u16 paletteTag)
{
    u16 i = FindEventObjectPaletteIndexByTag(paletteTag);

    if (i != OBJ_EVENT_PAL_TAG_NONE)
        LoadSpritePaletteIfTagExists(&sObjectEventSpritePalettes[i]);
}
#endif /* EVENT_OBJECT_MOVEMENT_LOAD_EVENT_OBJECT_PALETTE */

#if defined(EVENT_OBJECT_MOVEMENT_UNUSED_LOAD_EVENT_OBJECT_PALETTE_SET)
typedef unsigned char u8;
typedef unsigned short u16;

#define OBJ_EVENT_PAL_TAG_NONE 0x11FF

extern void LoadEventObjectPalette(u16 paletteTag);

void Unused_LoadEventObjectPaletteSet(u16 *paletteTags)
{
    u8 i;

    for (i = 0; paletteTags[i] != OBJ_EVENT_PAL_TAG_NONE; i++)
        LoadEventObjectPalette(paletteTags[i]);
}
#endif /* EVENT_OBJECT_MOVEMENT_UNUSED_LOAD_EVENT_OBJECT_PALETTE_SET */

#if defined(EVENT_OBJECT_MOVEMENT_LOAD_SPRITE_PALETTE_IF_TAG_EXISTS)
typedef unsigned char u8;
typedef unsigned short u16;

struct SpritePaletteCompat
{
    const u16 *data;
    u16 tag;
};

extern u8 IndexOfSpritePaletteTag(u16 tag);
extern u8 LoadSpritePalette(const struct SpritePaletteCompat *spritePalette);

u8 LoadSpritePaletteIfTagExists(const struct SpritePaletteCompat *spritePalette)
{
    if (IndexOfSpritePaletteTag(spritePalette->tag) != 0xFF)
        return 0xFF;

    return LoadSpritePalette(spritePalette);
}
#endif /* EVENT_OBJECT_MOVEMENT_LOAD_SPRITE_PALETTE_IF_TAG_EXISTS */

#if defined(EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE)
typedef unsigned char u8;
typedef unsigned short u16;

struct SpritePaletteCompat
{
    const u16 *data;
    u16 tag;
};

extern const struct SpritePaletteCompat sObjectEventSpritePalettes[];
extern u8 FindEventObjectPaletteIndexByTag(u16 tag);
extern void LoadPalette(const void *src, u16 destOffset, u16 size);

void PatchObjectPalette(u16 paletteTag, u8 paletteSlot)
{
    u8 paletteIndex = FindEventObjectPaletteIndexByTag(paletteTag);

    LoadPalette(sObjectEventSpritePalettes[paletteIndex].data, 0x100 + paletteSlot * 16, 32);
}
#endif /* EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE */

#if defined(EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE_RANGE)
typedef unsigned char u8;
typedef unsigned short u16;

extern void PatchObjectPalette(u16 tag, u8 slot);

void PatchObjectPaletteRange(const u16 *paletteTags, u8 minSlot, u8 maxSlot)
{
    while (minSlot < maxSlot)
    {
        PatchObjectPalette(*paletteTags, minSlot);
        paletteTags++;
        minSlot++;
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE_RANGE */

#if defined(EVENT_OBJECT_MOVEMENT_FIND_EVENT_OBJECT_PALETTE_INDEX_BY_TAG)
typedef unsigned char u8;
typedef unsigned short u16;

#define OBJ_EVENT_PAL_TAG_NONE 0x11FF

struct SpritePaletteCompat
{
    const u16 *data;
    u16 tag;
};

extern const struct SpritePaletteCompat sObjectEventSpritePalettes[];

u8 FindEventObjectPaletteIndexByTag(u16 tag)
{
    u8 i;

    for (i = 0; sObjectEventSpritePalettes[i].tag != OBJ_EVENT_PAL_TAG_NONE; i++)
    {
        if (sObjectEventSpritePalettes[i].tag == tag)
            return i;
    }
    return 0xFF;
}
#endif /* EVENT_OBJECT_MOVEMENT_FIND_EVENT_OBJECT_PALETTE_INDEX_BY_TAG */

#if defined(EVENT_OBJECT_MOVEMENT_LOAD_PLAYER_OBJECT_REFLECTION_PALETTE)
typedef unsigned char u8;
typedef unsigned short u16;

#define OBJ_EVENT_PAL_TAG_NONE 0x11FF

struct PairedPalettesCompat
{
    u16 tag;
    const u16 *data;
};

extern const struct PairedPalettesCompat sPlayerObjectReflectionPaletteOverrides[];
extern u8 sCurrentReflectionType;
extern const u8 sObjectReflectionPaletteSlots[16];
extern void PatchObjectPalette(u16 tag, u8 slot);

void LoadPlayerObjectReflectionPalette(u16 tag, u8 slot)
{
    u8 i;

    PatchObjectPalette(tag, slot);
    for (i = 0; sPlayerObjectReflectionPaletteOverrides[i].tag != OBJ_EVENT_PAL_TAG_NONE; i++)
    {
        if (sPlayerObjectReflectionPaletteOverrides[i].tag == tag)
        {
            PatchObjectPalette(
                sPlayerObjectReflectionPaletteOverrides[i].data[sCurrentReflectionType],
                sObjectReflectionPaletteSlots[slot]);
            return;
        }
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_LOAD_PLAYER_OBJECT_REFLECTION_PALETTE */

#if defined(EVENT_OBJECT_MOVEMENT_LOAD_SPECIAL_OBJECT_REFLECTION_PALETTE)
typedef unsigned char u8;
typedef unsigned short u16;

#define OBJ_EVENT_PAL_TAG_NONE 0x11FF

struct PairedPalettesCompat
{
    u16 tag;
    const u16 *data;
};

extern u16 sCurrentSpecialObjectPaletteTag;
extern const struct PairedPalettesCompat sSpecialObjectReflectionPaletteOverrides[];
extern u8 sCurrentReflectionType;
extern const u8 sObjectReflectionPaletteSlots[16];
extern void PatchObjectPalette(u16 tag, u8 slot);

void LoadSpecialObjectReflectionPalette(u16 tag, u8 slot)
{
    u8 i;

    sCurrentSpecialObjectPaletteTag = tag;
    PatchObjectPalette(tag, slot);
    for (i = 0; sSpecialObjectReflectionPaletteOverrides[i].tag != OBJ_EVENT_PAL_TAG_NONE; i++)
    {
        if (sSpecialObjectReflectionPaletteOverrides[i].tag == tag)
        {
            PatchObjectPalette(
                sSpecialObjectReflectionPaletteOverrides[i].data[sCurrentReflectionType],
                sObjectReflectionPaletteSlots[slot]);
            return;
        }
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_LOAD_SPECIAL_OBJECT_REFLECTION_PALETTE */

#if defined(EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE_WRAPPER)
typedef unsigned char u8;
typedef unsigned short u16;

extern void PatchObjectPalette(u16 tag, u8 slot);

void _PatchObjectPalette(u16 tag, u8 slot)
{
    PatchObjectPalette(tag, slot);
}
#endif /* EVENT_OBJECT_MOVEMENT_PATCH_OBJECT_PALETTE_WRAPPER */

#if defined(EVENT_OBJECT_MOVEMENT_INCREMENT_EVENT_OBJECT_COORDS)
typedef unsigned char u8;
typedef signed short s16;

struct Coords16IncrementCompat
{
    s16 x;
    s16 y;
};

struct EventObjectIncrementCompat
{
    u8 filler00[0x10];
    struct Coords16IncrementCompat currentCoords;
    struct Coords16IncrementCompat previousCoords;
    u8 filler18[0x0C];
};

void IncrementObjectEventCoords(struct EventObjectIncrementCompat *eventObject, s16 x, s16 y)
{
    eventObject->previousCoords.x = eventObject->currentCoords.x;
    eventObject->previousCoords.y = eventObject->currentCoords.y;
    eventObject->currentCoords.x += x;
    eventObject->currentCoords.y += y;
}
#endif /* EVENT_OBJECT_MOVEMENT_INCREMENT_EVENT_OBJECT_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_SHIFT_EVENT_OBJECT_COORDS)
typedef unsigned char u8;
typedef signed short s16;

struct Coords16ShiftCompat
{
    s16 x;
    s16 y;
};

struct EventObjectShiftCompat
{
    u8 filler00[0x10];
    struct Coords16ShiftCompat currentCoords;
    struct Coords16ShiftCompat previousCoords;
    u8 filler18[0x0C];
};

void ShiftEventObjectCoords(struct EventObjectShiftCompat *eventObject, s16 x, s16 y)
{
    eventObject->previousCoords.x = eventObject->currentCoords.x;
    eventObject->previousCoords.y = eventObject->currentCoords.y;
    eventObject->currentCoords.x = x;
    eventObject->currentCoords.y = y;
}
#endif /* EVENT_OBJECT_MOVEMENT_SHIFT_EVENT_OBJECT_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_COORDS)
typedef unsigned char u8;
typedef signed short s16;

struct Coords16SetCompat
{
    s16 x;
    s16 y;
};

struct EventObjectSetCoordsCompat
{
    u8 filler00[0x10];
    struct Coords16SetCompat currentCoords;
    struct Coords16SetCompat previousCoords;
    u8 filler18[0x0C];
};

void SetEventObjectCoords(struct EventObjectSetCoordsCompat *eventObject, s16 x, s16 y)
{
    eventObject->previousCoords.x = x;
    eventObject->previousCoords.y = y;
    eventObject->currentCoords.x = x;
    eventObject->currentCoords.y = y;
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_MOVE_EVENT_OBJECT_TO_MAP_COORDS)
typedef unsigned char u8;
typedef signed char s8;
typedef signed short s16;
typedef unsigned int u32;

#define MAX_SPRITES 64

struct Coords16MoveCompat
{
    s16 x;
    s16 y;
};

struct EventObjectMoveCompat
{
    u32 active:1;
    u32 singleMovementActive:1;
    u32 triggerGroundEffectsOnMove:1;
    u32 triggerGroundEffectsOnStop:1;
    u32 disableCoveringGroundEffects:1;
    u32 landingJump:1;
    u32 heldMovementActive:1;
    u32 heldMovementFinished:1;
    u32 frozen:1;
    u32 facingDirectionLocked:1;
    u32 disableAnim:1;
    u32 enableAnim:1;
    u32 inanimate:1;
    u32 invisible:1;
    u32 offScreen:1;
    u32 trackedByCamera:1;
    u32 isPlayer:1;
    u32 hasReflection:1;
    u32 inShortGrass:1;
    u32 inShallowFlowingWater:1;
    u32 inSandPile:1;
    u32 inHotSprings:1;
    u32 hasShadow:1;
    u32 spriteAnimPausedBackup:1;
    u32 spriteAffineAnimPausedBackup:1;
    u32 disableJumpLandingGroundEffect:1;
    u32 fixedPriority:1;
    u32 hideReflection:1;
    u32 padding:4;
    u8 spriteId;
    u8 graphicsId;
    u8 filler06[0x0A];
    struct Coords16MoveCompat currentCoords;
    u8 filler14[0x10];
};

struct SpriteMoveCompat
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    u8 filler24[4];
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 filler2A[0x1A];
};

struct EventObjectGraphicsInfoMoveCompat
{
    u8 filler00[8];
    s16 width;
    s16 height;
};

extern struct SpriteMoveCompat gSprites[MAX_SPRITES];
extern const struct EventObjectGraphicsInfoMoveCompat *GetEventObjectGraphicsInfo(u8 graphicsId);
extern void SetEventObjectCoords(struct EventObjectMoveCompat *eventObject, s16 x, s16 y);
extern void SetSpritePosToMapCoords(s16 x, s16 y, s16 *spriteX, s16 *spriteY);
extern void ResetObjectEventFldEffData(struct EventObjectMoveCompat *eventObject);
extern void CameraObjectReset1(void);

void MoveEventObjectToMapCoords(struct EventObjectMoveCompat *eventObject, s16 x, s16 y)
{
    struct SpriteMoveCompat *sprite;
    const struct EventObjectGraphicsInfoMoveCompat *graphicsInfo;

    sprite = &gSprites[eventObject->spriteId];
    graphicsInfo = GetEventObjectGraphicsInfo(eventObject->graphicsId);
    SetEventObjectCoords(eventObject, x, y);
    SetSpritePosToMapCoords(eventObject->currentCoords.x, eventObject->currentCoords.y, &sprite->x, &sprite->y);
    sprite->centerToCornerVecX = -(graphicsInfo->width >> 1);
    sprite->centerToCornerVecY = -(graphicsInfo->height >> 1);
    sprite->x += 8;
    sprite->y += 16 + sprite->centerToCornerVecY;
    ResetObjectEventFldEffData(eventObject);
    if (eventObject->trackedByCamera)
        CameraObjectReset1();
}
#endif /* EVENT_OBJECT_MOVEMENT_MOVE_EVENT_OBJECT_TO_MAP_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_TRY_MOVE_EVENT_OBJECT_TO_MAP_COORDS)
typedef unsigned char u8;
typedef signed short s16;

#define MAP_OFFSET 7
#define EVENT_OBJECTS_COUNT 16

struct EventObjectTryMoveCompat
{
    u8 filler00[0x24];
};

extern struct EventObjectTryMoveCompat gObjectEvents[EVENT_OBJECTS_COUNT];
extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *eventObjectId);
extern void MoveEventObjectToMapCoords(struct EventObjectTryMoveCompat *eventObject, s16 x, s16 y);

void TryMoveEventObjectToMapCoords(u8 localId, u8 mapNum, u8 mapGroup, s16 x, s16 y)
{
    u8 eventObjectId;

    if (!TryGetEventObjectIdByLocalIdAndMap(localId, mapNum, mapGroup, &eventObjectId))
    {
        x += MAP_OFFSET;
        y += MAP_OFFSET;
        MoveEventObjectToMapCoords(&gObjectEvents[eventObjectId], x, y);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_TRY_MOVE_EVENT_OBJECT_TO_MAP_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_SHIFT_STILL_EVENT_OBJECT_COORDS)
typedef unsigned char u8;
typedef signed short s16;

struct EventObjectShiftStillCompat
{
    u8 filler00[0x10];
    s16 currentX;
    s16 currentY;
    u8 filler14[0x10];
};

extern void ShiftEventObjectCoords(struct EventObjectShiftStillCompat *eventObject, s16 x, s16 y);

void ShiftStillEventObjectCoords(struct EventObjectShiftStillCompat *eventObject)
{
    ShiftEventObjectCoords(eventObject, eventObject->currentX, eventObject->currentY);
}
#endif /* EVENT_OBJECT_MOVEMENT_SHIFT_STILL_EVENT_OBJECT_COORDS */

#if defined(EVENT_OBJECT_MOVEMENT_UPDATE_EVENT_OBJECT_COORDS_FOR_CAMERA_UPDATE)
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

#define EVENT_OBJECTS_COUNT 16

struct Coords16Compat
{
    s16 x;
    s16 y;
};

struct EventObjectCameraCompat
{
    u8 active:1;
    u8 flags00:7;
    u8 filler01[0x0B];
    struct Coords16Compat initialCoords;
    struct Coords16Compat currentCoords;
    struct Coords16Compat previousCoords;
    u8 filler18[0x0C];
};

struct CameraCompat
{
    u8 active:1;
    u8 flags00:7;
    u8 filler01[3];
    s32 x;
    s32 y;
};

extern struct EventObjectCameraCompat gObjectEvents[EVENT_OBJECTS_COUNT];
extern struct CameraCompat gCamera;

void UpdateEventObjectCoordsForCameraUpdate(void)
{
    u8 i;
    s16 dx;
    s16 dy;

    if (gCamera.active)
    {
        dx = gCamera.x;
        dy = gCamera.y;
        for (i = 0; i < EVENT_OBJECTS_COUNT; i++)
        {
            if (gObjectEvents[i].active)
            {
                gObjectEvents[i].initialCoords.x -= dx;
                gObjectEvents[i].initialCoords.y -= dy;
                gObjectEvents[i].currentCoords.x -= dx;
                gObjectEvents[i].currentCoords.y -= dy;
                gObjectEvents[i].previousCoords.x -= dx;
                gObjectEvents[i].previousCoords.y -= dy;
            }
        }
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_UPDATE_EVENT_OBJECT_COORDS_FOR_CAMERA_UPDATE */

#if defined(EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_XYZ)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char bool8;

#define EVENT_OBJECTS_COUNT 16

struct EventObjectXYZCompat
{
    u8 active:1;
    u8 flags00:7;
    u8 filler01[0x0F];
    s16 currentX;
    s16 currentY;
    u8 filler14[0x10];
};

extern struct EventObjectXYZCompat gObjectEvents[EVENT_OBJECTS_COUNT];
extern bool8 EventObjectDoesZCoordMatch(struct EventObjectXYZCompat *eventObject, u8 elevation);

u8 GetEventObjectIdByXYZ(u16 x, u16 y, u8 elevation)
{
    u8 i;

    for (i = 0; i < EVENT_OBJECTS_COUNT; i++)
    {
        if (gObjectEvents[i].active)
        {
            if (gObjectEvents[i].currentX == x
             && gObjectEvents[i].currentY == y
             && EventObjectDoesZCoordMatch(&gObjectEvents[i], elevation))
                return i;
        }
    }

    return EVENT_OBJECTS_COUNT;
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_EVENT_OBJECT_ID_BY_XYZ */

#if defined(EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_DOES_Z_COORD_MATCH)
typedef unsigned char u8;
typedef unsigned char bool8;

#define FALSE 0
#define TRUE 1
#define ELEVATION_TRANSITION 0

struct EventObjectZCompat
{
    u8 filler00[0x0B];
    u8 currentElevation:4;
    u8 previousElevation:4;
};

bool8 EventObjectDoesZCoordMatch(struct EventObjectZCompat *eventObject, u8 elevation)
{
    if (eventObject->currentElevation != ELEVATION_TRANSITION
     && elevation != ELEVATION_TRANSITION
     && eventObject->currentElevation != elevation)
        return FALSE;

    return TRUE;
}
#endif /* EVENT_OBJECT_MOVEMENT_EVENT_OBJECT_DOES_Z_COORD_MATCH */

#if defined(EVENT_OBJECT_MOVEMENT_UPDATE_EVENT_OBJECTS_FOR_CAMERA_UPDATE)
typedef signed short s16;

extern void UpdateEventObjectCoordsForCameraUpdate(void);
extern void TrySpawnEventObjects(s16 x, s16 y);
extern void RemoveEventObjectsOutsideView(void);

void UpdateEventObjectsForCameraUpdate(s16 x, s16 y)
{
    UpdateEventObjectCoordsForCameraUpdate();
    TrySpawnEventObjects(x, y);
    RemoveEventObjectsOutsideView();
}
#endif /* EVENT_OBJECT_MOVEMENT_UPDATE_EVENT_OBJECTS_FOR_CAMERA_UPDATE */

#if defined(EVENT_OBJECT_MOVEMENT_ADD_CAMERA_OBJECT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#define MAX_SPRITES 64

struct SpriteTemplateCompat;

struct SpriteCameraCreateCompat
{
    u8 filler00[0x2E];
    s16 followedObjectId;
    u8 filler30[0xE];
    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 otherFlags:5;
    u8 filler3F[5];
};

extern struct SpriteCameraCreateCompat gSprites[MAX_SPRITES];
extern const struct SpriteTemplateCompat sCameraObjectSpriteTemplate;
extern u8 CreateSprite(
    const struct SpriteTemplateCompat *template,
    s16 x,
    s16 y,
    u8 subpriority);

u8 AddCameraObject(u8 followSpriteId)
{
    u8 spriteId = CreateSprite(&sCameraObjectSpriteTemplate, 0, 0, 4);

    gSprites[spriteId].invisible = 1;
    gSprites[spriteId].followedObjectId = followSpriteId;
    return spriteId;
}
#endif /* EVENT_OBJECT_MOVEMENT_ADD_CAMERA_OBJECT */

#if defined(EVENT_OBJECT_MOVEMENT_CAMERA_OBJECT_CALLBACK_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#define MAX_SPRITES 64

struct SpriteCameraUpdateCompat;
typedef void (*SpriteCameraUpdateFunc)(struct SpriteCameraUpdateCompat *);

struct SpriteCameraUpdateCompat
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    u8 filler24[0xA];
    s16 followedObjectId;
    s16 cameraState;
    s16 moveX;
    s16 moveY;
    u8 filler36[8];
    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 otherFlags:5;
    u8 filler3F[5];
};

extern struct SpriteCameraUpdateCompat gSprites[MAX_SPRITES];
extern SpriteCameraUpdateFunc const sCameraObjectFuncs[3];

void CameraObject_1(struct SpriteCameraUpdateCompat *sprite);
void CameraObject_2(struct SpriteCameraUpdateCompat *sprite);

extern void *memcpy(void *dst, const void *src, unsigned long size);

void ObjectCB_CameraObject(struct SpriteCameraUpdateCompat *sprite)
{
    SpriteCameraUpdateFunc callbacks[3];

    memcpy(callbacks, sCameraObjectFuncs, sizeof sCameraObjectFuncs);
    callbacks[sprite->cameraState](sprite);
}

void CameraObject_0(struct SpriteCameraUpdateCompat *sprite)
{
    sprite->x = gSprites[sprite->followedObjectId].x;
    sprite->y = gSprites[sprite->followedObjectId].y;
    sprite->invisible = 1;
    sprite->cameraState = 1;
    CameraObject_1(sprite);
}

void CameraObject_1(struct SpriteCameraUpdateCompat *sprite)
{
    s16 x = gSprites[sprite->followedObjectId].x;
    s16 y = gSprites[sprite->followedObjectId].y;

    sprite->moveX = x - sprite->x;
    sprite->moveY = y - sprite->y;
    sprite->x = x;
    sprite->y = y;
}

void CameraObject_2(struct SpriteCameraUpdateCompat *sprite)
{
    sprite->x = gSprites[sprite->followedObjectId].x;
    sprite->y = gSprites[sprite->followedObjectId].y;
    sprite->moveX = 0;
    sprite->moveY = 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_CAMERA_OBJECT_CALLBACK_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_CAMERA_OBJECT_CONTROL_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#define MAX_SPRITES 64

struct SpriteCameraCompat;
typedef void (*SpriteCameraCallback)(struct SpriteCameraCompat *);

struct SpriteCameraCompat
{
    u8 filler00[0x1C];
    SpriteCameraCallback callback;
    u8 filler20[0xE];
    s16 followedObjectId;
    s16 cameraState;
    u8 filler32[0xC];
    u8 inUse:1;
    u8 filler3F[5];
};

extern struct SpriteCameraCompat gSprites[MAX_SPRITES];
extern void ObjectCB_CameraObject(struct SpriteCameraCompat *sprite);

struct SpriteCameraCompat *FindCameraObject(void)
{
    u8 i;

    for (i = 0; i < MAX_SPRITES; i++)
    {
        if (gSprites[i].inUse && gSprites[i].callback == ObjectCB_CameraObject)
            return &gSprites[i];
    }
    return 0;
}

void CameraObjectReset1(void)
{
    struct SpriteCameraCompat *camera = FindCameraObject();

    if (camera != 0)
    {
        camera->cameraState = 0;
        camera->callback(camera);
    }
}

void CameraObjectSetFollowedObjectId(u8 spriteId)
{
    struct SpriteCameraCompat *camera = FindCameraObject();

    if (camera != 0)
    {
        camera->followedObjectId = spriteId;
        CameraObjectReset1();
    }
}

u8 CameraObjectGetFollowedObjectId(void)
{
    struct SpriteCameraCompat *camera = FindCameraObject();

    if (camera == 0)
        return MAX_SPRITES;
    return camera->followedObjectId;
}

void CameraObjectReset2(void)
{
    struct SpriteCameraCompat *camera = FindCameraObject();
    camera->cameraState = 2;
}
#endif /* EVENT_OBJECT_MOVEMENT_CAMERA_OBJECT_CONTROL_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_COPY_SPRITE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#define MAX_SPRITES 64

struct SpriteCopyCompat
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    u8 filler24[0x1A];
    u8 inUse:1;
    u8 filler3F[4];
    u8 subpriority;
};

extern struct SpriteCopyCompat gSprites[MAX_SPRITES];

u8 CopySprite(
    struct SpriteCopyCompat *sprite,
    s16 x,
    s16 y,
    u8 subpriority)
{
    u8 i;

    for (i = 0; i < MAX_SPRITES; i++)
    {
        if (!gSprites[i].inUse)
        {
            gSprites[i] = *sprite;
            gSprites[i].x = x;
            gSprites[i].y = y;
            gSprites[i].subpriority = subpriority;
            break;
        }
    }
    return i;
}
#endif /* EVENT_OBJECT_MOVEMENT_COPY_SPRITE */

#if defined(EVENT_OBJECT_MOVEMENT_CREATE_COPY_SPRITE_AT)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;

#define MAX_SPRITES 64

struct SpriteCopyCompat
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    u8 filler24[0x1A];
    u8 inUse:1;
    u8 filler3F[4];
    u8 subpriority;
};

extern struct SpriteCopyCompat gSprites[MAX_SPRITES];

u8 CreateCopySpriteAt(
    struct SpriteCopyCompat *sprite,
    s16 x,
    s16 y,
    u8 subpriority)
{
    s16 i;

    for (i = MAX_SPRITES - 1; i > -1; i--)
    {
        if (!gSprites[i].inUse)
        {
            gSprites[i] = *sprite;
            gSprites[i].x = x;
            gSprites[i].y = y;
            gSprites[i].subpriority = subpriority;
            return i;
        }
    }
    return MAX_SPRITES;
}
#endif /* EVENT_OBJECT_MOVEMENT_CREATE_COPY_SPRITE_AT */

#if defined(EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_DIRECTION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

void SetEventObjectDirection(
    struct ObjectEvent *objectEvent,
    u8 direction)
{
    objectEvent->previousMovementDirection = objectEvent->facingDirection;
    if (!objectEvent->facingDirectionLocked)
        objectEvent->facingDirection = direction;
    objectEvent->movementDirection = direction;
}
#endif /* EVENT_OBJECT_MOVEMENT_SET_EVENT_OBJECT_DIRECTION */

#if defined(EVENT_OBJECT_MOVEMENT_SCRIPT_POINTER_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

struct ObjectEventTemplateScriptCompat
{
    u8 filler0[0x10];
    const u8 *script;
    u8 filler14[4];
};

extern struct ObjectEvent gObjectEvents[];

extern const struct ObjectEventTemplateScriptCompat *
GetEventObjectTemplateByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup);

const u8 *GetEventObjectScriptPointerByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    return GetEventObjectTemplateByLocalIdAndMap(
        localId,
        mapNum,
        mapGroup)->script;
}

const u8 *GetEventObjectScriptPointerByEventObjectId(u8 objectEventId)
{
    return GetEventObjectScriptPointerByLocalIdAndMap(
        gObjectEvents[objectEventId].localId,
        gObjectEvents[objectEventId].mapNum,
        gObjectEvents[objectEventId].mapGroup);
}
#endif /* EVENT_OBJECT_MOVEMENT_SCRIPT_POINTER_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_FLAG_ID_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

struct ObjectEventTemplateFlagCompat
{
    u8 filler0[0x14];
    u16 flagId;
    u8 filler16[2];
};

extern struct ObjectEvent gObjectEvents[];

extern const struct ObjectEventTemplateFlagCompat *
GetEventObjectTemplateByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup);

u16 GetEventObjectFlagIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    const struct ObjectEventTemplateFlagCompat *objectEventTemplate;

    objectEventTemplate =
        GetEventObjectTemplateByLocalIdAndMap(localId, mapNum, mapGroup);
    return objectEventTemplate->flagId;
}

u16 GetEventObjectFlagIdByEventObjectId(u8 objectEventId)
{
    return GetEventObjectFlagIdByLocalIdAndMap(
        gObjectEvents[objectEventId].localId,
        gObjectEvents[objectEventId].mapNum,
        gObjectEvents[objectEventId].mapGroup);
}
#endif /* EVENT_OBJECT_MOVEMENT_FLAG_ID_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_TRAINER_TYPE_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

extern struct ObjectEvent gObjectEvents[];

extern u8 TryGetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId);

u8 GetObjectTrainerTypeByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    u8 objectEventId;

    if (TryGetEventObjectIdByLocalIdAndMap(
            localId,
            mapNum,
            mapGroup,
            &objectEventId))
        return 0xFF;

    return gObjectEvents[objectEventId].trainerType;
}

u8 GetObjectTrainerTypeByObjectEventId(u8 objectEventId)
{
    return gObjectEvents[objectEventId].trainerType;
}
#endif /* EVENT_OBJECT_MOVEMENT_TRAINER_TYPE_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_BERRY_TREE_ID_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

extern struct ObjectEvent gObjectEvents[];

extern u8 TryGetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId);

u8 GetObjectEventBerryTreeIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    u8 objectEventId;

    if (TryGetEventObjectIdByLocalIdAndMap(
            localId,
            mapNum,
            mapGroup,
            &objectEventId))
        return 0xFF;

    return gObjectEvents[objectEventId].trainerRange_berryTreeId;
}

u8 EventObjectGetBerryTreeId(u8 objectEventId)
{
    return gObjectEvents[objectEventId].trainerRange_berryTreeId;
}
#endif /* EVENT_OBJECT_MOVEMENT_BERRY_TREE_ID_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_TEMPLATE_LOOKUP_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

struct ObjectEventTemplateCompat
{
    u8 localId;
    u8 filler1[23];
};

struct MapEventsCompat
{
    u8 objectEventCount;
    u8 filler1[3];
    const struct ObjectEventTemplateCompat *objectEvents;
};

struct MapHeaderCompat
{
    const void *mapLayout;
    const struct MapEventsCompat *events;
};

struct SaveBlock1LookupCompat
{
    u8 filler0[4];
    s8 locationMapGroup;
    s8 locationMapNum;
    u8 filler6[0xC70 - 6];
    struct ObjectEventTemplateCompat objectEventTemplates[64];
};

extern struct SaveBlock1LookupCompat *gSaveBlock1Ptr;
extern struct MapHeaderCompat gMapHeader;
extern struct MapHeaderCompat *Overworld_GetMapHeaderByGroupAndId(
    u8 mapGroup,
    u8 mapNum);

const struct ObjectEventTemplateCompat *FindEventObjectTemplateByLocalId(
    u8 localId,
    const struct ObjectEventTemplateCompat *templates,
    u8 count);

const struct ObjectEventTemplateCompat *GetEventObjectTemplateByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    const struct ObjectEventTemplateCompat *templates;
    const struct MapHeaderCompat *mapHeader;
    u8 count;

    if (gSaveBlock1Ptr->locationMapNum == mapNum
     && gSaveBlock1Ptr->locationMapGroup == mapGroup)
    {
        templates = gSaveBlock1Ptr->objectEventTemplates;
        count = gMapHeader.events->objectEventCount;
    }
    else
    {
        mapHeader = Overworld_GetMapHeaderByGroupAndId(mapGroup, mapNum);
        templates = mapHeader->events->objectEvents;
        count = mapHeader->events->objectEventCount;
    }
    return FindEventObjectTemplateByLocalId(localId, templates, count);
}

const struct ObjectEventTemplateCompat *FindEventObjectTemplateByLocalId(
    u8 localId,
    const struct ObjectEventTemplateCompat *templates,
    u8 count)
{
    u8 i;

    for (i = 0; i < count; i++)
    {
        if (templates[i].localId == localId)
            return &templates[i];
    }
    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_TEMPLATE_LOOKUP_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_GET_BASE_TEMPLATE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

struct ObjectEventTemplateCompat
{
    u8 localId;
    u8 filler1[23];
};

struct SaveBlock1TemplateCompat
{
    u8 filler0[4];
    s8 locationMapGroup;
    s8 locationMapNum;
    u8 filler6[0xC70 - 6];
    struct ObjectEventTemplateCompat objectEventTemplates[64];
};

extern struct SaveBlock1TemplateCompat *gSaveBlock1Ptr;

struct ObjectEventTemplateCompat *GetBaseTemplateForEventObject(
    struct ObjectEvent *objectEvent)
{
    int i;

    if (objectEvent->mapNum != gSaveBlock1Ptr->locationMapNum
     || objectEvent->mapGroup != gSaveBlock1Ptr->locationMapGroup)
        return 0;

    for (i = 0; i < 64; i++)
    {
        if (objectEvent->localId == gSaveBlock1Ptr->objectEventTemplates[i].localId)
            return &gSaveBlock1Ptr->objectEventTemplates[i];
    }
    return 0;
}
#endif /* EVENT_OBJECT_MOVEMENT_GET_BASE_TEMPLATE */

#if defined(EVENT_OBJECT_MOVEMENT_TEMPLATE_OVERRIDE_FAMILY)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

struct ObjectEventTemplateCompat
{
    u8 filler0[4];
    u16 x;
    u16 y;
    u8 elevation;
    u8 movementType;
    u8 filler10[6];
    const u8 *script;
};

extern struct ObjectEvent gObjectEvents[];

extern struct ObjectEventTemplateCompat *GetBaseTemplateForEventObject(
    struct ObjectEvent *objectEvent);

extern u8 TryGetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId);

void OverrideTemplateCoordsForEventObject(struct ObjectEvent *objectEvent)
{
    struct ObjectEventTemplateCompat *template;

    template = GetBaseTemplateForEventObject(objectEvent);
    if (template != 0)
    {
        template->x = *(u16 *)((u8 *)objectEvent + 0x10) - 7;
        template->y = *(u16 *)((u8 *)objectEvent + 0x12) - 7;
    }
}

void OverrideEventObjectTemplateScript(
    struct ObjectEvent *objectEvent,
    const u8 *script)
{
    struct ObjectEventTemplateCompat *template;

    template = GetBaseTemplateForEventObject(objectEvent);
    if (template != 0)
        template->script = script;
}

void TryOverrideTemplateCoordsForEventObject(
    struct ObjectEvent *objectEvent,
    u8 movementType)
{
    struct ObjectEventTemplateCompat *template;

    template = GetBaseTemplateForEventObject(objectEvent);
    if (template != 0)
        template->movementType = movementType;
}

void TryOverrideEventObjectTemplateCoords(
    u8 localId,
    u8 mapNum,
    u8 mapGroup)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(
            localId,
            mapNum,
            mapGroup,
            &objectEventId))
    {
        OverrideTemplateCoordsForEventObject(&gObjectEvents[objectEventId]);
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_TEMPLATE_OVERRIDE_FAMILY */

#if defined(EVENT_OBJECT_MOVEMENT_OVERRIDE_SECRET_BASE_DECORATION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#include "field/object_event_full_compat.h"

#define DECORCAT_DOLL 6
#define DECORCAT_CUSHION 7

extern struct ObjectEvent gObjectEvents[];

extern u8 TryGetEventObjectIdByLocalIdAndMap(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 *objectEventId);

extern void OverrideEventObjectTemplateScript(
    struct ObjectEvent *objectEvent,
    const u8 *script);

extern const u8 SecretBase_EventScript_SetBattleWonResult[];
extern const u8 SecretBase_EventScript_SetBattleLostResult[];

void OverrideSecretBaseDecorationSpriteScript(
    u8 localId,
    u8 mapNum,
    u8 mapGroup,
    u8 decorationCategory)
{
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(
            localId,
            mapNum,
            mapGroup,
            &objectEventId))
    {
        switch (decorationCategory)
        {
        case DECORCAT_DOLL:
            OverrideEventObjectTemplateScript(
                &gObjectEvents[objectEventId],
                SecretBase_EventScript_SetBattleWonResult);
            break;
        case DECORCAT_CUSHION:
            OverrideEventObjectTemplateScript(
                &gObjectEvents[objectEventId],
                SecretBase_EventScript_SetBattleLostResult);
            break;
        }
    }
}
#endif /* EVENT_OBJECT_MOVEMENT_OVERRIDE_SECRET_BASE_DECORATION */

#if defined(EVENT_OBJECT_MOVEMENT_PALETTE_HELPERS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define OBJ_EVENT_PAL_TAG_NONE 0x11FF
#define PALSLOT_PLAYER 0
#define PALSLOT_NPC_SPECIAL 10
#define PALSLOT_NPC_4_PLUS_ONE 6
#define PALSLOT_NPC_4_REFLECTION_PLUS_ONE 10

struct SpecialObjectReflectionPaletteOverride
{
    u16 tag;
    u16 padding;
    const u16 *data;
};

extern u8 sCurrentReflectionType;
extern u16 sCurrentSpecialObjectPaletteTag;
extern u8 gReservedSpritePaletteCount;

extern const u16 *sObjectEventDefaultPaletteTagListPointers[];
extern const struct SpecialObjectReflectionPaletteOverride
    sSpecialObjectReflectionPaletteOverrides[];

extern void FreeAndReserveObjectSpritePalettes(void);
extern void PatchObjectPaletteRange(
    const u16 *paletteTags,
    u8 minSlot,
    u8 maxSlot);

void InitEventObjectPalettes(u8 reflectionType)
{
    FreeAndReserveObjectSpritePalettes();
    sCurrentSpecialObjectPaletteTag = OBJ_EVENT_PAL_TAG_NONE;
    sCurrentReflectionType = reflectionType;

    if (reflectionType == 1)
    {
        PatchObjectPaletteRange(
            sObjectEventDefaultPaletteTagListPointers[sCurrentReflectionType],
            PALSLOT_PLAYER,
            PALSLOT_NPC_4_PLUS_ONE);
        gReservedSpritePaletteCount = 8;
    }
    else
    {
        PatchObjectPaletteRange(
            sObjectEventDefaultPaletteTagListPointers[sCurrentReflectionType],
            PALSLOT_PLAYER,
            PALSLOT_NPC_4_REFLECTION_PLUS_ONE);
    }
}

u16 GetObjectPaletteTag(u8 palSlot)
{
    u8 i;

    if (palSlot < PALSLOT_NPC_SPECIAL)
    {
        return sObjectEventDefaultPaletteTagListPointers
            [sCurrentReflectionType][palSlot];
    }

    for (
        i = 0;
        sSpecialObjectReflectionPaletteOverrides[i].tag
            != OBJ_EVENT_PAL_TAG_NONE;
        i++
    )
    {
        if (
            sSpecialObjectReflectionPaletteOverrides[i].tag
            == sCurrentSpecialObjectPaletteTag
        )
        {
            return sSpecialObjectReflectionPaletteOverrides[i]
                .data[sCurrentReflectionType];
        }
    }

    return OBJ_EVENT_PAL_TAG_NONE;
}
#endif
