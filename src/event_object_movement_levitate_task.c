typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;

struct ObjectEvent
{
    u8 filler00[4];
    u8 spriteId;
    u8 filler05[0x16];
    u8 warpArrowSpriteId;
};

struct Sprite
{
    u8 filler00[0x26];
    s16 y2;
    u8 filler28[0x1C];
};

struct Task
{
    u8 filler00[8];
    s16 data[16];
};

extern struct Sprite gSprites[];
extern struct Task gTasks[];

extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void DestroyTask(u8 taskId);
extern void StoreWordInTwoHalfwords(s16 *h, u32 word);
extern void LoadWordFromTwoHalfwords(s16 *h, u32 *word);

void ApplyLevitateMovement(u8 taskId);

void CreateLevitateMovementTask(struct ObjectEvent *objectEvent)
{
    u8 taskId = CreateTask(ApplyLevitateMovement, 0xFF);
    struct Task *task = &gTasks[taskId];

    StoreWordInTwoHalfwords(&task->data[0], (u32)objectEvent);
    objectEvent->warpArrowSpriteId = taskId;
    task->data[3] = 0xFFFF;
}

void ApplyLevitateMovement(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    struct ObjectEvent *objectEvent;
    struct Sprite *sprite;

    LoadWordFromTwoHalfwords(&task->data[0], (u32 *)&objectEvent);
    sprite = &gSprites[objectEvent->spriteId];

    if (!(task->data[2] & 3))
        sprite->y2 += task->data[3];

    if (!(task->data[2] & 0xF))
        task->data[3] = -task->data[3];

    task->data[2]++;
}

void DestroyLevitateMovementTask(u8 taskId)
{
    struct Task *task = &gTasks[taskId];
    struct ObjectEvent *objectEvent;

    LoadWordFromTwoHalfwords(&task->data[0], (u32 *)&objectEvent);
    DestroyTask(taskId);
}
