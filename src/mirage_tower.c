/*
 * Matching-C owner for Mirage Tower.
 * Function order and ABI are kept byte-identical to the Japanese ROM.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef void (*TaskFunc)(u8);

#ifndef NULL
#define NULL ((void *)0)
#endif
#define TRUE 1
#define FALSE 0

struct PulseBlend
{
    u8 raw[0xC4];
};

struct PulseBlendSettings
{
    u8 raw[1];
};

struct WarpDataMirageCompat
{
    u8 filler00[4];
    u8 mapGroup;
    u8 mapNum;
};

struct SaveBlock1MirageCompat
{
    struct WarpDataMirageCompat location;
};

struct ObjectEvent
{
    u8 filler00[4];
    u8 spriteId;
    u8 filler05[31];
};

struct PlayerAvatar
{
    u8 filler00[5];
    u8 objectEventId;
};

struct OamData
{
    u16 attr0;
    u16 attr1;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct Sprite
{
    struct OamData oam;
    u8 filler08[0x14];
    void (*callback)(struct Sprite *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s8 centerToCornerVecX;
    s8 centerToCornerVecY;
    u8 filler2A[4];
    s16 data[8];
    u8 filler3E[6];
};

struct SpriteSheet
{
    const void *data;
    u16 size;
    u16 tag;
};

struct SpriteTemplate
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamData *oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    void (*callback)(struct Sprite *);
};

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct MetatileCoords
{
    u8 x;
    u8 y;
    u16 metatileId;
};

struct BgRegOffsets
{
    u16 bgHOFS;
    u16 bgVOFS;
};

struct FallAnim_Tower
{
    u8 *disintegrateRand;
    u8 disintegrateIdx;
    u8 filler05[3];
};

struct SpriteFrameImage
{
    const u8 *data;
    u16 size;
    u16 filler06;
};

struct FallAnim_Fossil
{
    u8 *frameImageTiles;
    struct SpriteFrameImage *frameImage;
    u8 spriteId;
    u8 filler09[3];
    u16 *disintegrateRand;
    u16 disintegrateIdx;
    u16 filler12;
};

extern struct SaveBlock1MirageCompat *gSaveBlock1Ptr;
extern struct ObjectEvent gObjectEvents[];
extern struct PlayerAvatar gPlayerAvatar;
extern struct Sprite gSprites[];
extern struct Task gTasks[];
extern const struct MetatileCoords sInvisibleMirageTowerMetatiles[18];
extern struct BgRegOffsets *sBgShakeOffsets;
extern u8 *sMirageTowerGfxBuffer;
extern u8 *sMirageTowerTilemapBuffer;
extern const u8 sMirageTower_Gfx[];
extern const u16 sMirageTowerTilemap[];
extern struct FallAnim_Tower *sFallingTower;
extern struct FallAnim_Fossil *sFallingFossil;
extern const u8 sFossil_Gfx[];
extern const struct SpriteTemplate sSpriteTemplate_FallingFossil;
extern u16 sDebug_DisintegrationData[8];

#define FLAG_MIRAGE_TOWER_VISIBLE_JP 0x014E
#define FLAG_FORCE_MIRAGE_TOWER_VISIBLE_JP 0x009D
#define VAR_MIRAGE_TOWER_STATE_JP 0x40CB
#define LOCALID_ROUTE111_PLAYER_FALLING_JP 0x2D
#define TAG_CEILING_CRUMBLE_JP 4000
#define SE_M_STRENGTH_JP 0x00D6
#define ROUTE111_MAP_GROUP_JP 0
#define ROUTE111_MAP_NUM_JP 26

#define TASK_NONE 0xFF
#define MIRAGE_TOWER_GFX_LENGTH 0x920
#define BG_SCREEN_SIZE 0x800
#define FOSSIL_GFX_LENGTH 0x80
#define FOSSIL_DISINTEGRATE_LENGTH 0x100
#define OUTER_BUFFER_LENGTH 0x60
#define INNER_BUFFER_LENGTH 0x30
#define MAP_OFFSET 7

#define REG_OFFSET_BG0CNT  0x08
#define REG_OFFSET_BG2CNT  0x0C
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define BG_ATTR_PRIORITY_JP 7
#define BG_COORD_SET_JP 0

struct MirageTowerPulseBlend
{
    u8 taskId;
    u8 filler01[3];
    struct PulseBlend pulseBlend;
};

extern struct MirageTowerPulseBlend *sMirageTowerPulseBlend;
extern const struct PulseBlendSettings gMirageTowerPulseBlendSettings;

extern const s16 sCeilingCrumblePositions[8][3];
extern const struct SpriteSheet sCeilingCrumbleSpriteSheets[];
extern const struct SpriteTemplate sSpriteTemplate_CeilingCrumbleLarge;
extern const struct SpriteTemplate sSpriteTemplate_CeilingCrumbleSmall;

extern u8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup, u8 *objectEventId);
extern void InitPulseBlend(struct PulseBlend *pulseBlend);
extern int InitPulseBlendPaletteSettings(struct PulseBlend *pulseBlend, const struct PulseBlendSettings *settings);
extern void MarkUsedPulseBlendPalettes(struct PulseBlend *pulseBlend, u16 selector, u8 multiSelection);
extern void UnmarkUsedPulseBlendPalettes(struct PulseBlend *pulseBlend, u16 selector, u8 multiSelection);
extern void UnloadUsedPulseBlendPalettes(struct PulseBlend *pulseBlend, u16 selector, u8 multiSelection);
extern void UpdatePulseBlend(struct PulseBlend *pulseBlend);

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern u8 FlagGet(u16 flag);
extern void FlagSet(u16 flag);
extern void FlagClear(u16 flag);
extern u16 VarGet(u16 var);
extern u16 Random(void);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern u8 FuncIsActiveTask(TaskFunc func);
extern u8 FindTaskIdByFunc(TaskFunc func);
extern void EnableBothScriptContexts(void);
extern void SetCameraPanningCallback(void *callback);
extern void SetCameraPanning(s16 x, s16 y);
extern void InstallCameraPanAheadCallback(void);
extern void PlaySE(u16 songNum);
extern void LoadSpriteSheets(const struct SpriteSheet *sheets);
extern void FreeSpriteTilesByTag(u16 tag);
extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void DestroySprite(struct Sprite *sprite);

extern void *Alloc(u32 size);
extern void MapGridSetMetatileIdAt(s32 x, s32 y, u16 metatileId);
extern void DrawWholeMapView(void);
extern void SetGpuReg(u16 regOffset, u16 value);
extern void FreeAllWindowBuffers(void);
extern void SetBgAttribute(u8 bg, u8 attributeId, u8 value);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern void CpuSet(const void *src, void *dest, u32 control);
extern void LoadBgTiles(u8 bg, const void *src, u32 size, u16 destOffset);
extern void SetBgTilemapBuffer(u8 bg, void *tilemap);
extern void CopyToBgTilemapBufferRect_ChangePalette(
    u8 bg, const void *src, u8 left, u8 top, u8 width, u8 height, u8 palette);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void ShowBg(u8 bg);
extern void UnsetBgTilemapBuffer(u8 bg);
extern void SetGpuRegBits(u16 regOffset, u16 mask);
extern void InitStandardTextBoxWindows(void);
extern void SpriteCallbackDummy(struct Sprite *sprite);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);

void SetInvisibleMirageTowerMetatiles(void);
static void SetBgShakeOffsets(void);
static void UpdateBgShake(u8 taskId);
void InitMirageTowerShake(u8 taskId);
static void DoMirageTowerDisintegration(u8 taskId);
void Task_FossilFallAndSink(u8 taskId);
void SpriteCB_FallingFossil(struct Sprite *sprite);
void UpdateDisintegrationEffect(u8 *tiles, u16 randId, u8 c, u8 size, u8 offset);

static void UpdateMirageTowerPulseBlend(u8 taskId);
static void PlayerDescendMirageTower(u8 taskId);
static void StartScreenShake(u8 yShakeOffset, u8 xShakeOffset, u8 numShakes, u8 shakeDelay);
static void DoScreenShake(u8 taskId);
static void IncrementCeilingCrumbleFinishedCount(void);
static void WaitCeilingCrumble(u8 taskId);
static void FinishCeilingCrumbleTask(u8 taskId);
void CreateCeilingCrumbleSprites(void);
void SpriteCB_CeilingCrumble(struct Sprite *sprite);

bool8 IsMirageTowerVisible(void)
{
    if (!(gSaveBlock1Ptr->location.mapGroup == ROUTE111_MAP_GROUP_JP
       && gSaveBlock1Ptr->location.mapNum == ROUTE111_MAP_NUM_JP))
        return FALSE;
    return FlagGet(FLAG_MIRAGE_TOWER_VISIBLE_JP);
}

static void UpdateMirageTowerPulseBlend(u8 taskId)
{
    UpdatePulseBlend(&sMirageTowerPulseBlend->pulseBlend);
}

void ClearMirageTowerPulseBlend(void)
{
    sMirageTowerPulseBlend = NULL;
}

void TryStartMirageTowerPulseBlendEffect(void)
{
    if (sMirageTowerPulseBlend)
    {
        sMirageTowerPulseBlend = NULL;
        return;
    }

    if (gSaveBlock1Ptr->location.mapGroup != ROUTE111_MAP_GROUP_JP
     || gSaveBlock1Ptr->location.mapNum != ROUTE111_MAP_NUM_JP
     || !FlagGet(FLAG_MIRAGE_TOWER_VISIBLE_JP))
        return;

    sMirageTowerPulseBlend = AllocZeroed(sizeof(*sMirageTowerPulseBlend));
    InitPulseBlend(&sMirageTowerPulseBlend->pulseBlend);
    InitPulseBlendPaletteSettings(&sMirageTowerPulseBlend->pulseBlend, &gMirageTowerPulseBlendSettings);
    MarkUsedPulseBlendPalettes(&sMirageTowerPulseBlend->pulseBlend, 1, TRUE);
    sMirageTowerPulseBlend->taskId = CreateTask(UpdateMirageTowerPulseBlend, 0xFF);
}

void ClearMirageTowerPulseBlendEffect(void)
{
    if (gSaveBlock1Ptr->location.mapGroup != ROUTE111_MAP_GROUP_JP
     || gSaveBlock1Ptr->location.mapNum != ROUTE111_MAP_NUM_JP
     || !FlagGet(FLAG_MIRAGE_TOWER_VISIBLE_JP)
     || sMirageTowerPulseBlend == NULL)
        return;

    if (FuncIsActiveTask(UpdateMirageTowerPulseBlend))
        DestroyTask(sMirageTowerPulseBlend->taskId);

    UnmarkUsedPulseBlendPalettes(&sMirageTowerPulseBlend->pulseBlend, 1, TRUE);
    UnloadUsedPulseBlendPalettes(&sMirageTowerPulseBlend->pulseBlend, 1, TRUE);
    Free(sMirageTowerPulseBlend);
    sMirageTowerPulseBlend = NULL;
}

void SetMirageTowerVisibility(void)
{
    u16 rand;
    bool8 visible;

    if (VarGet(VAR_MIRAGE_TOWER_STATE_JP))
    {
        FlagClear(FLAG_MIRAGE_TOWER_VISIBLE_JP);
        return;
    }

    rand = Random();
    visible = rand & 1;
    if (FlagGet(FLAG_FORCE_MIRAGE_TOWER_VISIBLE_JP) == TRUE)
        visible = TRUE;

    if (visible)
    {
        FlagSet(FLAG_MIRAGE_TOWER_VISIBLE_JP);
        TryStartMirageTowerPulseBlendEffect();
        return;
    }

    FlagClear(FLAG_MIRAGE_TOWER_VISIBLE_JP);
}

void StartPlayerDescendMirageTower(void)
{
    CreateTask(PlayerDescendMirageTower, 8);
}

static void PlayerDescendMirageTower(u8 taskId)
{
    u8 objectEventId;
    struct ObjectEvent *fallingPlayer;
    struct ObjectEvent *player;

    TryGetEventObjectIdByLocalIdAndMap(
        LOCALID_ROUTE111_PLAYER_FALLING_JP,
        gSaveBlock1Ptr->location.mapNum,
        gSaveBlock1Ptr->location.mapGroup,
        &objectEventId);

    fallingPlayer = &gObjectEvents[objectEventId];
    gSprites[fallingPlayer->spriteId].y2 += 4;
    player = &gObjectEvents[gPlayerAvatar.objectEventId];

    if ((gSprites[fallingPlayer->spriteId].y + gSprites[fallingPlayer->spriteId].y2)
     >= (gSprites[player->spriteId].y + gSprites[player->spriteId].y2))
    {
        DestroyTask(taskId);
        EnableBothScriptContexts();
    }
}

#define tXShakeOffset data[0]
#define tTimer        data[1]
#define tNumShakes    data[2]
#define tShakeDelay   data[3]
#define tYShakeOffset data[4]

static void StartScreenShake(u8 yShakeOffset, u8 xShakeOffset, u8 numShakes, u8 shakeDelay)
{
    u8 taskId = CreateTask(DoScreenShake, 9);

    gTasks[taskId].tXShakeOffset = xShakeOffset;
    gTasks[taskId].tTimer = 0;
    gTasks[taskId].tNumShakes = numShakes;
    gTasks[taskId].tShakeDelay = shakeDelay;
    gTasks[taskId].tYShakeOffset = yShakeOffset;
    SetCameraPanningCallback(NULL);
    PlaySE(SE_M_STRENGTH_JP);
}

static void DoScreenShake(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    tTimer++;
    if (tTimer % tShakeDelay == 0)
    {
        tTimer = 0;
        tNumShakes--;
        tXShakeOffset = -tXShakeOffset;
        tYShakeOffset = -tYShakeOffset;
        SetCameraPanning(tXShakeOffset, tYShakeOffset);
        if (tNumShakes == 0)
        {
            IncrementCeilingCrumbleFinishedCount();
            DestroyTask(taskId);
            InstallCameraPanAheadCallback();
        }
    }
}

#undef tXShakeOffset
#undef tTimer
#undef tNumShakes
#undef tShakeDelay
#undef tYShakeOffset

static void IncrementCeilingCrumbleFinishedCount(void)
{
    u8 taskId = FindTaskIdByFunc(WaitCeilingCrumble);

    if (taskId != 0xFF)
        gTasks[taskId].data[0]++;
}

void DoMirageTowerCeilingCrumble(void)
{
    LoadSpriteSheets(sCeilingCrumbleSpriteSheets);
    CreateCeilingCrumbleSprites();
    CreateTask(WaitCeilingCrumble, 8);
    StartScreenShake(2, 1, 16, 3);
}

static void WaitCeilingCrumble(u8 taskId)
{
    u16 *data = (u16 *)gTasks[taskId].data;

    data[1]++;
    if (data[1] == 1000 || data[0] == 17)
        gTasks[taskId].func = FinishCeilingCrumbleTask;
}

static void FinishCeilingCrumbleTask(u8 taskId)
{
    FreeSpriteTilesByTag(TAG_CEILING_CRUMBLE_JP);
    DestroyTask(taskId);
    EnableBothScriptContexts();
}

#define sIndex   data[0]
#define sYOffset data[1]

void CreateCeilingCrumbleSprites(void)
{
    u8 i;
    u8 spriteId;

    for (i = 0; i < 8; i++)
    {
        spriteId = CreateSprite(
            &sSpriteTemplate_CeilingCrumbleLarge,
            sCeilingCrumblePositions[i][0] + 120,
            sCeilingCrumblePositions[i][1],
            8);
        gSprites[spriteId].oam.priority = 0;
        gSprites[spriteId].oam.paletteNum = 0;
        gSprites[spriteId].sIndex = i;
    }

    for (i = 0; i < 8; i++)
    {
        spriteId = CreateSprite(
            &sSpriteTemplate_CeilingCrumbleSmall,
            sCeilingCrumblePositions[i][0] + 115,
            sCeilingCrumblePositions[i][1] - 3,
            8);
        gSprites[spriteId].oam.priority = 0;
        gSprites[spriteId].oam.paletteNum = 0;
        gSprites[spriteId].sIndex = i;
    }
}

void SpriteCB_CeilingCrumble(struct Sprite *sprite)
{
    sprite->sYOffset += 2;
    sprite->y2 = sprite->sYOffset / 2;

    if ((sprite->y + sprite->y2) > sCeilingCrumblePositions[sprite->sIndex][2])
    {
        DestroySprite(sprite);
        IncrementCeilingCrumbleFinishedCount();
    }
}

#undef sIndex
#undef sYOffset

void SetInvisibleMirageTowerMetatiles(void)
{
    u8 i;

    for (i = 0; i < 18; i++)
        MapGridSetMetatileIdAt(
            sInvisibleMirageTowerMetatiles[i].x + MAP_OFFSET,
            sInvisibleMirageTowerMetatiles[i].y + MAP_OFFSET,
            sInvisibleMirageTowerMetatiles[i].metatileId);

    DrawWholeMapView();
}

void StartMirageTowerDisintegration(void)
{
    CreateTask(DoMirageTowerDisintegration, 9);
}

/* The Japanese ASM labels for these two wrappers were swapped. */
void StartMirageTowerShake(void)
{
    CreateTask(InitMirageTowerShake, 9);
}

void StartMirageTowerFossilFallAndSink(void)
{
    CreateTask(Task_FossilFallAndSink, 9);
}

static void SetBgShakeOffsets(void)
{
    SetGpuReg(REG_OFFSET_BG0HOFS, sBgShakeOffsets->bgHOFS);
    SetGpuReg(REG_OFFSET_BG0VOFS, sBgShakeOffsets->bgVOFS);
}

static void UpdateBgShake(u8 taskId)
{
    if (!gTasks[taskId].data[0])
    {
        sBgShakeOffsets->bgHOFS = -sBgShakeOffsets->bgHOFS;
        gTasks[taskId].data[0] = 2;
        SetBgShakeOffsets();
    }
    else
    {
        gTasks[taskId].data[0]--;
    }
}

#define tState data[0]

void InitMirageTowerShake(u8 taskId)
{
    u8 zero;

    switch (gTasks[taskId].tState)
    {
    case 0:
        FreeAllWindowBuffers();
        SetBgAttribute(0, BG_ATTR_PRIORITY_JP, 2);
        gTasks[taskId].tState++;
        break;
    case 1:
        sMirageTowerGfxBuffer = (u8 *)AllocZeroed(MIRAGE_TOWER_GFX_LENGTH);
        sMirageTowerTilemapBuffer = (u8 *)AllocZeroed(BG_SCREEN_SIZE);
        ChangeBgX(0, 0, BG_COORD_SET_JP);
        ChangeBgY(0, 0, BG_COORD_SET_JP);
        gTasks[taskId].tState++;
        break;
    case 2:
        CpuSet(sMirageTower_Gfx, sMirageTowerGfxBuffer, MIRAGE_TOWER_GFX_LENGTH / 2);
        LoadBgTiles(0, sMirageTowerGfxBuffer, MIRAGE_TOWER_GFX_LENGTH, 0);
        gTasks[taskId].tState++;
        break;
    case 3:
        SetBgTilemapBuffer(0, sMirageTowerTilemapBuffer);
        CopyToBgTilemapBufferRect_ChangePalette(0, &sMirageTowerTilemap, 12, 29, 6, 12, 17);
        CopyBgTilemapBufferToVram(0);
        gTasks[taskId].tState++;
        break;
    case 4:
        ShowBg(0);
        gTasks[taskId].tState++;
        break;
    case 5:
        SetInvisibleMirageTowerMetatiles();
        gTasks[taskId].tState++;
        break;
    case 6:
        sBgShakeOffsets = Alloc(sizeof(*sBgShakeOffsets));
        zero = 0;
        sBgShakeOffsets->bgHOFS = 2;
        sBgShakeOffsets->bgVOFS = zero;
        CreateTask(UpdateBgShake, 10);
        DestroyTask(taskId);
        EnableBothScriptContexts();
        break;
    }
}

static void DoMirageTowerDisintegration(u8 taskId)
{
    u8 bgShakeTaskId, j;
    u16 i;
    u8 index;

    switch (gTasks[taskId].tState)
    {
    case 1:
        sFallingTower = AllocZeroed(OUTER_BUFFER_LENGTH * sizeof(struct FallAnim_Tower));
        break;
    case 3:
        if (gTasks[taskId].data[3] <= (OUTER_BUFFER_LENGTH - 1))
        {
            if (gTasks[taskId].data[1] > 1)
            {
                u16 rand1, rand2, temp;

                index = gTasks[taskId].data[3];
                sFallingTower[index].disintegrateRand = Alloc(INNER_BUFFER_LENGTH);
                for (i = 0; i <= (INNER_BUFFER_LENGTH - 1); i++)
                    sFallingTower[index].disintegrateRand[i] = i;

                for (i = 0; i <= (INNER_BUFFER_LENGTH - 1); i++)
                {
                    rand1 = Random() % INNER_BUFFER_LENGTH;
                    rand2 = Random() % INNER_BUFFER_LENGTH;
                    temp = sFallingTower[index].disintegrateRand[rand2];
                    sFallingTower[index].disintegrateRand[rand2] =
                        sFallingTower[index].disintegrateRand[rand1];
                    sFallingTower[index].disintegrateRand[rand1] = temp;
                }

                if (gTasks[taskId].data[3] <= (OUTER_BUFFER_LENGTH - 1))
                    gTasks[taskId].data[3]++;
                gTasks[taskId].data[1] = 0;
            }

            gTasks[taskId].data[1]++;
        }

        index = gTasks[taskId].data[3];
        for (i = (u8)(gTasks[taskId].data[2]); i < index; i++)
        {
            for (j = 0; j < 1; j++)
            {
                UpdateDisintegrationEffect(
                    sMirageTowerGfxBuffer,
                    (OUTER_BUFFER_LENGTH - 1 - i) * INNER_BUFFER_LENGTH
                        + sFallingTower[i].disintegrateRand[sFallingTower[i].disintegrateIdx++],
                    0,
                    INNER_BUFFER_LENGTH,
                    1);
            }

            if (sFallingTower[i].disintegrateIdx > (INNER_BUFFER_LENGTH - 1))
            {
                Free(sFallingTower[i].disintegrateRand);
                sFallingTower[i].disintegrateRand = NULL;
                gTasks[taskId].data[2]++;
                if ((i % 2) == 1)
                    sBgShakeOffsets->bgVOFS--;
            }
        }

        LoadBgTiles(0, sMirageTowerGfxBuffer, MIRAGE_TOWER_GFX_LENGTH, 0);
        if (sFallingTower[OUTER_BUFFER_LENGTH - 1].disintegrateIdx > INNER_BUFFER_LENGTH - 1)
            break;
        return;
    case 4:
        UnsetBgTilemapBuffer(0);
        bgShakeTaskId = FindTaskIdByFunc(UpdateBgShake);
        if (bgShakeTaskId != TASK_NONE)
            DestroyTask(bgShakeTaskId);
        sBgShakeOffsets->bgVOFS = sBgShakeOffsets->bgHOFS = 0;
        SetBgShakeOffsets();
        break;
    case 5:
        Free(sBgShakeOffsets);
        sBgShakeOffsets = NULL;
        Free(sFallingTower);
        sFallingTower = NULL;
        Free(sMirageTowerGfxBuffer);
        sMirageTowerGfxBuffer = NULL;
        Free(sMirageTowerTilemapBuffer);
        sMirageTowerTilemapBuffer = NULL;
        break;
    case 6:
        SetGpuRegBits(REG_OFFSET_BG2CNT, 2);
        SetGpuRegBits(REG_OFFSET_BG0CNT, 0);
        SetBgAttribute(0, BG_ATTR_PRIORITY_JP, 0);
        InitStandardTextBoxWindows();
        break;
    case 7:
        ShowBg(0);
        break;
    case 8:
        DestroyTask(taskId);
        EnableBothScriptContexts();
        break;
    }

    gTasks[taskId].tState++;
}

void Task_FossilFallAndSink(u8 taskId)
{
    u16 i;
    u8 *buffer;

    switch (gTasks[taskId].tState)
    {
    case 1:
        sFallingFossil = AllocZeroed(sizeof(*sFallingFossil));
        sFallingFossil->frameImageTiles = AllocZeroed(FOSSIL_GFX_LENGTH);
        sFallingFossil->frameImage = AllocZeroed(sizeof(*sFallingFossil->frameImage));
        sFallingFossil->disintegrateRand =
            AllocZeroed(FOSSIL_DISINTEGRATE_LENGTH * sizeof(u16));
        sFallingFossil->disintegrateIdx = 0;
        break;
    case 2:
        buffer = sFallingFossil->frameImageTiles;
        for (i = 0; i < FOSSIL_GFX_LENGTH; i++, buffer++)
            *buffer = sFossil_Gfx[i];
        break;
    case 3:
        sFallingFossil->frameImage->data = sFallingFossil->frameImageTiles;
        sFallingFossil->frameImage->size = FOSSIL_GFX_LENGTH;
        break;
    case 4:
        {
            struct SpriteTemplate fossilTemplate = sSpriteTemplate_FallingFossil;
            fossilTemplate.images = sFallingFossil->frameImage;
            sFallingFossil->spriteId = CreateSprite(&fossilTemplate, 128, -16, 1);
            gSprites[sFallingFossil->spriteId].centerToCornerVecX = 0;
            gSprites[sFallingFossil->spriteId].data[0] =
                gSprites[sFallingFossil->spriteId].x;
            gSprites[sFallingFossil->spriteId].data[1] = 1;
        }
    case 5:
        for (i = 0; i < FOSSIL_DISINTEGRATE_LENGTH; i++)
            sFallingFossil->disintegrateRand[i] = i;
        break;
    case 6:
        for (i = 0; i < FOSSIL_DISINTEGRATE_LENGTH * sizeof(u16); i++)
        {
            u16 rand1, rand2, temp;

            rand1 = Random() % FOSSIL_DISINTEGRATE_LENGTH;
            rand2 = Random() % FOSSIL_DISINTEGRATE_LENGTH;
            temp = sFallingFossil->disintegrateRand[rand2];
            sFallingFossil->disintegrateRand[rand2] =
                sFallingFossil->disintegrateRand[rand1];
            sFallingFossil->disintegrateRand[rand1] = temp;
        }
        gSprites[sFallingFossil->spriteId].callback = SpriteCB_FallingFossil;
        break;
    case 7:
        if (gSprites[sFallingFossil->spriteId].callback != SpriteCallbackDummy)
            return;

        DestroySprite(&gSprites[sFallingFossil->spriteId]);

        Free(sFallingFossil->disintegrateRand);
        sFallingFossil->disintegrateRand = NULL;
        Free(sFallingFossil->frameImage);
        sFallingFossil->frameImage = NULL;
        Free(sFallingFossil->frameImageTiles);
        sFallingFossil->frameImageTiles = NULL;
        Free(sFallingFossil);
        sFallingFossil = NULL;
        break;
    case 8:
        EnableBothScriptContexts();
        break;
    }

    gTasks[taskId].tState++;
}

#undef tState

void SpriteCB_FallingFossil(struct Sprite *sprite)
{
    if (sFallingFossil->disintegrateIdx >= 0x100)
    {
        sprite->callback = SpriteCallbackDummy;
    }
    else if (sprite->y >= 96)
    {
        u8 i;
        for (i = 0; i < 2; i++)
            UpdateDisintegrationEffect(
                sFallingFossil->frameImageTiles,
                sFallingFossil->disintegrateRand[sFallingFossil->disintegrateIdx++],
                0,
                16,
                0);

        StartSpriteAnim(sprite, 0);
    }
    else
    {
        sprite->y++;
    }
}

void UpdateDisintegrationEffect(u8 *tiles, u16 randId, u8 c, u8 size, u8 offset)
{
    u8 heightTiles, height, widthTiles, width;
    u16 var, baseOffset;
    u8 col, row;
    u8 flag, tileMask;

    height = randId / size;
    sDebug_DisintegrationData[0] = height;

    width = randId % size;
    sDebug_DisintegrationData[1] = width;

    row = height & 7;
    col = width & 7;
    sDebug_DisintegrationData[2] = height & 7;
    sDebug_DisintegrationData[3] = width & 7;

    widthTiles = width / 8;
    heightTiles = height / 8;
    sDebug_DisintegrationData[4] = width / 8;
    sDebug_DisintegrationData[5] = height / 8;

    var = (size / 8) * (heightTiles * 64) + (widthTiles * 64);
    sDebug_DisintegrationData[6] = var;

    baseOffset = var + ((row * 8) + col);
    baseOffset /= 2;
    sDebug_DisintegrationData[7] = var + ((row * 8) + col);

    flag = ((randId % 2) ^ 1);
    tileMask = (c << (flag << 2)) | 15 << (((flag ^ 1) << 2));
    tiles[baseOffset + (offset * 32)] &= tileMask;
}
