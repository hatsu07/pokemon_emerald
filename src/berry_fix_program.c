/*
 * Matching-C owner for the Berry Fix multiboot frontend.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile unsigned int vu32;

#define A_BUTTON 1
#define INTR_FLAG_VBLANK 1

struct Main
{
    u8 filler00[0x2E];
    u16 newKeys;
};

struct Task
{
    u8 filler00[8];
    s16 data[16];
};

struct MultiBootParam
{
    u32 system_work[5];
    u8 handshake_data;
    u8 filler15;
    u16 handshake_timeout;
    u8 probe_count;
    u8 client_data[3];
    u8 palette_data;
    u8 response_bit;
    u8 client_bit;
    u8 reserved1;
    const u8 *boot_srcp;
    const u8 *boot_endp;
    const u8 *masterp;
    u8 *reserved2[3];
    u32 system_work2[4];
    u8 sendflag;
    u8 probe_target_bit;
    u8 check_wait;
    u8 server_type;
};

struct DmaChannel
{
    const void *src;
    void *dest;
    vu32 control;
};

#define REG_DMA3 ((volatile struct DmaChannel *)0x040000D4)

extern struct Main gMain;
extern struct Task gTasks[];

extern const u8 gMultiBootProgram_EReader_End[];
extern const u8 gBerryFixMultibootTransferEnd[];

extern const u8 *sBerryFixProgramSource;
extern s32 sBerryFixMultiBootResult;
extern u32 sBerryFixProgramSize;
extern struct MultiBootParam sBerryFixMultiBoot;

extern void LoadBerryFixProgramGfx(u32 id);
extern void DisableInterrupts(u16 mask);
extern void EnableInterrupts(u16 mask);
extern void m4aSoundVSyncOff(void);
extern void SetVBlankCallback(void (*callback)(void));
extern void ResetSpriteData(void);
extern void ResetTasks(void);
extern void ScanlineEffect_Stop(void);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void SetMainCallback2(void (*callback)(void));
extern void RunTasks(void);
extern void DestroyTask(u8 taskId);
extern void DoSoftReset(void);
extern void MultiBootInit(struct MultiBootParam *mp);
extern int MultiBootMain(struct MultiBootParam *mp);
extern void MultiBootStartMaster(struct MultiBootParam *mp, const u8 *srcp, int length, u8 paletteColor, s8 paletteSpeed);
extern int MultiBootCheckComplete(struct MultiBootParam *mp);

void CB2_BerryFixProgram(void);
void Task_BerryFixProgram(u8 taskId);

void CB2_InitBerryFixProgram(void)
{
    volatile u32 zero;
    u8 taskId;

    DisableInterrupts(0xFFFF);
    EnableInterrupts(INTR_FLAG_VBLANK);
    m4aSoundVSyncOff();
    SetVBlankCallback(0);

    zero = 0;
    REG_DMA3->src = (const void *)&zero;
    REG_DMA3->dest = (void *)0x06000000;
    REG_DMA3->control = 0x85006000;
    (void)REG_DMA3->control;

    zero = 0;
    REG_DMA3->src = (const void *)&zero;
    REG_DMA3->dest = (void *)0x05000000;
    REG_DMA3->control = 0x85000100;
    (void)REG_DMA3->control;

    ResetSpriteData();
    ResetTasks();
    ScanlineEffect_Stop();

    taskId = CreateTask(Task_BerryFixProgram, 0);
    gTasks[taskId].data[0] = 0;
    SetMainCallback2(CB2_BerryFixProgram);
}

void CB2_BerryFixProgram(void)
{
    RunTasks();
}

void Task_BerryFixProgram(u8 taskId)
{
    s16 *data = gTasks[taskId].data;

    switch (data[0])
    {
    case 0:
        LoadBerryFixProgramGfx(5);
        data[0] = 1;
        break;
    case 1:
        if (gMain.newKeys & A_BUTTON)
        {
            LoadBerryFixProgramGfx(0);
            data[0] = 2;
        }
        break;
    case 2:
        if (gMain.newKeys & A_BUTTON)
        {
            LoadBerryFixProgramGfx(1);
            data[0] = 4;
        }
        break;
    case 3:
        break;
    case 4:
        sBerryFixProgramSource = gMultiBootProgram_EReader_End;
        sBerryFixProgramSize = gBerryFixMultibootTransferEnd - gMultiBootProgram_EReader_End;
        sBerryFixMultiBoot.masterp = gMultiBootProgram_EReader_End;
        sBerryFixMultiBoot.server_type = 0;
        MultiBootInit(&sBerryFixMultiBoot);
        data[1] = 0;
        data[0] = 5;
        break;
    case 5:
        if (sBerryFixMultiBoot.probe_count == 0
         && (sBerryFixMultiBoot.response_bit & 2)
         && (sBerryFixMultiBoot.client_bit & 2))
        {
            if (++data[1] > 180)
            {
                LoadBerryFixProgramGfx(2);
                MultiBootStartMaster(
                    &sBerryFixMultiBoot,
                    sBerryFixProgramSource + 0xC0,
                    sBerryFixProgramSize - 0xC0,
                    4,
                    1);
                data[1] = 0;
                data[0] = 6;
            }
            else
            {
                sBerryFixMultiBootResult = MultiBootMain(&sBerryFixMultiBoot);
            }
        }
        else
        {
            data[1] = 0;
            sBerryFixMultiBootResult = MultiBootMain(&sBerryFixMultiBoot);
        }
        break;
    case 6:
        sBerryFixMultiBootResult = MultiBootMain(&sBerryFixMultiBoot);
        if (MultiBootCheckComplete(&sBerryFixMultiBoot))
        {
            LoadBerryFixProgramGfx(3);
            data[0] = 7;
        }
        else if (!(sBerryFixMultiBoot.client_bit & 2))
        {
            data[0] = 9;
        }
        break;
    case 7:
        data[0] = 8;
        break;
    case 8:
        if (gMain.newKeys & A_BUTTON)
        {
            DestroyTask(taskId);
            DoSoftReset();
        }
        break;
    case 9:
        LoadBerryFixProgramGfx(4);
        data[0] = 10;
        break;
    case 10:
        if (gMain.newKeys & A_BUTTON)
            data[0] = 0;
        break;
    }
}
