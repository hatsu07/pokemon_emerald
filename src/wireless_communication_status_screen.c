#include "wireless_communication_status_screen.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef u8 bool8;
typedef u16 bool16;
typedef u32 bool32;

#define TRUE 1
#define FALSE 0

#define NUM_GROUPTYPES 4
#define NUM_TASK_DATA 16
#define RFU_CHILD_MAX 4
#define UNION_ROOM_SPAWN_IN 1

#define FONT_NORMAL 1
#define COPYWIN_GFX 2
#define COPYWIN_FULL 3
#define PALETTES_ALL 0xFFFFFFFF
#define SE_SELECT 5

#define COLORMODE_NORMAL 0
#define COLORMODE_WHITE_LGRAY 1
#define COLORMODE_RED 2
#define COLORMODE_GREEN 3
#define COLORMODE_WHITE_DGRAY 4

#define TEXT_COLOR_TRANSPARENT 0
#define TEXT_COLOR_WHITE 1
#define TEXT_COLOR_DARK_GRAY 2
#define TEXT_COLOR_LIGHT_GRAY 3
#define TEXT_COLOR_RED 4
#define TEXT_COLOR_LIGHT_RED 5
#define TEXT_COLOR_GREEN 6
#define TEXT_COLOR_LIGHT_GREEN 7
#define TEXT_SKIP_DRAW -1

struct WirelessCommunicationStatusScreenCompat
{
    u32 groupCounts[NUM_GROUPTYPES];
    u32 prevGroupCounts[NUM_GROUPTYPES];
    u32 activities[NUM_TASK_DATA];
    u8 taskId;
    u8 rfuTaskId;
    u8 filler[10];
};

struct TaskCompat
{
    u8 filler00[8];
    s16 data[16];
};

struct MainCompat
{
    u8 filler00[0x2E];
    u16 newKeys;
};

struct PaletteFadeCompat
{
    u8 filler00[7];
    u8 activeFlags;
};


struct RfuPlayerCompat
{
    u8 filler00[4];
    u8 partnerInfo[4];
    u8 filler08[2];
    u8 activity:7;
    u8 activityFlag:1;
    u8 filler0B[15];
    u8 groupScheduledAnim:2;
    u8 groupScheduledAnimPad:6;
    u8 filler1B[5];
};


struct TaskWorkCompat
{
    union
    {
        s16 data[16];
        struct RfuPlayerCompat *players;
    } u;
    u8 filler20[8];
};

extern struct WirelessCommunicationStatusScreenCompat *sUnionRoomBattleWork1;
#define sStatusScreen sUnionRoomBattleWork1

extern struct TaskCompat gTasks[];
extern struct TaskWorkCompat sTaskWork1[];
extern struct MainCompat gMain;
extern struct PaletteFadeCompat gPaletteFade;

extern const u16 sWirelessStatusPalettes[][16];
extern const u8 sWirelessStatusBgTiles_Gfx[];
extern const u8 sWirelessStatusBgTiles_Tilemap[];
extern const u8 sWirelessStatusBgTemplates[];
extern const u8 sWirelessStatusWindowTemplates[];
extern const u8 *const sWirelessStatusHeaderTexts[];
extern const u8 sWirelessStatusActivityGroupInfo[][3];

extern u8 gStringVar4[];
extern const u8 gText_F700Players[];

extern bool8 IsDma3ManagerBusyWithBgCopy(void);
extern void RunTasks(void);
extern void RunTextPrinters(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern u8 UpdatePaletteFade(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void SetMainCallback2(void (*cb)(void));
extern void SetVBlankCallback(void (*cb)(void));
extern void SetGpuReg(u8 reg, u16 value);
extern void *AllocZeroed(u32 size);
extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 mode, const void *templates, u8 count);
extern void SetBgTilemapBuffer(u8 bg, void *buffer);
extern void DecompressAndLoadBgGfxUsingHeap(u8 bg, const void *src, u32 offset, u32 size, u32 mode);
extern void CopyToBgTilemapBuffer(u8 bg, const void *src, u32 mode, u32 offset);
extern bool16 InitWindows(const void *templates);
extern void DeactivateAllTextPrinters(void);
extern void ResetPaletteFade(void);
extern void ResetSpriteData(void);
extern void ResetTasks(void);
extern void ScanlineEffect_Stop(void);
extern void m4aSoundVSyncOn(void);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern u8 CreateTask_ListenToWireless(void);
extern void ChangeBgX(u8 bg, u32 value, u8 op);
extern void ChangeBgY(u8 bg, u32 value, u8 op);
extern void LoadPalette(const void *src, u16 dest, u16 size);
extern void Menu_LoadStdPalAt(u16 offset);
extern void DynamicPlaceholderTextUtil_Reset(void);
extern void FillBgTilemapBufferRect(u8 bg, u16 tile, u8 x, u8 y, u8 width, u8 height, u8 palette);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void FreeAllWindowBuffers(void);
extern void *GetBgTilemapBuffer(u8 bg);
extern void CB2_ReturnToFieldContinueScriptPlayMapMusic(void);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern u8 *ConvertIntToDecimalStringN(u8 *dst, s32 value, u8 mode, u8 n);
extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(u8 idx, const u8 *ptr);
extern u8 *DynamicPlaceholderTextUtil_ExpandPlaceholders(u8 *dst, const u8 *src);
extern void PlaySE(u16 songNum);
extern void ShowBg(u8 bg);
extern void DestroyTask(u8 taskId);
extern void AddTextPrinterParameterized4(
    u8 windowId, u8 fontId, u8 x, u8 y,
    u8 letterSpacing, u8 lineSpacing, const u8 *colors,
    s8 speed, const u8 *str);
extern bool8 BeginNormalPaletteFade(
    u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
extern void *memset(void *dst, int value, unsigned long size);
extern void *memcpy(void *dst, const void *src, unsigned long size);

void CB2_RunWirelessCommunicationScreen(void);
void VBlankCB_WirelessCommunicationScreen(void);
void ShowWirelessCommunicationScreen(void);
void CB2_InitWirelessCommunicationScreen(void);
void CB2_ExitWirelessCommunicationStatusScreen(void);
void CyclePalette(s16 *counter, s16 *palIdx);
void PrintHeaderTexts(void);
void Task_WirelessCommunicationScreen(u8 taskId);
void WCSS_AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 mode);
u32 CountPlayersInGroupAndGetActivity(
    struct RfuPlayerCompat *player, u32 *groupCounts);
bool32 HaveCountsChanged(u32 *currCounts, u32 *prevCounts);
bool32 UpdateCommunicationCounts(
    u32 *groupCounts, u32 *prevGroupCounts, u32 *activities, u8 taskId);

void CB2_RunWirelessCommunicationScreen(void)
{
    if (!IsDma3ManagerBusyWithBgCopy())
    {
        RunTasks();
        RunTextPrinters();
        AnimateSprites();
        BuildOamBuffer();
        UpdatePaletteFade();
    }
}

void VBlankCB_WirelessCommunicationScreen(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

void ShowWirelessCommunicationScreen(void)
{
    SetMainCallback2(CB2_InitWirelessCommunicationScreen);
}

void CB2_InitWirelessCommunicationScreen(void)
{
    SetGpuReg(0, 0);
    sStatusScreen = AllocZeroed(sizeof(struct WirelessCommunicationStatusScreenCompat));
    SetVBlankCallback(0);
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sWirelessStatusBgTemplates, 2);

    SetBgTilemapBuffer(1, Alloc(0x800));
    SetBgTilemapBuffer(0, Alloc(0x800));

    DecompressAndLoadBgGfxUsingHeap(1, sWirelessStatusBgTiles_Gfx, 0, 0, 0);
    CopyToBgTilemapBuffer(1, sWirelessStatusBgTiles_Tilemap, 0, 0);
    InitWindows(sWirelessStatusWindowTemplates);
    DeactivateAllTextPrinters();
    ResetPaletteFade();
    ResetSpriteData();
    ResetTasks();
    ScanlineEffect_Stop();
    m4aSoundVSyncOn();

    SetVBlankCallback(VBlankCB_WirelessCommunicationScreen);
    sStatusScreen->taskId = CreateTask(Task_WirelessCommunicationScreen, 0);
    sStatusScreen->rfuTaskId = CreateTask_ListenToWireless();
    sStatusScreen->prevGroupCounts[3] = 1;

    ChangeBgX(0, 0, 0);
    ChangeBgY(0, 0, 0);
    ChangeBgX(1, 0, 0);
    ChangeBgY(1, 0, 0);

    LoadPalette(sWirelessStatusPalettes, 0, 0x20);
    Menu_LoadStdPalAt(0xF0);
    DynamicPlaceholderTextUtil_Reset();

    FillBgTilemapBufferRect(0, 0, 0, 0, 32, 32, 15);
    CopyBgTilemapBufferToVram(1);

    SetMainCallback2(CB2_RunWirelessCommunicationScreen);
    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

void CB2_ExitWirelessCommunicationStatusScreen(void)
{
    s32 i;

    FreeAllWindowBuffers();
    for (i = 0; i < 2; i++)
        Free(GetBgTilemapBuffer(i));

    Free(sStatusScreen);
    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

void CyclePalette(s16 *counter, s16 *palIdx)
{
    s32 idx;

    if (++(*counter) > 5)
    {
        if (++(*palIdx) == 14)
            *palIdx = 0;
        *counter = 0;
    }

    idx = *palIdx + 2;
    LoadPalette(sWirelessStatusPalettes[idx], 0, 0x10);
}

void PrintHeaderTexts(void)
{
    s32 i;

    FillWindowPixelBuffer(0, 0);
    FillWindowPixelBuffer(1, 0);
    FillWindowPixelBuffer(2, 0);

    WCSS_AddTextPrinterParameterized(
        0, FONT_NORMAL, sWirelessStatusHeaderTexts[0],
        2, 6, COLORMODE_GREEN);

    for (i = 0; i < 3; i++)
    {
        WCSS_AddTextPrinterParameterized(
            1, FONT_NORMAL, sWirelessStatusHeaderTexts[i + 1],
            0, 30 * i + 10, COLORMODE_WHITE_LGRAY);
    }

    WCSS_AddTextPrinterParameterized(
        1, FONT_NORMAL, sWirelessStatusHeaderTexts[i + 1],
        0, 30 * i + 10, COLORMODE_RED);

    PutWindowTilemap(0);
    CopyWindowToVram(0, COPYWIN_GFX);
    PutWindowTilemap(1);
    CopyWindowToVram(1, COPYWIN_GFX);
}

void Task_WirelessCommunicationScreen(u8 taskId)
{
    s32 i;
    u8 countText[12];


    switch (gTasks[taskId].data[0])
    {
    case 0:
        PrintHeaderTexts();
        gTasks[taskId].data[0]++;
        break;
    case 1:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, 0);
        ShowBg(1);
        CopyBgTilemapBufferToVram(0);
        ShowBg(0);
        gTasks[taskId].data[0]++;
        break;
    case 2:
        if (!(gPaletteFade.activeFlags & 0x80))
            gTasks[taskId].data[0]++;
        break;
    case 3:
        if (UpdateCommunicationCounts(
                sStatusScreen->groupCounts,
                sStatusScreen->prevGroupCounts,
                sStatusScreen->activities,
                sStatusScreen->rfuTaskId))
        {
            FillWindowPixelBuffer(2, 0);

            for (i = 0; i < NUM_GROUPTYPES; i++)
            {
                ConvertIntToDecimalStringN(
                    countText, sStatusScreen->groupCounts[i], 1, 2);
                DynamicPlaceholderTextUtil_SetPlaceholderPtr(i, countText);
                DynamicPlaceholderTextUtil_ExpandPlaceholders(
                    gStringVar4, gText_F700Players + i * 6);

                if (i != 3)
                {
                    WCSS_AddTextPrinterParameterized(
                        2, FONT_NORMAL, gStringVar4,
                        0, 30 * i + 10, COLORMODE_WHITE_LGRAY);
                }
                else
                {
                    WCSS_AddTextPrinterParameterized(
                        2, FONT_NORMAL, gStringVar4,
                        0, 100, COLORMODE_RED);
                }

            }

            PutWindowTilemap(2);
            CopyWindowToVram(2, COPYWIN_FULL);
        }

        if ((gMain.newKeys & 1) || (gMain.newKeys & 2))
        {
            PlaySE(SE_SELECT);
            gTasks[sStatusScreen->rfuTaskId].data[15] = 0xFF;
            gTasks[taskId].data[0]++;
        }

        {
            struct TaskWorkCompat *work = &sTaskWork1[taskId];
            CyclePalette(&work->u.data[7], &work->u.data[8]);
        }
        break;
    case 4:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, 0);
        gTasks[taskId].data[0]++;
        break;
    case 5:
        if (!(gPaletteFade.activeFlags & 0x80))
        {
            SetMainCallback2(CB2_ExitWirelessCommunicationStatusScreen);
            DestroyTask(taskId);
        }
        break;
    }
}

void WCSS_AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 mode)
{
    u8 color[3];

    switch (mode)
    {
    case COLORMODE_NORMAL:
        color[0] = TEXT_COLOR_TRANSPARENT;
        color[1] = TEXT_COLOR_DARK_GRAY;
        color[2] = TEXT_COLOR_LIGHT_GRAY;
        break;
    case COLORMODE_WHITE_LGRAY:
        color[0] = TEXT_COLOR_TRANSPARENT;
        color[1] = TEXT_COLOR_WHITE;
        color[2] = TEXT_COLOR_LIGHT_GRAY;
        break;
    case COLORMODE_RED:
        color[0] = TEXT_COLOR_TRANSPARENT;
        color[1] = TEXT_COLOR_RED;
        color[2] = TEXT_COLOR_LIGHT_RED;
        break;
    case COLORMODE_GREEN:
        color[0] = TEXT_COLOR_TRANSPARENT;
        color[1] = TEXT_COLOR_LIGHT_GREEN;
        color[2] = TEXT_COLOR_GREEN;
        break;
    case COLORMODE_WHITE_DGRAY:
        color[0] = TEXT_COLOR_TRANSPARENT;
        color[1] = TEXT_COLOR_WHITE;
        color[2] = TEXT_COLOR_DARK_GRAY;
        break;
    }

    AddTextPrinterParameterized4(
        windowId, fontId, x, y, 0, 0, color, TEXT_SKIP_DRAW, str);
}

u32 CountPlayersInGroupAndGetActivity(
    struct RfuPlayerCompat *player, u32 *groupCounts)
{
    u32 i;
    s32 j;
    s32 k;
    u32 activity = player->activity;

    for (i = 0; i < 31; i++)
    {
        if (activity == sWirelessStatusActivityGroupInfo[i][0]
            && player->groupScheduledAnim == UNION_ROOM_SPAWN_IN)
        {
            if (sWirelessStatusActivityGroupInfo[i][2] == 0)
            {
                k = 0;
                for (j = 0; j < RFU_CHILD_MAX; j++)
                {
                    if (player->partnerInfo[j] != 0)
                        k++;
                }
                k++;

                groupCounts[sWirelessStatusActivityGroupInfo[i][1]] += k;
            }
            else
            {
                groupCounts[sWirelessStatusActivityGroupInfo[i][1]]
                    += sWirelessStatusActivityGroupInfo[i][2];
            }
        }
    }

    return activity;
}

bool32 HaveCountsChanged(u32 *currCounts, u32 *prevCounts)
{
    s32 i;

    for (i = 0; i < NUM_GROUPTYPES; i++)
    {
        if (currCounts[i] != prevCounts[i])
            return TRUE;
    }

    return FALSE;
}

bool32 UpdateCommunicationCounts(
    u32 *groupCounts, u32 *prevGroupCounts, u32 *activities, u8 taskId)
{
    bool32 activitiesChanged = FALSE;
    u32 groupCountBuffer[NUM_GROUPTYPES];
    struct RfuPlayerCompat **players;
    s32 i;

    memset(groupCountBuffer, 0, sizeof(groupCountBuffer));
    players = &sTaskWork1[taskId].u.players;

    for (i = 0; i < NUM_TASK_DATA; i++)
    {
        u32 activity =
            CountPlayersInGroupAndGetActivity(&(*players)[i], groupCountBuffer);

        if (activity != activities[i])
        {
            activities[i] = activity;
            activitiesChanged = TRUE;
        }
    }

    if (!HaveCountsChanged(groupCountBuffer, prevGroupCounts))
    {
        if (activitiesChanged == TRUE)
            return TRUE;
        else
            return FALSE;
    }
    else
    {
        memcpy(groupCounts, groupCountBuffer, sizeof(groupCountBuffer));
        memcpy(prevGroupCounts, groupCountBuffer, sizeof(groupCountBuffer));

        groupCounts[3] =
            groupCounts[0] + groupCounts[1] + groupCounts[2] + groupCounts[3];
        return TRUE;
    }
}
