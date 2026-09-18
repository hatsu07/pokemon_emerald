/* Consolidated option menu C source. Each block is compiled separately by
 * cmake/agbcc_modules.cmake. */
#if defined(OPTION_MENU)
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

struct TaskJP {
  void (*func)(u8 taskId);
  u8 isActive;
  u8 prev;
  u8 next;
  u8 priority;
  s16 data[16];
};

struct PaletteFadeJP {
  u8 padding[7];
  u8 activeByte;
};

struct MainJP {
  u8 padding[0x2E];
  u16 newKeys;
};

extern struct PaletteFadeJP gPaletteFade;
extern struct TaskJP gTasks[];
extern struct MainJP gMain;
extern u8 *sDiplomaTilemapPtr;
extern u8 *gSaveBlock2Ptr;

extern const u8 gJPText_Player[];
extern const u8 gJPText_DiplomaHonorificSama[];
extern const u8 gText_RegionNameHoenn[];
extern const u8 gText_DexNational[];
extern const u8 gJPText_PokedexDiploma[];
extern const u8 gJPText_GameFreak[];
extern const u8 gText_DiplomaEmpty[];
extern const u8 sDiplomaBgTemplates[];
extern const u8 sDiplomaWinTemplates[];
extern const u8 sDiplomaTextColors[];
extern const u16 gStandardMenuPalette[];

#define gTasks_JP gTasks
#define gMain_JP gMain
#define gSaveBlock2Ptr_JP gSaveBlock2Ptr

void RunTasks(void);
void AnimateSprites(void);
void BuildOamBuffer(void);
void UpdatePaletteFade(void);
void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY,
                            u16 color);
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
void AddTextPrinterParameterized4(u8 windowId, u8 fontId, u8 x, u8 y,
                                  u8 letterSpacing, u8 lineSpacing,
                                  const u8 *color, s8 speed, const u8 *text);

void Task_DiplomaWaitForKeyPress(u8 taskId);
void Task_DiplomaFadeOut(u8 taskId);
void PrintDiplomaText(const u8 *text, u8 x, u8 y);

void MainCB2(void) {
  RunTasks();
  AnimateSprites();
  BuildOamBuffer();
  UpdatePaletteFade();
}

void Task_DiplomaFadeIn(u8 taskId) {
  if (!(gPaletteFade.activeByte & 0x80))
    gTasks_JP[taskId].func = Task_DiplomaWaitForKeyPress;
}

void Task_DiplomaWaitForKeyPress(u8 taskId) {
  if (gMain_JP.newKeys & (A_BUTTON | B_BUTTON)) {
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, 0);
    gTasks_JP[taskId].func = Task_DiplomaFadeOut;
  }
}

void Task_DiplomaFadeOut(u8 taskId) {
  if (!(gPaletteFade.activeByte & 0x80)) {
    Free(sDiplomaTilemapPtr);
    FreeAllWindowBuffers();
    DestroyTask(taskId);
    SetMainCallback2(CB2_ReturnToFieldFadeFromBlack);
  }
}

void DisplayDiplomaText(void) {
  u8 text[12];
  u8 i;

  PrintDiplomaText(gJPText_Player, 0, 2);
  StringCopy(text, gText_DiplomaEmpty);

  for (i = 0; i <= 4; i++)
    text[i + 6] = gSaveBlock2Ptr_JP[i];
  text[i + 6] = EOS;

  PrintDiplomaText(text, 0x30, 2);
  PrintDiplomaText(gJPText_DiplomaHonorificSama, 0x58, 2);
  PrintDiplomaText(gJPText_PokedexDiploma, 0, 0x22);

  if (HasAllMons()) {
    SetGpuReg(0x14, 0x100);
    PrintDiplomaText(gText_DexNational, 0, 0x22);
  } else {
    SetGpuReg(0x14, 0);
    PrintDiplomaText(gText_RegionNameHoenn, 0, 0x22);
  }

  PrintDiplomaText(gJPText_GameFreak, 0x30, 0x72);
  PutWindowTilemap(0);
  CopyWindowToVram(0, 3);
}

void InitDiplomaBg(void) {
  ResetBgsAndClearDma3BusyFlags(0);
  InitBgsFromTemplates(0, sDiplomaBgTemplates, 2);
  SetBgTilemapBuffer(1, sDiplomaTilemapPtr);
  SetGpuReg(0, 0x1040);
  ShowBg(0);
  ShowBg(1);
  SetGpuReg(0x50, 0);
  SetGpuReg(0x52, 0);
  SetGpuReg(0x54, 0);
}

void InitDiplomaWindow(void) {
  InitWindows(sDiplomaWinTemplates);
  DeactivateAllTextPrinters();
  LoadPalette(gStandardMenuPalette, 0xF0, 0x20);
  FillWindowPixelBuffer(0, 0);
  PutWindowTilemap(0);
}

void PrintDiplomaText(const u8 *text, u8 x, u8 y) {
  u8 color[3];

  memcpy(color, sDiplomaTextColors, 3);
  AddTextPrinterParameterized4(0, 1, x, y, 0, 0, color, -1, text);
}
#endif /* OPTION_MENU */
#if defined(OPTION_MENU_SETTINGS_CORE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

typedef void (*MainCallback)(void);
typedef void (*TaskFunc)(u8);

#define A_BUTTON 0x0001
#define B_BUTTON 0x0002
#define DPAD_RIGHT 0x0010
#define DPAD_LEFT 0x0020
#define DPAD_UP 0x0040
#define DPAD_DOWN 0x0080
#define JOY_NEW(button) (gMain.newKeys & (button))

#define FONT_NORMAL 1
#define FONTATTR_MAX_LETTER_HEIGHT 1
#define TEXT_COLOR_RED 4
#define TEXT_COLOR_LIGHT_RED 5
#define EOS 0xFF
#define CHAR_0 0xA1
#define CHAR_SPACER 0
#define TEXT_SKIP_DRAW 0xFF
#define COPYWIN_GFX 2
#define COPYWIN_FULL 3
#define BG_COORD_SET 0
#define WINDOW_FRAMES_COUNT 20
#define DISPLAY_WIDTH 240
#define PALETTES_ALL 0xFFFFFFFF
#define RGB_BLACK 0

#define REG_OFFSET_DISPCNT 0x00
#define REG_OFFSET_WIN0H 0x40
#define REG_OFFSET_WIN0V 0x44
#define REG_OFFSET_WININ 0x48
#define REG_OFFSET_WINOUT 0x4A
#define REG_OFFSET_BLDCNT 0x50
#define REG_OFFSET_BLDALPHA 0x52
#define REG_OFFSET_BLDY 0x54

#define WININ_WIN0_BG0 0x01
#define WINOUT_WIN01_BG0 0x01
#define WINOUT_WIN01_BG1 0x02
#define WINOUT_WIN01_CLR 0x20
#define BLDCNT_TGT1_BG0 0x01
#define BLDCNT_EFFECT_DARKEN 0xC0
#define DISPCNT_WIN0_ON 0x2000
#define DISPCNT_OBJ_ON 0x1000
#define DISPCNT_OBJ_1D_MAP 0x0040
#define WIN_RANGE(a, b) (((a) << 8) | (b))

#define REG_BASE (0x4 << 24)
#define VRAM ((void *)(0x6 << 24))
#define OAM ((void *)(0x7 << 24))
#define PLTT ((void *)(0x5 << 24))
#define VRAM_SIZE 0x18000
#define OAM_SIZE 0x400
#define PLTT_SIZE 0x400

#define REG_ADDR_DMA3 (REG_BASE + 0xD4)
#define DMA_ENABLE 0x8000
#define DMA_START_NOW 0
#define DMA_16BIT 0
#define DMA_32BIT 0x0400
#define DMA_SRC_FIXED 0x0100
#define DMA_DEST_INC 0

#define DmaSet(dmaNum, src, dest, control)                                     \
  {                                                                            \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA##dmaNum;                              \
    dmaRegs[0] = (vu32)(src);                                                  \
    dmaRegs[1] = (vu32)(dest);                                                 \
    dmaRegs[2] = (vu32)(control);                                              \
    dmaRegs[2];                                                                \
  }

#define DmaFill16(dmaNum, value, dest, size)                                   \
  {                                                                            \
    vu16 tmp = (vu16)(value);                                                  \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_SRC_FIXED |           \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / 2));                                                  \
  }

#define DmaFill32(dmaNum, value, dest, size)                                   \
  {                                                                            \
    vu32 tmp = (vu32)(value);                                                  \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_32BIT | DMA_SRC_FIXED |           \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / 4));                                                  \
  }

#define DmaClear16(dmaNum, dest, size)                                         \
  {                                                                            \
    vu16 *_dest = (vu16 *)(dest);                                              \
    u32 _size = size;                                                          \
    DmaFill16(dmaNum, 0, _dest, _size);                                        \
  }

#define DmaClear32(dmaNum, dest, size)                                         \
  {                                                                            \
    vu32 *_dest = (vu32 *)(dest);                                              \
    u32 _size = size;                                                          \
    DmaFill32(dmaNum, 0, _dest, _size);                                        \
  }

#define DmaFillLarge(dmaNum, value, dest, size, block, bit)                    \
  {                                                                            \
    void *_dest = dest;                                                        \
    u32 _size = size;                                                          \
    while (1) {                                                                \
      DmaFill##bit(dmaNum, value, _dest, (block));                             \
      _dest += (block);                                                        \
      _size -= (block);                                                        \
      if (_size <= (block)) {                                                  \
        DmaFill##bit(dmaNum, value, _dest, _size);                             \
        break;                                                                 \
      }                                                                        \
    }                                                                          \
  }
#define DmaClearLarge16(dmaNum, dest, size, block)                             \
  DmaFillLarge(dmaNum, 0, dest, size, block, 16)

struct Main {
  MainCallback callback1;
  MainCallback callback2;
  MainCallback savedCallback;
  u8 pad00C[0x2E - 0x0C];
  u16 newKeys;
  u8 pad030[0x438 - 0x030];
  u8 state;
};

struct Task {
  TaskFunc func;
  u8 isActive;
  u8 prev;
  u8 next;
  u8 priority;
  s16 data[16];
};

struct SaveBlock2 {
  u8 pad00[0x13];
  u8 optionsButtonMode;
  u16 optionsTextSpeed : 3;
  u16 optionsWindowFrameType : 5;
  u16 optionsSound : 1;
  u16 optionsBattleStyle : 1;
  u16 optionsBattleSceneOff : 1;
  u16 regionMapZoom : 1;
  u16 padding : 4;
};

struct WindowFrameTilesPal {
  const u8 *tiles;
  const u16 *pal;
};

struct WindowTemplate {
  u8 raw[8];
};
struct BgTemplate {
  u32 raw;
};

extern struct Main gMain;
extern struct Task gTasks[16];
extern struct SaveBlock2 *gSaveBlock2Ptr;

struct PaletteFade {
  u8 pad00[7];
  u8 flags : 7;
  u8 active : 1;
};
extern struct PaletteFade gPaletteFade;

extern const u16 sOptionMenuText_Pal[16];
extern const u8 *const sOptionMenuItemsNames[7];
extern const u8 gText_BattleSceneOn[];
extern const u8 gText_BattleSceneOff[];
extern const u8 gText_ButtonTypeLEqualsA[];
extern const struct WindowTemplate sOptionMenuWinTemplates[3];
extern const struct BgTemplate sOptionMenuBgTemplates[2];
extern const u16 sOptionMenuBg_Pal[1];
extern u8 sArrowPressed;

extern const u8 gText_MainMenuOption_Copy_MainMenu[];
extern const u8 gText_TextSpeedSlow[];
extern const u8 gText_TextSpeedMid[];
extern const u8 gText_TextSpeedFast[];
extern const u8 gText_BattleStyleShift[];
extern const u8 gText_BattleStyleSet[];
extern const u8 gText_SoundMono[];
extern const u8 gText_SoundStereo[];
extern const u8 gText_FrameType[];
extern const u8 gText_FrameTypeNumber[];
extern const u8 gText_ButtonTypeNormal[];
extern const u8 gText_ButtonTypeLR[];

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
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const struct BgTemplate *templates,
                                 u8 numTemplates);
extern void ChangeBgX(u8 bg, s32 value, u8 op);
extern void ChangeBgY(u8 bg, s32 value, u8 op);
extern void ShowBg(u8 bg);
extern bool8 InitWindows(const struct WindowTemplate *templates);
extern void DeactivateAllTextPrinters(void);
extern void ResetPaletteFade(void);
extern void ScanlineEffect_Stop(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern const struct WindowFrameTilesPal *GetWindowFrameTilesPal(u8 id);
extern void LoadBgTiles(u8 bg, const void *src, u32 size, u16 destOffset);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void PutWindowTilemap(u8 windowId);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void FreeAllWindowBuffers(void);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY,
                                   u16 color);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *str,
                                        u8 x, u8 y, u8 speed, void *callback);
extern u8 GetFontAttribute(u8 fontId, u8 attributeId);
extern void FillBgTilemapBufferRect(u8 bg, u16 tileNum, u8 x, u8 y, u8 width,
                                    u8 height, u8 palette);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void SetPokemonCryStereo(u32 val);

#define tMenuSelection data[0]
#define tTextSpeed data[1]
#define tBattleSceneOff data[2]
#define tBattleStyle data[3]
#define tSound data[4]
#define tButtonMode data[5]
#define tWindowFrameType data[6]

enum {
  MENUITEM_TEXTSPEED,
  MENUITEM_BATTLESCENE,
  MENUITEM_BATTLESTYLE,
  MENUITEM_SOUND,
  MENUITEM_BUTTONMODE,
  MENUITEM_FRAMETYPE,
  MENUITEM_CANCEL,
  MENUITEM_COUNT,
};

enum { WIN_HEADER, WIN_OPTIONS };

#define YPOS_TEXTSPEED 0
#define YPOS_BATTLESCENE                                                       \
  (GetFontAttribute(FONT_NORMAL, FONTATTR_MAX_LETTER_HEIGHT) *                 \
   MENUITEM_BATTLESCENE)
#define YPOS_BATTLESTYLE                                                       \
  (GetFontAttribute(FONT_NORMAL, FONTATTR_MAX_LETTER_HEIGHT) *                 \
   MENUITEM_BATTLESTYLE)
#define YPOS_SOUND                                                             \
  (GetFontAttribute(FONT_NORMAL, FONTATTR_MAX_LETTER_HEIGHT) * MENUITEM_SOUND)
#define YPOS_BUTTONMODE                                                        \
  (GetFontAttribute(FONT_NORMAL, FONTATTR_MAX_LETTER_HEIGHT) *                 \
   MENUITEM_BUTTONMODE)
#define YPOS_FRAMETYPE                                                         \
  (GetFontAttribute(FONT_NORMAL, FONTATTR_MAX_LETTER_HEIGHT) *                 \
   MENUITEM_FRAMETYPE)

static void Task_OptionMenuFadeIn(u8 taskId);
static void Task_OptionMenuProcessInput(u8 taskId);
static void Task_OptionMenuSave(u8 taskId);
static void Task_OptionMenuFadeOut(u8 taskId);
static void HighlightOptionMenuItem(u8 selection);
static void DrawOptionMenuChoice(const u8 *text, u8 x, u8 y, u8 style);
static u8 TextSpeed_ProcessInput(u8 selection);
static void TextSpeed_DrawChoices(u8 selection);
static u8 BattleScene_ProcessInput(u8 selection);
static void BattleScene_DrawChoices(u8 selection);
static u8 BattleStyle_ProcessInput(u8 selection);
static void BattleStyle_DrawChoices(u8 selection);
static u8 Sound_ProcessInput(u8 selection);
static void Sound_DrawChoices(u8 selection);
static u8 FrameType_ProcessInput(u8 selection);
static void FrameType_DrawChoices(u8 selection);
static u8 ButtonMode_ProcessInput(u8 selection);
static void ButtonMode_DrawChoices(u8 selection);
static void DrawHeaderText(void);
static void DrawOptionMenuTexts(void);
static void DrawBgWindowFrames(void);

static void MainCB2(void) {
  RunTasks();
  AnimateSprites();
  BuildOamBuffer();
  UpdatePaletteFade();
}

static void VBlankCB(void) {
  LoadOam();
  ProcessSpriteCopyRequests();
  TransferPlttBuffer();
}

void CB2_InitOptionMenu(void) {
  switch (gMain.state) {
  default:
  case 0:
    SetVBlankCallback(NULL);
    gMain.state++;
    break;
  case 1:
    DmaClearLarge16(3, VRAM, VRAM_SIZE, 0x1000);
    DmaClear32(3, OAM, OAM_SIZE);
    DmaClear16(3, PLTT, PLTT_SIZE);
    SetGpuReg(REG_OFFSET_DISPCNT, 0);
    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, sOptionMenuBgTemplates, 2);
    ChangeBgX(0, 0, BG_COORD_SET);
    ChangeBgY(0, 0, BG_COORD_SET);
    ChangeBgX(1, 0, BG_COORD_SET);
    ChangeBgY(1, 0, BG_COORD_SET);
    ChangeBgX(2, 0, BG_COORD_SET);
    ChangeBgY(2, 0, BG_COORD_SET);
    ChangeBgX(3, 0, BG_COORD_SET);
    ChangeBgY(3, 0, BG_COORD_SET);
    InitWindows(sOptionMenuWinTemplates);
    DeactivateAllTextPrinters();
    SetGpuReg(REG_OFFSET_WIN0H, 0);
    SetGpuReg(REG_OFFSET_WIN0V, 0);
    SetGpuReg(REG_OFFSET_WININ, WININ_WIN0_BG0);
    SetGpuReg(REG_OFFSET_WINOUT,
              WINOUT_WIN01_BG0 | WINOUT_WIN01_BG1 | WINOUT_WIN01_CLR);
    SetGpuReg(REG_OFFSET_BLDCNT, BLDCNT_TGT1_BG0 | BLDCNT_EFFECT_DARKEN);
    SetGpuReg(REG_OFFSET_BLDALPHA, 0);
    SetGpuReg(REG_OFFSET_BLDY, 4);
    SetGpuReg(REG_OFFSET_DISPCNT,
              DISPCNT_WIN0_ON | DISPCNT_OBJ_ON | DISPCNT_OBJ_1D_MAP);
    ShowBg(0);
    ShowBg(1);
    gMain.state++;
    break;
  case 2:
    ResetPaletteFade();
    ScanlineEffect_Stop();
    ResetTasks();
    ResetSpriteData();
    gMain.state++;
    break;
  case 3:
    LoadBgTiles(
        1,
        GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->tiles,
        0x120, 0x1A2);
    gMain.state++;
    break;
  case 4:
    LoadPalette(sOptionMenuBg_Pal, 0, 2);
    LoadPalette(
        GetWindowFrameTilesPal(gSaveBlock2Ptr->optionsWindowFrameType)->pal,
        0x70, 0x20);
    gMain.state++;
    break;
  case 5:
    LoadPalette(sOptionMenuText_Pal, 0x10, 0x20);
    gMain.state++;
    break;
  case 6:
    PutWindowTilemap(WIN_HEADER);
    DrawHeaderText();
    gMain.state++;
    break;
  case 7:
    gMain.state++;
    break;
  case 8:
    PutWindowTilemap(WIN_OPTIONS);
    DrawOptionMenuTexts();
    gMain.state++;
  case 9:
    DrawBgWindowFrames();
    gMain.state++;
    break;
  case 10: {
    u8 taskId = CreateTask(Task_OptionMenuFadeIn, 0);

    gTasks[taskId].tMenuSelection = 0;
    gTasks[taskId].tTextSpeed = gSaveBlock2Ptr->optionsTextSpeed;
    gTasks[taskId].tBattleSceneOff = gSaveBlock2Ptr->optionsBattleSceneOff;
    gTasks[taskId].tBattleStyle = gSaveBlock2Ptr->optionsBattleStyle;
    gTasks[taskId].tSound = gSaveBlock2Ptr->optionsSound;
    gTasks[taskId].tButtonMode = gSaveBlock2Ptr->optionsButtonMode;
    gTasks[taskId].tWindowFrameType = gSaveBlock2Ptr->optionsWindowFrameType;

    TextSpeed_DrawChoices(gTasks[taskId].tTextSpeed);
    BattleScene_DrawChoices(gTasks[taskId].tBattleSceneOff);
    BattleStyle_DrawChoices(gTasks[taskId].tBattleStyle);
    Sound_DrawChoices(gTasks[taskId].tSound);
    ButtonMode_DrawChoices(gTasks[taskId].tButtonMode);
    FrameType_DrawChoices(gTasks[taskId].tWindowFrameType);
    HighlightOptionMenuItem(gTasks[taskId].tMenuSelection);

    CopyWindowToVram(WIN_OPTIONS, COPYWIN_FULL);
    gMain.state++;
    break;
  }
  case 11:
    BeginNormalPaletteFade(PALETTES_ALL, 0, 16, 0, RGB_BLACK);
    SetVBlankCallback(VBlankCB);
    SetMainCallback2(MainCB2);
    return;
  }
}

static void Task_OptionMenuFadeIn(u8 taskId) {
  if (!gPaletteFade.active)
    gTasks[taskId].func = Task_OptionMenuProcessInput;
}

static void Task_OptionMenuProcessInput(u8 taskId) {
  if (JOY_NEW(A_BUTTON)) {
    if (gTasks[taskId].tMenuSelection == MENUITEM_CANCEL)
      gTasks[taskId].func = Task_OptionMenuSave;
  } else if (JOY_NEW(B_BUTTON)) {
    gTasks[taskId].func = Task_OptionMenuSave;
  } else if (JOY_NEW(DPAD_UP)) {
    if (gTasks[taskId].tMenuSelection > 0)
      gTasks[taskId].tMenuSelection--;
    else
      gTasks[taskId].tMenuSelection = MENUITEM_CANCEL;
    HighlightOptionMenuItem(gTasks[taskId].tMenuSelection);
  } else if (JOY_NEW(DPAD_DOWN)) {
    if (gTasks[taskId].tMenuSelection < MENUITEM_CANCEL)
      gTasks[taskId].tMenuSelection++;
    else
      gTasks[taskId].tMenuSelection = 0;
    HighlightOptionMenuItem(gTasks[taskId].tMenuSelection);
  } else {
    u8 previousOption;

    switch (gTasks[taskId].tMenuSelection) {
    case MENUITEM_TEXTSPEED:
      previousOption = gTasks[taskId].tTextSpeed;
      gTasks[taskId].tTextSpeed =
          TextSpeed_ProcessInput(gTasks[taskId].tTextSpeed);
      if (previousOption != gTasks[taskId].tTextSpeed)
        TextSpeed_DrawChoices(gTasks[taskId].tTextSpeed);
      break;
    case MENUITEM_BATTLESCENE:
      previousOption = gTasks[taskId].tBattleSceneOff;
      gTasks[taskId].tBattleSceneOff =
          BattleScene_ProcessInput(gTasks[taskId].tBattleSceneOff);
      if (previousOption != gTasks[taskId].tBattleSceneOff)
        BattleScene_DrawChoices(gTasks[taskId].tBattleSceneOff);
      break;
    case MENUITEM_BATTLESTYLE:
      previousOption = gTasks[taskId].tBattleStyle;
      gTasks[taskId].tBattleStyle =
          BattleStyle_ProcessInput(gTasks[taskId].tBattleStyle);
      if (previousOption != gTasks[taskId].tBattleStyle)
        BattleStyle_DrawChoices(gTasks[taskId].tBattleStyle);
      break;
    case MENUITEM_SOUND:
      previousOption = gTasks[taskId].tSound;
      gTasks[taskId].tSound = Sound_ProcessInput(gTasks[taskId].tSound);
      if (previousOption != gTasks[taskId].tSound)
        Sound_DrawChoices(gTasks[taskId].tSound);
      break;
    case MENUITEM_BUTTONMODE:
      previousOption = gTasks[taskId].tButtonMode;
      gTasks[taskId].tButtonMode =
          ButtonMode_ProcessInput(gTasks[taskId].tButtonMode);
      if (previousOption != gTasks[taskId].tButtonMode)
        ButtonMode_DrawChoices(gTasks[taskId].tButtonMode);
      break;
    case MENUITEM_FRAMETYPE:
      previousOption = gTasks[taskId].tWindowFrameType;
      gTasks[taskId].tWindowFrameType =
          FrameType_ProcessInput(gTasks[taskId].tWindowFrameType);
      if (previousOption != gTasks[taskId].tWindowFrameType)
        FrameType_DrawChoices(gTasks[taskId].tWindowFrameType);
      break;
    default:
      return;
    }

    if (sArrowPressed) {
      sArrowPressed = FALSE;
      CopyWindowToVram(WIN_OPTIONS, COPYWIN_GFX);
    }
  }
}

static void Task_OptionMenuSave(u8 taskId) {
  gSaveBlock2Ptr->optionsTextSpeed = gTasks[taskId].tTextSpeed;
  gSaveBlock2Ptr->optionsBattleSceneOff = gTasks[taskId].tBattleSceneOff;
  gSaveBlock2Ptr->optionsBattleStyle = gTasks[taskId].tBattleStyle;
  gSaveBlock2Ptr->optionsSound = gTasks[taskId].tSound;
  gSaveBlock2Ptr->optionsButtonMode = gTasks[taskId].tButtonMode;
  gSaveBlock2Ptr->optionsWindowFrameType = gTasks[taskId].tWindowFrameType;

  BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
  gTasks[taskId].func = Task_OptionMenuFadeOut;
}

static void Task_OptionMenuFadeOut(u8 taskId) {
  if (!gPaletteFade.active) {
    DestroyTask(taskId);
    FreeAllWindowBuffers();
    SetMainCallback2(gMain.savedCallback);
  }
}

static void HighlightOptionMenuItem(u8 index) {
  SetGpuReg(REG_OFFSET_WIN0H, WIN_RANGE(16, DISPLAY_WIDTH - 16));
  SetGpuReg(REG_OFFSET_WIN0V, WIN_RANGE(index * 16 + 40, index * 16 + 56));
}

static void DrawOptionMenuChoice(const u8 *text, u8 x, u8 y, u8 style) {
  u8 dst[16];
  u16 i;

  for (i = 0; *text != EOS && i < 15; i++)
    dst[i] = *(text++);

  if (style != 0) {
    dst[2] = TEXT_COLOR_RED;
    dst[5] = TEXT_COLOR_LIGHT_RED;
  }

  dst[i] = EOS;
  AddTextPrinterParameterized(WIN_OPTIONS, FONT_NORMAL, dst, x, y + 2,
                              TEXT_SKIP_DRAW, NULL);
}

static u8 TextSpeed_ProcessInput(u8 selection) {
  if (JOY_NEW(DPAD_RIGHT)) {
    if (selection <= 1)
      selection++;
    else
      selection = 0;
    sArrowPressed = TRUE;
  }
  if (JOY_NEW(DPAD_LEFT)) {
    if (selection != 0)
      selection--;
    else
      selection = 2;
    sArrowPressed = TRUE;
  }
  return selection;
}

static void TextSpeed_DrawChoices(u8 selection) {
  u8 styles[3];

  styles[0] = 0;
  styles[1] = 0;
  styles[2] = 0;
  styles[selection] = 1;

  DrawOptionMenuChoice(gText_TextSpeedSlow, 104, YPOS_TEXTSPEED, styles[0]);
  DrawOptionMenuChoice(gText_TextSpeedMid, 136, YPOS_TEXTSPEED, styles[1]);
  DrawOptionMenuChoice(gText_TextSpeedFast, 168, YPOS_TEXTSPEED, styles[2]);
}

static u8 BattleScene_ProcessInput(u8 selection) {
  if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT)) {
    selection ^= 1;
    sArrowPressed = TRUE;
  }
  return selection;
}

static void BattleScene_DrawChoices(u8 selection) {
  u8 styles[2];

  styles[0] = 0;
  styles[1] = 0;
  styles[selection] = 1;

  DrawOptionMenuChoice(gText_BattleSceneOn, 104, YPOS_BATTLESCENE, styles[0]);
  DrawOptionMenuChoice(gText_BattleSceneOff, 168, YPOS_BATTLESCENE, styles[1]);
}

static u8 BattleStyle_ProcessInput(u8 selection) {
  if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT)) {
    selection ^= 1;
    sArrowPressed = TRUE;
  }
  return selection;
}

static void BattleStyle_DrawChoices(u8 selection) {
  u8 styles[2];

  styles[0] = 0;
  styles[1] = 0;
  styles[selection] = 1;

  DrawOptionMenuChoice(gText_BattleStyleShift, 104, YPOS_BATTLESTYLE,
                       styles[0]);
  DrawOptionMenuChoice(gText_BattleStyleSet, 160, YPOS_BATTLESTYLE, styles[1]);
}

static u8 Sound_ProcessInput(u8 selection) {
  if (JOY_NEW(DPAD_LEFT | DPAD_RIGHT)) {
    selection ^= 1;
    SetPokemonCryStereo(selection);
    sArrowPressed = TRUE;
  }
  return selection;
}

static void Sound_DrawChoices(u8 selection) {
  u8 styles[2];

  styles[0] = 0;
  styles[1] = 0;
  styles[selection] = 1;

  DrawOptionMenuChoice(gText_SoundMono, 104, YPOS_SOUND, styles[0]);
  DrawOptionMenuChoice(gText_SoundStereo, 160, YPOS_SOUND, styles[1]);
}

static u8 FrameType_ProcessInput(u8 selection) {
  if (JOY_NEW(DPAD_RIGHT)) {
    if (selection < WINDOW_FRAMES_COUNT - 1)
      selection++;
    else
      selection = 0;

    LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
    LoadPalette(GetWindowFrameTilesPal(selection)->pal, 0x70, 0x20);
    sArrowPressed = TRUE;
  }
  if (JOY_NEW(DPAD_LEFT)) {
    if (selection != 0)
      selection--;
    else
      selection = WINDOW_FRAMES_COUNT - 1;

    LoadBgTiles(1, GetWindowFrameTilesPal(selection)->tiles, 0x120, 0x1A2);
    LoadPalette(GetWindowFrameTilesPal(selection)->pal, 0x70, 0x20);
    sArrowPressed = TRUE;
  }
  return selection;
}

static void FrameType_DrawChoices(u8 selection) {
  u8 text[8];
  u8 n = selection + 1;
  u16 i;

  for (i = 0; gText_FrameTypeNumber[i] != EOS && i <= 5; i++)
    text[i] = gText_FrameTypeNumber[i];

  if (n / 10 != 0) {
    text[i] = n / 10 + CHAR_0;
    i++;
    text[i] = n % 10 + CHAR_0;
    i++;
  } else {
    text[i] = n % 10 + CHAR_0;
    i++;
    text[i] = CHAR_SPACER;
    i++;
  }

  text[i] = EOS;

  DrawOptionMenuChoice(gText_FrameType, 104, YPOS_FRAMETYPE, 0);
  DrawOptionMenuChoice(text, 128, YPOS_FRAMETYPE, 1);
}

static u8 ButtonMode_ProcessInput(u8 selection) {
  if (JOY_NEW(DPAD_RIGHT)) {
    if (selection <= 1)
      selection++;
    else
      selection = 0;
    sArrowPressed = TRUE;
  }
  if (JOY_NEW(DPAD_LEFT)) {
    if (selection != 0)
      selection--;
    else
      selection = 2;
    sArrowPressed = TRUE;
  }
  return selection;
}

static void ButtonMode_DrawChoices(u8 selection) {
  u8 styles[3];

  styles[0] = 0;
  styles[1] = 0;
  styles[2] = 0;
  styles[selection] = 1;

  DrawOptionMenuChoice(gText_ButtonTypeNormal, 104, YPOS_BUTTONMODE, styles[0]);
  DrawOptionMenuChoice(gText_ButtonTypeLR, 144, YPOS_BUTTONMODE, styles[1]);
  DrawOptionMenuChoice(gText_ButtonTypeLEqualsA, 168, YPOS_BUTTONMODE,
                       styles[2]);
}

static void DrawHeaderText(void) {
  FillWindowPixelBuffer(WIN_HEADER, 0x11);
  AddTextPrinterParameterized(WIN_HEADER, FONT_NORMAL,
                              gText_MainMenuOption_Copy_MainMenu, 8, 2,
                              TEXT_SKIP_DRAW, NULL);
  CopyWindowToVram(WIN_HEADER, COPYWIN_FULL);
}

static void DrawOptionMenuTexts(void) {
  u8 i;

  FillWindowPixelBuffer(WIN_OPTIONS, 0x11);
  for (i = 0; i < MENUITEM_COUNT; i++)
    AddTextPrinterParameterized(
        WIN_OPTIONS, FONT_NORMAL, sOptionMenuItemsNames[i], 8,
        i * GetFontAttribute(FONT_NORMAL, FONTATTR_MAX_LETTER_HEIGHT) + 2,
        TEXT_SKIP_DRAW, NULL);
  CopyWindowToVram(WIN_OPTIONS, COPYWIN_FULL);
}

#define TILE_TOP_CORNER_L 0x1A2
#define TILE_TOP_EDGE 0x1A3
#define TILE_TOP_CORNER_R 0x1A4
#define TILE_LEFT_EDGE 0x1A5
#define TILE_RIGHT_EDGE 0x1A7
#define TILE_BOT_CORNER_L 0x1A8
#define TILE_BOT_EDGE 0x1A9
#define TILE_BOT_CORNER_R 0x1AA

static void DrawBgWindowFrames(void) {
  FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L, 1, 0, 1, 1, 7);
  FillBgTilemapBufferRect(1, TILE_TOP_EDGE, 2, 0, 27, 1, 7);
  FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28, 0, 1, 1, 7);
  FillBgTilemapBufferRect(1, TILE_LEFT_EDGE, 1, 1, 1, 2, 7);
  FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE, 28, 1, 1, 2, 7);
  FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L, 1, 3, 1, 1, 7);
  FillBgTilemapBufferRect(1, TILE_BOT_EDGE, 2, 3, 27, 1, 7);
  FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28, 3, 1, 1, 7);

  FillBgTilemapBufferRect(1, TILE_TOP_CORNER_L, 1, 4, 1, 1, 7);
  FillBgTilemapBufferRect(1, TILE_TOP_EDGE, 2, 4, 26, 1, 7);
  FillBgTilemapBufferRect(1, TILE_TOP_CORNER_R, 28, 4, 1, 1, 7);
  FillBgTilemapBufferRect(1, TILE_LEFT_EDGE, 1, 5, 1, 18, 7);
  FillBgTilemapBufferRect(1, TILE_RIGHT_EDGE, 28, 5, 1, 18, 7);
  FillBgTilemapBufferRect(1, TILE_BOT_CORNER_L, 1, 19, 1, 1, 7);
  FillBgTilemapBufferRect(1, TILE_BOT_EDGE, 2, 19, 26, 1, 7);
  FillBgTilemapBufferRect(1, TILE_BOT_CORNER_R, 28, 19, 1, 1, 7);

  CopyBgTilemapBufferToVram(1);
}
#endif /* OPTION_MENU_SETTINGS_CORE */
