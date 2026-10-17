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

#if defined(POKENAV_MATCH_CALL_LEFT_COLUMN_INFO_CORE)
struct MatchCallWindowTemplateCompat
{
    u8 bg;
    u8 tilemapLeft;
    u8 tilemapTop;
    u8 width;
    u8 height;
    u8 paletteNum;
    u16 baseBlock;
};

extern const struct MatchCallWindowTemplateCompat sMatchCallLocationWindowTemplate;
extern const struct MatchCallWindowTemplateCompat sMatchCallInfoBoxWindowTemplate;
extern const u8 gText_NumberRegistered[];
extern const u8 gText_NumberOfBattles[];
extern const u8 gText_Unknown[];

extern u16 AddWindow(const struct MatchCallWindowTemplateCompat *template);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern u8 *ConvertIntToDecimalStringN(
    u8 *dest, s32 value, u8 mode, u8 n);
extern s32 GetNumberRegistered(void);
extern u32 GetGameStat(u8 statId);
extern u32 GetStringWidth(u8 fontId, const u8 *str, s32 letterSpacing);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);
extern u16 GetMatchCallMapSec(s32 index);
extern u8 *GetMapName(u8 *dest, u16 mapSecId, u16 padLength);
extern u8 *StringCopy(u8 *dest, const u8 *src);

void PrintNumberRegisteredLabel(u16 windowId);
void PrintNumberRegistered(u16 windowId);
void PrintNumberOfBattlesLabel(u16 windowId);
void PrintNumberOfBattles(u16 windowId);
void PrintMatchCallInfoNumber(u16 windowId, const u8 *str, s32 top);

void DrawMatchCallLeftColumnWindows(struct Pokenav_MatchCallGfx *gfx)
{
    gfx->locWindowId = AddWindow(&sMatchCallLocationWindowTemplate);
    gfx->infoBoxWindowId = AddWindow(&sMatchCallInfoBoxWindowTemplate);
    FillWindowPixelBuffer(gfx->locWindowId, 0x11);
    PutWindowTilemap(gfx->locWindowId);
    FillWindowPixelBuffer(gfx->infoBoxWindowId, 0x11);
    PutWindowTilemap(gfx->infoBoxWindowId);
    CopyWindowToVram(gfx->locWindowId, 1);
}

void UpdateMatchCallInfoBox(struct Pokenav_MatchCallGfx *gfx)
{
    FillWindowPixelBuffer(gfx->infoBoxWindowId, 0x11);
    PrintNumberRegisteredLabel(gfx->infoBoxWindowId);
    PrintNumberRegistered(gfx->infoBoxWindowId);
    PrintNumberOfBattlesLabel(gfx->infoBoxWindowId);
    PrintNumberOfBattles(gfx->infoBoxWindowId);
    CopyWindowToVram(gfx->infoBoxWindowId, 2);
}

void PrintNumberRegisteredLabel(u16 windowId)
{
    PrintMatchCallInfoNumber(windowId, gText_NumberRegistered, 0);
}

void PrintNumberRegistered(u16 windowId)
{
    u8 str[3];

    ConvertIntToDecimalStringN(str, GetNumberRegistered(), 0, 3);
    PrintMatchCallInfoNumber(windowId, str, 1);
}

void PrintNumberOfBattlesLabel(u16 windowId)
{
    PrintMatchCallInfoNumber(windowId, gText_NumberOfBattles, 2);
}

void PrintNumberOfBattles(u16 windowId)
{
    u8 str[5];
    s32 battles = GetGameStat(9);

    if (battles > 99999)
        battles = 99999;

    ConvertIntToDecimalStringN(str, battles, 0, 5);
    PrintMatchCallInfoNumber(windowId, str, 3);
}

void PrintMatchCallInfoNumber(u16 windowId, const u8 *str, s32 top)
{
    s32 x = 84 - GetStringWidth(1, str, -1);
    s32 y = top * 16 + 2;

    AddTextPrinterParameterized(
        windowId, 1, str, x, y, 0xFF, 0);
}

void PrintMatchCallLocation(
    struct Pokenav_MatchCallGfx *gfx, s32 delta)
{
    u8 mapName[16];
    s32 x;
    u16 mapSec =
        GetMatchCallMapSec(GetSelectedMatchCall() + delta);

    if (mapSec != 0xD5)
        GetMapName(mapName, mapSec, 0);
    else
        StringCopy(mapName, gText_Unknown);

    x = 84 - GetStringWidth(1, mapName, -1);
    FillWindowPixelBuffer(gfx->locWindowId, 0x11);
    AddTextPrinterParameterized(
        gfx->locWindowId, 1, mapName, x, 2, 0, 0);
}
#endif

#if defined(POKENAV_MATCH_CALL_SELECTION_WINDOW_HELPERS_CORE)
struct MatchCallSelectionWindowTemplateCompat
{
    u8 bg;
    u8 tilemapLeft;
    u8 tilemapTop;
    u8 width;
    u8 height;
    u8 paletteNum;
    u16 baseBlock;
};

extern const u8 *const sMatchCallOptionTexts[];
extern const struct MatchCallSelectionWindowTemplateCompat
    sCallMsgBoxWindowTemplate;

extern u16 GetMatchCallOptionId(s32 optionId);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);
extern void CreateOptionsCursorSprite(
    struct Pokenav_MatchCallGfx *gfx, u16 cursorPos);
extern void CloseMatchCallSelectOptionsWindow(
    struct Pokenav_MatchCallGfx *gfx);
extern u16 AddWindow(
    const struct MatchCallSelectionWindowTemplateCompat *template);
extern void MatchCall_LoadWindowTilesAndPalette(
    u16 windowId, u16 tileStart, u8 paletteNum);
extern void FadeToBlackExceptPrimary(void);

void PrintMatchCallSelectionOptions(struct Pokenav_MatchCallGfx *gfx)
{
    u32 i;

    FillWindowPixelBuffer(gfx->infoBoxWindowId, 0x11);
    for (i = 0; i < 3; i++)
    {
        u16 optionText = GetMatchCallOptionId(i);

        if (optionText == 3)
            break;

        AddTextPrinterParameterized(
            gfx->infoBoxWindowId,
            1,
            sMatchCallOptionTexts[optionText],
            20,
            i * 16 + 2,
            0xFF,
            0);
    }

    CopyWindowToVram(gfx->infoBoxWindowId, 2);
}

u32 ShowOptionsCursor(struct Pokenav_MatchCallGfx *gfx)
{
    if (!IsDma3ManagerBusyWithBgCopy())
    {
        CreateOptionsCursorSprite(gfx, GetMatchCallOptionCursorPos());
        return 0;
    }

    return 1;
}

void UpdateWindowsReturnToTrainerList(struct Pokenav_MatchCallGfx *gfx)
{
    CloseMatchCallSelectOptionsWindow(gfx);
    UpdateMatchCallInfoBox(gfx);
}

u32 IsDma3ManagerBusyWithBgCopy1(struct Pokenav_MatchCallGfx *gfx)
{
    return IsDma3ManagerBusyWithBgCopy();
}

void UpdateWindowsToShowCheckPage(struct Pokenav_MatchCallGfx *gfx)
{
    CloseMatchCallSelectOptionsWindow(gfx);
    FillWindowPixelBuffer(gfx->infoBoxWindowId, 0x11);
    CopyWindowToVram(gfx->infoBoxWindowId, 2);
}

void LoadCallWindowAndFade(struct Pokenav_MatchCallGfx *gfx)
{
    gfx->msgBoxWindowId = AddWindow(&sCallMsgBoxWindowTemplate);
    MatchCall_LoadWindowTilesAndPalette(gfx->msgBoxWindowId, 1, 4);
    FadeToBlackExceptPrimary();
}
#endif

#if defined(POKENAV_MATCH_CALL_MESSAGE_BOX_TEXT_HELPERS_CORE)
struct MatchCallMainInputCompat
{
    u8 filler00[0x2C];
    u16 heldKeys;
};

struct MatchCallSpritePosCompat
{
    u8 filler00[0x20];
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
};

struct MatchCallTextFlagsCompat
{
    u8 canABSpeedUpPrint : 1;
    u8 rest : 7;
};

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define gMatchCallMain (*(struct MatchCallMainInputCompat *)(void *)&gMain)
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gTextFlags[];
#define gMatchCallTextFlags (*(struct MatchCallTextFlagsCompat *)(void *)&gTextFlags)
extern const u8 sText_CallingDots[];
extern const u8 gText_TrainerCloseBy[];

extern void MatchCall_LoadWindowTilesAndPalette(
    u16 windowId, u16 tileStart, u8 paletteNum);
#include "match_call.h"
extern void LoadUserWindowBorderGfx(
    u8 windowId, u16 tileStart, u8 paletteNum);
extern void DrawTextBorderOuter(
    u8 windowId, u16 tileNum, u8 palNum);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern struct MatchCallSpritePosCompat *PauseSpinningPokenavSprite(void);
extern void ResumeSpinningPokenavSprite(void);
extern void RunTextPrinters(void);
extern u16 IsTextPrinterActive(u8 windowId);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);
extern const u8 *GetMatchCallMessageText(
    s32 index, u8 *newRematchRequest);
extern u8 GetPlayerTextSpeedDelay(void);

void DrawMsgBoxForMatchCallMsg(struct Pokenav_MatchCallGfx *gfx)
{
    struct MatchCallSpritePosCompat *sprite;

    MatchCall_LoadWindowTilesAndPalette(gfx->msgBoxWindowId, 1, 4);
    MatchCall_DrawTextBoxBorder(gfx->msgBoxWindowId, 1, 4);
    FillWindowPixelBuffer(gfx->msgBoxWindowId, 0x11);
    PutWindowTilemap(gfx->msgBoxWindowId);
    CopyWindowToVram(gfx->msgBoxWindowId, 3);

    sprite = PauseSpinningPokenavSprite();
    sprite->x = 24;
    sprite->y = 112;
    sprite->y2 = 0;
}

void DrawMsgBoxForCloseByMsg(struct Pokenav_MatchCallGfx *gfx)
{
    LoadUserWindowBorderGfx(gfx->msgBoxWindowId, 1, 0x40);
    DrawTextBorderOuter(gfx->msgBoxWindowId, 1, 4);
    FillWindowPixelBuffer(gfx->msgBoxWindowId, 0x11);
    PutWindowTilemap(gfx->msgBoxWindowId);
    CopyWindowToVram(gfx->msgBoxWindowId, 3);
}

u32 IsDma3ManagerBusyWithBgCopy2(struct Pokenav_MatchCallGfx *gfx)
{
    return IsDma3ManagerBusyWithBgCopy();
}

void PrintCallingDots(struct Pokenav_MatchCallGfx *gfx)
{
    AddTextPrinterParameterized(
        gfx->msgBoxWindowId, 1, sText_CallingDots,
        32, 2, 1, 0);
}

u32 WaitForCallingDotsText(struct Pokenav_MatchCallGfx *gfx)
{
    RunTextPrinters();
    return IsTextPrinterActive(gfx->msgBoxWindowId);
}

void PrintTrainerIsCloseBy(struct Pokenav_MatchCallGfx *gfx)
{
    AddTextPrinterParameterized(
        gfx->msgBoxWindowId, 1, gText_TrainerCloseBy,
        32, 2, 1, 0);
}

u32 WaitForTrainerIsCloseByText(struct Pokenav_MatchCallGfx *gfx)
{
    RunTextPrinters();
    return IsTextPrinterActive(gfx->msgBoxWindowId);
}

void PrintMatchCallMessage(struct Pokenav_MatchCallGfx *gfx)
{
    const u8 *str =
        GetMatchCallMessageText(
            GetSelectedMatchCall(), &gfx->newRematchRequest);
    u8 speed = GetPlayerTextSpeedDelay();

    AddTextPrinterParameterized(
        gfx->msgBoxWindowId, 1, str,
        32, 2, speed, 0);
}

u32 WaitForMatchCallMessageText(struct Pokenav_MatchCallGfx *gfx)
{
    if (gMatchCallMain.heldKeys & 1)
        gMatchCallTextFlags.canABSpeedUpPrint = TRUE;
    else
        gMatchCallTextFlags.canABSpeedUpPrint = FALSE;

    RunTextPrinters();
    return IsTextPrinterActive(gfx->msgBoxWindowId);
}

void EraseCallMessageBox(struct Pokenav_MatchCallGfx *gfx)
{
    ResumeSpinningPokenavSprite();
    FillBgTilemapBufferRect_Palette0(1, 0, 0, 0, 32, 20);
    CopyBgTilemapBufferToVram(1);
}

u32 WaitForCallMessageBoxErase(struct Pokenav_MatchCallGfx *gfx)
{
    return IsDma3ManagerBusyWithBgCopy();
}
#endif

#if defined(POKENAV_MATCH_CALL_SPRITE_AND_TRAINER_PIC_CORE)
struct MatchCallCompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct MatchCallCompressedSpritePaletteCompat
{
    const void *data;
    u16 tag;
    u16 pad;
};

struct MatchCallSpriteCompat
{
    u8 filler00[0x1C];
    void (*callback)(struct MatchCallSpriteCompat *sprite);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 filler28[6];
    s16 data[8];
    u8 filler3E_0:2;
    u8 invisible:1;
    u8 filler3E_3:5;
    u8 filler3F[5];
};

typedef char MatchCallSpriteCompat_SizeCheck[
    sizeof(struct MatchCallSpriteCompat) == 0x44 ? 1 : -1];

enum
{
    MATCH_CALL_GFXTAG_CURSOR = 7,
    MATCH_CALL_GFXTAG_TRAINER_PIC = 8,
    MATCH_CALL_PALTAG_CURSOR = 12,
    MATCH_CALL_PALTAG_TRAINER_PIC = 13,
};

#define MATCH_CALL_OBJ_VRAM0 ((u8 *)0x06010000)

extern const struct MatchCallCompressedSpriteSheetCompat
    sOptionsCursorSpriteSheets[];
extern const u8 sOptionsCursorSpritePalettes[];
extern const u8 sOptionsCursorSpriteTemplate[];
extern const u8 sTrainerPicSpriteTemplate[];
/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gSprites[];
#define gMatchCallSprites ((struct MatchCallSpriteCompat *)(void *)&gSprites)
extern const struct MatchCallCompressedSpriteSheetCompat
    gTrainerFrontPicTable[];
extern const struct MatchCallCompressedSpritePaletteCompat
    gTrainerFrontPicPaletteTable[];

extern u16 LoadCompressedSpriteSheet(
    const struct MatchCallCompressedSpriteSheetCompat *sheet);
extern u16 LoadSpriteSheet(
    const struct MatchCallCompressedSpriteSheetCompat *sheet);
extern u8 AllocSpritePalette(u16 tag);
extern u8 CreateSprite(
    const void *template, s16 x, s16 y, u8 subpriority);
extern void DestroySprite(struct Sprite *sprite);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern s32 GetMatchCallTrainerPic(s32 index);
extern void DecompressPicFromTable(
    const struct MatchCallCompressedSpriteSheetCompat *src,
    void *dest,
    u32 species);
extern void LZ77UnCompWram(const void *src, void *dest);
extern s16 RequestDma3Copy(
    const void *src, void *dest, u16 size, u8 mode);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern s16 CheckForSpaceForDma3Request(s16 index);
extern void gPriorityABattleAnimSpriteCallbackDummy(
    struct MatchCallSpriteCompat *sprite);

void UpdateCursorGfxPos(struct Pokenav_MatchCallGfx *gfx, s32 top);
void SpriteCB_OptionsCursor(struct MatchCallSpriteCompat *sprite);
struct Sprite *CreateMatchCallTrainerPicSprite(void);
void SpriteCB_TrainerPicSlideOnscreen(
    struct MatchCallSpriteCompat *sprite);
void SpriteCB_MatchCallTrainerPicSlideOffscreen(
    struct MatchCallSpriteCompat *sprite);

void AllocMatchCallSprites(void)
{
    u32 i;
    u8 paletteNum;
    struct MatchCallCompressedSpriteSheetCompat spriteSheet;
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    for (i = 0; i < 1; i++)
        LoadCompressedSpriteSheet(&sOptionsCursorSpriteSheets[i]);

    Pokenav_AllocAndLoadPalettes(
        (const struct SpritePalette *)sOptionsCursorSpritePalettes);
    gfx->optionsCursorSprite = 0;

    spriteSheet.data = gfx->trainerPicGfx;
    spriteSheet.size = sizeof(gfx->trainerPicGfx);
    spriteSheet.tag = MATCH_CALL_GFXTAG_TRAINER_PIC;
    gfx->trainerPicGfxPtr =
        MATCH_CALL_OBJ_VRAM0 + LoadSpriteSheet(&spriteSheet) * 0x20;

    paletteNum = AllocSpritePalette(MATCH_CALL_PALTAG_TRAINER_PIC);
    gfx->trainerPicPalOffset = 0x100 + paletteNum * 16;
    gfx->trainerPicSprite = CreateMatchCallTrainerPicSprite();
    ((struct MatchCallSpriteCompat *)gfx->trainerPicSprite)->invisible =
        TRUE;
}

void FreeMatchCallSprites(void)
{
    struct Pokenav_MatchCallGfx *gfx =
        GetSubstructPtr(POKENAV_SUBSTRUCT_MATCH_CALL_OPEN);

    if (gfx->optionsCursorSprite)
        DestroySprite(gfx->optionsCursorSprite);
    if (gfx->trainerPicSprite)
        DestroySprite(gfx->trainerPicSprite);

    FreeSpriteTilesByTag(MATCH_CALL_GFXTAG_TRAINER_PIC);
    FreeSpriteTilesByTag(MATCH_CALL_GFXTAG_CURSOR);
    FreeSpritePaletteByTag(MATCH_CALL_PALTAG_CURSOR);
    FreeSpritePaletteByTag(MATCH_CALL_PALTAG_TRAINER_PIC);
}

void CreateOptionsCursorSprite(
    struct Pokenav_MatchCallGfx *gfx, s32 top)
{
    if (!gfx->optionsCursorSprite)
    {
        u8 spriteId =
            CreateSprite(sOptionsCursorSpriteTemplate, 8, 80, 5);

        gfx->optionsCursorSprite =
            (struct Sprite *)&gMatchCallSprites[spriteId];
        UpdateCursorGfxPos(gfx, top);
    }
}

void CloseMatchCallSelectOptionsWindow(
    struct Pokenav_MatchCallGfx *gfx)
{
    DestroySprite(gfx->optionsCursorSprite);
    gfx->optionsCursorSprite = 0;
}

void UpdateCursorGfxPos(
    struct Pokenav_MatchCallGfx *gfx, s32 top)
{
    struct MatchCallSpriteCompat *sprite =
        (struct MatchCallSpriteCompat *)gfx->optionsCursorSprite;

    sprite->y2 = top * 16;
}

void SpriteCB_OptionsCursor(struct MatchCallSpriteCompat *sprite)
{
    if (++sprite->data[0] > 3)
    {
        sprite->data[0] = 0;
        sprite->x2 = (sprite->x2 + 1) & 7;
    }
}

struct Sprite *CreateMatchCallTrainerPicSprite(void)
{
    u8 spriteId =
        CreateSprite(sTrainerPicSpriteTemplate, 44, 104, 6);

    return (struct Sprite *)&gMatchCallSprites[spriteId];
}

void LoadCheckPageTrainerPic(struct Pokenav_MatchCallGfx *gfx)
{
    u16 cursor;
    s32 trainerPic =
        GetMatchCallTrainerPic(GetSelectedMatchCall());

    if (trainerPic >= 0)
    {
        DecompressPicFromTable(
            &gTrainerFrontPicTable[trainerPic],
            gfx->trainerPicGfx,
            0);
        LZ77UnCompWram(
            gTrainerFrontPicPaletteTable[trainerPic].data,
            gfx->trainerPicPal);

        cursor = RequestDma3Copy(
            gfx->trainerPicGfx,
            gfx->trainerPicGfxPtr,
            sizeof(gfx->trainerPicGfx),
            1);
        LoadPalette(
            gfx->trainerPicPal,
            gfx->trainerPicPalOffset,
            sizeof(gfx->trainerPicPal));

        ((struct MatchCallSpriteCompat *)gfx->trainerPicSprite)->data[0] = 0;
        ((struct MatchCallSpriteCompat *)gfx->trainerPicSprite)->data[7] =
            cursor;
        ((struct MatchCallSpriteCompat *)gfx->trainerPicSprite)->callback =
            SpriteCB_TrainerPicSlideOnscreen;
    }
}

void TrainerPicSlideOffscreen(
    struct Pokenav_MatchCallGfx *gfx)
{
    struct MatchCallSpriteCompat *sprite =
        (struct MatchCallSpriteCompat *)gfx->trainerPicSprite;

    sprite->callback =
        SpriteCB_MatchCallTrainerPicSlideOffscreen;
}

u32 WaitForTrainerPic(struct Pokenav_MatchCallGfx *gfx)
{
    struct MatchCallSpriteCompat *sprite =
        (struct MatchCallSpriteCompat *)gfx->trainerPicSprite;

    return sprite->callback
        != gPriorityABattleAnimSpriteCallbackDummy;
}

void SpriteCB_TrainerPicSlideOnscreen(
    struct MatchCallSpriteCompat *sprite)
{
    switch (sprite->data[0])
    {
    case 0:
        if (CheckForSpaceForDma3Request(sprite->data[7]) != -1)
        {
            sprite->x2 = -80;
            sprite->invisible = FALSE;
            sprite->data[0]++;
        }
        break;

    case 1:
        sprite->x2 += 8;
        if (sprite->x2 >= 0)
        {
            sprite->x2 = 0;
            sprite->callback =
                gPriorityABattleAnimSpriteCallbackDummy;
        }
        break;
    }
}

void SpriteCB_MatchCallTrainerPicSlideOffscreen(
    struct MatchCallSpriteCompat *sprite)
{
    sprite->x2 -= 8;
    if (sprite->x2 <= -80)
    {
        sprite->invisible = TRUE;
        sprite->callback =
            gPriorityABattleAnimSpriteCallbackDummy;
    }
}
#endif
