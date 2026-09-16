#include "global.h"
#include "battle_pyramid.h"
#include "bg.h"
#include "event_data.h"
#include "gpu_regs.h"
#include "map_name_popup.h"
#include "palette.h"
#include "region_map.h"
#include "start_menu.h"
#include "string_util.h"
#include "task.h"
#include "text.h"
#include "window.h"
#include "constants/battle_frontier.h"
#include "constants/layouts.h"
#include "constants/region_map_sections.h"
#include "constants/weather.h"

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
    u8 mapDisplayHeader[36];
    u8 *name = &mapDisplayHeader[15];
    u8 x;

    if (InBattlePyramid())
    {
        const u8 *src;
        if (gMapHeader.mapLayoutId == LAYOUT_BATTLE_FRONTIER_BATTLE_PYRAMID_TOP)
            src = sBattlePyramid_MapHeaderStrings[FRONTIER_STAGES_PER_CHALLENGE];
        else
            src = sBattlePyramid_MapHeaderStrings[gSaveBlock2Ptr->frontier.curChallengeBattleNum];
        StringCopy(name, src);
    }
    else
    {
        GetMapName(name, gMapHeader.regionMapSectionId, 0);
    }

    AddMapNamePopUpWindow();
    LoadMapNamePopUpWindowBg();

    x = (10 - StringLength(name)) * 4;
    mapDisplayHeader[12] = EXT_CTRL_CODE_BEGIN;
    mapDisplayHeader[13] = EXT_CTRL_CODE_HIGHLIGHT;
    mapDisplayHeader[14] = TEXT_COLOR_TRANSPARENT;
    AddTextPrinterParameterized(GetMapNamePopUpWindowId(), 1, &mapDisplayHeader[12], x, 4, 0xFF, NULL);
    CopyWindowToVram(GetMapNamePopUpWindowId(), 3);
}

void DrawMapNamePopUpFrame(u8 bg, u8 x, u8 y, u8 deltaX, u8 deltaY, u8 unused)
{
    s32 i;

    for (i = 0; i < 12; i++)
        FillBgTilemapBufferRect(bg, 0x21D + i, x - 1 + i, y - 1, 1, 1, 14);

    FillBgTilemapBufferRect(bg, 0x229, x - 1, y, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22A, x + deltaX, y, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22B, x - 1, y + 1, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22C, x + deltaX, y + 1, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22D, x - 1, y + 2, 1, 1, 14);
    FillBgTilemapBufferRect(bg, 0x22E, x + deltaX, y + 2, 1, 1, 14);

    for (i = 0; i < 12; i++)
        FillBgTilemapBufferRect(bg, 0x22F + i, x - 1 + i, y + deltaY, 1, 1, 14);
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
