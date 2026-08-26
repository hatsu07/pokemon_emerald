typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct PaletteFadeJP
{
    u8 bytes[7];
    u8 flags;
};

extern void (*gIwram_JP_03005B0C)(void);
extern struct PaletteFadeJP gEwram_JP_02037C74;

#define gFieldCallback_JP gIwram_JP_03005B0C
#define gPaletteFade_JP gEwram_JP_02037C74

void CB2_DoHallOfFamePC(void);
void CB2_ReturnToField(void);
void SetMainCallback2(void (*callback)(void));
void ScriptContext2_Enable(void);
void Overworld_PlaySpecialMapMusic(void);
void ScriptMenu_CreatePCMultichoice(void);
void ScriptMenu_DisplayPCStartupPrompt(void);
void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
u8 CreateTask(void (*func)(u8), u8 priority);
void DestroyTask(u8 taskId);

void ReshowPCMenuAfterHallOfFamePC(void);
void Task_WaitForPaletteFade(u8 taskId);

void AccessHallOfFamePC(void)
{
    SetMainCallback2(CB2_DoHallOfFamePC);
    ScriptContext2_Enable();
}

void ReturnFromHallOfFamePC(void)
{
    SetMainCallback2(CB2_ReturnToField);
    gFieldCallback_JP = ReshowPCMenuAfterHallOfFamePC;
}

void ReshowPCMenuAfterHallOfFamePC(void)
{
    ScriptContext2_Enable();
    Overworld_PlaySpecialMapMusic();
    ScriptMenu_CreatePCMultichoice();
    ScriptMenu_DisplayPCStartupPrompt();
    BeginNormalPaletteFade((u32)-1, 0, 16, 0, 0);
    CreateTask(Task_WaitForPaletteFade, 10);
}

void Task_WaitForPaletteFade(u8 taskId)
{
    if (!(gPaletteFade_JP.flags & 0x80))
        DestroyTask(taskId);
}
