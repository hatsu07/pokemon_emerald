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
#define REG_BG0CNT (*(volatile u16 *)0x04000008)
#define REG_WININ (*(volatile u16 *)0x04000048)
#define REG_WINOUT (*(volatile u16 *)0x0400004A)
#define VRAM 0x06000000u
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
    CpuSet(&zero, (void *)(VRAM + delta), 0x05000200);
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

    CpuSet(&zero, (void *)(VRAM + bg0cnt), 0x05000200);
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
