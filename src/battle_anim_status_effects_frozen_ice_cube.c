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

#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52
#define BLDCNT_TGT2_ALL 0x3F00
#define BLDCNT_EFFECT_BLEND 0x0040
#define BLDALPHA_BLEND(a, b) ((a) | ((b) << 8))
#define BATTLER_COORD_X_2 2
#define BATTLER_COORD_Y_PIC_OFFSET 3
#define ANIM_TAG_ICE_CUBE 0x271A
#define PLTT_ID(n) ((n) * 16)
#define OBJ_PLTT_OFFSET 0x100
#define OBJ_PLTT_ID(n) (OBJ_PLTT_OFFSET + PLTT_ID(n))

extern struct TaskCompat gTasks[];
extern struct SpriteCompat gSprites[];
extern u8 gBattleAnimTarget;
extern u16 gPlttBufferFaded[];

extern const u8 gBattleAnimFrozenIceCubeSpriteTemplate[];
extern const u8 gBattleAnimFrozenIceCubeSubspriteTable[];

extern u8 GetBattlerSpriteCoord(u8 battlerId, u8 coordType);
extern bool8 IsContest(void);
extern void SetGpuReg(u8 regOffset, u16 value);
extern u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
extern u16 GetSpriteTileStartByTag(u16 tag);
extern void SetSubspriteTables(struct SpriteCompat *sprite, const void *subspriteTables);
extern u8 IndexOfSpritePaletteTag(u16 tag);
extern void FreeSpriteOamMatrix(struct SpriteCompat *sprite);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void DestroyAnimVisualTask(u8 taskId);

void AnimTask_FrozenIceCube_Step1(u8 taskId);
void AnimTask_FrozenIceCube_Step2(u8 taskId);
void AnimTask_FrozenIceCube_Step3(u8 taskId);
void AnimTask_FrozenIceCube_Step4(u8 taskId);

void AnimTask_FrozenIceCube(u8 taskId)
{
    s16 x = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_X_2) - 32;
    s16 y = GetBattlerSpriteCoord(gBattleAnimTarget, BATTLER_COORD_Y_PIC_OFFSET) - 36;
    u8 spriteId;

    if (IsContest())
        x -= 6;

    SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_EFFECT_BLEND | BLDCNT_TGT2_ALL);
    SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(0, 16));

    spriteId = CreateSprite(gBattleAnimFrozenIceCubeSpriteTemplate, x, y, 4);
    if (GetSpriteTileStartByTag(ANIM_TAG_ICE_CUBE) == 0xFFFF)
        gSprites[spriteId].invisible = 1;

    SetSubspriteTables(&gSprites[spriteId], gBattleAnimFrozenIceCubeSubspriteTable);
    gTasks[taskId].data[15] = spriteId;
    gTasks[taskId].func = AnimTask_FrozenIceCube_Step1;
}

void AnimTask_FrozenIceCube_Step1(u8 taskId)
{
    gTasks[taskId].data[1]++;
    if (gTasks[taskId].data[1] == 10)
    {
        gTasks[taskId].func = AnimTask_FrozenIceCube_Step2;
        gTasks[taskId].data[1] = 0;
    }
    else
    {
        u8 var = gTasks[taskId].data[1];

        SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(var, 16 - var));
    }
}

void AnimTask_FrozenIceCube_Step2(u8 taskId)
{
    u8 palIndex = IndexOfSpritePaletteTag(ANIM_TAG_ICE_CUBE);

    if (gTasks[taskId].data[1]++ > 13)
    {
        gTasks[taskId].data[2]++;
        if (gTasks[taskId].data[2] == 3)
        {
            u16 temp = gPlttBufferFaded[OBJ_PLTT_ID(palIndex) + 13];

            gPlttBufferFaded[OBJ_PLTT_ID(palIndex) + 13] =
                gPlttBufferFaded[OBJ_PLTT_ID(palIndex) + 14];
            gPlttBufferFaded[OBJ_PLTT_ID(palIndex) + 14] =
                gPlttBufferFaded[OBJ_PLTT_ID(palIndex) + 15];
            gPlttBufferFaded[OBJ_PLTT_ID(palIndex) + 15] = temp;

            gTasks[taskId].data[2] = 0;
            gTasks[taskId].data[3]++;
            if (gTasks[taskId].data[3] == 3)
            {
                gTasks[taskId].data[3] = 0;
                gTasks[taskId].data[1] = 0;
                gTasks[taskId].data[4]++;
                if (gTasks[taskId].data[4] == 2)
                {
                    gTasks[taskId].data[1] = 9;
                    gTasks[taskId].func = AnimTask_FrozenIceCube_Step3;
                }
            }
        }
    }
}

void AnimTask_FrozenIceCube_Step3(u8 taskId)
{
    gTasks[taskId].data[1]--;
    if (gTasks[taskId].data[1] == -1)
    {
        gTasks[taskId].func = AnimTask_FrozenIceCube_Step4;
        gTasks[taskId].data[1] = 0;
    }
    else
    {
        u8 var = gTasks[taskId].data[1];

        SetGpuReg(REG_OFFSET_BLDALPHA, BLDALPHA_BLEND(var, 16 - var));
    }
}

void AnimTask_FrozenIceCube_Step4(u8 taskId)
{
    gTasks[taskId].data[1]++;
    if (gTasks[taskId].data[1] == 37)
    {
        u8 spriteId = gTasks[taskId].data[15];

        FreeSpriteOamMatrix(&gSprites[spriteId]);
        DestroySprite(&gSprites[spriteId]);
    }
    else if (gTasks[taskId].data[1] == 39)
    {
        SetGpuReg(REG_OFFSET_BLDCNT, 0);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0);
        DestroyAnimVisualTask(taskId);
    }
}

