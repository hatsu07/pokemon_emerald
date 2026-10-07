#include "core/global.h"
#include "graphics/sprite.h"

typedef void (*SpriteCallback)(struct Sprite *);

#include "graphics/sprite_full_compat.h"

#ifndef DISPLAY_WIDTH
#define DISPLAY_WIDTH 240
#endif
#ifndef MAX_SPRITES
#define MAX_SPRITES 64
#endif

#define ST_OAM_AFFINE_OFF 0
#define ST_OAM_AFFINE_NORMAL 1

#define RGB_WHITE 0x7FFF
#define OBJ_PLTT_ID(n) (0x100 + ((n) * 16))

#define MATRIX_PRE_EVO 30
#define MATRIX_POST_EVO 31
#define MON_MAX_SCALE 256
#define MON_MIN_SCALE 16

typedef char SpriteSizeCheck[(sizeof(struct Sprite) == 0x44) ? 1 : -1];

extern struct Sprite gSprites[];
typedef void (*TaskFunc)(u8);

struct TaskCompat
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

typedef char TaskCompatSizeCheck[(sizeof(struct TaskCompat) == 0x28) ? 1 : -1];

extern struct TaskCompat gTasks[];

extern const u16 gEvolutionSparkleScaleFactors[];
extern const struct CompressedSpriteSheet gEvolutionSparkleSpriteSheet;
extern const struct SpritePalette gEvolutionSparkleSpritePalettes[];
extern const struct SpriteTemplate gEvolutionSparkleSpriteTemplate;

extern u16 gPlttBufferFaded[];
extern u16 gPlttBufferUnfaded[];
extern u8 gPaletteFade[];

void SetOamMatrix(u8 matrixNum, u16 a, u16 b, u16 c, u16 d);
s16 Sin(s16 angle, s16 amplitude);
s16 Cos(s16 angle, s16 amplitude);
u16 Random(void);
u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
void DestroySprite(struct Sprite *sprite);
void LoadCompressedSpriteSheetUsingHeap(const struct CompressedSpriteSheet *sheet);
void LoadSpritePalettes(const struct SpritePalette *palettes);
u8 CreateTask(TaskFunc func, u8 priority);
void DestroyTask(u8 taskId);
void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
void PlaySE(u16 songNum);
void CpuSet(const void *src, void *dest, u32 control);

void PokeEvoSprite_DummySpriteCB(struct Sprite *sprite);
void SetEvoSparklesMatrices(void);
void SpriteCB_PreEvoSparkleSet1(struct Sprite *sprite);
void CreatePreEvoSparkleSet1(u8 trigIdx);
void SpriteCB_PreEvoSparkleSet2(struct Sprite *sprite);
void CreatePreEvoSparkleSet2(u8 trigIdx);
void SpriteCB_PostEvoSparkleSet1(struct Sprite *sprite);
void CreatePostEvoSparkleSet1(u8 trigIdx, u8 speed);
void SpriteCB_PostEvoSparkleSet2(struct Sprite *sprite);
void CreatePostEvoSparkleSet2(u8 id);
void LoadEvoSparkleSpriteAndPal(void);
u8 LaunchTask_PreEvoSparklesSet1(u16 palNum);
void EvoTask_BeginPreSet1_FadeAndPlaySE(u8 taskId);
void EvoTask_CreatePreEvoSparkleSet1(u8 taskId);
void EvoTask_WaitForPre1SparklesToGoUp(u8 taskId);
u8 LaunchTask_PostEvoSparklesSet1(void);
void EvoTask_BeginPreSparklesSet2(u8 taskId);
void EvoTask_CreatePreEvoSparklesSet2(u8 taskId);
void EvoTask_DestroyPreSet2Task(u8 taskId);
u8 LaunchTask_PreEvoSparklesSet2(void);
void EvoTask_BeginPostSparklesSet1(u8 taskId);
void EvoTask_CreatePostEvoSparklesSet1(u8 taskId);
void EvoTask_DestroyPostSet1Task(u8 taskId);
u8 LaunchTask_PostEvoSparklesSet2AndFlash(u16 species);
void EvoTask_BeginPostSparklesSet2_AndFlash(u8 taskId);
void EvoTask_CreatePostEvoSparklesSet2_AndFlash(u8 taskId);
void EvoTask_DestroyPostSet2AndFlashTask(u8 taskId);
u8 LaunchTask_PostEvoSparklesSet2AndFlash_Trade(u16 species);
void EvoTask_BeginPostSparklesSet2_AndFlash_Trade(u8 taskId);
void EvoTask_CreatePostEvoSparklesSet2_AndFlash_Trade(u8 taskId);
void EvoSparkle_DummySpriteCb(struct Sprite *sprite);
u8 CycleEvolutionMonSprite(u8 preEvoSpriteId, u8 postEvoSpriteId);
void Task_CycleEvolutionMonSprite_Init(u8 taskId);
void Task_CycleEvolutionMonSprite_TryEnd(u8 taskId);
void Task_CycleEvolutionMonSprite_UpdateSize(u8 taskId);
void PreEvoInvisible_PostEvoVisible_KillTask(u8 taskId);
void PreEvoVisible_PostEvoInvisible_KillTask(u8 taskId);

#define sSpeed data[3]
#define sAmplitude data[5]
#define sTrigIdx data[6]
#define sTimer data[7]

void PokeEvoSprite_DummySpriteCB(struct Sprite *sprite)
{
}

void SetEvoSparklesMatrices(void)
{
    u16 i;

    for (i = 0; i < 12; i++)
        SetOamMatrix(20 + i, gEvolutionSparkleScaleFactors[i], 0, 0, gEvolutionSparkleScaleFactors[i]);
}

void SpriteCB_PreEvoSparkleSet1(struct Sprite *sprite)
{
    if (sprite->y > 8)
    {
        u8 matrixNum;

        sprite->y = 88 - (sprite->sTimer * sprite->sTimer) / 80;
        sprite->y2 = Sin((u8)sprite->sTrigIdx, sprite->sAmplitude) / 4;
        sprite->x2 = Cos((u8)sprite->sTrigIdx, sprite->sAmplitude);
        sprite->sTrigIdx += 4;
        if (sprite->sTimer & 1)
            sprite->sAmplitude--;
        sprite->sTimer++;
        if (sprite->y2 > 0)
            sprite->subpriority = 1;
        else
            sprite->subpriority = 20;
        matrixNum = sprite->sAmplitude / 4 + 20;
        if (matrixNum > 31)
            matrixNum = 31;
        sprite->oam.matrixNum = matrixNum;
    }
    else
    {
        DestroySprite(sprite);
    }
}

void CreatePreEvoSparkleSet1(u8 trigIdx)
{
    u8 spriteId = CreateSprite(&gEvolutionSparkleSpriteTemplate, DISPLAY_WIDTH / 2, 88, 0);

    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].sAmplitude = 48;
        gSprites[spriteId].sTrigIdx = trigIdx;
        gSprites[spriteId].sTimer = 0;
        gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
        gSprites[spriteId].oam.matrixNum = 31;
        gSprites[spriteId].callback = SpriteCB_PreEvoSparkleSet1;
    }
}

void SpriteCB_PreEvoSparkleSet2(struct Sprite *sprite)
{
    if (sprite->y < 88)
    {
        sprite->y = 8 + (sprite->sTimer * sprite->sTimer) / 5;
        sprite->y2 = Sin((u8)sprite->sTrigIdx, sprite->sAmplitude) / 4;
        sprite->x2 = Cos((u8)sprite->sTrigIdx, sprite->sAmplitude);
        sprite->sAmplitude = 8 + Sin((u8)(sprite->sTimer * 4), 40);
        sprite->sTimer++;
    }
    else
    {
        DestroySprite(sprite);
    }
}

void CreatePreEvoSparkleSet2(u8 trigIdx)
{
    u8 spriteId = CreateSprite(&gEvolutionSparkleSpriteTemplate, DISPLAY_WIDTH / 2, 8, 0);

    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].sAmplitude = 8;
        gSprites[spriteId].sTrigIdx = trigIdx;
        gSprites[spriteId].sTimer = 0;
        gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
        gSprites[spriteId].oam.matrixNum = 25;
        gSprites[spriteId].subpriority = 1;
        gSprites[spriteId].callback = SpriteCB_PreEvoSparkleSet2;
    }
}

void SpriteCB_PostEvoSparkleSet1(struct Sprite *sprite)
{
    if (sprite->sAmplitude > 8)
    {
        sprite->y2 = Sin((u8)sprite->sTrigIdx, sprite->sAmplitude);
        sprite->x2 = Cos((u8)sprite->sTrigIdx, sprite->sAmplitude);
        sprite->sAmplitude -= sprite->sSpeed;
        sprite->sTrigIdx += 4;
    }
    else
    {
        DestroySprite(sprite);
    }
}

void CreatePostEvoSparkleSet1(u8 trigIdx, u8 speed)
{
    u8 spriteId = CreateSprite(&gEvolutionSparkleSpriteTemplate, DISPLAY_WIDTH / 2, 56, 0);

    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].sSpeed = speed;
        gSprites[spriteId].sAmplitude = 120;
        gSprites[spriteId].sTrigIdx = trigIdx;
        gSprites[spriteId].sTimer = 0;
        gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
        gSprites[spriteId].oam.matrixNum = 31;
        gSprites[spriteId].subpriority = 1;
        gSprites[spriteId].callback = SpriteCB_PostEvoSparkleSet1;
    }
}

void SpriteCB_PostEvoSparkleSet2(struct Sprite *sprite)
{
    if (!(sprite->sTimer & 3))
        sprite->y++;

    if (sprite->sTrigIdx < 128)
    {
        u8 matrixNum;

        sprite->y2 = -Sin((u8)sprite->sTrigIdx, sprite->sAmplitude);
        sprite->x = (DISPLAY_WIDTH / 2) + (sprite->sSpeed * sprite->sTimer) / 3;
        sprite->sTrigIdx++;
        matrixNum = 31 - (sprite->sTrigIdx * 12 / 128);

        if (sprite->sTrigIdx > 64)
        {
            sprite->subpriority = 1;
        }
        else
        {
            sprite->invisible = FALSE;
            sprite->subpriority = 20;
            if (sprite->sTrigIdx > 112 && sprite->sTrigIdx & 1)
                sprite->invisible = TRUE;
        }

        if (matrixNum < 20)
            matrixNum = 20;

        sprite->oam.matrixNum = matrixNum;
        sprite->sTimer++;
    }
    else
    {
        DestroySprite(sprite);
    }
}

void CreatePostEvoSparkleSet2(u8 id)
{
    u8 spriteId = CreateSprite(&gEvolutionSparkleSpriteTemplate, DISPLAY_WIDTH / 2, 56, 0);

    if (spriteId != MAX_SPRITES)
    {
        gSprites[spriteId].sSpeed = 3 - (Random() % 7);
        gSprites[spriteId].sAmplitude = 48 + (Random() & 0x3F);
        gSprites[spriteId].sTimer = 0;
        gSprites[spriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
        gSprites[spriteId].oam.matrixNum = 31;
        gSprites[spriteId].subpriority = 20;
        gSprites[spriteId].callback = SpriteCB_PostEvoSparkleSet2;
    }
}

#undef sSpeed
#undef sAmplitude
#undef sTrigIdx
#undef sTimer

void LoadEvoSparkleSpriteAndPal(void)
{
    LoadCompressedSpriteSheetUsingHeap(&gEvolutionSparkleSpriteSheet);
    LoadSpritePalettes(gEvolutionSparkleSpritePalettes);
}

#define tPalNum data[1]
#define tSpecies data[2]
#define tTimer data[15]

u8 LaunchTask_PreEvoSparklesSet1(u16 palNum)
{
    u8 taskId = CreateTask(EvoTask_BeginPreSet1_FadeAndPlaySE, 0);
    gTasks[taskId].tPalNum = palNum;
    return taskId;
}

void EvoTask_BeginPreSet1_FadeAndPlaySE(u8 taskId)
{
    SetEvoSparklesMatrices();
    gTasks[taskId].tTimer = 0;
    BeginNormalPaletteFade(3 << gTasks[taskId].tPalNum, 10, 0, 16, RGB_WHITE);
    gTasks[taskId].func = EvoTask_CreatePreEvoSparkleSet1;
    PlaySE(0x8C);
}

void EvoTask_CreatePreEvoSparkleSet1(u8 taskId)
{
    if (gTasks[taskId].tTimer < 64)
    {
        if (!(gTasks[taskId].tTimer & 7))
        {
            u8 i;

            for (i = 0; i < 4; i++)
                CreatePreEvoSparkleSet1((gTasks[taskId].tTimer & 120) * 2 + i * 64);
        }
        gTasks[taskId].tTimer++;
    }
    else
    {
        gTasks[taskId].tTimer = 96;
        gTasks[taskId].func = EvoTask_WaitForPre1SparklesToGoUp;
    }
}

void EvoTask_WaitForPre1SparklesToGoUp(u8 taskId)
{
    if (gTasks[taskId].tTimer != 0)
        gTasks[taskId].tTimer--;
    else
        DestroyTask(taskId);
}

u8 LaunchTask_PostEvoSparklesSet1(void)
{
    return CreateTask(EvoTask_BeginPreSparklesSet2, 0);
}

void EvoTask_BeginPreSparklesSet2(u8 taskId)
{
    SetEvoSparklesMatrices();
    gTasks[taskId].tTimer = 0;
    gTasks[taskId].func = EvoTask_CreatePreEvoSparklesSet2;
    PlaySE(0xB7);
}

void EvoTask_CreatePreEvoSparklesSet2(u8 taskId)
{
    if (gTasks[taskId].tTimer < 96)
    {
        if (gTasks[taskId].tTimer < 6)
        {
            u8 i;

            for (i = 0; i < 9; i++)
                CreatePreEvoSparkleSet2(i * 16);
        }
        gTasks[taskId].tTimer++;
    }
    else
    {
        gTasks[taskId].func = EvoTask_DestroyPreSet2Task;
    }
}

void EvoTask_DestroyPreSet2Task(u8 taskId)
{
    DestroyTask(taskId);
}

u8 LaunchTask_PreEvoSparklesSet2(void)
{
    return CreateTask(EvoTask_BeginPostSparklesSet1, 0);
}

void EvoTask_BeginPostSparklesSet1(u8 taskId)
{
    SetEvoSparklesMatrices();
    gTasks[taskId].tTimer = 0;
    gTasks[taskId].func = EvoTask_CreatePostEvoSparklesSet1;
    PlaySE(0x66);
}

void EvoTask_CreatePostEvoSparklesSet1(u8 taskId)
{
    if (gTasks[taskId].tTimer < 48)
    {
        if (gTasks[taskId].tTimer == 0)
        {
            u8 i;

            for (i = 0; i < 16; i++)
                CreatePostEvoSparkleSet1(i * 16, 4);
        }

        if (gTasks[taskId].tTimer == 32)
        {
            u8 i;

            for (i = 0; i < 16; i++)
                CreatePostEvoSparkleSet1(i * 16, 8);
        }

        gTasks[taskId].tTimer++;
    }
    else
    {
        gTasks[taskId].func = EvoTask_DestroyPostSet1Task;
    }
}

void EvoTask_DestroyPostSet1Task(u8 taskId)
{
    DestroyTask(taskId);
}

u8 LaunchTask_PostEvoSparklesSet2AndFlash(u16 species)
{
    u8 taskId = CreateTask(EvoTask_BeginPostSparklesSet2_AndFlash, 0);
    gTasks[taskId].tSpecies = species;
    return taskId;
}

void EvoTask_BeginPostSparklesSet2_AndFlash(u8 taskId)
{
    SetEvoSparklesMatrices();
    gTasks[taskId].tTimer = 0;
    CpuSet(&gPlttBufferFaded[0x20], &gPlttBufferUnfaded[0x20], 0x30);
    BeginNormalPaletteFade(0xFFF9041C, 0, 0, 16, RGB_WHITE);
    gTasks[taskId].func = EvoTask_CreatePostEvoSparklesSet2_AndFlash;
    PlaySE(0xCA);
}

void EvoTask_CreatePostEvoSparklesSet2_AndFlash(u8 taskId)
{
    if (gTasks[taskId].tTimer < 128)
    {
        u8 i;

        switch (gTasks[taskId].tTimer)
        {
        default:
            if (gTasks[taskId].tTimer < 50)
                CreatePostEvoSparkleSet2(Random() & 7);
            break;
        case 0:
            for (i = 0; i < 8; i++)
                CreatePostEvoSparkleSet2(i);
            break;
        case 32:
            BeginNormalPaletteFade(0xFFFF041C, 16, 16, 0, RGB_WHITE);
            break;
        }

        gTasks[taskId].tTimer++;
    }
    else
    {
        gTasks[taskId].func = EvoTask_DestroyPostSet2AndFlashTask;
    }
}

void EvoTask_DestroyPostSet2AndFlashTask(u8 taskId)
{
    if (!(gPaletteFade[7] & 0x80))
        DestroyTask(taskId);
}

u8 LaunchTask_PostEvoSparklesSet2AndFlash_Trade(u16 species)
{
    u8 taskId = CreateTask(EvoTask_BeginPostSparklesSet2_AndFlash_Trade, 0);
    gTasks[taskId].tSpecies = species;
    return taskId;
}

void EvoTask_BeginPostSparklesSet2_AndFlash_Trade(u8 taskId)
{
    SetEvoSparklesMatrices();
    gTasks[taskId].tTimer = 0;
    CpuSet(&gPlttBufferFaded[0x20], &gPlttBufferUnfaded[0x20], 0x30);
    BeginNormalPaletteFade(0xFFF90400, 0, 0, 16, RGB_WHITE);
    gTasks[taskId].func = EvoTask_CreatePostEvoSparklesSet2_AndFlash_Trade;
    PlaySE(0xCA);
}

void EvoTask_CreatePostEvoSparklesSet2_AndFlash_Trade(u8 taskId)
{
    if (gTasks[taskId].tTimer < 128)
    {
        u8 i;

        switch (gTasks[taskId].tTimer)
        {
        default:
            if (gTasks[taskId].tTimer < 50)
                CreatePostEvoSparkleSet2(Random() & 7);
            break;
        case 0:
            for (i = 0; i < 8; i++)
                CreatePostEvoSparkleSet2(i);
            break;
        case 32:
            BeginNormalPaletteFade(0xFFFF0400, 16, 16, 0, RGB_WHITE);
            break;
        }

        gTasks[taskId].tTimer++;
    }
    else
    {
        gTasks[taskId].func = EvoTask_DestroyPostSet2AndFlashTask;
    }
}

#undef tPalNum
#undef tSpecies
#undef tTimer

void EvoSparkle_DummySpriteCb(struct Sprite *sprite)
{
}

#define tPreEvoSpriteId data[1]
#define tPostEvoSpriteId data[2]
#define tPreEvoScale data[3]
#define tPostEvoScale data[4]
#define tShowingPostEvo data[5]
#define tScaleSpeed data[6]
#define tEvoStopped data[8]

u8 CycleEvolutionMonSprite(u8 preEvoSpriteId, u8 postEvoSpriteId)
{
    u16 i;
    u16 monPalette[16];
    u8 taskId;
    s32 toDiv;

    for (i = 0; i < 16; i++)
        monPalette[i] = RGB_WHITE;

    taskId = CreateTask(Task_CycleEvolutionMonSprite_Init, 0);
    gTasks[taskId].tPreEvoSpriteId = preEvoSpriteId;
    gTasks[taskId].tPostEvoSpriteId = postEvoSpriteId;
    gTasks[taskId].tPreEvoScale = MON_MAX_SCALE;
    gTasks[taskId].tPostEvoScale = MON_MIN_SCALE;

    toDiv = 65536;
    SetOamMatrix(MATRIX_PRE_EVO, MON_MAX_SCALE, 0, 0, MON_MAX_SCALE);
    SetOamMatrix(MATRIX_POST_EVO, toDiv / gTasks[taskId].tPostEvoScale, 0, 0, toDiv / gTasks[taskId].tPostEvoScale);

    gSprites[preEvoSpriteId].callback = EvoSparkle_DummySpriteCb;
    gSprites[preEvoSpriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[preEvoSpriteId].oam.matrixNum = MATRIX_PRE_EVO;
    gSprites[preEvoSpriteId].invisible = FALSE;
    CpuSet(monPalette, &gPlttBufferFaded[OBJ_PLTT_ID(gSprites[preEvoSpriteId].oam.paletteNum)], 16);

    gSprites[postEvoSpriteId].callback = EvoSparkle_DummySpriteCb;
    gSprites[postEvoSpriteId].oam.affineMode = ST_OAM_AFFINE_NORMAL;
    gSprites[postEvoSpriteId].oam.matrixNum = MATRIX_POST_EVO;
    gSprites[postEvoSpriteId].invisible = FALSE;
    CpuSet(monPalette, &gPlttBufferFaded[OBJ_PLTT_ID(gSprites[postEvoSpriteId].oam.paletteNum)], 16);

    gTasks[taskId].tEvoStopped = FALSE;
    return taskId;
}

void Task_CycleEvolutionMonSprite_Init(u8 taskId)
{
    gTasks[taskId].tShowingPostEvo = FALSE;
    gTasks[taskId].tScaleSpeed = 8;
    gTasks[taskId].func = Task_CycleEvolutionMonSprite_TryEnd;
}

void Task_CycleEvolutionMonSprite_TryEnd(u8 taskId)
{
    if (gTasks[taskId].tEvoStopped)
    {
        PreEvoVisible_PostEvoInvisible_KillTask(taskId);
    }
    else if (gTasks[taskId].tScaleSpeed == 128)
    {
        PreEvoInvisible_PostEvoVisible_KillTask(taskId);
    }
    else
    {
        gTasks[taskId].tScaleSpeed += 2;
        gTasks[taskId].tShowingPostEvo ^= 1;
        gTasks[taskId].func = Task_CycleEvolutionMonSprite_UpdateSize;
    }
}

void Task_CycleEvolutionMonSprite_UpdateSize(u8 taskId)
{
    if (gTasks[taskId].tEvoStopped)
    {
        gTasks[taskId].func = PreEvoVisible_PostEvoInvisible_KillTask;
    }
    else
    {
        u16 oamMatrixArg;
        u8 numSpritesFinished = 0;

        if (!gTasks[taskId].tShowingPostEvo)
        {
            if (gTasks[taskId].tPreEvoScale < MON_MAX_SCALE - gTasks[taskId].tScaleSpeed)
            {
                gTasks[taskId].tPreEvoScale += gTasks[taskId].tScaleSpeed;
            }
            else
            {
                gTasks[taskId].tPreEvoScale = MON_MAX_SCALE;
                numSpritesFinished++;
            }

            if (gTasks[taskId].tPostEvoScale > MON_MIN_SCALE + gTasks[taskId].tScaleSpeed)
            {
                gTasks[taskId].tPostEvoScale -= gTasks[taskId].tScaleSpeed;
            }
            else
            {
                gTasks[taskId].tPostEvoScale = MON_MIN_SCALE;
                numSpritesFinished++;
            }
        }
        else
        {
            if (gTasks[taskId].tPostEvoScale < MON_MAX_SCALE - gTasks[taskId].tScaleSpeed)
            {
                gTasks[taskId].tPostEvoScale += gTasks[taskId].tScaleSpeed;
            }
            else
            {
                gTasks[taskId].tPostEvoScale = MON_MAX_SCALE;
                numSpritesFinished++;
            }

            if (gTasks[taskId].tPreEvoScale > MON_MIN_SCALE + gTasks[taskId].tScaleSpeed)
            {
                gTasks[taskId].tPreEvoScale -= gTasks[taskId].tScaleSpeed;
            }
            else
            {
                gTasks[taskId].tPreEvoScale = MON_MIN_SCALE;
                numSpritesFinished++;
            }
        }

        oamMatrixArg = 65536 / gTasks[taskId].tPreEvoScale;
        SetOamMatrix(MATRIX_PRE_EVO, oamMatrixArg, 0, 0, oamMatrixArg);

        oamMatrixArg = 65536 / gTasks[taskId].tPostEvoScale;
        SetOamMatrix(MATRIX_POST_EVO, oamMatrixArg, 0, 0, oamMatrixArg);

        if (numSpritesFinished == 2)
            gTasks[taskId].func = Task_CycleEvolutionMonSprite_TryEnd;
    }
}

void PreEvoInvisible_PostEvoVisible_KillTask(u8 taskId)
{
    gSprites[gTasks[taskId].tPreEvoSpriteId].oam.affineMode = ST_OAM_AFFINE_OFF;
    gSprites[gTasks[taskId].tPreEvoSpriteId].oam.matrixNum = 0;
    gSprites[gTasks[taskId].tPreEvoSpriteId].invisible = TRUE;

    gSprites[gTasks[taskId].tPostEvoSpriteId].oam.affineMode = ST_OAM_AFFINE_OFF;
    gSprites[gTasks[taskId].tPostEvoSpriteId].oam.matrixNum = 0;
    gSprites[gTasks[taskId].tPostEvoSpriteId].invisible = FALSE;

    DestroyTask(taskId);
}

void PreEvoVisible_PostEvoInvisible_KillTask(u8 taskId)
{
    gSprites[gTasks[taskId].tPreEvoSpriteId].oam.affineMode = ST_OAM_AFFINE_OFF;
    gSprites[gTasks[taskId].tPreEvoSpriteId].oam.matrixNum = 0;
    gSprites[gTasks[taskId].tPreEvoSpriteId].invisible = FALSE;

    gSprites[gTasks[taskId].tPostEvoSpriteId].oam.affineMode = ST_OAM_AFFINE_OFF;
    gSprites[gTasks[taskId].tPostEvoSpriteId].oam.matrixNum = 0;
    gSprites[gTasks[taskId].tPostEvoSpriteId].invisible = TRUE;

    DestroyTask(taskId);
}

#undef tPreEvoSpriteId
#undef tPostEvoSpriteId
#undef tPreEvoScale
#undef tPostEvoScale
#undef tShowingPostEvo
#undef tScaleSpeed
#undef tEvoStopped
