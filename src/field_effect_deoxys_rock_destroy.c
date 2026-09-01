typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0
#define MAX_TASKS 16
#define MAX_OBJECT_EVENTS 16
#define MAX_SPRITES 64

#define FLDEFF_DESTROY_DEOXYS_ROCK 0x41
#define SE_THUNDER 0x57
#define SE_THUNDER2 0x58
#define PALETTES_BG 0x0000FFFF
#define RGB_WHITE 0x7FFF

struct Task
{
    u8 pad00[8];
    s16 data[16];
};

struct ObjectEvent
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
    u8 pad05[0x1F];
};

struct OamData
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

struct Sprite
{
    struct OamData oam;
    u8 pad08[0x18];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E[6];
};

struct SpriteTemplate;

typedef void (*TaskFunc)(u8);
typedef void (*DestroyDeoxysRockEffectFunc)(s16 *, u8);

struct PaletteFade
{
    u8 pad00[7];
    u8 padFlags:7;
    u8 active:1;
};
extern struct PaletteFade gPaletteFade;

extern struct Task gTasks[MAX_TASKS];
extern struct ObjectEvent gObjectEvents[MAX_OBJECT_EVENTS];
extern struct Sprite gSprites[MAX_SPRITES];
extern s32 gFieldEffectArguments[8];
extern s16 gIwram_JP_03005B4C;
extern s16 gIwram_JP_03005B48;

#define gTotalCameraPixelOffsetX gIwram_JP_03005B4C
#define gTotalCameraPixelOffsetY gIwram_JP_03005B48

extern bool8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void FieldEffectActiveListRemove(u8 id);
extern void SetCameraPanning(s16 x, s16 y);
extern void UpdateCameraPanning(void);
extern void InstallCameraPanAheadCallback(void);
extern void SetCameraPanningCallback(void *callback);
extern void PlaySE(u16 songNum);
extern void BlendPalettes(u32 mask, u8 coeff, u16 color);
extern void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY, u16 color);
extern bool8 FuncIsActiveTask(TaskFunc func);
extern void RemoveEventObjectByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);

extern DestroyDeoxysRockEffectFunc const sDestroyDeoxysRockEffectFuncs[3];
extern const struct SpriteTemplate sSpriteTemplate_DeoxysRockFragment;

void Task_DeoxysRockCameraShake(u8 taskId);
void StartEndingDeoxysRockCameraShake(u8 taskId);
void Task_DestroyDeoxysRock(u8 taskId);
void DestroyDeoxysRockEffect_CameraShake(s16 *data, u8 taskId);
void DestroyDeoxysRockEffect_RockFragments(s16 *data, u8 taskId);
void DestroyDeoxysRockEffect_WaitAndEnd(s16 *data, u8 taskId);
void CreateDeoxysRockFragments(struct Sprite *sprite);

u8 FldEff_DestroyDeoxysRock(void)
{
    u8 taskId;
    u8 objectEventId;

    if (!TryGetEventObjectIdByLocalIdAndMap(gFieldEffectArguments[0], gFieldEffectArguments[1], gFieldEffectArguments[2], &objectEventId))
    {
        taskId = CreateTask(Task_DestroyDeoxysRock, 80);
        gTasks[taskId].data[2] = objectEventId;
        gTasks[taskId].data[6] = gFieldEffectArguments[0];
        gTasks[taskId].data[7] = gFieldEffectArguments[1];
        gTasks[taskId].data[8] = gFieldEffectArguments[2];
    }
    else
    {
        FieldEffectActiveListRemove(FLDEFF_DESTROY_DEOXYS_ROCK);
    }
    return FALSE;
}

void Task_DeoxysRockCameraShake(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    if (data[7])
    {
        if (++data[6] > 20)
        {
            data[6] = 0;
            if (data[5] != 0)
                data[5]--;
        }
    }
    else
    {
        data[5] = 4;
    }

    if (++data[0] > 1)
    {
        data[0] = 0;

        if (++data[1] & 1)
            SetCameraPanning(0, -data[5]);
        else
            SetCameraPanning(0, data[5]);
    }

    UpdateCameraPanning();
    if (data[5] == 0)
        DestroyTask(taskId);
}

void StartEndingDeoxysRockCameraShake(u8 taskId)
{
    gTasks[taskId].data[7] = TRUE;
}

void Task_DestroyDeoxysRock(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    InstallCameraPanAheadCallback();
    SetCameraPanningCallback(0);
    sDestroyDeoxysRockEffectFuncs[data[1]](data, taskId);
}

void DestroyDeoxysRockEffect_CameraShake(s16 *data, u8 taskId)
{
    u8 newTaskId = CreateTask(Task_DeoxysRockCameraShake, 90);

    PlaySE(SE_THUNDER2);
    data[5] = newTaskId;
    data[1]++;
}

void DestroyDeoxysRockEffect_RockFragments(s16 *data, u8 taskId)
{
    if (++data[3] > 120)
    {
        struct Sprite *sprite = &gSprites[gObjectEvents[data[2]].spriteId];

        gObjectEvents[data[2]].invisible = TRUE;
        BlendPalettes(PALETTES_BG, 0x10, RGB_WHITE);
        BeginNormalPaletteFade(PALETTES_BG, 0, 0x10, 0, RGB_WHITE);
        CreateDeoxysRockFragments(sprite);
        PlaySE(SE_THUNDER);
        StartEndingDeoxysRockCameraShake(data[5]);
        data[3] = 0;
        data[1]++;
    }
}

void DestroyDeoxysRockEffect_WaitAndEnd(s16 *data, u8 taskId)
{
    if (!gPaletteFade.active && !FuncIsActiveTask(Task_DeoxysRockCameraShake))
    {
        InstallCameraPanAheadCallback();
        RemoveEventObjectByLocalIdAndMap(data[6], data[7], data[8]);
        FieldEffectActiveListRemove(FLDEFF_DESTROY_DEOXYS_ROCK);
        DestroyTask(taskId);
    }
}

void CreateDeoxysRockFragments(struct Sprite *sprite)
{
    int i;
    int xPos = (s16)gTotalCameraPixelOffsetX + sprite->x + sprite->x2;
    int yPos = (s16)gTotalCameraPixelOffsetY + sprite->y + sprite->y2 - 4;

    for (i = 0; i < 4; i++)
    {
        u8 spriteId = CreateSprite(&sSpriteTemplate_DeoxysRockFragment, xPos, yPos, 0);

        if (spriteId != MAX_SPRITES)
        {
            StartSpriteAnim(&gSprites[spriteId], i);
            gSprites[spriteId].data[0] = i;
            gSprites[spriteId].oam.paletteNum = sprite->oam.paletteNum;
        }
    }
}
