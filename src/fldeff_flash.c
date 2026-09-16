typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;

typedef u8 bool8;
typedef void (*MainCallback)(void);
typedef void (*TaskFunc)(u8);

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define FLAG_SYS_USE_FLASH 0x0888
#define SE_M_REFLECT 0x00CF

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_BG0CNT 0x08
#define REG_OFFSET_BG1CNT 0x0A
#define REG_OFFSET_BG2CNT 0x0C
#define REG_OFFSET_BG0HOFS 0x10
#define REG_OFFSET_BG0VOFS 0x12
#define REG_OFFSET_BG1HOFS 0x14
#define REG_OFFSET_BG1VOFS 0x16
#define REG_OFFSET_BG2HOFS 0x18
#define REG_OFFSET_BG2VOFS 0x1A
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52
#define REG_OFFSET_BLDY 0x54

#define CAVE_TRANSITION_BLDCNT 0x3E41
#define CAVE_TRANSITION_BGCNT 0x1F0C
#define CAVE_TRANSITION_DISPCNT 0x1140
#define CAVE_TRANSITION_BLDALPHA 0x1010

#define VRAM ((void *)0x06000000)
#define OAM ((void *)0x07000000)
#define PLTT ((void *)0x05000000)

#define REG_IE (*(volatile u16 *)0x04000200)
#define REG_IME (*(volatile u16 *)0x04000208)

#define DMA3_REGS ((vu32 *)0x040000D4)

struct TaskCompat
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct MapHeaderFlashCompat
{
    u8 raw00[0x15];
    u8 cave;
};

struct MainFlashCompat
{
    u8 raw00[8];
    MainCallback savedCallback;
};

struct FlashStruct
{
    u8 fromType;
    u8 toType;
    bool8 isEnter;
    bool8 isExit;
    void (*func)(void);
};

extern u16 gSpecialVar_Result;
extern MainCallback gFieldCallback2;
extern MainCallback gPostMenuFieldCallback;
extern struct MapHeaderFlashCompat gMapHeader;
extern u32 gFieldEffectArguments[];
extern struct TaskCompat gTasks[];
extern struct MainFlashCompat gMain;

extern const u8 EventScript_UseFlash[];
extern const struct FlashStruct sTransitionTypes[];
extern const u16 sCaveTransitionPalette_White[];
extern const u16 sCaveTransitionPalette_Black[];
extern const u16 sCaveTransitionPalette_Enter[];
extern const u32 sCaveTransitionTilemap[];
extern const u32 sCaveTransitionTiles[];

extern bool8 ShouldDoBrailleRegisteelEffect(void);
extern u8 GetCursorSelectionMonId(void);
extern void FieldCallback_PrepareFadeInFromMenu(void);
extern void SetUpPuzzleEffectRegisteel(void);
extern bool8 FlagGet(u16 flag);
extern void FlagSet(u16 flag);
extern u8 oei_task_add(void);
extern void PlaySE(u16 songNum);
extern void ScriptContext1_SetupScript(const u8 *script);

extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);

extern void SetVBlankCallback(MainCallback callback);
extern void SetMainCallback2(MainCallback callback);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void ResetPaletteFade(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);

extern u8 GetLastUsedWarpMapType(void);
extern u8 GetCurrentMapType(void);

extern u8 CreateTask(TaskFunc func, u8 priority);
extern void LZ77UnCompVram(const void *src, void *dest);
extern void LoadPalette(const void *src, u16 offset, u16 size);

bool8 SetUpFieldMove_Flash(void);
void hm2_flash(void);
void FldEff_UseFlash(void);
void CB2_ChangeMapMain(void);
void VBC_ChangeMapVBlank(void);
void c2_change_map(void);
bool8 TryDoMapTransition(void);
bool8 GetMapPairFadeToType(u8 fromType, u8 toType);
bool8 GetMapPairFadeFromType(u8 fromType, u8 toType);
void DoExitCaveTransition(void);
void Task_ExitCaveTransition1(u8 taskId);
void Task_ExitCaveTransition2(u8 taskId);
void Task_ExitCaveTransition3(u8 taskId);
void Task_ExitCaveTransition4(u8 taskId);
void Task_ExitCaveTransition5(u8 taskId);
void DoEnterCaveTransition(void);
void Task_EnterCaveTransition1(u8 taskId);
void Task_EnterCaveTransition2(u8 taskId);
void Task_EnterCaveTransition3(u8 taskId);
void Task_EnterCaveTransition4(u8 taskId);

bool8 SetUpFieldMove_Flash(void)
{
    if (ShouldDoBrailleRegisteelEffect())
    {
        gSpecialVar_Result = GetCursorSelectionMonId();
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = SetUpPuzzleEffectRegisteel;
        return TRUE;
    }
    else if (gMapHeader.cave == TRUE && !FlagGet(FLAG_SYS_USE_FLASH))
    {
        gFieldCallback2 = FieldCallback_PrepareFadeInFromMenu;
        gPostMenuFieldCallback = hm2_flash;
        return TRUE;
    }

    return FALSE;
}

void hm2_flash(void)
{
    u8 taskId = oei_task_add();

    gFieldEffectArguments[0] = GetCursorSelectionMonId();
    gTasks[taskId].data[8] = (u32)FldEff_UseFlash >> 16;
    gTasks[taskId].data[9] = (u32)FldEff_UseFlash;
}

void FldEff_UseFlash(void)
{
    PlaySE(SE_M_REFLECT);
    FlagSet(FLAG_SYS_USE_FLASH);
    ScriptContext1_SetupScript(EventScript_UseFlash);
}

void CB2_ChangeMapMain(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

void VBC_ChangeMapVBlank(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void c2_change_map(void)
{
    u16 ime;

    SetVBlankCallback(NULL);

    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    SetGpuReg(REG_OFFSET_BG2CNT, 0);
    SetGpuReg(REG_OFFSET_BG1CNT, 0);
    SetGpuReg(REG_OFFSET_BG0CNT, 0);
    SetGpuReg(REG_OFFSET_BG2HOFS, 0);
    SetGpuReg(REG_OFFSET_BG2VOFS, 0);
    SetGpuReg(REG_OFFSET_BG1HOFS, 0);
    SetGpuReg(REG_OFFSET_BG1VOFS, 0);
    SetGpuReg(REG_OFFSET_BG0HOFS, 0);
    SetGpuReg(REG_OFFSET_BG0VOFS, 0);

    {
        volatile u16 dmaFill16 = 0;
        vu32 *dmaRegs = DMA3_REGS;

        dmaRegs[0] = (vu32)&dmaFill16;
        dmaRegs[1] = (vu32)VRAM;
        dmaRegs[2] = 0x8100C000;
        dmaRegs[2];

        {
            volatile u32 dmaFill32 = 0;

            dmaRegs[0] = (vu32)&dmaFill32;
            dmaRegs[1] = (vu32)OAM;
            dmaRegs[2] = 0x85000100;
            dmaRegs[2];
        }

        dmaFill16 = 0;
        dmaRegs[0] = (vu32)&dmaFill16;
        dmaRegs[1] = 0x05000002;
        dmaRegs[2] = 0x810001FF;
        dmaRegs[2];
    }

    ResetPaletteFade();
    ResetTasks();
    ResetSpriteData();

    ime = REG_IME;
    REG_IME = 0;
    REG_IE |= 1;
    REG_IME = ime;

    SetVBlankCallback(VBC_ChangeMapVBlank);
    SetMainCallback2(CB2_ChangeMapMain);

    if (!TryDoMapTransition())
        SetMainCallback2(gMain.savedCallback);
}

bool8 TryDoMapTransition(void)
{
    u8 i;
    u8 fromType = GetLastUsedWarpMapType();
    u8 toType = GetCurrentMapType();

    for (i = 0; sTransitionTypes[i].fromType; i++)
    {
        if (sTransitionTypes[i].fromType == fromType
         && sTransitionTypes[i].toType == toType)
        {
            sTransitionTypes[i].func();
            return TRUE;
        }
    }

    return FALSE;
}

bool8 GetMapPairFadeToType(u8 fromTypeArg, u8 toTypeArg)
{
    u8 i;
    u8 fromType = fromTypeArg;
    u8 toType = toTypeArg;

    for (i = 0; sTransitionTypes[i].fromType; i++)
    {
        if (sTransitionTypes[i].fromType == fromType
         && sTransitionTypes[i].toType == toType)
            return sTransitionTypes[i].isEnter;
    }

    return FALSE;
}

bool8 GetMapPairFadeFromType(u8 fromTypeArg, u8 toTypeArg)
{
    u8 i;
    u8 fromType = fromTypeArg;
    u8 toType = toTypeArg;

    for (i = 0; sTransitionTypes[i].fromType; i++)
    {
        if (sTransitionTypes[i].fromType == fromType
         && sTransitionTypes[i].toType == toType)
            return sTransitionTypes[i].isExit;
    }

    return FALSE;
}

void DoExitCaveTransition(void)
{
    CreateTask(Task_ExitCaveTransition1, 0);
}

void Task_ExitCaveTransition1(u8 taskId)
{
    gTasks[taskId].func = Task_ExitCaveTransition2;
}

void Task_ExitCaveTransition2(u8 taskId)
{
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    LZ77UnCompVram(sCaveTransitionTiles, (void *)0x0600C000);
    LZ77UnCompVram(sCaveTransitionTilemap, (void *)0x0600F800);
    LoadPalette(sCaveTransitionPalette_White, 0xE0, 0x20);
    LoadPalette(&sCaveTransitionPalette_Enter[8], 0xE0, 0x10);

    SetGpuReg(REG_OFFSET_BLDCNT, CAVE_TRANSITION_BLDCNT);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    SetGpuReg(REG_OFFSET_BLDY, 0);
    SetGpuReg(REG_OFFSET_BG0CNT, CAVE_TRANSITION_BGCNT);
    SetGpuReg(REG_OFFSET_DISPCNT, CAVE_TRANSITION_DISPCNT);

    gTasks[taskId].func = Task_ExitCaveTransition3;
    gTasks[taskId].data[0] = 16;
    gTasks[taskId].data[1] = 0;
}

void Task_ExitCaveTransition3(u8 taskId)
{
    u16 count = gTasks[taskId].data[1];
    u16 blend = count + 0x1000;

    SetGpuReg(REG_OFFSET_BLDALPHA, blend);

    if (count <= 16)
    {
        gTasks[taskId].data[1]++;
    }
    else
    {
        gTasks[taskId].data[2] = 0;
        gTasks[taskId].func = Task_ExitCaveTransition4;
    }
}

void Task_ExitCaveTransition4(u8 taskId)
{
    u16 count;

    SetGpuReg(REG_OFFSET_BLDALPHA, CAVE_TRANSITION_BLDALPHA);

    count = gTasks[taskId].data[2];
    if (count < 8)
    {
        gTasks[taskId].data[2]++;
        LoadPalette(
            &sCaveTransitionPalette_Enter[8 + count],
            0xE0,
            0x10 - count * 2);
    }
    else
    {
        LoadPalette(sCaveTransitionPalette_White, 0, 0x20);
        gTasks[taskId].func = Task_ExitCaveTransition5;
        gTasks[taskId].data[2] = 8;
    }
}

void Task_ExitCaveTransition5(u8 taskId)
{
    if (gTasks[taskId].data[2])
        gTasks[taskId].data[2]--;
    else
        SetMainCallback2(gMain.savedCallback);
}

void DoEnterCaveTransition(void)
{
    CreateTask(Task_EnterCaveTransition1, 0);
}

void Task_EnterCaveTransition1(u8 taskId)
{
    gTasks[taskId].func = Task_EnterCaveTransition2;
}

void Task_EnterCaveTransition2(u8 taskId)
{
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    LZ77UnCompVram(sCaveTransitionTiles, (void *)0x0600C000);
    LZ77UnCompVram(sCaveTransitionTilemap, (void *)0x0600F800);

    SetGpuReg(REG_OFFSET_BLDCNT, 0);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    SetGpuReg(REG_OFFSET_BLDY, 0);
    SetGpuReg(REG_OFFSET_BG0CNT, CAVE_TRANSITION_BGCNT);
    SetGpuReg(REG_OFFSET_DISPCNT, CAVE_TRANSITION_DISPCNT);

    LoadPalette(sCaveTransitionPalette_White, 0xE0, 0x20);
    LoadPalette(sCaveTransitionPalette_Black, 0, 0x20);

    gTasks[taskId].func = Task_EnterCaveTransition3;
    gTasks[taskId].data[0] = 16;
    gTasks[taskId].data[1] = 0;
    gTasks[taskId].data[2] = 0;
}

void Task_EnterCaveTransition3(u8 taskId)
{
    u16 count = gTasks[taskId].data[2];

    if (count < 16)
    {
        gTasks[taskId].data[2]++;
        gTasks[taskId].data[2]++;
        LoadPalette(
            &sCaveTransitionPalette_Enter[15 - count],
            0xE0,
            (count + 1) * 2);
    }
    else
    {
        SetGpuReg(REG_OFFSET_BLDALPHA, CAVE_TRANSITION_BLDALPHA);
        SetGpuReg(REG_OFFSET_BLDCNT, CAVE_TRANSITION_BLDCNT);
        gTasks[taskId].func = Task_EnterCaveTransition4;
    }
}

void Task_EnterCaveTransition4(u8 taskId)
{
    u16 count = 16 - gTasks[taskId].data[1];
    u16 blend = count + 0x1000;

    SetGpuReg(REG_OFFSET_BLDALPHA, blend);

    if (count)
    {
        gTasks[taskId].data[1]++;
    }
    else
    {
        LoadPalette(sCaveTransitionPalette_Black, 0, 0x20);
        SetMainCallback2(gMain.savedCallback);
    }
}
