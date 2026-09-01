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
#define REG_BG0CNT (*(volatile u16 *)0x04000008)
#define VRAM 0x06000000u
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_WIN1H 0x42
#define REG_OFFSET_WIN1V 0x46
#define CPU_SET_SRC_FIXED 0x01000000u
#define CPU_SET_32BIT     0x04000000u
#define CPU_SET_16BIT     0x00000000u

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
