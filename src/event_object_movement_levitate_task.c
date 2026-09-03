// 基本型定義
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

// オブジェクトイベント構造体
struct ObjectEvent
{
    u8 filler00[4];  // フィラー
    u8 spriteId;  // スプライトID
    u8 filler05[0x16];  // フィラー
    u8 warpArrowSpriteId;  // ワープ矢印スプライトID
};

// スプライト構造体
struct Sprite
{
    u8 filler00[0x26];  // フィラー
    s16 y2;  // Y座標2
    u8 filler28[0x1C];  // フィラー
};

// タスク構造体
struct Task
{
    u8 filler00[8];  // フィラー
    s16 data[16];  // データ
};

extern struct Sprite gSprites[];
extern struct Task gTasks[];

// タスクを作成
extern u8 CreateTask(void (*func)(u8), u8 priority);
// タスクを破棄
extern void DestroyTask(u8 taskId);
// 2つのハーフワードにワードを格納
extern void StoreWordInTwoHalfwords(s16 *h, u32 word);
// 2つのハーフワードからワードを読み込み
extern void LoadWordFromTwoHalfwords(s16 *h, u32 *word);

// 浮遊移動を適用
void ApplyLevitateMovement(u8 taskId);

// 浮遊移動タスクを作成
void CreateLevitateMovementTask(struct ObjectEvent *objectEvent)
{
    u8 taskId = CreateTask(ApplyLevitateMovement, 0xFF);
    struct Task *task = &gTasks[taskId];

    // 2つのハーフワードにワードを格納
    StoreWordInTwoHalfwords(&task->data[0], (u32)objectEvent);
    objectEvent->warpArrowSpriteId = taskId;
    task->data[3] = 0xFFFF;
}

// 浮遊移動を適用
void ApplyLevitateMovement(u8 taskId)
{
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
void DestroyLevitateMovementTask(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    struct ObjectEvent *objectEvent;

    // 2つのハーフワードからワードを読み込み
    LoadWordFromTwoHalfwords(&task->data[0], (u32 *)&objectEvent);
    // タスクを破棄
    DestroyTask(taskId);
}
