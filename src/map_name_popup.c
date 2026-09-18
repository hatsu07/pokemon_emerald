typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef unsigned char bool8;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define FLAG_HIDE_MAP_NAME_POPUP 0x4000
#define REG_OFFSET_BG0VOFS 0x12
#define LAYOUT_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP 0x017A
#define FRONTIER_STAGES_PER_CHALLENGE 7
#define WEATHER_UNDERWATER_BUBBLES 14

#define EXT_CTRL_CODE_BEGIN 0xFC
#define EXT_CTRL_CODE_HIGHLIGHT 2
#define TEXT_COLOR_TRANSPARENT 0

struct Task
{
    u8 filler0[8];
    s16 data[16];
};

struct MapHeader
{
    u8 filler00[0x12];
    u16 mapLayoutId;
    u8 regionMapSectionId;
    u8 filler15;
    u8 weather;
};

struct BattleFrontierSaveData
{
    u8 filler00[10];
    u16 curChallengeBattleNum;
};

struct SaveBlock2
{
    u8 filler0000[0xCA8];
    struct BattleFrontierSaveData frontier;
};

extern struct Task gTasks[];
extern struct MapHeader gMapHeader;
extern struct SaveBlock2 *gSaveBlock2Ptr;

extern void HideStartMenu(void);
extern void ShowMapNamePopup(void);
extern void HideMapNamePopUpWindow(void);
extern u8 FlagGet(u16 flag);
extern u8 FuncIsActiveTask(void (*func)(u8));
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void SetGpuReg(u8 regOffset, u16 value);
extern u8 GetMapNamePopUpWindowId(void);
extern void DrawStdWindowFrame(u8 windowId, u8 copyToVram);
extern void RemoveStartMenuWindow(void);
extern void DestroyTask(u8 taskId);
extern bool8 InBattlePyramid(void);
extern u8 *StringCopy(u8 *dst, const u8 *src);
extern void GetMapName(u8 *dest, u16 regionMapId, u8 padLength);
extern void AddMapNamePopUpWindow(void);
extern u16 StringLength(const u8 *str);
extern void AddTextPrinterParameterized(
    u8 windowId,
    u8 fontId,
    const u8 *str,
    u8 x,
    u8 y,
    u8 speed,
    void *callback);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void FillBgTilemapBufferRect(
    u8 bg,
    u16 tileNum,
    u8 x,
    u8 y,
    u8 width,
    u8 height,
    u8 palette);
extern u32 GetWindowAttribute(u8 windowId, u8 attributeId);
extern void LoadBgTiles(u8 bg, const void *src, u16 size, u16 destOffset);
extern void CallWindowFunction(
    u8 windowId,
    void (*func)(u8, u8, u8, u8, u8, u8));
extern void PutWindowTilemap(u8 windowId);
extern void LoadPalette(const void *src, u16 destOffset, u16 size);
extern void BlitBitmapToWindow(
    u8 windowId,
    const u8 *src,
    u16 srcX,
    u16 srcY,
    u16 width,
    u16 height);


extern u8 sPopupTaskId;
extern const u8 *const sBattlePyramid_MapHeaderStrings[];
extern const u8 sMapSectionToThemeId_JP[];
extern const u8 sMapPopUp_OutlineTable[][960];
extern const u16 sMapPopUp_PaletteTable[][16];
extern const u16 sMapPopUp_Palette_Underwater[16];
extern const u8 sMapPopUp_Table[][960];

void Task_MapNamePopUpWindow(u8 taskId);
void ShowMapNamePopUpWindow(void);
void DrawMapNamePopUpFrame(u8 bg, u8 x, u8 y, u8 deltaX, u8 deltaY, u8 unused);
void LoadMapNamePopUpWindowBg(void);

bool8 StartMenu_ShowMapNamePopup(void)
{
    HideStartMenu();
    ShowMapNamePopup();
    return TRUE;
}

void ShowMapNamePopup(void)
{
    if (FlagGet(FLAG_HIDE_MAP_NAME_POPUP) != TRUE)
    {
        if (!FuncIsActiveTask(Task_MapNamePopUpWindow))
        {
            sPopupTaskId = CreateTask(Task_MapNamePopUpWindow, 90);
            SetGpuReg(REG_OFFSET_BG0VOFS, 40);
            gTasks[sPopupTaskId].data[0] = 6;
            gTasks[sPopupTaskId].data[2] = 40;
        }
        else
        {
            if (gTasks[sPopupTaskId].data[0] != 2)
                gTasks[sPopupTaskId].data[0] = 2;
            gTasks[sPopupTaskId].data[3] = TRUE;
        }
    }
}

void Task_MapNamePopUpWindow(u8 taskId)
{
    struct Task *task = &gTasks[taskId];

    switch (task->data[0])
    {
    case 6:
        if (++task->data[4] > 30)
        {
            task->data[0] = 0;
            task->data[4] = 0;
            ShowMapNamePopUpWindow();
        }
        break;
    case 0:
        task->data[2] -= 2;
        if (task->data[2] <= 0)
        {
            task->data[2] = 0;
            task->data[0] = 1;
            gTasks[sPopupTaskId].data[1] = 0;
        }
        break;
    case 1:
        if (++task->data[1] > 120)
        {
            task->data[1] = 0;
            task->data[0] = 2;
        }
        break;
    case 2:
        task->data[2] += 2;
        if (task->data[2] >= 40)
        {
            task->data[2] = 40;
            if (task->data[3])
            {
                task->data[0] = 6;
                task->data[4] = 0;
                task->data[3] = FALSE;
            }
            else
            {
                task->data[0] = 4;
                return;
            }
        }
        break;
    case 4:
        DrawStdWindowFrame(GetMapNamePopUpWindowId(), TRUE);
        task->data[0] = 5;
        break;
    case 5:
        HideMapNamePopUpWindow();
        return;
    }
    SetGpuReg(REG_OFFSET_BG0VOFS, task->data[2]);
}

void HideMapNamePopUpWindow(void)
{
    if (FuncIsActiveTask(Task_MapNamePopUpWindow))
    {
        DrawStdWindowFrame(GetMapNamePopUpWindowId(), TRUE);
        RemoveStartMenuWindow();
        SetGpuReg(REG_OFFSET_BG0VOFS, 0);
        DestroyTask(sPopupTaskId);
    }
}

void ShowMapNamePopUpWindow(void)
{
    u8 mapDisplayHeader[24];
    u8 x;

    if (InBattlePyramid())
    {
        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP)
            StringCopy(&mapDisplayHeader[3], sBattlePyramid_MapHeaderStrings[FRONTIER_STAGES_PER_CHALLENGE]);
        else
            StringCopy(&mapDisplayHeader[3], sBattlePyramid_MapHeaderStrings[gSaveBlock2Ptr->frontier.curChallengeBattleNum]);
    }
    else
    {
        GetMapName(&mapDisplayHeader[3], gMapHeader.regionMapSectionId, 0);
    }

    AddMapNamePopUpWindow();
    LoadMapNamePopUpWindowBg();

    x = (10 - StringLength(&mapDisplayHeader[3])) * 4;
    mapDisplayHeader[0] = EXT_CTRL_CODE_BEGIN;
    mapDisplayHeader[1] = EXT_CTRL_CODE_HIGHLIGHT;
    mapDisplayHeader[2] = TEXT_COLOR_TRANSPARENT;
    AddTextPrinterParameterized(GetMapNamePopUpWindowId(), 1, mapDisplayHeader, x, 4, 0xFF, NULL);
    CopyWindowToVram(GetMapNamePopUpWindowId(), 3);
}

void DrawMapNamePopUpFrame(u8 bg, u8 x, u8 y, u8 deltaX, u8 deltaY, u8 unused)
{
    s32 i;

    for (i = 0; i < 12; i++)
        FillBgTilemapBufferRect(bg, 0x21D + i, (s8)(x - 1) + i, y - 1, 1, 1, 14);

    FillBgTilemapBufferRect(bg, 0x229, x - 1, y, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22A, x + deltaX, y, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22B, x - 1, y + 1, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22C, x + deltaX, y + 1, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22D, x - 1, y + 2, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22E, x + deltaX, y + 2, 1, 1, 14);

    for (i = 0; i < 12; i++)
        FillBgTilemapBufferRect(bg, 0x22F + i, (s8)(x - 1) + i, y + deltaY, 1, 1, 14);
}

void LoadMapNamePopUpWindowBg(void)
{
    u8 theme;
    u8 windowId = GetMapNamePopUpWindowId();
    u16 section = gMapHeader.regionMapSectionId;

    if (section > 0x57)
    {
        if (section > 0xC4)
            section -= 0x6D;
        else
            section = 0;
    }

    theme = sMapSectionToThemeId_JP[section];

    LoadBgTiles(GetWindowAttribute(windowId, 0), sMapPopUp_OutlineTable[theme], 0x400, 0x21D);
    CallWindowFunction(windowId, DrawMapNamePopUpFrame);
    PutWindowTilemap(windowId);

    if (gMapHeader.weather == WEATHER_UNDERWATER_BUBBLES)
        LoadPalette(sMapPopUp_Palette_Underwater, 0xE0, 0x20);
    else
        LoadPalette(sMapPopUp_PaletteTable[theme], 0xE0, 0x20);

    BlitBitmapToWindow(windowId, sMapPopUp_Table[theme], 0, 0, 80, 24);
}
