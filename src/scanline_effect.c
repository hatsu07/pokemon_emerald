typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define TASK_NONE 0xFF

#define REG_ADDR_DMA0 0x040000B0
#define REG_ADDR_BG0HOFS 0x04000010

#define CPU_SET_SRC_FIXED 0x01000000
#define SCANLINE_EFFECT_DMACNT_16BIT 0xA2600001

#define SCANLINE_EFFECT_REG_BG0HOFS 0
#define SCANLINE_EFFECT_REG_BG0VOFS 2
#define SCANLINE_EFFECT_REG_BG1HOFS 4
#define SCANLINE_EFFECT_REG_BG1VOFS 6
#define SCANLINE_EFFECT_REG_BG2HOFS 8
#define SCANLINE_EFFECT_REG_BG2VOFS 10
#define SCANLINE_EFFECT_REG_BG3HOFS 12
#define SCANLINE_EFFECT_REG_BG3VOFS 14

struct Task
{
    void (*func)(u8);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct ScanlineEffect
{
    void *dmaSrcBuffers[2];
    void *dmaDest;
    u32 dmaControl;
    void (*setFirstScanlineReg)(void);
    u8 srcBuffer;
    u8 state;
    u8 unused16;
    u8 unused17;
    u8 waveTaskId;
    u8 pad19[3];
};

struct ScanlineEffectParams
{
    void *dmaDest;
    u32 dmaControl;
    u8 initState;
    u8 unused9;
    u16 padA;
};

extern u16 gEwram_JP_020388C8[2][0x3C0];
extern struct ScanlineEffect gEwram_JP_020397C8;
extern bool8 gEwram_JP_020397E4;
extern struct Task gTasks[16];

extern u16 gEwram_JP_02022AC8;
extern u16 gEwram_JP_02022ACA;
extern u16 gEwram_JP_02022ACC;
extern u16 gEwram_JP_02022ACE;
extern u16 gEwram_JP_02022AD0;
extern u16 gEwram_JP_02022AD2;
extern u16 gEwram_JP_02022AD4;
extern u16 gEwram_JP_02022AD6;

extern const s16 gSineTable[256];

#define gScanlineEffectRegBuffers gEwram_JP_020388C8
#define gScanlineEffect gEwram_JP_020397C8
#define sShouldStopWaveTask gEwram_JP_020397E4

#define gBattle_BG0_X gEwram_JP_02022AC8
#define gBattle_BG0_Y gEwram_JP_02022ACA
#define gBattle_BG1_X gEwram_JP_02022ACC
#define gBattle_BG1_Y gEwram_JP_02022ACE
#define gBattle_BG2_X gEwram_JP_02022AD0
#define gBattle_BG2_Y gEwram_JP_02022AD2
#define gBattle_BG3_X gEwram_JP_02022AD4
#define gBattle_BG3_Y gEwram_JP_02022AD6

extern void DestroyTask(u8 taskId);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void CpuSet(const void *src, void *dest, u32 control);

#define CpuFill16(value, dest, size)                     \
{                                                        \
    vu16 tmp = (vu16)(value);                            \
    CpuSet((void *)&tmp, dest,                           \
           CPU_SET_SRC_FIXED | ((size) / 2 & 0x1FFFFF));\
}

#define DmaStop(dmaNum)                                  \
{                                                        \
    vu16 *dmaRegs = (vu16 *)REG_ADDR_DMA0;               \
    dmaRegs[5] &= 0xC5FF;                                \
    dmaRegs[5] &= 0x7FFF;                                \
    dmaRegs[5];                                          \
}

#define DmaSet(dmaNum, src, dest, control)               \
{                                                        \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA0;               \
    dmaRegs[0] = (vu32)(src);                            \
    dmaRegs[1] = (vu32)(dest);                           \
    dmaRegs[2] = (vu32)(control);                        \
    dmaRegs[2];                                          \
}

static void CopyValue16Bit(void);
static void CopyValue32Bit(void);

void ScanlineEffect_Stop(void)
{
    gScanlineEffect.state = 0;
    DmaStop(0);
    if (gScanlineEffect.waveTaskId != TASK_NONE)
    {
        DestroyTask(gScanlineEffect.waveTaskId);
        gScanlineEffect.waveTaskId = TASK_NONE;
    }
}

void ScanlineEffect_Clear(void)
{
    CpuFill16(0, gScanlineEffectRegBuffers, sizeof(gScanlineEffectRegBuffers));
    gScanlineEffect.dmaSrcBuffers[0] = NULL;
    gScanlineEffect.dmaSrcBuffers[1] = NULL;
    gScanlineEffect.dmaDest = NULL;
    gScanlineEffect.dmaControl = 0;
    gScanlineEffect.srcBuffer = 0;
    gScanlineEffect.state = 0;
    gScanlineEffect.unused16 = 0;
    gScanlineEffect.unused17 = 0;
    gScanlineEffect.waveTaskId = TASK_NONE;
}

void ScanlineEffect_SetParams(struct ScanlineEffectParams params)
{
    if (params.dmaControl == SCANLINE_EFFECT_DMACNT_16BIT)
    {
        gScanlineEffect.dmaSrcBuffers[0] = (u16 *)gScanlineEffectRegBuffers[0] + 1;
        gScanlineEffect.dmaSrcBuffers[1] = (u16 *)gScanlineEffectRegBuffers[1] + 1;
        gScanlineEffect.setFirstScanlineReg = CopyValue16Bit;
    }
    else
    {
        gScanlineEffect.dmaSrcBuffers[0] = (u32 *)gScanlineEffectRegBuffers[0] + 1;
        gScanlineEffect.dmaSrcBuffers[1] = (u32 *)gScanlineEffectRegBuffers[1] + 1;
        gScanlineEffect.setFirstScanlineReg = CopyValue32Bit;
    }

    gScanlineEffect.dmaControl = params.dmaControl;
    gScanlineEffect.dmaDest = params.dmaDest;
    gScanlineEffect.state = params.initState;
    gScanlineEffect.unused16 = params.unused9;
    gScanlineEffect.unused17 = params.unused9;
}

void ScanlineEffect_InitHBlankDmaTransfer(void)
{
    if (gScanlineEffect.state == 0)
    {
        return;
    }
    else if (gScanlineEffect.state == 3)
    {
        gScanlineEffect.state = 0;
        DmaStop(0);
        sShouldStopWaveTask = TRUE;
    }
    else
    {
        DmaStop(0);
        DmaSet(0, gScanlineEffect.dmaSrcBuffers[gScanlineEffect.srcBuffer], gScanlineEffect.dmaDest, gScanlineEffect.dmaControl);
        gScanlineEffect.setFirstScanlineReg();
        gScanlineEffect.srcBuffer ^= 1;
    }
}

static void CopyValue16Bit(void)
{
    vu16 *dest = (vu16 *)gScanlineEffect.dmaDest;
    vu16 *src = (vu16 *)&gScanlineEffectRegBuffers[gScanlineEffect.srcBuffer];

    *dest = *src;
}

static void CopyValue32Bit(void)
{
    vu32 *dest = (vu32 *)gScanlineEffect.dmaDest;
    vu32 *src = (vu32 *)&gScanlineEffectRegBuffers[gScanlineEffect.srcBuffer];

    *dest = *src;
}

#define tStartLine            data[0]
#define tEndLine              data[1]
#define tWaveLength           data[2]
#define tSrcBufferOffset      data[3]
#define tFramesUntilMove      data[4]
#define tDelayInterval        data[5]
#define tRegOffset            data[6]
#define tApplyBattleBgOffsets data[7]


static void TaskFunc_UpdateWavePerFrame(u8 taskId)
{
    int value = 0;
    int i;
    int offset;

    if (sShouldStopWaveTask)
    {
        DestroyTask(taskId);
        gScanlineEffect.waveTaskId = TASK_NONE;
    }
    else
    {
        if (gTasks[taskId].tApplyBattleBgOffsets)
        {
            switch (gTasks[taskId].tRegOffset)
            {
            case SCANLINE_EFFECT_REG_BG0HOFS:
                value = gBattle_BG0_X;
                break;
            case SCANLINE_EFFECT_REG_BG0VOFS:
                value = gBattle_BG0_Y;
                break;
            case SCANLINE_EFFECT_REG_BG1HOFS:
                value = gBattle_BG1_X;
                break;
            case SCANLINE_EFFECT_REG_BG1VOFS:
                value = gBattle_BG1_Y;
                break;
            case SCANLINE_EFFECT_REG_BG2HOFS:
                value = gBattle_BG2_X;
                break;
            case SCANLINE_EFFECT_REG_BG2VOFS:
                value = gBattle_BG2_Y;
                break;
            case SCANLINE_EFFECT_REG_BG3HOFS:
                value = gBattle_BG3_X;
                break;
            case SCANLINE_EFFECT_REG_BG3VOFS:
                value = gBattle_BG3_Y;
                break;
            }
        }
        if (gTasks[taskId].tFramesUntilMove != 0)
        {
            gTasks[taskId].tFramesUntilMove--;
            offset = gTasks[taskId].tSrcBufferOffset + 320;
            for (i = gTasks[taskId].tStartLine; i < gTasks[taskId].tEndLine; i++)
            {
                gScanlineEffectRegBuffers[gScanlineEffect.srcBuffer][i] = gScanlineEffectRegBuffers[0][offset] + value;
                offset++;
            }
        }
        else
        {
            gTasks[taskId].tFramesUntilMove = gTasks[taskId].tDelayInterval;
            offset = gTasks[taskId].tSrcBufferOffset + 320;
            for (i = gTasks[taskId].tStartLine; i < gTasks[taskId].tEndLine; i++)
            {
                gScanlineEffectRegBuffers[gScanlineEffect.srcBuffer][i] = gScanlineEffectRegBuffers[0][offset] + value;
                offset++;
            }

            gTasks[taskId].tSrcBufferOffset++;
            if (gTasks[taskId].tSrcBufferOffset == gTasks[taskId].tWaveLength)
                gTasks[taskId].tSrcBufferOffset = 0;
        }
    }
}



static void GenerateWave(u16 *buffer, u8 frequency, u8 amplitude, u8 unused)
{
    u16 i = 0;
    u8 theta = 0;

    while (i < 256)
    {
        buffer[i] = (gSineTable[theta] * amplitude) / 256;
        theta += frequency;
        i++;
    }
}


u8 ScanlineEffect_InitWave(u8 startLine, u8 endLine, u8 frequency, u8 amplitude, u8 delayInterval, u8 regOffset, bool8 applyBattleBgOffsets)
{
    int i;
    int offset;
    struct ScanlineEffectParams params;
    u8 taskId;

    ScanlineEffect_Clear();

    params.dmaDest = (void *)(REG_ADDR_BG0HOFS + regOffset);
    params.dmaControl = SCANLINE_EFFECT_DMACNT_16BIT;
    params.initState = 1;
    params.unused9 = 0;
    ScanlineEffect_SetParams(params);

    taskId = CreateTask(TaskFunc_UpdateWavePerFrame, 0);

    gTasks[taskId].tStartLine            = startLine;
    gTasks[taskId].tEndLine              = endLine;
    gTasks[taskId].tWaveLength           = 256 / frequency;
    gTasks[taskId].tSrcBufferOffset      = 0;
    gTasks[taskId].tFramesUntilMove      = delayInterval;
    gTasks[taskId].tDelayInterval        = delayInterval;
    gTasks[taskId].tRegOffset            = regOffset;
    gTasks[taskId].tApplyBattleBgOffsets = applyBattleBgOffsets;

    gScanlineEffect.waveTaskId = taskId;
    sShouldStopWaveTask = FALSE;

    GenerateWave(&gScanlineEffectRegBuffers[0][320], frequency, amplitude, endLine - startLine);

    offset = 320;
    for (i = startLine; i < endLine; i++)
    {
        gScanlineEffectRegBuffers[0][i] = gScanlineEffectRegBuffers[0][offset];
        gScanlineEffectRegBuffers[1][i] = gScanlineEffectRegBuffers[0][offset];
        offset++;
    }

    return taskId;
}
