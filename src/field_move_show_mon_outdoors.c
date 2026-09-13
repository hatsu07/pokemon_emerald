/* Consolidated field move show-mon C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */
#if defined(FIELD_MOVE_SHOW_MON_OUTDOORS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NULL 0
#define PARTY_SIZE 6
#define MAX_SPRITES 64
#define DISPLAY_WIDTH 240
#define DISPLAY_HEIGHT 160
#define FLDEFF_FIELD_MOVE_SHOW_MON 6
#define FLDEFF_FIELD_MOVE_SHOW_MON_INIT 0x3B
#define MON_DATA_PERSONALITY 0
#define MON_DATA_OT_ID 1
#define MON_DATA_SPECIES 11
#define SHOW_MON_CRY_NO_DUCKING (1u << 31)
#define REG_BASE (0x4u << 24)
#define REG_BG0CNT (*(volatile u16 *)(REG_BASE + 0x08))
#define REG_WININ (*(volatile u16 *)(REG_BASE + 0x48))
#define REG_WINOUT (*(volatile u16 *)0x0400004A)
#define VRAM (0x6u << 24)
#define CPU_SET_SRC_FIXED (1u << 24)
#define CPU_SET_32BIT     (1u << 26)
#define CPU_FILL_32(size) (CPU_SET_SRC_FIXED | CPU_SET_32BIT | ((size) / 4))
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_WIN0H 0x40
#define REG_OFFSET_WIN0V 0x44
#define REG_OFFSET_WININ 0x48
#define REG_OFFSET_WINOUT 0x4A

typedef void (*TaskFunc)(u8);
typedef void (*IntrCallback)(void);

struct Task;
struct Sprite;
typedef void (*FieldMoveShowMonFunc)(struct Task *);

struct Task {
    TaskFunc func;
    u8 isActive, prev, next, priority;
    s16 data[16];
};

struct OamData {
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

struct Sprite {
    struct OamData oam;
    u8 pad08[0x14];
    void (*callback)(struct Sprite *);
    s16 x, y, x2, y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E[6];
};

struct Pokemon { u8 raw[100]; };

struct Main {
    u8 pad00[12];
    IntrCallback vblankCallback;
};

extern struct Task gTasks[16];
extern struct Sprite gSprites[MAX_SPRITES];
extern s32 gFieldEffectArguments[8];
extern struct Pokemon gPlayerParty[PARTY_SIZE];
extern struct Main gMain;

extern FieldMoveShowMonFunc const sFieldMoveShowMonOutdoorsEffectFuncs[7];

extern u8 CreateTask(TaskFunc, u8);
extern u8 FindTaskIdByFunc(TaskFunc);
extern void DestroyTask(u8);
extern u8 GetCurrentMapType(void);
extern bool8 IsMapTypeOutdoors(u8);
extern u8 InitFieldMoveMonSprite(u32, u32, u32);
extern u32 GetMonData(struct Pokemon *, s32);
extern u32 FieldEffectStart(u8);
extern void FieldEffectActiveListRemove(u8);
extern void StoreWordInTwoHalfwords(u16 *, u32);
extern void LoadWordFromTwoHalfwords(u16 *, u32 *);
extern void SetGpuReg(u16, u16);
extern void SetVBlankCallback(IntrCallback);
extern void CpuSet(const void *, void *, u32);
extern void LoadPalette(const void *, u16, u32);
extern void InitTextBoxGfxAndPrinters(void);
extern void FreeResourcesAndDestroySprite(struct Sprite *, u8);
extern void SpriteCB_FieldMoveMonSlideOnscreen(struct Sprite *);

extern const u32 sFieldMoveStreaksOutdoors_Gfx[128];
extern const u16 sFieldMoveStreaksOutdoors_Pal[16];
extern const u16 sFieldMoveStreaksOutdoors_Tilemap[320];

#define tState       data[0]
#define tWinHoriz    data[1]
#define tWinVert     data[2]
#define tWinIn       data[3]
#define tWinOut      data[4]
#define tBgHoriz     data[5]
#define tBgVert      data[6]
#define tMonSpriteId data[15]
#define sSlidOffscreen data[7]

void Task_FieldMoveShowMonOutdoors(u8 taskId);
void Task_FieldMoveShowMonIndoors(u8 taskId);
void VBlankCB_FieldMoveShowMonOutdoors(void);
void LoadFieldMoveOutdoorStreaksTilemap(u16 offs);

bool8 FldEff_FieldMoveShowMon(void)
{
    u8 taskId;
    if (IsMapTypeOutdoors(GetCurrentMapType()) == TRUE)
        taskId = CreateTask(Task_FieldMoveShowMonOutdoors, 0xFF);
    else
        taskId = CreateTask(Task_FieldMoveShowMonIndoors, 0xFF);

    gTasks[taskId].tMonSpriteId =
        InitFieldMoveMonSprite(gFieldEffectArguments[0],
                               gFieldEffectArguments[1],
                               gFieldEffectArguments[2]);
    return FALSE;
}

bool8 FldEff_FieldMoveShowMonInit(void)
{
    struct Pokemon *pokemon;
    bool32 noDucking = gFieldEffectArguments[0] & SHOW_MON_CRY_NO_DUCKING;

    pokemon = &gPlayerParty[(u8)gFieldEffectArguments[0]];
    gFieldEffectArguments[0] = GetMonData(pokemon, MON_DATA_SPECIES);
    gFieldEffectArguments[1] = GetMonData(pokemon, MON_DATA_OT_ID);
    gFieldEffectArguments[2] = GetMonData(pokemon, MON_DATA_PERSONALITY);
    gFieldEffectArguments[0] |= noDucking;
    FieldEffectStart(FLDEFF_FIELD_MOVE_SHOW_MON);
    FieldEffectActiveListRemove(FLDEFF_FIELD_MOVE_SHOW_MON_INIT);
    return FALSE;
}

void Task_FieldMoveShowMonOutdoors(u8 taskId)
{
    sFieldMoveShowMonOutdoorsEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void FieldMoveShowMonOutdoorsEffect_Init(struct Task *task)
{
    task->data[11] = REG_WININ;
    task->data[12] = REG_WINOUT;
    StoreWordInTwoHalfwords((u16 *)&task->data[13], (u32)gMain.vblankCallback);
    task->tWinHoriz = 0xF0F1;
    task->tWinVert = 0x5051;
    task->tWinIn = 0x003F;
    task->tWinOut = 0x003E;
    SetGpuReg(REG_OFFSET_WIN0H, task->tWinHoriz);
    SetGpuReg(REG_OFFSET_WIN0V, task->tWinVert);
    SetGpuReg(REG_OFFSET_WININ, task->tWinIn);
    SetGpuReg(REG_OFFSET_WINOUT, task->tWinOut);
    SetVBlankCallback(VBlankCB_FieldMoveShowMonOutdoors);
    task->tState++;
}

void FieldMoveShowMonOutdoorsEffect_LoadGfx(struct Task *task)
{
    u16 offset = ((REG_BG0CNT >> 2) << 14);
    u16 delta = ((REG_BG0CNT >> 8) << 11);
    u32 zero;

    CpuSet(sFieldMoveStreaksOutdoors_Gfx, (void *)(VRAM + offset), 0x100);
    zero = 0;
    CpuSet(&zero, (void *)(VRAM + delta), CPU_FILL_32(0x800));
    LoadPalette(sFieldMoveStreaksOutdoors_Pal, 0xF0, 0x20);
    LoadFieldMoveOutdoorStreaksTilemap(delta);
    task->tState++;
}

void FieldMoveShowMonOutdoorsEffect_CreateBanner(struct Task *task)
{
    s16 horiz;
    s16 vertHi;
    s16 vertLo;

    task->tBgHoriz -= 16;
    horiz = ((u16)task->tWinHoriz >> 8);
    vertHi = ((u16)task->tWinVert >> 8);
    vertLo = ((u16)task->tWinVert & 0xFF);
    horiz -= 16;
    vertHi -= 2;
    vertLo += 2;

    if (horiz < 0)
        horiz = 0;
    if (vertHi < DISPLAY_HEIGHT / 4)
        vertHi = DISPLAY_HEIGHT / 4;
    if (vertLo > DISPLAY_WIDTH / 2)
        vertLo = DISPLAY_WIDTH / 2;

    task->tWinHoriz = (horiz << 8) | (task->tWinHoriz & 0xFF);
    task->tWinVert = (vertHi << 8) | vertLo;

    if (horiz == 0
     && vertHi == DISPLAY_HEIGHT / 4
     && vertLo == DISPLAY_WIDTH / 2)
    {
        gSprites[task->tMonSpriteId].callback = SpriteCB_FieldMoveMonSlideOnscreen;
        task->tState++;
    }
}

void FieldMoveShowMonOutdoorsEffect_WaitForMon(struct Task *task)
{
    task->tBgHoriz -= 16;
    if (gSprites[task->tMonSpriteId].sSlidOffscreen)
        task->tState++;
}

void FieldMoveShowMonOutdoorsEffect_ShrinkBanner(struct Task *task)
{
    s16 vertHi;
    s16 vertLo;

    task->tBgHoriz -= 16;
    vertHi = (task->tWinVert >> 8);
    vertLo = (task->tWinVert & 0xFF);
    vertHi += 6;
    vertLo -= 6;

    if (vertHi > DISPLAY_HEIGHT / 2)
        vertHi = DISPLAY_HEIGHT / 2;
    if (vertLo < DISPLAY_HEIGHT / 2 + 1)
        vertLo = DISPLAY_HEIGHT / 2 + 1;

    task->tWinVert = (vertHi << 8) | vertLo;
    if (vertHi == DISPLAY_HEIGHT / 2
     && vertLo == DISPLAY_HEIGHT / 2 + 1)
        task->tState++;
}

void FieldMoveShowMonOutdoorsEffect_RestoreBg(struct Task *task)
{
    u16 bg0cnt = (REG_BG0CNT >> 8) << 11;
    u32 zero = 0;

    CpuSet(&zero, (void *)(VRAM + bg0cnt), CPU_FILL_32(0x800));
    task->tWinHoriz = DISPLAY_WIDTH + 1;
    task->tWinVert = DISPLAY_HEIGHT + 1;
    task->tWinIn = task->data[11];
    task->tWinOut = task->data[12];
    task->tState++;
}

void FieldMoveShowMonOutdoorsEffect_End(struct Task *task)
{
    IntrCallback callback;

    LoadWordFromTwoHalfwords((u16 *)&task->data[13], (u32 *)&callback);
    SetVBlankCallback(callback);
    InitTextBoxGfxAndPrinters();
    FreeResourcesAndDestroySprite(&gSprites[task->tMonSpriteId], task->tMonSpriteId);
    FieldEffectActiveListRemove(FLDEFF_FIELD_MOVE_SHOW_MON);
    DestroyTask(FindTaskIdByFunc(Task_FieldMoveShowMonOutdoors));
}

void VBlankCB_FieldMoveShowMonOutdoors(void)
{
    IntrCallback callback;
    struct Task *task = &gTasks[FindTaskIdByFunc(Task_FieldMoveShowMonOutdoors)];

    LoadWordFromTwoHalfwords((u16 *)&task->data[13], (u32 *)&callback);
    callback();
    SetGpuReg(REG_OFFSET_WIN0H, task->tWinHoriz);
    SetGpuReg(REG_OFFSET_WIN0V, task->tWinVert);
    SetGpuReg(REG_OFFSET_WININ, task->tWinIn);
    SetGpuReg(REG_OFFSET_WINOUT, task->tWinOut);
    SetGpuReg(REG_OFFSET_BG0HOFS, task->tBgHoriz);
    SetGpuReg(REG_OFFSET_BG0VOFS, task->tBgVert);
}

void LoadFieldMoveOutdoorStreaksTilemap(u16 offs)
{
    u16 i;
    u16 *dest;

    dest = (u16 *)(VRAM + 320 + offs);
    for (i = 0; i < 320; i++, dest++)
        *dest = sFieldMoveStreaksOutdoors_Tilemap[i] | 0xF000;
}
#endif /* FIELD_MOVE_SHOW_MON_OUTDOORS */
#if defined(FIELD_MOVE_SHOW_MON_INDOORS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u32 vu32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define FLDEFF_FIELD_MOVE_SHOW_MON 6
#define MAX_SPRITES 64
#define DISPLAY_WIDTH 240
#define DISPLAY_HEIGHT 160
#define REG_BASE (0x4u << 24)
#define REG_BG0CNT (*(volatile u16 *)(REG_BASE + 0x08))
#define VRAM (0x6u << 24)
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_WIN1H 0x42
#define REG_OFFSET_WIN1V 0x46
#define CPU_SET_SRC_FIXED (1u << 24)
#define CPU_SET_32BIT     (1u << 26)
#define CPU_SET_16BIT     0

#define CPU_FILL_UNCHECKED(value, dest, size, bit) \
{ \
    vu##bit tmp = (vu##bit)(value); \
    CpuSet((void *)&tmp, dest, CPU_SET_##bit##BIT | CPU_SET_SRC_FIXED | ((size)/(bit/8) & 0x1FFFFF)); \
}
#define CpuFill32(value, dest, size) CPU_FILL_UNCHECKED(value, dest, size, 32)
#define CPU_COPY_UNCHECKED(src, dest, size, bit) \
    CpuSet(src, dest, CPU_SET_##bit##BIT | ((size)/(bit/8) & 0x1FFFFF))
#define CpuCopy16(src, dest, size) CPU_COPY_UNCHECKED(src, dest, size, 16)

typedef void (*TaskFunc)(u8);
typedef void (*IntrCallback)(void);

struct Task;
typedef void (*FieldMoveShowMonFunc)(struct Task *);

struct Task {
    TaskFunc func;
    u8 isActive, prev, next, priority;
    s16 data[16];
};

struct OamData {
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

struct Sprite {
    struct OamData oam;
    u8 pad08[0x14];
    void (*callback)(struct Sprite *);
    s16 x, y, x2, y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E[6];
};

struct Main {
    u8 pad00[12];
    IntrCallback vblankCallback;
};

extern struct Task gTasks[16];
extern struct Sprite gSprites[MAX_SPRITES];
extern struct Main gMain;
extern FieldMoveShowMonFunc const sFieldMoveShowMonIndoorsEffectFuncs[7];

extern u8 FindTaskIdByFunc(TaskFunc);
extern void DestroyTask(u8);
extern void StoreWordInTwoHalfwords(u16 *, u32);
extern void LoadWordFromTwoHalfwords(u16 *, u32 *);
extern void SetGpuReg(u16, u16);
extern void SetVBlankCallback(IntrCallback);
extern void CpuSet(const void *, void *, u32);
extern void LoadPalette(const void *, u16, u32);
extern void InitTextBoxGfxAndPrinters(void);
extern void FreeResourcesAndDestroySprite(struct Sprite *, u8);
extern void FieldEffectActiveListRemove(u8);
extern void SpriteCB_FieldMoveMonSlideOnscreen(struct Sprite *);

extern const u32 sFieldMoveStreaksIndoors_Gfx[32];
extern const u16 sFieldMoveStreaksIndoors_Pal[16];
extern const u16 sFieldMoveStreaksIndoors_Tilemap[320];

#define tState       data[0]
#define tBgHoriz     data[1]
#define tBgVert      data[2]
#define tBgOffsetIdx data[3]
#define tBgOffset    data[4]
#define tMonSpriteId data[15]
#define sSlidOffscreen data[7]

void Task_FieldMoveShowMonIndoors(u8 taskId);
void VBlankCB_FieldMoveShowMonIndoors(void);
void AnimateIndoorShowMonBg(struct Task *task);
bool8 SlideIndoorBannerOnscreen(struct Task *task);
bool8 SlideIndoorBannerOffscreen(struct Task *task);

void Task_FieldMoveShowMonIndoors(u8 taskId)
{
    sFieldMoveShowMonIndoorsEffectFuncs[gTasks[taskId].tState](&gTasks[taskId]);
}

void FieldMoveShowMonIndoorsEffect_Init(struct Task *task)
{
    SetGpuReg(REG_OFFSET_BG0HOFS, task->tBgHoriz);
    SetGpuReg(REG_OFFSET_BG0VOFS, task->tBgVert);
    StoreWordInTwoHalfwords((u16 *)&task->data[13], (u32)gMain.vblankCallback);
    SetVBlankCallback(VBlankCB_FieldMoveShowMonIndoors);
    task->tState++;
}

void FieldMoveShowMonIndoorsEffect_LoadGfx(struct Task *task)
{
    u16 offset;
    u16 delta;

    offset = ((REG_BG0CNT >> 2) << 14);
    delta = ((REG_BG0CNT >> 8) << 11);
    task->data[12] = delta;
    CpuCopy16(sFieldMoveStreaksIndoors_Gfx, (void *)(VRAM + offset), 0x80);
    CpuFill32(0, (void *)(VRAM + delta), 0x800);
    LoadPalette(sFieldMoveStreaksIndoors_Pal, 0xF0, 0x20);
    task->tState++;
}

void FieldMoveShowMonIndoorsEffect_SlideBannerOn(struct Task *task)
{
    if (SlideIndoorBannerOnscreen(task))
    {
        SetGpuReg(REG_OFFSET_WIN1H, 0x00F0);
        SetGpuReg(REG_OFFSET_WIN1V, 0x2878);
        gSprites[task->tMonSpriteId].callback = SpriteCB_FieldMoveMonSlideOnscreen;
        task->tState++;
    }
    AnimateIndoorShowMonBg(task);
}

void FieldMoveShowMonIndoorsEffect_WaitForMon(struct Task *task)
{
    AnimateIndoorShowMonBg(task);
    if (gSprites[task->tMonSpriteId].sSlidOffscreen)
        task->tState++;
}

void FieldMoveShowMonIndoorsEffect_RestoreBg(struct Task *task)
{
    AnimateIndoorShowMonBg(task);
    task->tBgOffsetIdx = task->tBgHoriz & 7;
    task->tBgOffset = 0;
    SetGpuReg(REG_OFFSET_WIN1H, 0xFFFF);
    SetGpuReg(REG_OFFSET_WIN1V, 0xFFFF);
    task->tState++;
}

void FieldMoveShowMonIndoorsEffect_SlideBannerOff(struct Task *task)
{
    AnimateIndoorShowMonBg(task);
    if (SlideIndoorBannerOffscreen(task))
        task->tState++;
}

void FieldMoveShowMonIndoorsEffect_End(struct Task *task)
{
    IntrCallback intrCallback;
    u16 bg0cnt;

    bg0cnt = (REG_BG0CNT >> 8) << 11;
    CpuFill32(0, (void *)(VRAM + bg0cnt), 0x800);
    LoadWordFromTwoHalfwords((u16 *)&task->data[13], (u32 *)&intrCallback);
    SetVBlankCallback(intrCallback);
    InitTextBoxGfxAndPrinters();
    FreeResourcesAndDestroySprite(&gSprites[task->tMonSpriteId], task->tMonSpriteId);
    FieldEffectActiveListRemove(FLDEFF_FIELD_MOVE_SHOW_MON);
    DestroyTask(FindTaskIdByFunc(Task_FieldMoveShowMonIndoors));
}

void VBlankCB_FieldMoveShowMonIndoors(void)
{
    IntrCallback intrCallback;
    struct Task *task;

    task = &gTasks[FindTaskIdByFunc(Task_FieldMoveShowMonIndoors)];
    LoadWordFromTwoHalfwords((u16 *)&task->data[13], (u32 *)&intrCallback);
    intrCallback();
    SetGpuReg(REG_OFFSET_BG0HOFS, task->tBgHoriz);
    SetGpuReg(REG_OFFSET_BG0VOFS, task->tBgVert);
}

void AnimateIndoorShowMonBg(struct Task *task)
{
    task->tBgHoriz -= 16;
    task->tBgOffsetIdx += 16;
}

bool8 SlideIndoorBannerOnscreen(struct Task *task)
{
    u16 i;
    u16 srcOffs;
    u16 dstOffs;
    u16 *dest;

    if (task->tBgOffset >= 32)
        return TRUE;

    dstOffs = (task->tBgOffsetIdx >> 3) & 0x1F;
    if (dstOffs >= task->tBgOffset)
    {
        dstOffs = (32 - dstOffs) & 0x1F;
        srcOffs = (32 - task->tBgOffset) & 0x1F;
        dest = (u16 *)(VRAM + 0x140 + (u16)task->data[12]);
        for (i = 0; i < 10; i++)
        {
            dest[dstOffs + i * 32] = sFieldMoveStreaksIndoors_Tilemap[srcOffs + i * 32];
            dest[dstOffs + i * 32] |= 0xF000;
            dest[((dstOffs + 1) & 0x1F) + i * 32] =
                sFieldMoveStreaksIndoors_Tilemap[((srcOffs + 1) & 0x1F) + i * 32] | 0xF000;
            dest[((dstOffs + 1) & 0x1F) + i * 32] |= 0xF000;
        }
        task->tBgOffset += 2;
    }
    return FALSE;
}

bool8 SlideIndoorBannerOffscreen(struct Task *task)
{
    u16 i;
    u16 dstOffs;
    u16 *dest;

    if (task->tBgOffset >= 32)
        return TRUE;

    dstOffs = task->tBgOffsetIdx >> 3;
    if (dstOffs >= task->tBgOffset)
    {
        dstOffs = (task->tBgHoriz >> 3) & 0x1F;
        dest = (u16 *)(VRAM + 0x140 + (u16)task->data[12]);
        for (i = 0; i < 10; i++)
        {
            dest[dstOffs + i * 32] = 0xF000;
            dest[((dstOffs + 1) & 0x1F) + i * 32] = 0xF000;
        }
        task->tBgOffset += 2;
    }
    return FALSE;
}
#endif /* FIELD_MOVE_SHOW_MON_INDOORS */
#if defined(FIELD_MOVE_MON_SPRITE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef u16 bool16;
typedef u8 bool8;

#define TRUE 1
#define FALSE 0
#define DISPLAY_WIDTH 240
#define SHOW_MON_CRY_NO_DUCKING (1u << 31)
#define CRY_VOLUME_RS 125
#define CRY_PRIORITY_NORMAL 10
#define MAX_SPRITES 64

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

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);

struct Sprite
{
    struct OamData oam;
    u8 pad08[0x14];
    SpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad28[6];
    s16 data[8];
    u8 pad3E[6];
};

#define sSpecies       data[0]
#define sOnscreenTimer data[1]
#define sSlidOffscreen data[7]

extern struct Sprite gSprites[MAX_SPRITES];
extern u8 CreateMonSprite_FieldMove(u16 species, u32 otId, u32 personality, s16 x, s16 y, u8 subpriority);
extern void PlayCry1(u16 species, s8 pan);
extern void PlayCry2(u16 species, s8 pan, s8 volume, u8 priority);
extern void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *);
extern void SpriteCallbackDummy(struct Sprite *);

void SpriteCB_FieldMoveMonSlideOnscreen(struct Sprite *);
void SpriteCB_FieldMoveMonWaitAfterCry(struct Sprite *);
void SpriteCB_FieldMoveMonSlideOffscreen(struct Sprite *);

u8 InitFieldMoveMonSprite(u32 species, u32 otId, u32 personality)
{
    bool16 noDucking;
    u8 monSprite;
    struct Sprite *sprite;

    noDucking = (species & SHOW_MON_CRY_NO_DUCKING) >> 16;
    species &= ~SHOW_MON_CRY_NO_DUCKING;
    monSprite = CreateMonSprite_FieldMove(species, otId, personality, 320, 80, 0);
    sprite = &gSprites[monSprite];
    sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
    sprite->oam.priority = 0;
    sprite->sSpecies = species;
    sprite->data[6] = noDucking;
    return monSprite;
}

void SpriteCB_FieldMoveMonSlideOnscreen(struct Sprite *sprite)
{
    if ((sprite->x -= 20) <= DISPLAY_WIDTH / 2)
    {
        sprite->x = DISPLAY_WIDTH / 2;
        sprite->sOnscreenTimer = 30;
        sprite->callback = SpriteCB_FieldMoveMonWaitAfterCry;
        if (sprite->data[6])
            PlayCry2(sprite->sSpecies, 0, CRY_VOLUME_RS, CRY_PRIORITY_NORMAL);
        else
            PlayCry1(sprite->sSpecies, 0);
    }
}

void SpriteCB_FieldMoveMonWaitAfterCry(struct Sprite *sprite)
{
    if ((--sprite->sOnscreenTimer) == 0)
        sprite->callback = SpriteCB_FieldMoveMonSlideOffscreen;
}

void SpriteCB_FieldMoveMonSlideOffscreen(struct Sprite *sprite)
{
    if (sprite->x < -64)
        sprite->sSlidOffscreen = TRUE;
    else
        sprite->x -= 20;
}
#endif /* FIELD_MOVE_MON_SPRITE */
