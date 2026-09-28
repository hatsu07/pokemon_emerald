#include "core/global.h"
#include "pokenav.h"
#include "pokenav_list.h"

#define POKENAV_SUBSTRUCT_MATCH_CALL_OPEN 6

struct Sprite;

struct Pokenav_MatchCallGfx
{
    u32 (*isTaskActiveCB)(void);
    u32 loopTaskId;
    u8 filler8[6];
    bool8 skipHangUpSE;
    bool8 newRematchRequest;
    u16 locWindowId;
    u16 infoBoxWindowId;
    u16 msgBoxWindowId;
    s16 pageDelta;
    u8 unused18;
    u8 unused19;
    u16 trainerPicPalOffset;
    struct Sprite *optionsCursorSprite;
    struct Sprite *trainerPicSprite;
    u8 bgTilemapBuffer1[0x800];
    u8 unusedTilemapBuffer[0x800];
    u8 bgTilemapBuffer2[0x800];
    u8 *trainerPicGfxPtr;
    u8 trainerPicGfx[0x800];
    u8 trainerPicPal[0x20];
};

typedef char PokenavMatchCallGfx_SizeCheck[
    sizeof(struct Pokenav_MatchCallGfx) == 0x2048 ? 1 : -1];

extern u32 (*const sMatchCallLoopTaskFuncs[])(s32);
extern const u8 sMatchCallBgTemplates[];
extern const u8 sMatchCallUI_Gfx[];
extern const u8 sMatchCallUI_Tilemap[];
extern const u16 sMatchCallUI_Pal[];
extern const u16 sCallWindow_Pal[];
extern const u8 sMatchCallPokeball_Gfx[];
extern const u16 sListWindow_Pal[];
extern const u16 sMatchCallPokeball_Pal[];

extern void InitBgTemplates(const void *templates, u32 count);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern void decompress_and_copy_tile_data_to_vram(
    u8 bg, const void *src, u32 size, u16 offset, u8 mode);
extern void SetBgTilemapBuffer(u8 bg, void *tilemap);
extern void CopyToBgTilemapBuffer(
    u8 bg, const void *src, u8 x, u8 y);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void CopyPaletteIntoBufferUnfaded(
    const void *src, u16 offset, u16 size);
extern bool8 free_temp_tile_data_buffers_if_possible(void);
extern void BgDmaFill(u8 bg, u8 value, u32 offset, u16 size);
extern void FillBgTilemapBufferRect_Palette0(
    u8 bg, u16 tileNum, u8 x, u8 y, u8 width, u8 height);
extern u32 IsMatchCallListInitFinished(void);
extern u32 IsCreatePokenavListTaskActive(void);
extern void ShowBg(u8 bg);
extern void LoadLeftHeaderGfxForIndex(u32 index);
extern void ShowLeftHeaderGfx(u32 index, bool8 arg1, bool8 arg2);
extern void PokenavFadeScreen(u32 fadeType);
extern void PlaySE(u16 songNum);
extern bool8 IsDma3ManagerBusyWithBgCopy(void);
extern u32 IsDma3ManagerBusyWithBgCopy1(struct Pokenav_MatchCallGfx *gfx);
extern void UpdateWindowsReturnToTrainerList(struct Pokenav_MatchCallGfx *gfx);
extern void UpdateCursorGfxPos(struct Pokenav_MatchCallGfx *gfx, s32 top);
extern u16 GetMatchCallOptionCursorPos(void);
extern u32 ShowOptionsCursor(struct Pokenav_MatchCallGfx *gfx);
extern void PrintMatchCallSelectionOptions(struct Pokenav_MatchCallGfx *gfx);
extern void PrintHelpBarText(u32 index);
extern void PokenavList_DrawCurrentItemIcon(void);
extern u32 WaitForHelpBar(void);
extern u32 WaitForCallMessageBoxErase(struct Pokenav_MatchCallGfx *gfx);
extern void EraseCallMessageBox(struct Pokenav_MatchCallGfx *gfx);
extern u32 WaitForTrainerIsCloseByText(struct Pokenav_MatchCallGfx *gfx);
extern void PrintTrainerIsCloseBy(struct Pokenav_MatchCallGfx *gfx);
extern void DrawMsgBoxForCloseByMsg(struct Pokenav_MatchCallGfx *gfx);
extern u32 WaitForMatchCallMessageText(struct Pokenav_MatchCallGfx *gfx);
extern void PrintMatchCallMessage(struct Pokenav_MatchCallGfx *gfx);
extern u32 WaitForCallingDotsText(struct Pokenav_MatchCallGfx *gfx);
extern void PrintCallingDots(struct Pokenav_MatchCallGfx *gfx);
extern u32 IsDma3ManagerBusyWithBgCopy2(struct Pokenav_MatchCallGfx *gfx);
extern void DrawMsgBoxForMatchCallMsg(struct Pokenav_MatchCallGfx *gfx);
extern void SetLeftHeaderSpritesInvisibility(void);
extern u32 MainMenuLoopedTaskIsBusy(void);
extern void StartMenuHeaderScrollUp(void);
extern void TrainerPicSlideOffscreen(struct Pokenav_MatchCallGfx *gfx);
extern u32 WaitForTrainerPic(struct Pokenav_MatchCallGfx *gfx);
extern void LoadCheckPageTrainerPic(struct Pokenav_MatchCallGfx *gfx);
extern void UpdateWindowsToShowCheckPage(struct Pokenav_MatchCallGfx *gfx);
extern s32 GetIndexDeltaOfNextCheckPageUp(s32 index);
extern s32 GetIndexDeltaOfNextCheckPageDown(s32 index);
extern void PokenavList_ReshowListFromCheckPage(void);
extern void PrintCheckPageInfo(s16 delta);
extern u32 PokenavList_IsTaskActive(void);
extern void PokenavList_EraseListForCheckPage(void);
extern u32 IsDma3ManagerBusyWithBgCopy_(void);
extern u32 AreLeftHeaderSpritesMoving(void);

extern void RemoveWindow(u8 windowId);
extern void CreateMatchCallList(void);
extern void FreeMatchCallSprites(void);
extern void DestroyMatchCallList(void);
extern void LoadCallWindowAndFade(struct Pokenav_MatchCallGfx *gfx);
extern void DrawMatchCallLeftColumnWindows(struct Pokenav_MatchCallGfx *gfx);
extern void UpdateMatchCallInfoBox(struct Pokenav_MatchCallGfx *gfx);
extern void PrintMatchCallLocation(
    struct Pokenav_MatchCallGfx *gfx, s32 arg1);
extern void AllocMatchCallSprites(void);
extern void SetPokeballIconsFlashing(u32 enable);

u32 GetCurrentLoopedTaskActive(void);
u32 LoopedTask_OpenMatchCall(s32 state);

#if defined(POKENAV_MATCH_CALL_LIFECYCLE_CORE)
u32 OpenMatchCall(void)
{
    struct Pokenav_MatchCallGfx *gfx =
        AllocSubstruct(
            POKENAV_SUBSTRUCT_MATCH_CALL_OPEN,
            sizeof(struct Pokenav_MatchCallGfx));

    if (!gfx)
        return FALSE;

    gfx->unused19 = 0;
    gfx->loopTaskId = CreateLoopedTask(LoopedTask_OpenMatchCall, 1);
    gfx->isTaskActiveCB = GetCurrentLoopedTaskActive;
    return TRUE;
}

void CreateMatchCallLoopedTask(s32 index)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    gfx->loopTaskId =
        CreateLoopedTask(sMatchCallLoopTaskFuncs[index], 1);
    gfx->isTaskActiveCB = GetCurrentLoopedTaskActive;
}

u32 IsMatchCallLoopedTaskActive(void)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    return gfx->isTaskActiveCB();
}

void FreeMatchCallSubstruct2(void)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    FreeMatchCallSprites();
    DestroyMatchCallList();
    RemoveWindow(gfx->infoBoxWindowId);
    RemoveWindow(gfx->locWindowId);
    RemoveWindow(gfx->msgBoxWindowId);
    FreePokenavSubstruct(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);
}

u32 GetCurrentLoopedTaskActive(void)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    return IsLoopedTaskActive(gfx->loopTaskId);
}

u32 LoopedTask_OpenMatchCall(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        InitBgTemplates(sMatchCallBgTemplates, 3);
        ChangeBgX(2, 0, 0);
        ChangeBgY(2, 0, 0);
        decompress_and_copy_tile_data_to_vram(
            2, sMatchCallUI_Gfx, 0, 0, 0);
        SetBgTilemapBuffer(2, gfx->bgTilemapBuffer2);
        CopyToBgTilemapBuffer(2, sMatchCallUI_Tilemap, 0, 0);
        CopyBgTilemapBufferToVram(2);
        CopyPaletteIntoBufferUnfaded(
            sMatchCallUI_Pal, 0x20, 0x20);
        CopyBgTilemapBufferToVram(2);
        return 0;

    case 1:
        if (free_temp_tile_data_buffers_if_possible())
            return 2;

        BgDmaFill(1, 0, 0, 1);
        SetBgTilemapBuffer(1, gfx->bgTilemapBuffer1);
        FillBgTilemapBufferRect_Palette0(
            1, 0x1000, 0, 0, 32, 20);
        CopyPaletteIntoBufferUnfaded(
            sCallWindow_Pal, 0x10, 0x20);
        CopyBgTilemapBufferToVram(1);
        return 0;

    case 2:
        if (free_temp_tile_data_buffers_if_possible())
            return 2;

        LoadCallWindowAndFade(gfx);
        decompress_and_copy_tile_data_to_vram(
            3, sMatchCallPokeball_Gfx, 0, 0, 0);
        CopyPaletteIntoBufferUnfaded(
            sListWindow_Pal, 0x30, 0x20);
        CopyPaletteIntoBufferUnfaded(
            sMatchCallPokeball_Pal, 0x50, 0x20);
        return 0;

    case 3:
        if (free_temp_tile_data_buffers_if_possible()
            || !IsMatchCallListInitFinished())
        {
            return 2;
        }

        CreateMatchCallList();
        return 0;

    case 4:
        if (IsCreatePokenavListTaskActive())
            return 2;

        DrawMatchCallLeftColumnWindows(gfx);
        return 0;

    case 5:
        UpdateMatchCallInfoBox(gfx);
        PrintMatchCallLocation(gfx, 0);
        return 0;

    case 6:
        ChangeBgX(1, 0, 0);
        ChangeBgY(1, 0, 0);
        ShowBg(2);
        ShowBg(3);
        ShowBg(1);
        AllocMatchCallSprites();
        LoadLeftHeaderGfxForIndex(3);
        ShowLeftHeaderGfx(3, TRUE, FALSE);
        PokenavFadeScreen(1);
        return 0;

    case 7:
        if (IsDma3ManagerBusyWithBgCopy_()
            || AreLeftHeaderSpritesMoving())
        {
            return 2;
        }

        SetPokeballIconsFlashing(TRUE);
        return 4;

    default:
        return 4;
    }
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_MOVEMENT_CORE)
u32 MatchCallListCursorDown(s32 state)
{
    s32 result;
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        result = MatchCall_MoveCursorDown();
        if (result == 1)
            goto return7;
        if (result > 1)
            goto return0;
        if (result != 0)
            goto return0;
        goto finish4;

    return7:
        return 7;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return 2;
        // fall through
    case 2:
        PrintMatchCallLocation(gfx, 0);

    return0:
        return 0;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return 2;
        break;
    }

finish4:
    return 4;
}

u32 MatchCallListCursorUp(s32 state)
{
    s32 result;
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        result = MatchCall_MoveCursorUp();
        if (result == 1)
            goto return7;
        if (result > 1)
            goto return0;
        if (result != 0)
            goto return0;
        goto finish4;

    return7:
        return 7;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return 2;
        // fall through
    case 2:
        PrintMatchCallLocation(gfx, 0);

    return0:
        return 0;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return 2;
        break;
    }

finish4:
    return 4;
}

u32 MatchCallListPageDown(s32 state)
{
    s32 result;
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        result = MatchCall_PageDown();
        if (result == 1)
            goto return7;
        if (result > 1)
            goto return0;
        if (result != 0)
            goto return0;
        goto finish4;

    return7:
        return 7;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return 2;
        // fall through
    case 2:
        PrintMatchCallLocation(gfx, 0);

    return0:
        return 0;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return 2;
        break;
    }

finish4:
    return 4;
}

u32 MatchCallListPageUp(s32 state)
{
    s32 result;
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        result = MatchCall_PageUp();
        if (result == 1)
            goto return7;
        if (result > 1)
            goto return0;
        if (result != 0)
            goto return0;
        goto finish4;

    return7:
        return 7;

    case 1:
        if (PokenavList_IsMoveWindowTaskActive())
            return 2;
        // fall through
    case 2:
        PrintMatchCallLocation(gfx, 0);

    return0:
        return 0;

    case 3:
        if (IsDma3ManagerBusyWithBgCopy())
            return 2;
        break;
    }

finish4:
    return 4;
}
#endif

#if defined(POKENAV_MATCH_CALL_OPTION_SELECTION_CORE)
u32 SelectMatchCallEntry(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        PrintMatchCallSelectionOptions(gfx);
        PrintHelpBarText(7);
        return 0;

    case 1:
        if (ShowOptionsCursor(gfx))
            return 2;
        break;
    }

    return 4;
}

u32 MoveMatchCallOptionsCursor(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx;
    u16 cursorPos;

    PlaySE(5);
    gfx = GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);
    cursorPos = GetMatchCallOptionCursorPos();
    UpdateCursorGfxPos(gfx, cursorPos);
    return 4;
}

u32 CancelMatchCallSelection(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        UpdateWindowsReturnToTrainerList(gfx);
        PrintHelpBarText(6);
        return 0;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy1(gfx))
            return 2;
        break;
    }

    return 4;
}
#endif

#if defined(POKENAV_MATCH_CALL_MESSAGE_LIFECYCLE_CORE)
u32 DoMatchCallMessage(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        ToggleMatchCallVerticalArrows(TRUE);
        DrawMsgBoxForMatchCallMsg(gfx);
        return 0;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy2(gfx))
            return 2;

        PrintCallingDots(gfx);
        PlaySE(0x107);
        gfx->skipHangUpSE = FALSE;
        return 0;

    case 2:
        if (WaitForCallingDotsText(gfx))
            return 2;

        PrintMatchCallMessage(gfx);
        return 0;

    case 3:
        if (WaitForMatchCallMessageText(gfx))
            return 2;
        break;
    }

    return 4;
}

u32 DoTrainerCloseByMessage(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        DrawMsgBoxForCloseByMsg(gfx);
        ToggleMatchCallVerticalArrows(TRUE);
        gfx->skipHangUpSE = TRUE;
        return 0;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy2(gfx))
            return 2;

        PrintTrainerIsCloseBy(gfx);
        return 0;

    case 2:
        if (WaitForTrainerIsCloseByText(gfx))
            return 2;
        break;
    }

    return 4;
}

u32 CloseMatchCallMessage(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);
    u32 result = 0;

    switch (state)
    {
    case 0:
        if (!gfx->skipHangUpSE)
            PlaySE(0x108);

        PlaySE(5);
        break;

    case 1:
        EraseCallMessageBox(gfx);
        break;

    case 2:
        if (WaitForCallMessageBoxErase(gfx))
            result = 2;
        break;

    case 3:
        UpdateWindowsReturnToTrainerList(gfx);
        break;

    case 4:
        if (IsDma3ManagerBusyWithBgCopy1(gfx))
            result = 2;

        PrintHelpBarText(6);
        break;

    case 5:
        if (WaitForHelpBar())
        {
            result = 2;
        }
        else if (gfx->newRematchRequest)
        {
            PokenavList_DrawCurrentItemIcon();
            result = 1;
        }
        else
        {
            ToggleMatchCallVerticalArrows(FALSE);
            result = 4;
        }
        break;

    case 6:
        if (IsDma3ManagerBusyWithBgCopy())
        {
            result = 2;
        }
        else
        {
            ToggleMatchCallVerticalArrows(FALSE);
            result = 4;
        }
        break;
    }

    return result;
}
#endif

#if defined(POKENAV_MATCH_CALL_CHECK_PAGE_NAVIGATION_CORE)
u32 ShowCheckPage(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        PokenavList_EraseListForCheckPage();
        UpdateWindowsToShowCheckPage(gfx);
        return 0;

    case 1:
        if (PokenavList_IsTaskActive()
            || IsDma3ManagerBusyWithBgCopy1(gfx))
        {
            return 2;
        }

        PrintHelpBarText(8);
        return 0;

    case 2:
        PrintCheckPageInfo(0);
        LoadCheckPageTrainerPic(gfx);
        return 0;

    case 3:
        if (PokenavList_IsTaskActive()
            || WaitForTrainerPic(gfx)
            || WaitForHelpBar())
        {
            return 2;
        }
        break;
    }

    return 4;
}

u32 ShowCheckPageDown(s32 state)
{
    s32 topIndex;
    s32 delta;
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        topIndex = GetMatchCallListTopIndex();
        delta = GetIndexDeltaOfNextCheckPageDown(topIndex);
        if (delta != 0)
        {
            PlaySE(5);
            gfx->pageDelta = delta;
            TrainerPicSlideOffscreen(gfx);
            return 0;
        }
        break;

    case 1:
        if (WaitForTrainerPic(gfx))
            return 2;

        PrintMatchCallLocation(gfx, gfx->pageDelta);
        return 0;

    case 2:
        PrintCheckPageInfo(gfx->pageDelta);
        return 0;

    case 3:
        LoadCheckPageTrainerPic(gfx);
        return 0;

    case 4:
        if (PokenavList_IsTaskActive() || WaitForTrainerPic(gfx))
            return 2;
        break;
    }

    return 4;
}

u32 ExitCheckPage(s32 state)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        PlaySE(5);
        TrainerPicSlideOffscreen(gfx);
        PokenavList_ReshowListFromCheckPage();
        return 0;

    case 1:
        if (PokenavList_IsTaskActive() || WaitForTrainerPic(gfx))
            return 2;

        PrintHelpBarText(6);
        UpdateMatchCallInfoBox(gfx);
        return 0;

    case 2:
        if (IsDma3ManagerBusyWithBgCopy())
            return 2;
        break;
    }

    return 4;
}

u32 ShowCheckPageUp(s32 state)
{
    s32 topIndex;
    s32 delta;
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    switch (state)
    {
    case 0:
        topIndex = GetMatchCallListTopIndex();
        delta = GetIndexDeltaOfNextCheckPageUp(topIndex);
        if (delta != 0)
        {
            PlaySE(5);
            gfx->pageDelta = delta;
            TrainerPicSlideOffscreen(gfx);
            return 0;
        }
        break;

    case 1:
        if (WaitForTrainerPic(gfx))
            return 2;

        PrintMatchCallLocation(gfx, gfx->pageDelta);
        return 0;

    case 2:
        PrintCheckPageInfo(gfx->pageDelta);
        return 0;

    case 3:
        LoadCheckPageTrainerPic(gfx);
        return 0;

    case 4:
        if (PokenavList_IsTaskActive() || WaitForTrainerPic(gfx))
            return 2;
        break;
    }

    return 4;
}

u32 ExitMatchCall(s32 state)
{
    switch (state)
    {
    case 0:
        PlaySE(5);
        SetPokeballIconsFlashing(FALSE);
        PokenavFadeScreen(0);
        StartMenuHeaderScrollUp();
        return 0;

    case 1:
        if (IsDma3ManagerBusyWithBgCopy_()
            || MainMenuLoopedTaskIsBusy())
        {
            return 2;
        }

        SetLeftHeaderSpritesInvisibility();
        break;
    }

    return 4;
}
#endif

#if defined(POKENAV_MATCH_CALL_LIST_AND_REMATCH_ICONS_CORE)
struct PokenavMatchCallEntryCompat;

struct PokenavTaskCompat
{
    void (*func)(u8 taskId);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct PokenavTaskWork1Compat
{
    s16 data[16];
    u8 filler20[8];
};

extern struct PokenavMatchCallEntryCompat *GetMatchCallList(void);
extern s32 GetNumberRegistered(void);
extern void BufferMatchCallNameAndDesc(
    struct PokenavMatchCallEntryCompat *entry, u8 *str);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void DestroyTask(u8 taskId);
extern u8 FindTaskIdByFunc(void (*func)(u8));
extern struct PokenavTaskCompat gTasks[];
extern struct PokenavTaskWork1Compat sTaskWork1[];
extern const s16 gSineTable[];
extern u16 gPlttBufferUnfaded[];
extern u16 gPlttBufferFaded[];
extern u8 gPaletteFade[];
extern void PokenavCopyPalette(
    const u16 *src, const u16 *dest, int size, int a3, int a4, u16 *palette);
extern void CpuSet(const void *src, void *dest, u32 control);
extern u32 GetWindowAttribute(u8 windowId, u8 attributeId);
extern void *GetBgTilemapBuffer(u8 bg);
extern u32 ShouldDrawRematchPokeballIcon(s32 index);

void Task_FlashPokeballIcons(u8 taskId);
void TryDrawRematchPokeballIcon(u16 windowId, u32 rematchId, u32 tileOffset);

void CreateMatchCallList(void)
{
    struct PokenavListTemplate template;

    template.list = (struct PokenavListItem *)GetMatchCallList();
    template.count = GetNumberRegistered();
    template.itemSize = 4;
    template.startIndex = 0;
    template.item_X = 14;
    template.windowWidth = 15;
    template.listTop = 1;
    template.maxShowed = 8;
    template.fillValue = 3;
    /*
     * JP does not initialize template.fontId here. CopyPokenavListMenuTemplate
     * also does not copy it, so preserve the original stack layout/codegen.
     */
    template.bufferItemFunc =
        (PokenavListBufferItemFunc)BufferMatchCallNameAndDesc;
    template.iconDrawFunc = TryDrawRematchPokeballIcon;

    CreatePokenavList(
        (const struct PokenavBgTemplateCompat *)(sMatchCallBgTemplates + 8),
        &template,
        2);
    CreateTask(Task_FlashPokeballIcons, 7);
}

void DestroyMatchCallList(void)
{
    DestroyPokenavList();
    DestroyTask(FindTaskIdByFunc(Task_FlashPokeballIcons));
}

void SetPokeballIconsFlashing(u32 active)
{
    u8 taskId = FindTaskIdByFunc(Task_FlashPokeballIcons);

    if (taskId != 0xFF)
        gTasks[taskId].data[15] = active;
}

void Task_FlashPokeballIcons(u8 taskId)
{
    s16 *data = sTaskWork1[taskId].data;

    if (data[15])
    {
        data[0] += 4;
        data[0] &= 0x7F;
        data[1] = gSineTable[data[0]] >> 4;
        PokenavCopyPalette(
            sMatchCallPokeball_Pal,
            &sMatchCallPokeball_Pal[0x10],
            0x10,
            0x10,
            data[1],
            &gPlttBufferUnfaded[0x50]);

        if (!(gPaletteFade[7] & 0x80))
        {
            CpuSet(
                &gPlttBufferUnfaded[0x50],
                &gPlttBufferFaded[0x50],
                0x04000008);
        }
    }
}

enum
{
    MATCH_CALL_POKEBALL_ICON_TOP = 0x5000,
    MATCH_CALL_POKEBALL_ICON_BOTTOM,
    MATCH_CALL_POKEBALL_ICON_EMPTY,
};

void TryDrawRematchPokeballIcon(u16 windowId, u32 rematchId, u32 tileOffset)
{
    u8 bg = GetWindowAttribute(windowId, 0);
    u16 *tilemap = GetBgTilemapBuffer(bg);

    tilemap += tileOffset * 64 + 0x1D;
    if (ShouldDrawRematchPokeballIcon(rematchId))
    {
        tilemap[0] = MATCH_CALL_POKEBALL_ICON_TOP;
        tilemap[0x20] = MATCH_CALL_POKEBALL_ICON_BOTTOM;
    }
    else
    {
        tilemap[0] = MATCH_CALL_POKEBALL_ICON_EMPTY;
        tilemap[0x20] = MATCH_CALL_POKEBALL_ICON_EMPTY;
    }
}

void ClearRematchPokeballIcon(u16 windowId, u32 tileOffset)
{
    u8 bg = GetWindowAttribute(windowId, 0);
    u16 *tilemap = GetBgTilemapBuffer(bg);

    tilemap += tileOffset * 64 + 0x1D;
    tilemap[0] = MATCH_CALL_POKEBALL_ICON_EMPTY;
    tilemap[0x20] = MATCH_CALL_POKEBALL_ICON_EMPTY;
}
#endif
