typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;

#define TRUE 1
#define EOS 0xFF
#define A_BUTTON 1
#define B_BUTTON 2
#define PALETTES_ALL 0xFFFFFFFFu

struct TaskJP
{
    void (*func)(u8 taskId);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct PaletteFadeJP
{
    u8 padding[7];
    u8 activeByte;
};

struct MainJP
{
    u8 padding[0x2E];
    u16 newKeys;
};

extern struct PaletteFadeJP gEwram_JP_02037C74;
extern struct TaskJP gIwram_JP_03005B60[];
extern struct MainJP gMain;
extern u8 *gEwram_JP_0203B9BC;
extern u8 *gSaveBlock2Ptr;

extern const u8 gJPText_Player[];
extern const u8 gText_Rom_5C8BAE[];
extern const u8 gText_Rom_5C8BB1[];
extern const u8 gText_DexNational[];
extern const u8 gOptionMenuData_085C8BBB[];
extern const u8 gJPText_GameFreak[];
extern const u8 gText_DiplomaEmpty[];
extern const u8 gOptionMenuData_085C8C08[];
extern const u8 gOptionMenuData_085C8C10[];
extern const u8 gOptionMenuData_085C8C20[];
extern const u16 gStandardMenuPalette[];

#define gPaletteFade_JP gEwram_JP_02037C74
#define gTasks_JP gIwram_JP_03005B60
#define gMain_JP gMain
#define sDiplomaTilemapPtr_JP gEwram_JP_0203B9BC
#define gSaveBlock2Ptr_JP gSaveBlock2Ptr

void RunTasks(void);
void AnimateSprites(void);
void BuildOamBuffer(void);
void UpdatePaletteFade(void);
void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY, u16 color);
void Free(void *ptr);
void FreeAllWindowBuffers(void);
void DestroyTask(u8 taskId);
void SetMainCallback2(void (*callback)(void));
void CB2_ReturnToFieldFadeFromBlack(void);
u8 *StringCopy(u8 *dest, const u8 *src);
u16 HasAllMons(void);
void SetGpuReg(u16 reg, u16 value);
void PutWindowTilemap(u8 windowId);
void CopyWindowToVram(u8 windowId, u8 mode);
void ResetBgsAndClearDma3BusyFlags(u8 mode);
void InitBgsFromTemplates(u8 firstBg, const void *templates, u8 numTemplates);
void SetBgTilemapBuffer(u8 bg, void *buffer);
void ShowBg(u8 bg);
void InitWindows(const void *templates);
void DeactivateAllTextPrinters(void);
void LoadPalette(const void *src, u16 offset, u16 size);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void *memcpy(void *dst, const void *src, unsigned long n);
void AddTextPrinterParameterized4(
    u8 windowId, u8 fontId, u8 x, u8 y,
    u8 letterSpacing, u8 lineSpacing,
    const u8 *color, s8 speed, const u8 *text);

void Task_DiplomaWaitForKeyPress(u8 taskId);
void Task_DiplomaFadeOut(u8 taskId);
void PrintDiplomaText(const u8 *text, u8 x, u8 y);

void MainCB2(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

void Task_DiplomaFadeIn(u8 taskId)
{
    if (!(gPaletteFade_JP.activeByte & 0x80))
        gTasks_JP[taskId].func = Task_DiplomaWaitForKeyPress;
}

void Task_DiplomaWaitForKeyPress(u8 taskId)
{
    if (gMain_JP.newKeys & (A_BUTTON | B_BUTTON))
    {
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, 0);
        gTasks_JP[taskId].func = Task_DiplomaFadeOut;
    }
}

void Task_DiplomaFadeOut(u8 taskId)
{
    if (!(gPaletteFade_JP.activeByte & 0x80))
    {
        Free(sDiplomaTilemapPtr_JP);
        FreeAllWindowBuffers();
        DestroyTask(taskId);
        SetMainCallback2(CB2_ReturnToFieldFadeFromBlack);
    }
}

void DisplayDiplomaText(void)
{
    u8 text[12];
    u8 i;

    PrintDiplomaText(gJPText_Player, 0, 2);
    StringCopy(text, gText_DiplomaEmpty);

    for (i = 0; i <= 4; i++)
        text[i + 6] = gSaveBlock2Ptr_JP[i];
    text[i + 6] = EOS;

    PrintDiplomaText(text, 0x30, 2);
    PrintDiplomaText(gText_Rom_5C8BAE, 0x58, 2);
    PrintDiplomaText(gOptionMenuData_085C8BBB, 0, 0x22);

    if (HasAllMons())
    {
        SetGpuReg(0x14, 0x100);
        PrintDiplomaText(gText_DexNational, 0, 0x22);
    }
    else
    {
        SetGpuReg(0x14, 0);
        PrintDiplomaText(gText_Rom_5C8BB1, 0, 0x22);
    }

    PrintDiplomaText(gJPText_GameFreak, 0x30, 0x72);
    PutWindowTilemap(0);
    CopyWindowToVram(0, 3);
}

void InitDiplomaBg(void)
{
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gOptionMenuData_085C8C08, 2);
    SetBgTilemapBuffer(1, sDiplomaTilemapPtr_JP);
    SetGpuReg(0, 0x1040);
    ShowBg(0);
    ShowBg(1);
    SetGpuReg(0x50, 0);
    SetGpuReg(0x52, 0);
    SetGpuReg(0x54, 0);
}

void InitDiplomaWindow(void)
{
    InitWindows(gOptionMenuData_085C8C10);
    DeactivateAllTextPrinters();
    LoadPalette(gStandardMenuPalette, 0xF0, 0x20);
    FillWindowPixelBuffer(0, 0);
    PutWindowTilemap(0);
}

void PrintDiplomaText(const u8 *text, u8 x, u8 y)
{
    u8 color[3];

    memcpy(color, gOptionMenuData_085C8C20, 3);
    AddTextPrinterParameterized4(0, 1, x, y, 0, 0, color, -1, text);
}
