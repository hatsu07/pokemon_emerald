typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

typedef void (*TaskFunc)(u8);

struct SpriteCompat;
typedef void (*SpriteCallback)(struct SpriteCompat *);

struct SpriteCompat
{
    u8 raw00[0x1C];
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 raw28[6];
    s16 data[8];
    u8 animEnded:1;
    u8 affineAnimEnded:1;
    u8 invisible:1;
    u8 flagsRest:5;
    u8 raw3F[4];
    u8 subpriority;
};

struct TaskCompat
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

#define RGB_RED 0x001F
#define RGB_BLUE 0x7C00
#define PLTT_ID(n) ((n) * 16)
#define OBJ_PLTT_OFFSET 0x100
#define OBJ_PLTT_ID(n) (OBJ_PLTT_OFFSET + PLTT_ID(n))

extern u8 gBattlerSpriteIds[];
extern struct TaskCompat gTasks[];
extern struct SpriteCompat gSprites[];

extern const u8 gBattleAnimPicTable[];
extern const u8 gBattleAnimPaletteTable[];
extern const u8 gBattleAnimFlashingCircleImpactSpriteTemplate[];

extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void DestroySpriteAndFreeResources(struct SpriteCompat *sprite);
extern void LoadCompressedSpriteSheetUsingHeap(const void *sheet);
extern void LoadCompressedSpritePaletteUsingHeap(const void *palette);
extern void BlendPalette(u16 palOffset, u16 numEntries, u8 coeff, u16 blendColor);
extern s16 Cos(s16 angle, s16 amplitude);
extern s16 Sin(s16 angle, s16 amplitude);

void Task_UpdateFlashingCircleImpacts(u8 taskId);
void AnimFlashingCircleImpact(struct SpriteCompat *sprite);
void AnimFlashingCircleImpact_Step(struct SpriteCompat *sprite);

u8 Task_FlashingCircleImpacts(u8 battler, bool8 red)
{
    u8 battlerSpriteId = gBattlerSpriteIds[battler];
    u8 taskId = CreateTask(Task_UpdateFlashingCircleImpacts, 10);
    u8 spriteId;
    u8 i;

    LoadCompressedSpriteSheetUsingHeap(gBattleAnimPicTable + 0x440);
    LoadCompressedSpritePaletteUsingHeap(gBattleAnimPaletteTable + 0x440);
    gTasks[taskId].data[0] = battler;
    if (red)
    {
        gTasks[taskId].data[1] = RGB_RED;
        for (i = 0; i < 10; i++)
        {
            spriteId = CreateSprite(
                gBattleAnimFlashingCircleImpactSpriteTemplate,
                gSprites[battlerSpriteId].x,
                gSprites[battlerSpriteId].y + 32,
                0);
            gSprites[spriteId].data[0] = i * 51;
            gSprites[spriteId].data[1] = -256;
            gSprites[spriteId].invisible = 1;
            if (i > 4)
                gSprites[spriteId].data[6] = 21;
        }
    }
    else
    {
        gTasks[taskId].data[1] = RGB_BLUE;
        for (i = 0; i < 10; i++)
        {
            spriteId = CreateSprite(
                gBattleAnimFlashingCircleImpactSpriteTemplate,
                gSprites[battlerSpriteId].x,
                gSprites[battlerSpriteId].y - 32,
                0);
            gSprites[spriteId].data[0] = i * 51;
            gSprites[spriteId].data[1] = 256;
            gSprites[spriteId].invisible = 1;
            if (i > 4)
                gSprites[spriteId].data[6] = 21;
        }
    }

    gSprites[spriteId].data[7] = 1;
    return taskId;
}

void Task_UpdateFlashingCircleImpacts(u8 taskId)
{
    if (gTasks[taskId].data[2] == 2)
    {
        gTasks[taskId].data[2] = 0;
        BlendPalette(
            OBJ_PLTT_ID(gTasks[taskId].data[0]),
            16,
            gTasks[taskId].data[4],
            gTasks[taskId].data[1]);

        if (gTasks[taskId].data[5] == 0)
        {
            gTasks[taskId].data[4]++;
            if (gTasks[taskId].data[4] > 8)
                gTasks[taskId].data[5] ^= 1;
        }
        else
        {
            u16 var = gTasks[taskId].data[4];

            gTasks[taskId].data[4]--;
            if (gTasks[taskId].data[4] < 0)
            {
                gTasks[taskId].data[4] = var;
                gTasks[taskId].data[5] ^= 1;
                gTasks[taskId].data[3]++;
                if (gTasks[taskId].data[3] == 2)
                    DestroyTask(taskId);
            }
        }
    }
    else
    {
        gTasks[taskId].data[2]++;
    }
}

void AnimFlashingCircleImpact(struct SpriteCompat *sprite)
{
    if (sprite->data[6] == 0)
    {
        sprite->invisible = 0;
        sprite->callback = AnimFlashingCircleImpact_Step;
        sprite->callback(sprite);
    }
    else
    {
        sprite->data[6]--;
    }
}

void AnimFlashingCircleImpact_Step(struct SpriteCompat *sprite)
{
    sprite->x2 = Cos(sprite->data[0], 32);
    sprite->y2 = Sin(sprite->data[0], 8);

    if (sprite->data[0] < 128)
        sprite->subpriority = 29;
    else
        sprite->subpriority = 31;

    sprite->data[0] = (sprite->data[0] + 8) & 0xFF;
    sprite->data[5] += sprite->data[1];
    sprite->y2 += sprite->data[5] >> 8;
    sprite->data[2]++;

    if (sprite->data[2] == 52)
    {
        if (sprite->data[7])
            DestroySpriteAndFreeResources(sprite);
        else
            DestroySprite(sprite);
    }
}

