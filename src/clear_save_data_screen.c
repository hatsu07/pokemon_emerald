typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define FALSE 0
#define TRUE 1
#define MENU_B_PRESSED (-1)
#define SE_SELECT 5

struct TaskJP
{
    void (*func)(u8 taskId);
    u8 data[36];
};

struct WindowTemplateJP
{
    u8 data[8];
};

extern struct TaskJP gIwram_JP_03005B60[];
extern const u8 gText_ClearAllSaveDataPrompt[];
extern const u8 gText_ClearingSaveData[];
extern const struct WindowTemplateJP gClearSaveDataMenuWindowTemplate;

#define gTasks_JP gIwram_JP_03005B60

u8 SetupClearSaveDataScreen(void);
u8 CreateTask(void (*func)(u8), u8 priority);
void DrawStdFrameWithCustomTileAndPalette(u8 windowId, u8 copyToVram, u16 tileStart, u8 palette);
void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 speed, void *callback);
void CreateYesNoMenu(const struct WindowTemplateJP *template, u8 a1, u8 a2, u8 a3, u8 a4, u8 a5, u8 a6);
s8 Menu_ProcessInputNoWrapClearOnChoose(void);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void PlaySE(u16 songNum);
void DestroyTask(u8 taskId);
void SetMainCallback2(void (*callback)(void));
void CB2_FadeAndDoReset(void);
void ClearSaveData(void);
void RunTasks(void);
void UpdatePaletteFade(void);

void Task_DoClearSaveDataScreenYesNo(u8 taskId);
void Task_ClearSaveDataScreenYesNoChoice(u8 taskId);
void Task_ClearSaveData(u8 taskId);
void MainCB(void);

void CB2_InitClearSaveDataScreen(void)
{
    if (SetupClearSaveDataScreen())
        CreateTask(Task_DoClearSaveDataScreenYesNo, 0);
}

void Task_DoClearSaveDataScreenYesNo(u8 taskId)
{
    DrawStdFrameWithCustomTileAndPalette(0, FALSE, 2, 14);
    AddTextPrinterParameterized(0, 1, gText_ClearAllSaveDataPrompt, 0, 2, 0, 0);
    CreateYesNoMenu(&gClearSaveDataMenuWindowTemplate, 1, 0, 2, 2, 14, 1);
    gTasks_JP[taskId].func = Task_ClearSaveDataScreenYesNoChoice;
}

void Task_ClearSaveDataScreenYesNoChoice(u8 taskId)
{
    s8 input = Menu_ProcessInputNoWrapClearOnChoose();

    switch (input)
    {
    case 0:
        FillWindowPixelBuffer(0, 0x11);
        AddTextPrinterParameterized(0, 1, gText_ClearingSaveData, 0, 2, 0, 0);
        gTasks_JP[taskId].func = Task_ClearSaveData;
        break;
    case 1:
    case MENU_B_PRESSED:
        PlaySE(SE_SELECT);
        DestroyTask(taskId);
        SetMainCallback2(CB2_FadeAndDoReset);
        break;
    }
}

void Task_ClearSaveData(u8 taskId)
{
    ClearSaveData();
    DestroyTask(taskId);
    SetMainCallback2(CB2_FadeAndDoReset);
}

void MainCB(void)
{
    RunTasks();
    UpdatePaletteFade();
}
