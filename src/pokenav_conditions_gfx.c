#include "core/global.h"
#include "hardware/gba.h"
#include "pokenav.h"

#define POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX 12

#define LT_INC_AND_PAUSE 0
#define LT_INC_AND_CONTINUE 1
#define LT_PAUSE 2
#define LT_FINISH 4

#define CONDITION_LOAD_MON_INFO 0
#define CONDITION_LOAD_GRAPH 1
#define CONDITION_LOAD_MON_PIC 2

#define CONDITION_ICON_SELECTED 0
#define CONDITION_ICON_UNSELECTED 1

#define CONDITION_GRAPH_LOAD_MAX 4
#define MAX_CONDITION_SPARKLES 10
#define PARTY_SIZE 6
#define MAX_SPRITES 64
#define SPRITE_NONE 0xFF

#define TAG_CONDITION_MON 100
#define TAG_CONDITION_BALL 101
#define TAG_CONDITION_CANCEL 102
#define TAG_CONDITION_BALL_PLACEHOLDER 103
#define TAG_CONDITION_MON_MARKINGS 105
#define TAG_CONDITION_MARKINGS_MENU 106

#define HELPBAR_CONDITION_MON_STATUS 4
#define HELPBAR_CONDITION_MARKINGS 5

#define POKENAV_FADE_TO_BLACK 0
#define POKENAV_FADE_FROM_BLACK 1
#define POKENAV_GFX_CONDITION_MENU 1
#define POKENAV_GFX_PARTY_MENU 6

#define COPYWIN_GFX 2
#define COPYWIN_FULL 3
#define FONT_NORMAL 1

#define BG_COORD_SET 0

#define REG_OFFSET_DISPCNT 0
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52

#define STR_CONV_MODE_RIGHT_ALIGN 1
#define EXT_CTRL_CODE_BEGIN 0xFC
#define EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW 4
#define TEXT_COLOR_BLUE 8
#define TEXT_COLOR_TRANSPARENT 0
#define TEXT_COLOR_LIGHT_BLUE 9

#define MON_PIC_SIZE 0x800
#define PLTT_SIZE_4BPP 0x20

#define DmaCopy16Defvars(dmaNum, src, dest, size) \
{ \
    const void *_src = (src); \
    void *_dest = (dest); \
    u32 _size = (size); \
    DmaSet( \
        dmaNum, \
        _src, \
        _dest, \
        (DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_DEST_INC) << 16 \
            | (_size / 2)); \
}

struct ConditionGraphPositionCompat
{
    s16 x;
    s16 y;
};

struct ConditionGraphCompat
{
    u8 conditions[CONDITION_GRAPH_LOAD_MAX][5];
    struct ConditionGraphPositionCompat
        savedPositions[CONDITION_GRAPH_LOAD_MAX][5];
    u8 filler064[0x2F4];
};

struct SpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct SpritePaletteCompat
{
    const void *data;
    u16 tag;
    u16 padding;
};

struct SpriteTemplateCompat
{
    u16 tileTag;
    u16 paletteTag;
    const void *oam;
    const void *anims;
    const void *images;
    const void *affineAnims;
    void (*callback)(void *);
};

struct OamDataCompat
{
    u16 y : 8;
    u16 affineMode : 2;
    u16 objMode : 2;
    u16 mosaic : 1;
    u16 bpp : 1;
    u16 shape : 2;
    u16 x : 9;
    u16 matrixNum : 5;
    u16 size : 2;
    u16 tileNum : 10;
    u16 priority : 2;
    u16 paletteNum : 4;
    u16 affineParam;
};

struct SpriteCompat
{
    struct OamDataCompat oam;
    u8 filler08[0x14];
    void (*callback)(struct SpriteCompat *);
    s16 x;
    s16 y;
    u8 filler24[0x0A];
    s16 data[8];
    u8 filler3E[6];
};

struct MonMarkingsMenuCompat
{
    u16 baseTileTag;
    u16 basePaletteTag;
    u8 markings;
    u8 filler005[0x10B3];
};

struct PokenavConditionMenuGfx
{
    u32 loopedTaskId;
    u8 tilemapBuffers[3][0x800];
    u8 filler1804[2];
    u8 partyPokeballSpriteIds[PARTY_SIZE + 1];
    u8 filler180D[3];
    u32 (*callback)(void);
    s16 monTransitionX;
    u8 monPicSpriteId;
    u8 filler1817;
    u16 monPalIndex;
    u16 monGfxTileStart;
    void *monGfxPtr;
    u8 nameGenderWindowId;
    u8 listIndexWindowId;
    u8 unusedWindowId1;
    u8 unusedWindowId2;
    struct MonMarkingsMenuCompat marksMenu;
    struct SpriteCompat *monMarksSprite;
    struct SpriteCompat *conditionSparkleSprites[MAX_CONDITION_SPARKLES];
    u8 windowModeState;
    u8 filler2909[0xFA3];
};

typedef char ConditionGraphCompat_SizeCheck[
    sizeof(struct ConditionGraphCompat) == 0x358 ? 1 : -1];
typedef char SpriteSheetCompat_SizeCheck[
    sizeof(struct SpriteSheetCompat) == 8 ? 1 : -1];
typedef char SpritePaletteCompat_SizeCheck[
    sizeof(struct SpritePaletteCompat) == 8 ? 1 : -1];
typedef char SpriteTemplateCompat_SizeCheck[
    sizeof(struct SpriteTemplateCompat) == 0x18 ? 1 : -1];
typedef char SpriteCompat_SizeCheck[
    sizeof(struct SpriteCompat) == 0x44 ? 1 : -1];
typedef char MonMarkingsMenuCompat_SizeCheck[
    sizeof(struct MonMarkingsMenuCompat) == 0x10B8 ? 1 : -1];
typedef char PokenavConditionMenuGfx_SizeCheck[
    sizeof(struct PokenavConditionMenuGfx) == 0x38AC ? 1 : -1];

/* Legacy C type preserved; use canonical linker name. */
extern struct SpriteCompat gSprites [];
#define gConditionSprites gSprites

extern const u16 gConditionGraphData_Pal[];
extern const u16 gConditionText_Pal[];
extern const u8 sConditionGraphData_Gfx[];
extern const u8 sConditionGraphData_Tilemap[];
extern const u16 sConditionMonMarkings_Pal[];
extern const u8 sMenuBgTemplates[];
extern const u8 sMonNameGenderWindowTemplate[];
extern const u8 sListIndexWindowTemplate[];
extern const u8 sUnusedWindowTemplate1[];
extern const u8 sUnusedWindowTemplate2[];
extern u32 (*const sLoopedTaskFuncs[])(s32);

extern const u8 gPokenavCondition_Gfx[];
extern const u8 gPokenavCondition_Tilemap[];
extern const u16 gPokenavCondition_Pal[];
extern const u8 gPokenavOptions_Tilemap[];
extern const u8 gText_Number2[];
extern u8 gStringVar4[];
extern u8 sPokenavMatchCallGfxWork1;

extern u32 LoadConditionGraphMenuGfx(void);
extern u32 LoadNextConditionMenuMonData(u8 mode);
extern u16 GetConditionGraphCurrentListIndex(void);
extern u16 GetMonListCount(void);
extern struct ConditionGraphCompat *GetConditionGraphPtr(void);
extern s8 GetConditionGraphMenuCurrentLoadIndex(void);
extern void *GetConditionMonPicGfx(u8 loadId);
extern void *GetConditionMonPal(u8 loadId);
extern u8 *GetConditionMonNameText(u8 loadId);
extern u8 *GetConditionMonLocationText(u8 loadId);
extern u16 GetConditionMonDataBuffer(void);
extern u32 IsConditionMenuSearchMode(void);
extern u8 TryGetMonMarkId(void);
extern u8 GetNumConditionMonSparkles(void);

extern u32 CreateLoopedTask(u32 (*func)(s32), u32 priority);
extern u32 IsLoopedTaskActive(u32 taskId);
extern void InitBgTemplates(const void *templates, u8 count);
extern s32 ChangeBgX(u8 bg, s32 value, u8 op);
extern s32 ChangeBgY(u8 bg, s32 value, u8 op);
extern void SetGpuReg(u16 reg, u16 value);
extern void decompress_and_copy_tile_data_to_vram(
    u8 bg, const void *src, u32 tileOffset, u32 tileSize, u32 mode);
extern u8 free_temp_tile_data_buffers_if_possible(void);
extern void LZ77UnCompVram(const void *src, void *dest);
extern void SetBgTilemapBuffer(u8 bg, void *buffer);
extern void CopyToBgTilemapBufferRect(
    u8 bg, const void *src, u8 x, u8 y, u8 width, u8 height);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void CopyPaletteIntoBufferUnfaded(
    const void *src, u16 offset, u16 size);
extern void ConditionGraph_InitWindow(u8 bg);
extern void BgDmaFill(u8 bg, u16 value, u8 x, u8 y);
extern void CpuSet(const void *src, void *dst, u32 mode);
extern u8 AddWindow(const void *template);
extern void DeactivateAllTextPrinters(void);
extern void PutWindowTilemap(u8 windowId);
extern void ShowBg(u8 bg);
extern void HideBg(u8 bg);
extern void PrintHelpBarText(u8 id);
extern u32 WaitForHelpBar(void);
extern void PokenavFadeScreen(u8 mode);
extern void LoadLeftHeaderGfxForIndex(u8 id);
extern void ShowLeftHeaderGfx(u8 id, u8 arg1, u8 arg2);
extern u32 AreLeftHeaderSpritesMoving(void);
extern u32 IsDma3ManagerBusyWithBgCopy_(void);
extern void SetVBlankCallback_(void (*cb)(void));
extern void StartMenuHeaderScrollUp(void);
extern u32 MainMenuLoopedTaskIsBusy(void);
extern void SetLeftHeaderSpritesInvisibility(void);

extern void ConditionGraph_InitResetScanline(struct ConditionGraphCompat *graph);
extern u8 ConditionGraph_ResetScanline(struct ConditionGraphCompat *graph);
extern void ConditionGraph_Draw(struct ConditionGraphCompat *graph);
extern void ConditionGraph_TryUpdate(struct ConditionGraphCompat *graph);
extern void ConditionGraph_SetNewPositions(
    struct ConditionGraphCompat *graph,
    struct ConditionGraphPositionCompat *oldPositions,
    struct ConditionGraphPositionCompat *newPositions);
extern u8 ConditionMenu_UpdateMonEnter(
    struct ConditionGraphCompat *graph, s16 *x);
extern u8 ConditionMenu_UpdateMonExit(
    struct ConditionGraphCompat *graph, s16 *x);
extern u8 MoveConditionMonOffscreen(s16 *x);

extern void ResetConditionSparkleSprites(struct SpriteCompat **sprites);
extern void CreateConditionSparkleSprites(
    struct SpriteCompat **sprites, u8 monPicSpriteId, u8 count);
extern void DestroyConditionSparkleSprites(struct SpriteCompat **sprites);
extern void FreeConditionSparkles(struct SpriteCompat **sprites);

extern void OpenMonMarkingsMenu(u8 markings, s16 x, s16 y);
extern void FreeMonMarkingsMenu(void);
extern void unref_sub_811BBF4(
    struct MonMarkingsMenuCompat *menu);
extern void BufferMonMarkingsMenuTiles(void);
extern struct SpriteCompat *CreateMonMarkingAllCombosSprite(
    u16 tileTag, u16 paletteTag, const u16 *palette);

extern u8 *ConvertIntToDecimalStringN(
    u8 *dst, s32 value, u8 mode, u8 n);
extern u8 *StringCopy(u8 *dst, const u8 *src);
extern u8 *StringExpandPlaceholders(u8 *dst, const u8 *src);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void AddTextPrinterParameterized(
    u8 windowId, u8 fontId, const u8 *str,
    u8 x, u8 y, u8 speed, void *callback);
extern void CopyWindowToVram(u8 windowId, u8 mode);

extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);
extern u8 IndexOfSpritePaletteTag(u16 tag);
extern u8 CreateSprite(
    const struct SpriteTemplateCompat *template,
    s16 x, s16 y, u8 subpriority);
extern void LoadSpriteSheets(const struct SpriteSheetCompat *sheets);
extern u16 LoadSpriteSheet(const struct SpriteSheetCompat *sheet);
extern u8 LoadSpritePalette(const struct SpritePaletteCompat *palette);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void PokenavFillPalette(u8 palIndex, u16 color);
extern void RemoveWindow(u8 windowId);

extern void LoadConditionSelectionIcons(
    struct SpriteSheetCompat *sheets,
    struct SpriteTemplateCompat *template,
    struct SpritePaletteCompat *palettes);
extern void LoadConditionSparkle(
    struct SpriteSheetCompat *sheet,
    struct SpritePaletteCompat *palette);
extern void LoadConditionMonPicTemplate(
    struct SpriteSheetCompat *sheet,
    struct SpriteTemplateCompat *template,
    struct SpritePaletteCompat *palette);

extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void ScanlineEffect_InitHBlankDmaTransfer(void);
extern void SetPokenavVBlankCallback(void);

extern void gPriorityABattleAnimSpriteCallbackDummy(
    struct SpriteCompat *sprite);

u32 GetConditionGraphMenuLoopedTaskActive(void);
u32 LoopedTask_OpenConditionGraphMenu(s32 state);
u32 LoopedTask_ExitConditionGraphMenu(s32 state);
u32 LoopedTask_TransitionMons(s32 state);
u32 LoopedTask_MoveCursorNoTransition(s32 state);
u32 LoopedTask_SlideMonOut(s32 state);
u32 LoopedTask_OpenMonMarkingsWindow(s32 state);
u32 LoopedTask_CloseMonMarkingsWindow(s32 state);
u8 *UnusedPrintNumberString(u8 *dst, u16 num);
u32 UpdateConditionGraphMenuWindows(u8 mode, u16 bufferIndex, u8 winMode);
void CopyUnusedConditionWindowsToVram(void);
void SpriteCB_PartyPokeball(struct SpriteCompat *sprite);
void HighlightCurrentPartyIndexPokeball(struct SpriteCompat *sprite);
void MonMarkingsCallback(struct SpriteCompat *sprite);
void CreateMonMarkingsOrPokeballIndicators(void);
void FreeConditionMenuGfx(struct PokenavConditionMenuGfx *menu);
void MonPicGfxSpriteCallback(struct SpriteCompat *sprite);
void CreateConditionMonPic(u8 id);
void VBlankCB_PokenavConditionGraph(void);
void SetExitVBlank(void);
void ToggleGraphData(u8 showBg);
void DoConditionGraphEnterTransition(void);
void DoConditionGraphExitTransition(void);

u32 OpenConditionGraphMenu(void)
{
    struct PokenavConditionMenuGfx *menu;

    menu = AllocSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX,
        sizeof(struct PokenavConditionMenuGfx));
    if (menu == 0)
        return 0;

    menu->monPicSpriteId = SPRITE_NONE;
    menu->loopedTaskId =
        CreateLoopedTask(LoopedTask_OpenConditionGraphMenu, 1);
    menu->callback = GetConditionGraphMenuLoopedTaskActive;
    menu->windowModeState = 0;
    return 1;
}

void CreateConditionGraphMenuLoopedTask(s32 id)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);
    menu->loopedTaskId =
        CreateLoopedTask(sLoopedTaskFuncs[id], 1);
    menu->callback = GetConditionGraphMenuLoopedTaskActive;
}

u32 IsConditionGraphMenuLoopedTaskActive(void)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);
    return menu->callback();
}

u32 GetConditionGraphMenuLoopedTaskActive(void)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);
    return IsLoopedTaskActive(menu->loopedTaskId);
}

u32 LoopedTask_OpenConditionGraphMenu(s32 state)
{
    struct PokenavConditionMenuGfx *menu;
    u32 zero;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    switch (state)
    {
    case 0:
        if (LoadConditionGraphMenuGfx() != 1)
            return LT_PAUSE;
        return LT_INC_AND_PAUSE;
    case 1:
        InitBgTemplates(sMenuBgTemplates, 3);
        ChangeBgX(1, 0, BG_COORD_SET);
        ChangeBgY(1, 0, BG_COORD_SET);
        ChangeBgX(2, 0, BG_COORD_SET);
        ChangeBgY(2, 0, BG_COORD_SET);
        ChangeBgX(3, 0, BG_COORD_SET);
        ChangeBgY(3, 0, BG_COORD_SET);
        SetGpuReg(REG_OFFSET_DISPCNT, 0x7940);
        SetGpuReg(REG_OFFSET_BLDCNT, 0x844);
        SetGpuReg(REG_OFFSET_BLDALPHA, 0x40B);
        decompress_and_copy_tile_data_to_vram(
            3, gPokenavCondition_Gfx, 0, 0, 0);
        return LT_INC_AND_PAUSE;
    case 2:
        if (free_temp_tile_data_buffers_if_possible())
            return LT_PAUSE;
        decompress_and_copy_tile_data_to_vram(
            2, sConditionGraphData_Gfx, 0, 0, 0);
        return LT_INC_AND_PAUSE;
    case 3:
        if (free_temp_tile_data_buffers_if_possible())
            return LT_PAUSE;
        LZ77UnCompVram(
            gPokenavCondition_Tilemap,
            menu->tilemapBuffers[0]);
        SetBgTilemapBuffer(3, menu->tilemapBuffers[0]);
        if (IsConditionMenuSearchMode() == 1)
            CopyToBgTilemapBufferRect(
                3, gPokenavOptions_Tilemap,
                0, 5, 9, 4);
        CopyBgTilemapBufferToVram(3);
        CopyPaletteIntoBufferUnfaded(
            gPokenavCondition_Pal, 0x10, PLTT_SIZE_4BPP);
        CopyPaletteIntoBufferUnfaded(
            gConditionText_Pal, 0xF0, PLTT_SIZE_4BPP);
        menu->monTransitionX = -80;
        return LT_INC_AND_PAUSE;
    case 4:
        if (free_temp_tile_data_buffers_if_possible())
            return LT_PAUSE;
        LZ77UnCompVram(
            sConditionGraphData_Tilemap,
            menu->tilemapBuffers[2]);
        SetBgTilemapBuffer(2, menu->tilemapBuffers[2]);
        CopyBgTilemapBufferToVram(2);
        CopyPaletteIntoBufferUnfaded(
            gConditionGraphData_Pal, 0x30, PLTT_SIZE_4BPP);
        ConditionGraph_InitWindow(2);
        return LT_INC_AND_PAUSE;
    case 5:
        BgDmaFill(1, 0, 0, 1);
        BgDmaFill(1, 17, 1, 1);
        zero = 0;
        CpuSet(
            &zero,
            menu->tilemapBuffers[1],
            0x05000200);
        SetBgTilemapBuffer(1, menu->tilemapBuffers[1]);
        return LT_INC_AND_PAUSE;
    case 6:
        if (free_temp_tile_data_buffers_if_possible())
            return LT_PAUSE;
        menu->nameGenderWindowId =
            AddWindow(sMonNameGenderWindowTemplate);
        if (IsConditionMenuSearchMode() == 1)
        {
            menu->listIndexWindowId =
                AddWindow(sListIndexWindowTemplate);
            menu->unusedWindowId1 =
                AddWindow(sUnusedWindowTemplate1);
            menu->unusedWindowId2 =
                AddWindow(sUnusedWindowTemplate2);
        }
        DeactivateAllTextPrinters();
        return LT_INC_AND_PAUSE;
    case 7:
        CreateConditionMonPic(0);
        return LT_INC_AND_PAUSE;
    case 8:
        CreateMonMarkingsOrPokeballIndicators();
        return LT_INC_AND_PAUSE;
    case 9:
        if (IsConditionMenuSearchMode() == 1)
            CopyUnusedConditionWindowsToVram();
        return LT_INC_AND_PAUSE;
    case 10:
        UpdateConditionGraphMenuWindows(
            0, GetConditionGraphMenuCurrentLoadIndex(), 1);
        return LT_INC_AND_PAUSE;
    case 11:
        UpdateConditionGraphMenuWindows(
            1, GetConditionGraphMenuCurrentLoadIndex(), 1);
        return LT_INC_AND_PAUSE;
    case 12:
        UpdateConditionGraphMenuWindows(
            2, GetConditionGraphMenuCurrentLoadIndex(), 1);
        return LT_INC_AND_PAUSE;
    case 13:
        if (UpdateConditionGraphMenuWindows(
                3,
                GetConditionGraphMenuCurrentLoadIndex(),
                1) != 1)
            return LT_PAUSE;
        PutWindowTilemap(menu->nameGenderWindowId);
        if (IsConditionMenuSearchMode() == 1)
        {
            PutWindowTilemap(menu->listIndexWindowId);
            PutWindowTilemap(menu->unusedWindowId1);
            PutWindowTilemap(menu->unusedWindowId2);
        }
        return LT_INC_AND_PAUSE;
    case 14:
        ShowBg(1);
        HideBg(2);
        ShowBg(3);
        if (IsConditionMenuSearchMode() == 1)
            PrintHelpBarText(HELPBAR_CONDITION_MON_STATUS);
        return LT_INC_AND_PAUSE;
    case 15:
        PokenavFadeScreen(POKENAV_FADE_FROM_BLACK);
        if (!IsConditionMenuSearchMode())
        {
            LoadLeftHeaderGfxForIndex(POKENAV_GFX_PARTY_MENU);
            ShowLeftHeaderGfx(
                POKENAV_GFX_CONDITION_MENU, 1, 0);
            ShowLeftHeaderGfx(
                POKENAV_GFX_PARTY_MENU, 1, 0);
        }
        return LT_INC_AND_PAUSE;
    case 16:
        if (IsDma3ManagerBusyWithBgCopy_())
            return LT_PAUSE;
        if (!IsConditionMenuSearchMode()
            && AreLeftHeaderSpritesMoving())
            return LT_PAUSE;
        SetVBlankCallback_(VBlankCB_PokenavConditionGraph);
        return LT_INC_AND_PAUSE;
    case 17:
        DoConditionGraphEnterTransition();
        ConditionGraph_InitResetScanline(
            GetConditionGraphPtr());
        return LT_INC_AND_PAUSE;
    case 18:
        if (ConditionGraph_ResetScanline(
                GetConditionGraphPtr()))
            return LT_PAUSE;
        return LT_INC_AND_PAUSE;
    case 19:
        ToggleGraphData(1);
        return LT_INC_AND_PAUSE;
    case 20:
        if (!ConditionMenu_UpdateMonEnter(
                GetConditionGraphPtr(),
                &menu->monTransitionX))
        {
            ResetConditionSparkleSprites(
                menu->conditionSparkleSprites);
            if (IsConditionMenuSearchMode() == 1
                || GetConditionGraphCurrentListIndex()
                    != GetMonListCount())
            {
                CreateConditionSparkleSprites(
                    menu->conditionSparkleSprites,
                    menu->monPicSpriteId,
                    GetNumConditionMonSparkles());
            }
            return LT_FINISH;
        }
        return LT_PAUSE;
    }

    return LT_FINISH;
}

u32 LoopedTask_ExitConditionGraphMenu(s32 state)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    switch (state)
    {
    case 0:
        DoConditionGraphExitTransition();
        DestroyConditionSparkleSprites(
            menu->conditionSparkleSprites);
        return LT_INC_AND_CONTINUE;
    case 1:
        if (ConditionMenu_UpdateMonExit(
                GetConditionGraphPtr(),
                &menu->monTransitionX))
            return LT_PAUSE;
        ToggleGraphData(0);
        return LT_INC_AND_CONTINUE;
    case 2:
        PokenavFadeScreen(POKENAV_FADE_TO_BLACK);
        if (!IsConditionMenuSearchMode())
            StartMenuHeaderScrollUp();
        return LT_INC_AND_PAUSE;
    case 3:
        if (IsDma3ManagerBusyWithBgCopy_()
            || MainMenuLoopedTaskIsBusy())
            return LT_PAUSE;
        FreeConditionSparkles(menu->conditionSparkleSprites);
        HideBg(1);
        HideBg(2);
        HideBg(3);
        return LT_INC_AND_CONTINUE;
    }

    return LT_FINISH;
}

u32 LoopedTask_TransitionMons(s32 state)
{
    struct PokenavConditionMenuGfx *menu;
    struct ConditionGraphCompat *graph;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);
    graph = GetConditionGraphPtr();

    switch (state)
    {
    case 0:
        LoadNextConditionMenuMonData(CONDITION_LOAD_MON_INFO);
        return LT_INC_AND_CONTINUE;
    case 1:
        LoadNextConditionMenuMonData(CONDITION_LOAD_GRAPH);
        return LT_INC_AND_CONTINUE;
    case 2:
        LoadNextConditionMenuMonData(CONDITION_LOAD_MON_PIC);
        DestroyConditionSparkleSprites(
            menu->conditionSparkleSprites);
        return LT_INC_AND_CONTINUE;
    case 3:
        ConditionGraph_TryUpdate(graph);
        return LT_INC_AND_CONTINUE;
    case 4:
        if (!MoveConditionMonOffscreen(
                &menu->monTransitionX))
        {
            CreateConditionMonPic(
                GetConditionGraphMenuCurrentLoadIndex());
            return LT_INC_AND_CONTINUE;
        }
        return LT_PAUSE;
    case 5:
        UpdateConditionGraphMenuWindows(
            0, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 6:
        UpdateConditionGraphMenuWindows(
            1, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 7:
        UpdateConditionGraphMenuWindows(
            2, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 8:
        if (UpdateConditionGraphMenuWindows(
                3,
                GetConditionGraphMenuCurrentLoadIndex(),
                0) == 1)
            return LT_INC_AND_CONTINUE;
        return LT_PAUSE;
    case 9:
        graph = GetConditionGraphPtr();
        if (!ConditionMenu_UpdateMonEnter(
                graph, &menu->monTransitionX))
        {
            ResetConditionSparkleSprites(
                menu->conditionSparkleSprites);
            if (IsConditionMenuSearchMode() != 1
                && GetConditionGraphCurrentListIndex()
                    == GetMonListCount())
                return LT_INC_AND_CONTINUE;
            CreateConditionSparkleSprites(
                menu->conditionSparkleSprites,
                menu->monPicSpriteId,
                GetNumConditionMonSparkles());
            return LT_INC_AND_CONTINUE;
        }
        return LT_PAUSE;
    }

    return LT_FINISH;
}

u32 LoopedTask_MoveCursorNoTransition(s32 state)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    switch (state)
    {
    case 0:
        LoadNextConditionMenuMonData(CONDITION_LOAD_MON_INFO);
        return LT_INC_AND_CONTINUE;
    case 1:
        LoadNextConditionMenuMonData(CONDITION_LOAD_GRAPH);
        return LT_INC_AND_CONTINUE;
    case 2:
        LoadNextConditionMenuMonData(CONDITION_LOAD_MON_PIC);
        return LT_INC_AND_CONTINUE;
    case 3:
        CreateConditionMonPic(
            GetConditionGraphMenuCurrentLoadIndex());
        return LT_INC_AND_CONTINUE;
    case 4:
        UpdateConditionGraphMenuWindows(
            0, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 5:
        UpdateConditionGraphMenuWindows(
            1, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 6:
        UpdateConditionGraphMenuWindows(
            2, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 7:
        if (UpdateConditionGraphMenuWindows(
                3,
                GetConditionGraphMenuCurrentLoadIndex(),
                0) == 1)
            return LT_INC_AND_CONTINUE;
        return LT_PAUSE;
    case 8:
        if (!ConditionMenu_UpdateMonEnter(
                GetConditionGraphPtr(),
                &menu->monTransitionX))
        {
            ResetConditionSparkleSprites(
                menu->conditionSparkleSprites);
            CreateConditionSparkleSprites(
                menu->conditionSparkleSprites,
                menu->monPicSpriteId,
                GetNumConditionMonSparkles());
            return LT_INC_AND_CONTINUE;
        }
        return LT_PAUSE;
    }

    return LT_FINISH;
}

u32 LoopedTask_SlideMonOut(s32 state)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    switch (state)
    {
    case 0:
        LoadNextConditionMenuMonData(CONDITION_LOAD_MON_INFO);
        return LT_INC_AND_CONTINUE;
    case 1:
        LoadNextConditionMenuMonData(CONDITION_LOAD_GRAPH);
        return LT_INC_AND_CONTINUE;
    case 2:
        LoadNextConditionMenuMonData(CONDITION_LOAD_MON_PIC);
        DestroyConditionSparkleSprites(
            menu->conditionSparkleSprites);
        return LT_INC_AND_CONTINUE;
    case 3:
        if (!ConditionMenu_UpdateMonExit(
                GetConditionGraphPtr(),
                &menu->monTransitionX))
            return LT_INC_AND_CONTINUE;
        return LT_PAUSE;
    case 4:
        UpdateConditionGraphMenuWindows(
            0, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 5:
        UpdateConditionGraphMenuWindows(
            1, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 6:
        UpdateConditionGraphMenuWindows(
            2, GetConditionGraphMenuCurrentLoadIndex(), 0);
        return LT_INC_AND_CONTINUE;
    case 7:
        if (UpdateConditionGraphMenuWindows(
                3,
                GetConditionGraphMenuCurrentLoadIndex(),
                0) == 1)
            return LT_INC_AND_CONTINUE;
        return LT_PAUSE;
    }

    return LT_FINISH;
}

u32 LoopedTask_OpenMonMarkingsWindow(s32 state)
{
    switch (state)
    {
    case 0:
        OpenMonMarkingsMenu(TryGetMonMarkId(), 176, 32);
        return LT_INC_AND_CONTINUE;
    case 1:
        PrintHelpBarText(HELPBAR_CONDITION_MARKINGS);
        return LT_INC_AND_CONTINUE;
    case 2:
        if (WaitForHelpBar() == 1)
            return LT_PAUSE;
        return LT_INC_AND_CONTINUE;
    }

    return LT_FINISH;
}

u32 LoopedTask_CloseMonMarkingsWindow(s32 state)
{
    switch (state)
    {
    case 0:
        FreeMonMarkingsMenu();
        return LT_INC_AND_CONTINUE;
    case 1:
        PrintHelpBarText(HELPBAR_CONDITION_MON_STATUS);
        return LT_INC_AND_CONTINUE;
    case 2:
        if (WaitForHelpBar() == 1)
            return LT_PAUSE;
        return LT_INC_AND_CONTINUE;
    }

    return LT_FINISH;
}

u8 *UnusedPrintNumberString(u8 *dst, u16 num)
{
    u8 *txtPtr;

    txtPtr =
        ConvertIntToDecimalStringN(
            dst, num, STR_CONV_MODE_RIGHT_ALIGN, 4);
    txtPtr = StringCopy(txtPtr, gText_Number2);
    return txtPtr;
}

u32 UpdateConditionGraphMenuWindows(
    u8 mode, u16 bufferIndex, u8 winMode)
{
    u8 text[16];
    const u8 *str;
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    switch (mode)
    {
    case 0:
        FillWindowPixelBuffer(
            menu->nameGenderWindowId, 0);
        if (IsConditionMenuSearchMode() == 1)
            FillWindowPixelBuffer(
                menu->listIndexWindowId, 0);
        break;
    case 1:
        if (GetConditionGraphCurrentListIndex()
                != GetMonListCount() - 1
            || IsConditionMenuSearchMode() == 1)
        {
            str = GetConditionMonNameText(bufferIndex);
            AddTextPrinterParameterized(
                menu->nameGenderWindowId,
                FONT_NORMAL,
                str,
                0,
                2,
                0,
                0);
        }
        break;
    case 2:
        if (IsConditionMenuSearchMode() == 1)
        {
            str = GetConditionMonLocationText(bufferIndex);
            AddTextPrinterParameterized(
                menu->nameGenderWindowId,
                FONT_NORMAL,
                str,
                0,
                18,
                0,
                0);

            text[0] = EXT_CTRL_CODE_BEGIN;
            text[1] = EXT_CTRL_CODE_COLOR_HIGHLIGHT_SHADOW;
            text[2] = TEXT_COLOR_BLUE;
            text[3] = TEXT_COLOR_TRANSPARENT;
            text[4] = TEXT_COLOR_LIGHT_BLUE;

            UnusedPrintNumberString(
                &text[5],
                GetConditionMonDataBuffer());
            StringExpandPlaceholders(gStringVar4, text);
            AddTextPrinterParameterized(
                menu->listIndexWindowId,
                FONT_NORMAL,
                gStringVar4,
                0,
                2,
                0,
                0);
        }
        break;
    case 3:
        switch (menu->windowModeState)
        {
        case 0:
            if (winMode)
                CopyWindowToVram(
                    menu->nameGenderWindowId,
                    COPYWIN_FULL);
            else
                CopyWindowToVram(
                    menu->nameGenderWindowId,
                    COPYWIN_GFX);

            if (IsConditionMenuSearchMode() == 1)
            {
                menu->windowModeState++;
                return 0;
            }
            menu->windowModeState = 0;
            return 1;
        case 1:
            if (winMode)
                CopyWindowToVram(
                    menu->listIndexWindowId,
                    COPYWIN_FULL);
            else
                CopyWindowToVram(
                    menu->listIndexWindowId,
                    COPYWIN_GFX);
            menu->windowModeState = 0;
            return 1;
        }
        break;
    }

    return 0;
}

void CopyUnusedConditionWindowsToVram(void)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);
    CopyWindowToVram(
        menu->unusedWindowId1, COPYWIN_FULL);
    CopyWindowToVram(
        menu->unusedWindowId2, COPYWIN_FULL);
}

void SpriteCB_PartyPokeball(struct SpriteCompat *sprite)
{
    if (sprite->data[0]
        == GetConditionGraphCurrentListIndex())
        StartSpriteAnim(sprite, CONDITION_ICON_SELECTED);
    else
        StartSpriteAnim(sprite, CONDITION_ICON_UNSELECTED);
}

void HighlightCurrentPartyIndexPokeball(
    struct SpriteCompat *sprite)
{
    if (GetConditionGraphCurrentListIndex()
        == GetMonListCount() - 1)
        sprite->oam.paletteNum =
            IndexOfSpritePaletteTag(TAG_CONDITION_BALL);
    else
        sprite->oam.paletteNum =
            IndexOfSpritePaletteTag(TAG_CONDITION_CANCEL);
}

void MonMarkingsCallback(struct SpriteCompat *sprite)
{
    StartSpriteAnim(sprite, TryGetMonMarkId());
}

void CreateMonMarkingsOrPokeballIndicators(void)
{
    struct SpriteSheetCompat sprSheets[4];
    struct SpriteTemplateCompat sprTemplate;
    struct SpritePaletteCompat sprPals[3];
    struct SpriteSheetCompat sprSheet;
    struct SpriteCompat *sprite;
    u16 i, spriteId;
    struct PokenavConditionMenuGfx *menu =
        GetSubstructPtr(
            POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    LoadConditionSelectionIcons(
        sprSheets, &sprTemplate, sprPals);

    if (IsConditionMenuSearchMode() == 1)
    {
        menu->marksMenu.baseTileTag =
            TAG_CONDITION_MARKINGS_MENU;
        menu->marksMenu.basePaletteTag =
            TAG_CONDITION_MARKINGS_MENU;
        unref_sub_811BBF4(&menu->marksMenu);
        BufferMonMarkingsMenuTiles();
        sprite =
            CreateMonMarkingAllCombosSprite(
                TAG_CONDITION_MON_MARKINGS,
                TAG_CONDITION_MON_MARKINGS,
                sConditionMonMarkings_Pal);
        sprite->oam.priority = 3;
        sprite->x = 192;
        sprite->y = 32;
        sprite->callback = MonMarkingsCallback;
        menu->monMarksSprite = sprite;
        PokenavFillPalette(
            IndexOfSpritePaletteTag(
                TAG_CONDITION_MON_MARKINGS),
            0);
    }
    else
    {
        LoadSpriteSheets(sprSheets);
        Pokenav_AllocAndLoadPalettes(
            (const struct SpritePalette *)sprPals);

        for (i = 0; i < GetMonListCount() - 1; i++)
        {
            spriteId =
                CreateSprite(
                    &sprTemplate,
                    226,
                    i * 20 + 8,
                    0);
            if (spriteId != MAX_SPRITES)
            {
                menu->partyPokeballSpriteIds[i] =
                    spriteId;
                gConditionSprites[spriteId].data[0] = i;
                gConditionSprites[spriteId].callback =
                    SpriteCB_PartyPokeball;
            }
            else
            {
                menu->partyPokeballSpriteIds[i] =
                    SPRITE_NONE;
            }
        }

        sprTemplate.tileTag =
            TAG_CONDITION_BALL_PLACEHOLDER;
        sprTemplate.callback =
            (void (*)(void *))
                gPriorityABattleAnimSpriteCallbackDummy;

        for (; i < PARTY_SIZE; i++)
        {
            spriteId =
                CreateSprite(
                    &sprTemplate,
                    230,
                    i * 20 + 8,
                    0);
            if (spriteId != MAX_SPRITES)
            {
                menu->partyPokeballSpriteIds[i] =
                    spriteId;
                gConditionSprites[spriteId].oam.size = 0;
            }
            else
            {
                menu->partyPokeballSpriteIds[i] =
                    SPRITE_NONE;
            }
        }

        sprTemplate.tileTag = TAG_CONDITION_CANCEL;
        sprTemplate.callback =
            (void (*)(void *))
                HighlightCurrentPartyIndexPokeball;
        spriteId =
            CreateSprite(
                &sprTemplate,
                222,
                i * 20 + 8,
                0);
        if (spriteId != MAX_SPRITES)
        {
            menu->partyPokeballSpriteIds[i] =
                spriteId;
            gConditionSprites[spriteId].oam.shape = 1;
            gConditionSprites[spriteId].oam.size = 2;
        }
        else
        {
            menu->partyPokeballSpriteIds[i] =
                SPRITE_NONE;
        }
    }

    LoadConditionSparkle(&sprSheet, &sprPals[0]);
    LoadSpriteSheet(&sprSheet);
    sprPals[1].data = 0;
    Pokenav_AllocAndLoadPalettes(
        (const struct SpritePalette *)sprPals);
}

void FreeConditionMenuGfx(
    struct PokenavConditionMenuGfx *menu)
{
    u8 i;

    if (IsConditionMenuSearchMode() == 1)
    {
        DestroySprite(menu->monMarksSprite);
        FreeSpriteTilesByTag(TAG_CONDITION_MARKINGS_MENU);
        FreeSpriteTilesByTag(TAG_CONDITION_MON_MARKINGS);
        FreeSpritePaletteByTag(TAG_CONDITION_MARKINGS_MENU);
        FreeSpritePaletteByTag(TAG_CONDITION_MON_MARKINGS);
    }
    else
    {
        for (i = 0; i < PARTY_SIZE + 1; i++)
        {
            DestroySprite(
                &gConditionSprites[
                    menu->partyPokeballSpriteIds[i]]);
        }

        FreeSpriteTilesByTag(TAG_CONDITION_BALL);
        FreeSpriteTilesByTag(TAG_CONDITION_CANCEL);
        FreeSpriteTilesByTag(TAG_CONDITION_BALL_PLACEHOLDER);
        FreeSpritePaletteByTag(TAG_CONDITION_BALL);
        FreeSpritePaletteByTag(TAG_CONDITION_CANCEL);
    }

    if (menu->monPicSpriteId != SPRITE_NONE)
    {
        DestroySprite(
            &gConditionSprites[menu->monPicSpriteId]);
        FreeSpriteTilesByTag(TAG_CONDITION_MON);
        FreeSpritePaletteByTag(TAG_CONDITION_MON);
    }
}

void FreeConditionGraphMenuSubstruct2(void)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    RemoveWindow(menu->nameGenderWindowId);
    if (IsConditionMenuSearchMode() == 1)
    {
        RemoveWindow(menu->listIndexWindowId);
        RemoveWindow(menu->unusedWindowId1);
        RemoveWindow(menu->unusedWindowId2);
    }
    else
    {
        SetLeftHeaderSpritesInvisibility();
    }

    SetGpuReg(REG_OFFSET_DISPCNT, 0x1140);
    FreeConditionMenuGfx(menu);
    SetExitVBlank();
    FreePokenavSubstruct(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);
}

void MonPicGfxSpriteCallback(struct SpriteCompat *sprite)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);
    sprite->x = menu->monTransitionX + 38;
}

void CreateConditionMonPic(u8 id)
{
    struct SpriteTemplateCompat sprTemplate;
    struct SpriteSheetCompat sprSheet;
    struct SpritePaletteCompat sprPal;
    u8 spriteId;
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    if (menu->monPicSpriteId == SPRITE_NONE)
    {
        LoadConditionMonPicTemplate(
            &sprSheet, &sprTemplate, &sprPal);
        sprSheet.data = GetConditionMonPicGfx(id);
        sprPal.data = GetConditionMonPal(id);
        menu->monPalIndex = LoadSpritePalette(&sprPal);
        menu->monGfxTileStart = LoadSpriteSheet(&sprSheet);
        spriteId =
            CreateSprite(
                &sprTemplate, 38, 104, 0);
        menu->monPicSpriteId = spriteId;

        if (spriteId == MAX_SPRITES)
        {
            FreeSpriteTilesByTag(TAG_CONDITION_MON);
            FreeSpritePaletteByTag(TAG_CONDITION_MON);
            menu->monPicSpriteId = SPRITE_NONE;
        }
        else
        {
            menu->monPicSpriteId = spriteId;
            gConditionSprites[
                menu->monPicSpriteId].callback =
                    MonPicGfxSpriteCallback;
            menu->monGfxPtr =
                (u8 *)OBJ_VRAM0
                + menu->monGfxTileStart * 32;
            menu->monPalIndex =
                0x100 + menu->monPalIndex * 16;
        }
    }
    else
    {
        DmaCopy16Defvars(
            3,
            GetConditionMonPicGfx(id),
            menu->monGfxPtr,
            MON_PIC_SIZE);
        LoadPalette(
            GetConditionMonPal(id),
            menu->monPalIndex,
            PLTT_SIZE_4BPP);
    }
}

void VBlankCB_PokenavConditionGraph(void)
{
    struct ConditionGraphCompat *graph;

    graph = GetConditionGraphPtr();
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ConditionGraph_Draw(graph);
    ScanlineEffect_InitHBlankDmaTransfer();
}

void SetExitVBlank(void)
{
    SetPokenavVBlankCallback();
}

void ToggleGraphData(u8 showBg)
{
    if (showBg)
        ShowBg(2);
    else
        HideBg(2);
}

void DoConditionGraphEnterTransition(void)
{
    struct ConditionGraphCompat *graph;
    u8 id;

    graph = GetConditionGraphPtr();
    id = GetConditionGraphMenuCurrentLoadIndex();

    sPokenavMatchCallGfxWork1 = id;
    ConditionGraph_SetNewPositions(
        graph,
        graph->savedPositions[
            CONDITION_GRAPH_LOAD_MAX - 1],
        graph->savedPositions[id]);
    ConditionGraph_TryUpdate(graph);
}

void DoConditionGraphExitTransition(void)
{
    struct ConditionGraphCompat *graph;

    graph = GetConditionGraphPtr();

    if (IsConditionMenuSearchMode()
        || GetConditionGraphCurrentListIndex()
            != GetMonListCount() - 1)
    {
        ConditionGraph_SetNewPositions(
            graph,
            graph->savedPositions[
                GetConditionGraphMenuCurrentLoadIndex()],
            graph->savedPositions[
                CONDITION_GRAPH_LOAD_MAX - 1]);
    }
}

u8 GetMonMarkingsData(void)
{
    struct PokenavConditionMenuGfx *menu;

    menu = GetSubstructPtr(
        POKENAV_SUBSTRUCT_CONDITION_GRAPH_MENU_GFX);

    if (IsConditionMenuSearchMode() == 1)
        return menu->marksMenu.markings;
    return 0;
}
