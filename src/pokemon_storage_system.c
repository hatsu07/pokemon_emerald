/* Batch6902: two ROM-exact multi-Pokemon cursor move wrappers. */
#if defined(B6902_PSS_MULTIMON_DOWN) || defined(B6902_PSS_MULTIMON_UP)
typedef unsigned char B6902_u8;
#if defined(B6902_PSS_MULTIMON_DOWN)
extern int MonPlaceChange_CursorDown(void);
B6902_u8 MultiMonPlaceChange_Down(void)
{
    return MonPlaceChange_CursorDown();
}
#elif defined(B6902_PSS_MULTIMON_UP)
extern int MonPlaceChange_CursorUp(void);
B6902_u8 MultiMonPlaceChange_Up(void)
{
    return MonPlaceChange_CursorUp();
}
#endif
#else
#if !defined(PSS_GET_CURRENT_BOX_OPTION) && !defined(PSS_GET_SAVED_CURSOR_POS) && !defined(PSS_GET_BOX_CURSOR_POSITION) && !defined(PSS_GET_CURSOR_POSITION) && !defined(PSS_GET_MOVING_MON_ORIGINAL_BOX_ID) && !defined(PSS_IS_INIT_BOX_ACTIVE) && !defined(PSS_GET_BOX_TITLE_BASE_X) && !defined(PSS_GET_NUM_PARTY_SPRITES_COMPACTING) && !defined(PSS_GET_MOVING_ITEM) && !defined(B5774_POKEMON_STORAGE_SYSTEM_GETMONICONPRIORITYBYCURSORPOS) && !defined(B5774_POKEMON_STORAGE_SYSTEM_SETCURSORBOXPOSITION)
#include "core/global.h"
#include "pokemon/pokemon_compat.h"
#include "graphics/palette_fade_byte7.h"
#include "graphics/oam_data_u32.h"
#include "graphics/sprite_palette_u16.h"
#include "graphics/sprite_sheet.h"


#define POKEMON_STORAGE_BOX_CAPACITY 30
#define BOX_MON_DATA_SPECIES 11

u32 GetBoxMonDataAt(u8 boxId, u8 monPosition, s32 field);
u32 GetMonData(struct PokemonCompat *mon, s32 field);
u8 *StringCopy(u8 *dest, const u8 *src);
void CpuSet(const void *src, void *dest, u32 control);
#define REG_BASE (0x4 << 24)
#define BG_VRAM ((void *)(0x6 << 24))
#define OBJ_VRAM0 ((0x6 << 24) + 0x10000)
#define REG_ADDR_DMA3 (REG_BASE + 0xD4)
#define CPU_SET_SRC_FIXED (1 << 24)
#define CPU_SET_32BIT (1 << 26)
#define CPU_FILL_32(size) (CPU_SET_SRC_FIXED | CPU_SET_32BIT | ((size) / 4))
#define DMA_ENABLE (1 << 15)
#define DMA_START_NOW (0 << 12)
#define DMA_16BIT (0 << 10)
#define DMA_SRC_FIXED (2 << 7)
#define DMA_DEST_INC (0 << 5)
#define MAX_DMA_BLOCK_SIZE 0x1000

#define DmaSetUnchecked(dmaNum, src, dest, control)                            \
  {                                                                            \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA##dmaNum;                              \
    dmaRegs[0] = (vu32)(src);                                                  \
    dmaRegs[1] = (vu32)(dest);                                                 \
    dmaRegs[2] = (vu32)(control);                                              \
    dmaRegs[2];                                                                \
  }

#define DmaSet(dmaNum, src, dest, control)                                     \
  DmaSetUnchecked(dmaNum, src, dest, control)

#define DMA_FILL_UNCHECKED(dmaNum, value, dest, size, bit)                     \
  {                                                                            \
    vu##bit tmp = (vu##bit)(value);                                            \
    DmaSet(dmaNum, &tmp, dest,                                                 \
           (DMA_ENABLE | DMA_START_NOW | DMA_##bit##BIT | DMA_SRC_FIXED |      \
            DMA_DEST_INC)                                                      \
                   << 16 |                                                     \
               ((size) / (bit / 8)));                                          \
  }

#define DmaFill16(dmaNum, value, dest, size)                                   \
  DMA_FILL_UNCHECKED(dmaNum, value, dest, size, 16)

#define Dma3FillLarge_(value, dest, size, bit)                                 \
  {                                                                            \
    void *_dest = dest;                                                        \
    u32 _size = size;                                                          \
    while (1) {                                                                \
      if (_size <= MAX_DMA_BLOCK_SIZE) {                                       \
        DmaFill##bit(3, value, _dest, _size);                                  \
        break;                                                                 \
      }                                                                        \
      DmaFill##bit(3, value, _dest, MAX_DMA_BLOCK_SIZE);                       \
      _dest += MAX_DMA_BLOCK_SIZE;                                             \
      _size -= MAX_DMA_BLOCK_SIZE;                                             \
    }                                                                          \
  }

#define Dma3FillLarge16_(value, dest, size)                                    \
  Dma3FillLarge_(value, dest, size, 16)

#if !defined(POKEMON_STORAGE_TRANSFER_TAIL_MODE) && !defined(POKEMON_STORAGE_TILEMAPUTIL_TAIL_MODE) && !defined(POKEMON_STORAGE_TILEMAPUTIL_SETUP_MODE) && !defined(POKEMON_STORAGE_WALDA_MODE) && !defined(POKEMON_STORAGE_GENERAL_UTILITY_MODE) && !defined(POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_MODE) && !defined(POKEMON_STORAGE_BOXMON_MUTATION_MODE) && !defined(POKEMON_STORAGE_DATA_ACCESSORS_MODE) && !defined(POKEMON_STORAGE_ITEM_ICON_CALLBACKS_MODE) && !defined(POKEMON_STORAGE_ITEM_INFO_HELPERS_MODE)
struct StoragePcTask {
  void (*func)(u8);
  u8 isActive;
  u8 prev;
  u8 next;
  u8 priority;
  s16 data[16];
};

struct StoragePcMainInput {
  u8 filler00[0x0C];
  void (*vblankCallback)(void);
  u8 filler10[0x1E];
  u16 newKeys;
};


struct StoragePcMenuText {
  const u8 *text;
  const u8 *desc;
};

extern struct StoragePcTask gTasks[];
extern struct StoragePcMainInput gMain;
extern struct PaletteFadeByte7 gPaletteFade;
extern const struct StoragePcMenuText gPokemonStorageMainMenuTexts[];
extern const u8 gText_JustOnePkmn[];
extern const u8 gText_PartyFull[];

void CreatePokemonStorageMainMenu(u8 whichMenu, s16 *windowIdPtr);
void LoadMessageBoxAndBorderGfx(void);
void ClearDialogWindowAndFrame(u8 windowId, u8 copyToVram);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void AddTextPrinterParameterized2(u8 windowId, u8 fontId, const u8 *str,
                                  u8 speed, void *callback, u8 fgColor,
                                  u8 bgColor, u8 shadowColor);
void CopyWindowToVram(u8 windowId, u8 mode);
u8 IsWeatherNotFadingIn(void);
s8 Menu_ProcessInput(void);
void DrawStdWindowFrame(u8 windowId, u8 copyToVram);
#include "script.h"
void RemoveWindow(u8 windowId);
void DestroyTask(u8 taskId);
void FadeScreen(u8 mode, s8 delay);
void Menu_MoveCursor(s8 cursorDelta);
u8 Menu_GetCursorPos(void);
void CleanupOverworldWindowsAndTilemaps(void);
void Cb2_EnterPSS(u8 mode);
u8 CreateTask(void (*func)(u8), u8 priority);
#include "script.h"
void SetVBlankCallback(void (*callback)(void));
void pal_fill_black(void);
extern const u8 gPokemonStorageMainMenuWindowTemplate[];
u32 AddWindow(const void *template);
void ClearStdWindowAndFrame(u8 windowId, u8 copyToVram);
u32 GetFontAttribute(u8 fontId, u8 attributeId);
void PrintTextArray(u8 windowId, u8 fontId, u8 x, u8 y, u8 lineSpacing,
                    u8 count, const struct StoragePcMenuText *texts);
void InitMenuNormal(u8 windowId, u8 fontId, u8 left, u8 top, u8 cursorHeight,
                    u8 itemCount, u8 initialCursorPos);
u32 GetBoxMonData(void *boxMon, s32 field);
void SetCurrentBox(u8 boxId);
void ZeroBoxMonAt(u8 boxId, u8 monPosition);
u8 *GetBoxNamePtr(u8 boxId);
u8 *ConvertIntToDecimalStringN(u8 *dst, s32 value, u8 mode, u8 n);
void SetBoxWallpaper(u8 boxId, u8 wallpaperId);
void ResetWaldaWallpaper(void);
extern const u8 gText_Box[];



struct StorageChooseBoxMenu {
  struct Sprite *menuSprite;
  struct Sprite *menuSideSprites[4];
  u32 unused1[3];
  struct Sprite *arrowSprites[2];
  u8 unused2[0x214];
  u32 loadedPalette;
  u16 tileTag;
  u16 paletteTag;
  u8 curBox;
  u8 unused3;
  u8 subpriority;
};

u8 LoadSpritePalette();
void LoadSpriteSheets();
void FreeSpritePaletteByTag(u16 tag);
void FreeSpriteTilesByTag(u16 tag);
void ChooseBoxMenu_CreateSprites(u8 curBox);
void ChooseBoxMenu_DestroySprites(void);
void ChooseBoxMenu_MoveLeft(void);
void ChooseBoxMenu_MoveRight(void);
void PlaySE(u16 songNum);
struct StorageMainKeyState {
  u8 filler[0x2E];
  u16 newKeys;
};
#define STORAGE_MAIN_KEY_STATE (*(struct StorageMainKeyState *)&gMain)
void *memset();

extern const u16 sChooseBoxMenu_Pal[];
extern const u8 sChooseBoxMenuCenter_Gfx[];
extern const u8 sChooseBoxMenuSides_Gfx[];
extern struct StorageChooseBoxMenu *sChooseBoxMenu;
#define TOTAL_BOXES_COUNT 14
#define IN_BOX_COUNT 30
#define MAX_DEFAULT_WALLPAPER 3
#define STR_CONV_MODE_LEFT_ALIGN 0
u8 GetCurrentBoxOption(void);
void SetMainCallback2(void (*callback)(void));
void CB2_ReturnToField(void);
extern void (*gFieldCallback)(void);
extern u8 sStoragePcPreviousOption;

#define STORAGE_PC_STATE_LOAD 0
#define STORAGE_PC_STATE_FADE_IN 1
#define STORAGE_PC_STATE_HANDLE_INPUT 2
#define STORAGE_PC_STATE_ERROR_MSG 3
#define STORAGE_PC_STATE_ENTER_PC 4

#define STORAGE_PC_OPTION_WITHDRAW 0
#define STORAGE_PC_OPTION_DEPOSIT 1
#define STORAGE_PC_OPTION_MOVE_ITEMS 3
#define STORAGE_PC_OPTION_EXIT 4
#define STORAGE_PC_OPTIONS_COUNT 5

#define STORAGE_PC_MENU_NOTHING_CHOSEN (-2)
#define STORAGE_PC_MENU_B_PRESSED (-1)

#define STORAGE_PC_A_BUTTON 0x0001
#define STORAGE_PC_B_BUTTON 0x0002
#define STORAGE_PC_DPAD_UP 0x0040
#define STORAGE_PC_DPAD_DOWN 0x0080
#define STORAGE_PC_PARTY_SIZE 6

#define STORAGE_PC_JOY_NEW(keys) (gMain.newKeys & (keys))

#define tState data[0]
#define tSelectedOption data[1]
#define tInput data[2]
#define tNextOption data[3]
#define tWindowId data[15]

extern struct PokemonCompat gPlayerParty[6];
extern u16 gSpecialVar_0x8004;

u8 CountMonsInBox(u8 boxId) {
  u16 i;
  u16 count;

  for (i = 0, count = 0; i < POKEMON_STORAGE_BOX_CAPACITY; i++) {
    if (GetBoxMonDataAt(boxId, i, BOX_MON_DATA_SPECIES) != 0)
      count++;
  }

  return count;
}

s16 GetFirstFreeBoxSpot(u8 boxId) {
  u16 i;

  for (i = 0; i < POKEMON_STORAGE_BOX_CAPACITY; i++) {
    if (GetBoxMonDataAt(boxId, i, BOX_MON_DATA_SPECIES) == 0)
      return i;
  }

  return -1;
}

u8 CountPartyNonEggMons(void) {
  u16 i;
  u16 count;

  for (i = 0, count = 0; i < 6; i++) {
    struct PokemonCompat *mon = &gPlayerParty[i];

    if (GetMonData(mon, 11) != 0 && GetMonData(mon, 45) == 0)
      count++;
  }

  return count;
}

u8 CountPartyAliveNonEggMonsExcept(u8 ignoredSlot) {
  u16 i;
  u16 count;

  for (i = 0, count = 0; i < 6; i++) {
    if (i != ignoredSlot) {
      struct PokemonCompat *mon = &gPlayerParty[i];

      if (GetMonData(mon, 11) != 0 && GetMonData(mon, 45) == 0 &&
          GetMonData(mon, 57) != 0)
        count++;
    }
  }

  return count;
}

u8 CountPartyAliveNonEggMons_IgnoreVar0x8004Slot(void) {
  return CountPartyAliveNonEggMonsExcept((u8)gSpecialVar_0x8004);
}

u8 CountPartyMons(void) {
  u16 i;
  u16 count;

  for (i = 0, count = 0; i < 6; i++) {
    if (GetMonData(&gPlayerParty[i], 11) != 0)
      count++;
  }

  return count;
}

u8 *StringCopyAndFillWithSpaces(u8 *dest, const u8 *src, u16 width) {
  u8 *str;

  str = StringCopy(dest, src);
  dest += width;
  while (str < dest)
    *str++ = 0;

  *str = 0xFF;
  return str;
}

void UnusedWriteRectCpu(u16 *dest, u16 dest_left, u16 dest_top, const u16 *src,
                        u16 src_left, u16 src_top, u16 dest_width,
                        u16 dest_height, u16 src_width) {
  u16 i;

  dest_width *= 2;
  dest += dest_top * 0x20 + dest_left;
  src += src_top * src_width + src_left;
  for (i = 0; i < dest_height; i++) {
    CpuSet(src, dest, dest_width / 2);
    dest += 0x20;
    src += src_width;
  }
}

void UnusedWriteRectDma(u16 *dest, u16 dest_left, u16 dest_top, u16 width,
                        u16 height) {
  u16 i;

  dest += dest_top * 0x20 + dest_left;
  width *= 2;
  for (i = 0; i < height; dest += 0x20, i++)
    Dma3FillLarge16_(0, dest, width);
}

void Task_PokemonStorageSystemPC(u8 taskId) {
  struct StoragePcTask *task = &gTasks[taskId];

  switch (task->tState) {
  case STORAGE_PC_STATE_LOAD:
    CreatePokemonStorageMainMenu(task->tSelectedOption, &task->tWindowId);
    LoadMessageBoxAndBorderGfx();
    ClearDialogWindowAndFrame(0, 0);
    FillWindowPixelBuffer(0, 0x11);
    AddTextPrinterParameterized2(
        0, 1, gPokemonStorageMainMenuTexts[task->tSelectedOption].desc, 0xFF, 0,
        2, 1, 3);
    CopyWindowToVram(0, 3);
    CopyWindowToVram(task->tWindowId, 3);
    task->tState++;
    break;

  case STORAGE_PC_STATE_FADE_IN:
    if (IsWeatherNotFadingIn())
      task->tState++;
    break;

  case STORAGE_PC_STATE_HANDLE_INPUT:
    task->tInput = Menu_ProcessInput();
    switch (task->tInput) {
    case STORAGE_PC_MENU_NOTHING_CHOSEN:
      task->tNextOption = task->tSelectedOption;
      if (STORAGE_PC_JOY_NEW(STORAGE_PC_DPAD_UP) && --task->tNextOption < 0)
        task->tNextOption = STORAGE_PC_OPTIONS_COUNT - 1;
      if (STORAGE_PC_JOY_NEW(STORAGE_PC_DPAD_DOWN) &&
          ++task->tNextOption > STORAGE_PC_OPTIONS_COUNT - 1)
        task->tNextOption = 0;

      if (task->tSelectedOption != task->tNextOption) {
        task->tSelectedOption = task->tNextOption;
        FillWindowPixelBuffer(0, 0x11);
        AddTextPrinterParameterized2(
            0, 1, gPokemonStorageMainMenuTexts[task->tSelectedOption].desc, 0,
            0, 2, 1, 3);
      }
      break;

    case STORAGE_PC_MENU_B_PRESSED:
    case STORAGE_PC_OPTION_EXIT:
      DrawStdWindowFrame(task->tWindowId, 1);
      ScriptContext2_Disable();
      EnableBothScriptContexts();
      RemoveWindow(task->tWindowId);
      DestroyTask(taskId);
      break;

    default:
      if (task->tInput == STORAGE_PC_OPTION_WITHDRAW &&
          CountPartyMons() == STORAGE_PC_PARTY_SIZE) {
        FillWindowPixelBuffer(0, 0x11);
        AddTextPrinterParameterized2(0, 1, gText_PartyFull, 0, 0, 2, 1, 3);
        task->tState = STORAGE_PC_STATE_ERROR_MSG;
      } else if (task->tInput == STORAGE_PC_OPTION_DEPOSIT &&
                 CountPartyMons() == 1) {
        FillWindowPixelBuffer(0, 0x11);
        AddTextPrinterParameterized2(0, 1, gText_JustOnePkmn, 0, 0, 2, 1, 3);
        task->tState = STORAGE_PC_STATE_ERROR_MSG;
      } else {
        FadeScreen(1, 0);
        task->tState = STORAGE_PC_STATE_ENTER_PC;
      }
      break;
    }
    break;

  case STORAGE_PC_STATE_ERROR_MSG:
    if (STORAGE_PC_JOY_NEW(STORAGE_PC_A_BUTTON | STORAGE_PC_B_BUTTON)) {
      FillWindowPixelBuffer(0, 0x11);
      AddTextPrinterParameterized2(
          0, 1, gPokemonStorageMainMenuTexts[task->tSelectedOption].desc, 0, 0,
          2, 1, 3);
      task->tState = STORAGE_PC_STATE_HANDLE_INPUT;
    } else if (STORAGE_PC_JOY_NEW(STORAGE_PC_DPAD_UP)) {
      if (--task->tSelectedOption < 0)
        task->tSelectedOption = STORAGE_PC_OPTIONS_COUNT - 1;
      Menu_MoveCursor(-1);
      task->tSelectedOption = Menu_GetCursorPos();
      FillWindowPixelBuffer(0, 0x11);
      AddTextPrinterParameterized2(
          0, 1, gPokemonStorageMainMenuTexts[task->tSelectedOption].desc, 0, 0,
          2, 1, 3);
      task->tState = STORAGE_PC_STATE_HANDLE_INPUT;
    } else if (STORAGE_PC_JOY_NEW(STORAGE_PC_DPAD_DOWN)) {
      if (++task->tSelectedOption > STORAGE_PC_OPTION_MOVE_ITEMS)
        task->tSelectedOption = 0;
      Menu_MoveCursor(1);
      task->tSelectedOption = Menu_GetCursorPos();
      FillWindowPixelBuffer(0, 0x11);
      AddTextPrinterParameterized2(
          0, 1, gPokemonStorageMainMenuTexts[task->tSelectedOption].desc, 0, 0,
          2, 1, 3);
      task->tState = STORAGE_PC_STATE_HANDLE_INPUT;
    }
    break;

  case STORAGE_PC_STATE_ENTER_PC:
    if (!(gPaletteFade.byte7 & 0x80)) {
      CleanupOverworldWindowsAndTilemaps();
      Cb2_EnterPSS(task->tInput);
      RemoveWindow(task->tWindowId);
      DestroyTask(taskId);
    }
    break;
  }
}

#undef tState
#undef tSelectedOption
#undef tInput
#undef tNextOption
#undef tWindowId

void ShowPokemonStorageSystemPC(void) {
  u8 taskId = CreateTask(Task_PokemonStorageSystemPC, 0x50);

  gTasks[taskId].data[0] = 0;
  gTasks[taskId].data[1] = 0;
  ScriptContext2_Enable();
}

void FieldCb_ReturnToPcMenu(void) {
  void (*savedVBlankCallback)(void);
  void (*taskFunc)(u8);
  u8 taskId;

  savedVBlankCallback = gMain.vblankCallback;
  SetVBlankCallback(0);
  taskFunc = Task_PokemonStorageSystemPC;
  taskId = CreateTask(taskFunc, 0x50);
  gTasks[taskId].data[0] = 0;
  gTasks[taskId].data[1] = sStoragePcPreviousOption;
  taskFunc(taskId);
  SetVBlankCallback(savedVBlankCallback);
  pal_fill_black();
}

void CreatePokemonStorageMainMenu(u8 whichMenu, s16 *windowIdPtr) {
  u16 windowId;
  u8 windowId8;
  u8 fontAttr;

  windowId = AddWindow(gPokemonStorageMainMenuWindowTemplate);
  windowId8 = windowId;
  ClearStdWindowAndFrame(windowId8, 0);
  fontAttr = GetFontAttribute(1, 0);
  PrintTextArray(windowId8, 1, fontAttr, 2, 0x10, 5,
                 gPokemonStorageMainMenuTexts);
  InitMenuNormal(windowId8, 1, 0, 2, 0x10, 5, whichMenu);
  *windowIdPtr = windowId;
}

void Cb2_ExitPSS(void) {
  sStoragePcPreviousOption = GetCurrentBoxOption();
  gFieldCallback = FieldCb_ReturnToPcMenu;
  SetMainCallback2(CB2_ReturnToField);
}

struct StorageSystemBoxMonRaw {
  u8 raw[80];
};

s16 StorageSystemGetNextMonIndex(struct StorageSystemBoxMonRaw *box,
                                 s8 startIdx, u8 stopIdx, u8 mode) {
  s16 i;
  s16 direction;

  if (mode == 0 || mode == 1)
    direction = 1;
  else
    direction = -1;

  if (mode == 1 || mode == 3) {
    for (i = startIdx + direction; i >= 0 && i <= stopIdx; i += direction) {
      if (GetBoxMonData(box + i, 11) != 0)
        return i;
    }
  } else {
    for (i = startIdx + direction; i >= 0 && i <= stopIdx; i += direction) {
      if (GetBoxMonData(box + i, 11) != 0 && GetBoxMonData(box + i, 45) == 0)
        return i;
    }
  }

  return -1;
}

void ResetPokemonStorageSystem(void) {
  u16 boxId, boxPosition;

  SetCurrentBox(0);
  for (boxId = 0; boxId < TOTAL_BOXES_COUNT; boxId++) {
    for (boxPosition = 0; boxPosition < IN_BOX_COUNT; boxPosition++)
      ZeroBoxMonAt(boxId, boxPosition);
  }

  for (boxId = 0; boxId < TOTAL_BOXES_COUNT; boxId++) {
    u8 *dest = StringCopy(GetBoxNamePtr(boxId), gText_Box);
    ConvertIntToDecimalStringN(dest, boxId + 1, STR_CONV_MODE_LEFT_ALIGN, 2);
  }

  for (boxId = 0; boxId < TOTAL_BOXES_COUNT; boxId++)
    SetBoxWallpaper(boxId, boxId % (MAX_DEFAULT_WALLPAPER + 1));

  ResetWaldaWallpaper();
}

void LoadChooseBoxMenuGfx(struct StorageChooseBoxMenu *menu, u16 tileTag,
                          u16 palTag, u8 subpriority, u32 loadPal) {
  struct SpritePalette palette = {sChooseBoxMenu_Pal,
                                                      palTag};
  struct SpriteSheet sheets[] = {
      {sChooseBoxMenuCenter_Gfx, 0x800, tileTag},
      {sChooseBoxMenuSides_Gfx, 0x180, tileTag + 1},
      {}};

  if (loadPal)
    LoadSpritePalette(&palette);

  LoadSpriteSheets(sheets);
  sChooseBoxMenu = menu;
  menu->tileTag = tileTag;
  menu->paletteTag = palTag;
  menu->subpriority = subpriority;
  menu->loadedPalette = loadPal;
}

void FreeChooseBoxMenu(void) {
  if (sChooseBoxMenu->loadedPalette)
    FreeSpritePaletteByTag(sChooseBoxMenu->paletteTag);

  FreeSpriteTilesByTag(sChooseBoxMenu->tileTag);
  FreeSpriteTilesByTag(sChooseBoxMenu->tileTag + 1);
}

void CreateChooseBoxMenuSprites(u8 curBox) {
  ChooseBoxMenu_CreateSprites(curBox);
}

void DestroyChooseBoxMenuSprites(void) { ChooseBoxMenu_DestroySprites(); }

u8 HandleBoxChooseSelectionInput(void) {
  if (STORAGE_MAIN_KEY_STATE.newKeys & 2) {
    PlaySE(5);
    return 201;
  }
  if (STORAGE_MAIN_KEY_STATE.newKeys & 1) {
    PlaySE(5);
    return sChooseBoxMenu->curBox;
  }
  if (STORAGE_MAIN_KEY_STATE.newKeys & 0x20) {
    PlaySE(5);
    ChooseBoxMenu_MoveLeft();
  } else if (STORAGE_MAIN_KEY_STATE.newKeys & 0x10) {
    PlaySE(5);
    ChooseBoxMenu_MoveRight();
  }

  return 200;
}

#undef STORAGE_MAIN_KEY_STATE


struct StorageChooseBoxSprite;
typedef void (*StorageChooseBoxSpriteCallback)(struct StorageChooseBoxSprite *);

struct StorageChooseBoxSpriteTemplate {
  u16 tileTag;
  u16 paletteTag;
  const struct OamData *oam;
  const void *anims;
  const void *images;
  const void *affineAnims;
  StorageChooseBoxSpriteCallback callback;
};

struct StorageChooseBoxSprite {
  struct OamData oam;
  const void *anims;
  const void *images;
  const void *affineAnims;
  const void *template;
  const void *subspriteTables;
  StorageChooseBoxSpriteCallback callback;
  s16 x;
  s16 y;
  s16 x2;
  s16 y2;
  s8 centerToCornerVecX;
  s8 centerToCornerVecY;
  u8 animNum;
  u8 animCmdIndex;
  u8 animFlags;
  u8 animLoopCounter;
  s16 data[8];
  u16 flags;
  u16 sheetTileStart;
  u8 subspriteInfo;
  u8 subpriority;
};

extern struct StorageChooseBoxSprite gSprites[];
extern const void *gDummySpriteAnimTable[];
extern const void *gDummySpriteAffineAnimTable[];
extern const void *gPokemonStorageAnims_ChooseBoxMenu[];
u8 CreateSprite(const void *template, s16 x, s16 y, u8 subpriority);
void StartSpriteAnim(void *sprite, u8 animNum);
void DestroySprite(void *sprite);
void SpriteCallbackDummy(struct StorageChooseBoxSprite *sprite);
void SpriteCB_ChooseBoxArrow(struct StorageChooseBoxSprite *sprite);
struct Sprite *CreateChooseBoxArrows(u16 x, u16 y, u8 animId, u8 priority,
                                     u8 subpriority);
void PrintChooseBoxMenuInfo(void);
void RenderChooseBoxMenuInfoToTiles(u8 *text, u16 x, u16 y);
extern const u8 sText_OutOf30[];

void ChooseBoxMenu_CreateSprites(u8 curBox) {
  u16 i;
  u8 spriteId;
  struct StorageChooseBoxSpriteTemplate template;
  struct OamData oamData = {};

  oamData.size = 3;
  oamData.paletteNum = 1;
  template =
      (struct StorageChooseBoxSpriteTemplate){0,
                                              0,
                                              &oamData,
                                              gDummySpriteAnimTable,
                                              0,
                                              gDummySpriteAffineAnimTable,
                                              SpriteCallbackDummy};
  {
    u8 outOf30[4];
    memcpy(outOf30, sText_OutOf30, 4);

    sChooseBoxMenu->curBox = curBox;
    template.tileTag = sChooseBoxMenu->tileTag;
    template.paletteTag = sChooseBoxMenu->paletteTag;

    spriteId = CreateSprite(&template, 160, 96, 0);
    sChooseBoxMenu->menuSprite = (struct Sprite *)&gSprites[spriteId];

    oamData.shape = 2;
    oamData.size = 1;
    template.tileTag = sChooseBoxMenu->tileTag + 1;
    template.anims = gPokemonStorageAnims_ChooseBoxMenu;

    for (i = 0; i < 4; i++) {
      u16 anim;
      spriteId = CreateSprite(&template, 124, 80, sChooseBoxMenu->subpriority);
      sChooseBoxMenu->menuSideSprites[i] = (struct Sprite *)&gSprites[spriteId];
      anim = 0;
      if (i & 2) {
        ((struct StorageChooseBoxSprite *)sChooseBoxMenu->menuSideSprites[i])
            ->x = 196;
        anim = 2;
      }
      if (i & 1) {
        ((struct StorageChooseBoxSprite *)sChooseBoxMenu->menuSideSprites[i])
            ->y = 112;
        ((struct StorageChooseBoxSprite *)sChooseBoxMenu->menuSideSprites[i])
            ->oam.size = 0;
        anim++;
      }
      StartSpriteAnim(sChooseBoxMenu->menuSideSprites[i], anim);
    }

    for (i = 0; i < 2; i++) {
      sChooseBoxMenu->arrowSprites[i] = CreateChooseBoxArrows(
          72 * i + 124, 88, i, 0, sChooseBoxMenu->subpriority);
      if (sChooseBoxMenu->arrowSprites[i] != 0) {
        ((struct StorageChooseBoxSprite *)sChooseBoxMenu->arrowSprites[i])
            ->data[0] = (i == 0 ? -1 : 1);
        ((struct StorageChooseBoxSprite *)sChooseBoxMenu->arrowSprites[i])
            ->callback = SpriteCB_ChooseBoxArrow;
      }
    }

    PrintChooseBoxMenuInfo();
    RenderChooseBoxMenuInfoToTiles(outOf30, 5, 3);
  }
}

void ChooseBoxMenu_DestroySprites(void) {
  u16 i;
  if (sChooseBoxMenu->menuSprite != 0) {
    DestroySprite(sChooseBoxMenu->menuSprite);
    sChooseBoxMenu->menuSprite = 0;
  }
  for (i = 0; i < 4; i++) {
    if (sChooseBoxMenu->menuSideSprites[i] != 0) {
      DestroySprite(sChooseBoxMenu->menuSideSprites[i]);
      sChooseBoxMenu->menuSideSprites[i] = 0;
    }
  }
  for (i = 0; i < 2; i++) {
    if (sChooseBoxMenu->arrowSprites[i] != 0)
      DestroySprite(sChooseBoxMenu->arrowSprites[i]);
  }
}

void ChooseBoxMenu_MoveRight(void) {
  if (++sChooseBoxMenu->curBox >= 14)
    sChooseBoxMenu->curBox = 0;
  PrintChooseBoxMenuInfo();
}

void ChooseBoxMenu_MoveLeft(void) {
  sChooseBoxMenu->curBox =
      (sChooseBoxMenu->curBox == 0 ? 13 : sChooseBoxMenu->curBox - 1);
  PrintChooseBoxMenuInfo();
}

u16 GetSpriteTileStartByTag(u16 tag);
void RenderFrontierPassTextToTiles(const u8 *text, void *dest, u32 size,
                                   u8 fontId, u8 fg, u8 bg, void *buffer);
void LoadOam(void);
void ProcessSpriteCopyRequests(void);
void PokemonStorageTransferUtil_Run(void);
void TransferPlttBuffer(void);
void SetGpuReg(u8 regOffset, u16 value);
void RunTasks(void);
void do_scheduled_bg_tilemap_copies_to_vram(void);
void ScrollBackground(void);
void UpdateCloseBoxButtonFlash(void);
void AnimateSprites(void);
void BuildOamBuffer(void);
void ResetTasks(void);
void *Alloc(u32 size);
u8 StorageGetCurrentBox(void);
void Cb_InitPSS(u8 taskId);

#define STORAGE_CHOOSE_RAW ((u8 *)sChooseBoxMenu)
#define STORAGE_CHOOSE_TEXT (STORAGE_CHOOSE_RAW + 0x228)

void PrintChooseBoxMenuInfo(void) {
  u8 count;
  u8 *dst;

  count = CountMonsInBox(sChooseBoxMenu->curBox);
  dst = StringCopy(STORAGE_CHOOSE_TEXT, GetBoxNamePtr(sChooseBoxMenu->curBox));
  while (dst < STORAGE_CHOOSE_RAW + 0x230)
    *dst++ = 0;
  *dst = 0xFF;

  RenderChooseBoxMenuInfoToTiles(STORAGE_CHOOSE_TEXT, 0, 1);
  ConvertIntToDecimalStringN(STORAGE_CHOOSE_TEXT, count, 1, 2);
  RenderChooseBoxMenuInfoToTiles(STORAGE_CHOOSE_TEXT, 3, 3);
}

#undef STORAGE_CHOOSE_RAW
#undef STORAGE_CHOOSE_TEXT

extern struct StoragePSSMainData *sPSSData;
#define STORAGE_CHOOSE_RAW ((u8 *)sChooseBoxMenu)

void RenderChooseBoxMenuInfoToTiles(u8 *text, u16 x, u16 y) {
  RenderFrontierPassTextToTiles(
      text,
      (void *)(OBJ_VRAM0 +
               ((u32)GetSpriteTileStartByTag(sChooseBoxMenu->tileTag) << 5) +
               ((u32)y << 8) + ((u32)x << 5)),
      0x100, 4, 15, 14, STORAGE_CHOOSE_RAW + 0x28);
}

void SpriteCB_ChooseBoxArrow(struct StorageChooseBoxSprite *sprite) {
  if (++sprite->data[1] > 3) {
    sprite->data[1] = 0;
    sprite->x2 += sprite->data[0];
    if (++sprite->data[2] > 5) {
      sprite->data[2] = 0;
      sprite->x2 = 0;
    }
  }
}

void VblankCb_PSS(void) {
  LoadOam();
  ProcessSpriteCopyRequests();
  PokemonStorageTransferUtil_Run();
  TransferPlttBuffer();
  SetGpuReg(0x18, *(u16 *)((u8 *)sPSSData + 0x2CC));
}

void Cb2_PSS(void) {
  RunTasks();
  do_scheduled_bg_tilemap_copies_to_vram();
  ScrollBackground();
  UpdateCloseBoxButtonFlash();
  AnimateSprites();
  BuildOamBuffer();
}

#undef STORAGE_CHOOSE_RAW

void ResetPaletteFade(void);
void ResetSpriteData(void);
void FreeSpriteTileRanges(void);
void FreeAllSpritePalettes(void);
void ClearDma3Requests(void);
void PokemonStorageTransferUtil_Init();
void clear_scheduled_bg_copies_to_vram(void);
void TilemapUtil_Init();
void TilemapUtil_SetMap();
void TilemapUtil_SetPos();
void ClearSavedCursorPos(void);

struct StoragePSSMainData {
  u8 state;
  u8 boxOption;
  u8 filler2;
  u8 isReopening;
  u8 taskId;
  u8 filler5[3];
  u8 unkUtil[8];
  u8 unkUtilData[8];
  u8 filler18[0x2AF];
  u8 closeBoxFlashing;
  u8 closeBoxFlashTimer;
  u8 closeBoxFlashState;
  s16 newCurrBoxId;
  u16 bg2_X;
  u8 filler2CE[0xA18];
  u16 displayMonItemId;
  u16 displayUnusedVar;
  u8 setMosaic;
  u8 fillerCEB[2];
  u8 displayMonIsEgg;
  u8 fillerCEE[0xB6];
  u16 markMenuBaseTileTag;
  u16 markMenuBasePaletteTag;
  u8 fillerDA8[0x551C];
};
typedef char StoragePSSMainDataSizeCheck
    [sizeof(struct StoragePSSMainData) == 0x62C4 ? 1 : -1];

extern u8 sInPartyMenu;
extern u8 sCurrentBoxOption;
extern u8 sDepositBoxId;
extern u8 sLastUsedBox;
extern u16 sMovingItemId;
extern u16 gReservedSpriteTileCount;
extern u16 gKeyRepeatStartDelay;
extern const u16 sPkmnData_Tilemap[];

#define STORAGE_HW_02021AB6 gReservedSpriteTileCount
#define STORAGE_HW_03002350 gKeyRepeatStartDelay

struct StorageTaskFuncOnly {
  void (*func)(u8);
  u8 filler[36];
};
#define STORAGE_TASKS ((struct StorageTaskFuncOnly *)0x03005B60)

void Cb2_EnterPSS(u8 boxOption) {
  ResetTasks();
  sCurrentBoxOption = boxOption;
  sPSSData = Alloc(sizeof(*sPSSData));

  if (sPSSData == 0) {
    SetMainCallback2(Cb2_ExitPSS);
  } else {
    sPSSData->boxOption = boxOption;
    sPSSData->isReopening = 0;
    sMovingItemId = 0;
    sPSSData->state = 0;
    sPSSData->taskId = CreateTask(Cb_InitPSS, 3);
    sLastUsedBox = StorageGetCurrentBox();
    SetMainCallback2(Cb2_PSS);
  }
}

void Cb2_ReturnToPSS(void) {
  ResetTasks();
  sPSSData = Alloc(sizeof(*sPSSData));

  if (sPSSData == 0) {
    SetMainCallback2(Cb2_ExitPSS);
  } else {
    sPSSData->boxOption = sCurrentBoxOption;
    sPSSData->isReopening = 1;
    sPSSData->state = 0;
    sPSSData->taskId = CreateTask(Cb_InitPSS, 3);
    SetMainCallback2(Cb2_PSS);
  }
}

void ResetAllBgCoords(void) {
  SetGpuReg(0x10, 0);
  SetGpuReg(0x12, 0);
  SetGpuReg(0x14, 0);
  SetGpuReg(0x16, 0);
  SetGpuReg(0x18, 0);
  SetGpuReg(0x1A, 0);
  SetGpuReg(0x1C, 0);
  SetGpuReg(0x1E, 0);
}

#undef STORAGE_HW_02021AB6
#undef STORAGE_HW_03002350
#undef STORAGE_TASKS

void ResetForPokeStorage(void) {
  ResetPaletteFade();
  ResetSpriteData();
  FreeSpriteTileRanges();
  FreeAllSpritePalettes();
  ClearDma3Requests();

  gReservedSpriteTileCount = 0x280;

  PokemonStorageTransferUtil_Init(&sPSSData->unkUtil, sPSSData->unkUtilData, 8);

  gKeyRepeatStartDelay = 20;

  clear_scheduled_bg_copies_to_vram();
  TilemapUtil_Init(3);
  TilemapUtil_SetMap(0, 1, sPkmnData_Tilemap, 8, 4);
  TilemapUtil_SetPos(0, 1, 0);

  sPSSData->closeBoxFlashing = 0;
}

void InitStartingPosData(void) {
  ClearSavedCursorPos();
  sInPartyMenu = (sPSSData->boxOption == 1);
  sDepositBoxId = 0;
}

void SetMonIconTransparency(void) {
  if (sPSSData->boxOption == 3) {
    SetGpuReg(0x50, 0x3F00);
    SetGpuReg(0x52, 0x0B07);
  }

  SetGpuReg(0, 0x1F40);
}

void SetPSSCallback(void (*callback)(u8)) {
  gTasks[sPSSData->taskId].func = callback;
  sPSSData->state = 0;
}

u8 InitPSSWindows();
u8 MultiMove_Init();
u8 IsInitBoxActive();
u8 IsComputerScreenOpenEffectActive();
u8 UpdatePaletteFade();
u8 IsDma3ManagerBusyWithBgCopy();
void LoadSavedMovingMon();
void SetSelectionAfterSummaryScreen();
void GiveChosenBagItem();
void LoadPSSMenuGfx();
void LoadWaveformSpritePalette();
void PutWindowTilemap();
void ClearWindowTilemap();
void LoadUserWindowBorderGfx();
void InitMonIconFields();
void InitCursor();
void InitCursorOnReopen();
void SetScrollingBackground();
void InitPokeStorageBg0();
void InitPalettesAndSprites();
void InitSupplementalTilemaps();
void CreateInitBoxTask();
void unref_sub_811BBF4();
void BufferMonMarkingsMenuTiles();
void CreateItemIconSprites();
void InitCursorItemIcon();
void BlendPalettes();
void ComputerScreenOpenEffect();
void BeginNormalPaletteFade();
void PrintStorageActionText();
void ClearBottomWindow();
void Cb_ShowPSS(u8 taskId);
void Cb_ReshowPSS(u8 taskId);
void Cb_MainPSS(u8 taskId);
void Cb_ChangeScreen(u8 taskId);
extern u8 sWhichToReshow;

void Cb_InitPSS(u8 taskId) {
  u32 zero;

  switch (sPSSData->state) {
  case 0:
    SetVBlankCallback(0);
    SetGpuReg(0, 0);
    ResetForPokeStorage();

    if (sPSSData->isReopening) {
      switch (sWhichToReshow) {
      case 1:
        LoadSavedMovingMon();
        break;
      case 0:
        SetSelectionAfterSummaryScreen();
        break;
      case 2:
        GiveChosenBagItem();
        break;
      }
    }

    LoadPSSMenuGfx();
    LoadWaveformSpritePalette();
    break;
  case 1:
    if (!InitPSSWindows()) {
      SetPSSCallback(Cb_ChangeScreen);
      return;
    }
    break;
  case 2:
    PutWindowTilemap(0);
    ClearWindowTilemap(1);
    zero = 0;
    CpuSet(&zero, BG_VRAM, CPU_FILL_32(0x200));
    LoadUserWindowBorderGfx(1, 0xB, 0xE0);
    break;
  case 3:
    ResetAllBgCoords();
    if (!sPSSData->isReopening)
      InitStartingPosData();
    break;
  case 4:
    InitMonIconFields();
    if (!sPSSData->isReopening)
      InitCursor();
    else
      InitCursorOnReopen();
    break;
  case 5:
    if (!MultiMove_Init()) {
      SetPSSCallback(Cb_ChangeScreen);
      return;
    } else {
      SetScrollingBackground();
      InitPokeStorageBg0();
    }
    break;
  case 6:
    InitPalettesAndSprites();
    break;
  case 7:
    InitSupplementalTilemaps();
    break;
  case 8:
    CreateInitBoxTask(StorageGetCurrentBox());
    break;
  case 9:
    if (IsInitBoxActive())
      return;

    if (sPSSData->boxOption != 3) {

      sPSSData->markMenuBaseTileTag = 0xD;
      sPSSData->markMenuBasePaletteTag = 0xDACE;
      unref_sub_811BBF4(&sPSSData->markMenuBaseTileTag);

      BufferMonMarkingsMenuTiles();
    } else {
      CreateItemIconSprites();
      InitCursorItemIcon();
    }
    break;
  case 10:
    SetMonIconTransparency();
    if (!sPSSData->isReopening) {
      BlendPalettes((u32)-1, 0x10, 0);
      SetPSSCallback(Cb_ShowPSS);
    } else {
      BlendPalettes((u32)-1, 0x10, 0);
      SetPSSCallback(Cb_ReshowPSS);
    }
    SetVBlankCallback(VblankCb_PSS);
    return;
  default:
    return;
  }

  sPSSData->state++;
}

void Cb_ShowPSS(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    PlaySE(2);
    ComputerScreenOpenEffect(20, 0, 1);
    sPSSData->state++;
    break;
  case 1:
    if (!IsComputerScreenOpenEffectActive())
      SetPSSCallback(Cb_MainPSS);
    break;
  }
}

struct StorageMainInputStub {
  u8 filler[0x2E];
  u16 newKeys;
};

#define STORAGE_MAIN_INPUT ((struct StorageMainInputStub *)&gMain)
extern u16 gSpecialVar_ItemId;

void Cb_ReshowPSS(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    BeginNormalPaletteFade((u32)-1, -1, 0x10, 0, 0);
    sPSSData->state++;
    break;
  case 1:
    if (!UpdatePaletteFade()) {
      if (sWhichToReshow == 2 && gSpecialVar_ItemId != 0) {
        PrintStorageActionText(0x1C);
        sPSSData->state++;
      } else {
        SetPSSCallback(Cb_MainPSS);
      }
    }
    break;
  case 2:
    if (!IsDma3ManagerBusyWithBgCopy() && (STORAGE_MAIN_INPUT->newKeys & 3)) {
      ClearBottomWindow();
      sPSSData->state++;
    }
    break;
  case 3:
    if (!IsDma3ManagerBusyWithBgCopy())
      SetPSSCallback(Cb_MainPSS);
    break;
  }
}

#undef STORAGE_MAIN_INPUT

u8 HandlePokemonStorageInput();
u8 GetBoxCursorPosition();
u8 ItemIsMail();
u8 CanMovePartyMon();
u8 CanShiftMon();
u8 UpdateCursorPos();
u8 IsCursorOnCloseBox();
u8 ScrollToBox();
u8 MultiMove_RunFunction();
u8 IsItemIconAnimActive();
u8 DoShowPartyMenu();
u8 HidePartyMenu();
u8 GetSavedCursorPos();
void TryHideItemAtCursor();
void MultiMove_SetFunction();
void StartFlashingCloseBoxButton();
void StopFlashingCloseBoxButton();
void BoxSetMosaic();
void RefreshDisplayMon();
void TryShowItemAtCursor();
void SetUpDoShowPartyMenu();
void SetUpHidePartyMenu();
void SetCursorBoxPosition();
void SetUpScrollToBox(u8 box);
void Cb_DepositMenu(u8 taskId);
void Cb_GiveMovingItemToMon(u8 taskId);
void Cb_HandleBoxOptions(u8 taskId);
void Cb_HidePartyPokemon(u8 taskId);
void Cb_MoveMon(u8 taskId);
void Cb_OnBPressed(u8 taskId);
void Cb_OnCloseBoxPressed(u8 taskId);
void Cb_OnSelectedMon(u8 taskId);
void Cb_PlaceMon(u8 taskId);
void Cb_ShiftMon(u8 taskId);
void Cb_ShowPartyPokemon(u8 taskId);
void Cb_SwitchSelectedItem(u8 taskId);
void Cb_TakeItemForMoving(u8 taskId);
void Cb_WithdrawMon(u8 taskId);

#ifndef STORAGE_MAIN_INPUT_DEFINED_FOR_PSS
#define STORAGE_MAIN_INPUT_DEFINED_FOR_PSS
struct StorageMainInputForPSS {
  u8 filler[0x2E];
  u16 newKeys;
};
#endif
#define STORAGE_MAIN_INPUT_PSS ((struct StorageMainInputForPSS *)&gMain)

void Cb_MainPSS(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    switch (HandlePokemonStorageInput()) {
    case 1:
      PlaySE(5);
      sPSSData->state = 1;
      break;
    case 5:
      if (sPSSData->boxOption != 2 && sPSSData->boxOption != 3) {
        PrintStorageActionText(0x10);
        sPSSData->state = 3;
      } else {
        ClearSavedCursorPos();
        SetPSSCallback(Cb_ShowPartyPokemon);
      }
      break;
    case 6:
      if (sPSSData->boxOption == 2) {
        if (GetBoxCursorPosition() && ItemIsMail(sPSSData->displayMonItemId))
          sPSSData->state = 5;
        else
          SetPSSCallback(Cb_HidePartyPokemon);
      } else if (sPSSData->boxOption == 3) {
        SetPSSCallback(Cb_HidePartyPokemon);
      }
      break;
    case 4:
      SetPSSCallback(Cb_OnCloseBoxPressed);
      break;
    case 19:
      SetPSSCallback(Cb_OnBPressed);
      break;
    case 7:
      PlaySE(5);
      SetPSSCallback(Cb_HandleBoxOptions);
      break;
    case 8:
      SetPSSCallback(Cb_OnSelectedMon);
      break;
    case 9:
      PlaySE(5);
      sPSSData->newCurrBoxId = StorageGetCurrentBox() + 1;
      if (sPSSData->newCurrBoxId >= 14)
        sPSSData->newCurrBoxId = 0;
      if (sPSSData->boxOption != 3) {
        SetUpScrollToBox(sPSSData->newCurrBoxId);
        sPSSData->state = 2;
      } else {
        TryHideItemAtCursor();
        sPSSData->state = 10;
      }
      break;
    case 10:
      PlaySE(5);
      sPSSData->newCurrBoxId = StorageGetCurrentBox() - 1;
      if (sPSSData->newCurrBoxId < 0)
        sPSSData->newCurrBoxId = 13;
      if (sPSSData->boxOption != 3) {
        SetUpScrollToBox(sPSSData->newCurrBoxId);
        sPSSData->state = 2;
      } else {
        TryHideItemAtCursor();
        sPSSData->state = 10;
      }
      break;
    case 11:
      if (!CanMovePartyMon()) {
        if (ItemIsMail(sPSSData->displayMonItemId)) {
          sPSSData->state = 5;
        } else {
          PlaySE(5);
          SetPSSCallback(Cb_DepositMenu);
        }
      } else {
        sPSSData->state = 4;
      }
      break;
    case 13:
      if (CanMovePartyMon()) {
        sPSSData->state = 4;
      } else {
        PlaySE(5);
        SetPSSCallback(Cb_MoveMon);
      }
      break;
    case 14:
      if (!CanShiftMon()) {
        sPSSData->state = 4;
      } else {
        PlaySE(5);
        SetPSSCallback(Cb_ShiftMon);
      }
      break;
    case 12:
      PlaySE(5);
      SetPSSCallback(Cb_WithdrawMon);
      break;
    case 15:
      PlaySE(5);
      SetPSSCallback(Cb_PlaceMon);
      break;
    case 16:
      PlaySE(5);
      SetPSSCallback(Cb_TakeItemForMoving);
      break;
    case 17:
      PlaySE(5);
      SetPSSCallback(Cb_GiveMovingItemToMon);
      break;
    case 18:
      PlaySE(5);
      SetPSSCallback(Cb_SwitchSelectedItem);
      break;
    case 20:
      PlaySE(5);
      MultiMove_SetFunction(0);
      sPSSData->state = 7;
      break;
    case 22:
      MultiMove_SetFunction(1);
      sPSSData->state = 8;
      break;
    case 21:
      PlaySE(5);
      MultiMove_SetFunction(2);
      sPSSData->state = 9;
      break;
    case 23:
      MultiMove_SetFunction(3);
      sPSSData->state = 7;
      break;
    case 25:
      PlaySE(5);
      MultiMove_SetFunction(4);
      sPSSData->state = 9;
      break;
    case 26:
      PlaySE(5);
      MultiMove_SetFunction(5);
      sPSSData->state = 7;
      break;
    case 24:
      PlaySE(0x20);
      break;
    }
    break;
  case 1:
    if (!UpdateCursorPos()) {
      if (IsCursorOnCloseBox())
        StartFlashingCloseBoxButton();
      else
        StopFlashingCloseBoxButton();

      if (sPSSData->setMosaic)
        BoxSetMosaic();
      sPSSData->state = 0;
    }
    break;
  case 2:
    if (!ScrollToBox()) {
      SetCurrentBox(sPSSData->newCurrBoxId);
      if (!sInPartyMenu && !GetBoxCursorPosition()) {
        RefreshDisplayMon();
        BoxSetMosaic();
      }

      if (sPSSData->boxOption == 3) {
        TryShowItemAtCursor();
        sPSSData->state = 11;
      } else {
        sPSSData->state = 0;
      }
    }
    break;
  case 3:
    if (STORAGE_MAIN_INPUT_PSS->newKeys & 0xF3) {
      ClearBottomWindow();
      sPSSData->state = 0;
    }
    break;
  case 4:
    PlaySE(0x20);
    PrintStorageActionText(0xD);
    sPSSData->state = 6;
    break;
  case 5:
    PlaySE(0x20);
    PrintStorageActionText(0x16);
    sPSSData->state = 6;
    break;
  case 6:
    if (STORAGE_MAIN_INPUT_PSS->newKeys & 0xF3) {
      ClearBottomWindow();
      SetPSSCallback(Cb_MainPSS);
    }
    break;
  case 7:
    if (!MultiMove_RunFunction())
      sPSSData->state = 0;
    break;
  case 8:
    if (!MultiMove_RunFunction())
      SetPSSCallback(Cb_MoveMon);
    break;
  case 9:
    if (!MultiMove_RunFunction()) {
      if (sPSSData->setMosaic)
        BoxSetMosaic();
      sPSSData->state = 0;
    }
    break;
  case 10:
    if (!IsItemIconAnimActive()) {
      SetUpScrollToBox(sPSSData->newCurrBoxId);
      sPSSData->state = 2;
    }
    break;
  case 11:
    if (!IsItemIconAnimActive())
      sPSSData->state = 0;
    break;
  }
}

void Cb_ShowPartyPokemon(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    SetUpDoShowPartyMenu();
    sPSSData->state++;
    break;
  case 1:
    if (!DoShowPartyMenu())
      SetPSSCallback(Cb_MainPSS);
    break;
  }
}

void Cb_HidePartyPokemon(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    PlaySE(5);
    SetUpHidePartyMenu();
    sPSSData->state++;
    break;
  case 1:
    if (!HidePartyMenu()) {
      SetCursorBoxPosition(GetSavedCursorPos());
      sPSSData->state++;
    }
    break;
  case 2:
    if (!UpdateCursorPos()) {
      if (sPSSData->setMosaic)
        BoxSetMosaic();
      SetPSSCallback(Cb_MainPSS);
    }
    break;
  }
}

#undef STORAGE_MAIN_INPUT_PSS

u8 IsDisplayMosaicActive();
u8 IsActiveItemMoving();
u8 IsMenuLoading();
u8 DoMonPlaceChange();
u8 CalculatePlayerPartyCount();
u8 TryStorePartyMonInBox();
u8 GetNumPartySpritesCompacting();
s16 HandlePokemonStorageMenuInput(void);
void AddMenu();
void InitMonPlaceChange();
void SaveCursorPos();
void SetMovingMonPriority();
void UpdatePartySlotColors();
void CompactPartySlots();
void CompactPartySprites();
void ResetSelectionAfterDeposit();
void Cb_GiveItemFromBag(u8 taskId);
void Cb_ItemToBag(u8 taskId);
void Cb_ReleaseMon(u8 taskId);
void Cb_ShowItemInfo(u8 taskId);
void Cb_ShowMarkMenu(u8 taskId);
void Cb_ShowMonSummary(u8 taskId);
void Task_HandleMovingMonFromParty(u8 taskId);

#define STORAGE_MAIN_INPUT_PSS ((struct StorageMainInputForPSS *)&gMain)
#define STORAGE_CHOOSE_BOX_MENU_PTR ((void *)((u8 *)sPSSData + 0x1E5C))

void Cb_OnSelectedMon(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    if (!IsDisplayMosaicActive()) {
      PlaySE(5);
      if (sPSSData->boxOption != 3)
        PrintStorageActionText(4);
      else if (IsActiveItemMoving() || sPSSData->displayMonItemId != 0)
        PrintStorageActionText(0x17);
      else
        PrintStorageActionText(0x18);

      AddMenu();
      sPSSData->state = 1;
    }
    break;
  case 1:
    if (!IsMenuLoading())
      sPSSData->state = 2;
    break;
  case 2:
    switch (HandlePokemonStorageMenuInput()) {
    case -1:
    case 0:
      ClearBottomWindow();
      SetPSSCallback(Cb_MainPSS);
      break;
    case 3:
      if (CanMovePartyMon()) {
        sPSSData->state = 3;
      } else {
        PlaySE(5);
        ClearBottomWindow();
        SetPSSCallback(Cb_MoveMon);
      }
      break;
    case 5:
      PlaySE(5);
      ClearBottomWindow();
      SetPSSCallback(Cb_PlaceMon);
      break;
    case 4:
      if (!CanShiftMon()) {
        sPSSData->state = 3;
      } else {
        PlaySE(5);
        ClearBottomWindow();
        SetPSSCallback(Cb_ShiftMon);
      }
      break;
    case 2:
      PlaySE(5);
      ClearBottomWindow();
      SetPSSCallback(Cb_WithdrawMon);
      break;
    case 1:
      if (CanMovePartyMon()) {
        sPSSData->state = 3;
      } else if (ItemIsMail(sPSSData->displayMonItemId)) {
        sPSSData->state = 4;
      } else {
        PlaySE(5);
        ClearBottomWindow();
        SetPSSCallback(Cb_DepositMenu);
      }
      break;
    case 7:
      if (CanMovePartyMon()) {
        sPSSData->state = 3;
      } else if (sPSSData->displayMonIsEgg) {
        sPSSData->state = 5;
      } else if (ItemIsMail(sPSSData->displayMonItemId)) {
        sPSSData->state = 4;
      } else {
        PlaySE(5);
        SetPSSCallback(Cb_ReleaseMon);
      }
      break;
    case 6:
      PlaySE(5);
      SetPSSCallback(Cb_ShowMonSummary);
      break;
    case 8:
      PlaySE(5);
      SetPSSCallback(Cb_ShowMarkMenu);
      break;
    case 12:
      PlaySE(5);
      SetPSSCallback(Cb_TakeItemForMoving);
      break;
    case 13:
      PlaySE(5);
      SetPSSCallback(Cb_GiveMovingItemToMon);
      break;
    case 16:
      SetPSSCallback(Cb_ItemToBag);
      break;
    case 15:
      PlaySE(5);
      SetPSSCallback(Cb_SwitchSelectedItem);
      break;
    case 14:
      PlaySE(5);
      SetPSSCallback(Cb_GiveItemFromBag);
      break;
    case 17:
      SetPSSCallback(Cb_ShowItemInfo);
      break;
    }
    break;
  case 3:
    PlaySE(0x20);
    PrintStorageActionText(0xD);
    sPSSData->state = 6;
    break;
  case 5:
    PlaySE(0x20);
    PrintStorageActionText(0x11);
    sPSSData->state = 6;
    break;
  case 4:
    PlaySE(0x20);
    PrintStorageActionText(0x16);
    sPSSData->state = 6;
    break;
  case 6:
    if (STORAGE_MAIN_INPUT_PSS->newKeys & 0xF3) {
      ClearBottomWindow();
      SetPSSCallback(Cb_MainPSS);
    }
    break;
  }
}

void Cb_MoveMon(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    InitMonPlaceChange(0);
    sPSSData->state++;
    break;
  case 1:
    if (!DoMonPlaceChange()) {
      if (sInPartyMenu)
        SetPSSCallback(Task_HandleMovingMonFromParty);
      else
        SetPSSCallback(Cb_MainPSS);
    }
    break;
  }
}

void Cb_PlaceMon(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    InitMonPlaceChange(1);
    sPSSData->state++;
    break;
  case 1:
    if (!DoMonPlaceChange()) {
      if (sInPartyMenu)
        SetPSSCallback(Task_HandleMovingMonFromParty);
      else
        SetPSSCallback(Cb_MainPSS);
    }
    break;
  }
}

void Cb_ShiftMon(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    InitMonPlaceChange(2);
    sPSSData->state++;
    break;
  case 1:
    if (!DoMonPlaceChange()) {
      BoxSetMosaic();
      SetPSSCallback(Cb_MainPSS);
    }
    break;
  }
}

void Cb_WithdrawMon(u8 taskId) {
  switch (sPSSData->state) {
  case 0:
    if (CalculatePlayerPartyCount() == 6) {
      PrintStorageActionText(0xE);
      sPSSData->state = 1;
    } else {
      SaveCursorPos();
      InitMonPlaceChange(0);
      sPSSData->state = 2;
    }
    break;
  case 1:
    if (STORAGE_MAIN_INPUT_PSS->newKeys & 0xF3) {
      ClearBottomWindow();
      SetPSSCallback(Cb_MainPSS);
    }
    break;
  case 2:
    if (!DoMonPlaceChange()) {
      SetMovingMonPriority(1);
      SetUpDoShowPartyMenu();
      sPSSData->state++;
    }
    break;
  case 3:
    if (!DoShowPartyMenu()) {
      InitMonPlaceChange(1);
      sPSSData->state++;
    }
    break;
  case 4:
    if (!DoMonPlaceChange()) {
      UpdatePartySlotColors();
      sPSSData->state++;
    }
    break;
  case 5:
    SetPSSCallback(Cb_HidePartyPokemon);
    break;
  }
}

void Cb_DepositMenu(u8 taskId) {
  u8 boxId;

  switch (sPSSData->state) {
  case 0:
    PrintStorageActionText(6);
    LoadChooseBoxMenuGfx(STORAGE_CHOOSE_BOX_MENU_PTR, 0xA, 0xDAC7, 3, 0);
    CreateChooseBoxMenuSprites(sDepositBoxId);
    sPSSData->state++;
    break;
  case 1:
    boxId = HandleBoxChooseSelectionInput();
    switch (boxId) {
    case 0xC8:
      break;
    case 0xC9:
      ClearBottomWindow();
      DestroyChooseBoxMenuSprites();
      FreeChooseBoxMenu();
      SetPSSCallback(Cb_MainPSS);
      break;
    default:
      if (TryStorePartyMonInBox(boxId)) {
        sDepositBoxId = boxId;
        ClearBottomWindow();
        DestroyChooseBoxMenuSprites();
        FreeChooseBoxMenu();
        sPSSData->state = 2;
      } else {
        PrintStorageActionText(8);
        sPSSData->state = 4;
      }
      break;
    }
    break;
  case 2:
    CompactPartySlots();
    CompactPartySprites();
    sPSSData->state++;
    break;
  case 3:
    if (GetNumPartySpritesCompacting() == 0) {
      ResetSelectionAfterDeposit();
      BoxSetMosaic();
      UpdatePartySlotColors();
      SetPSSCallback(Cb_MainPSS);
    }
    break;
  case 4:
    if (STORAGE_MAIN_INPUT_PSS->newKeys & 0xF3) {
      PrintStorageActionText(6);
      sPSSData->state = 1;
    }
    break;
  }
}

#undef STORAGE_MAIN_INPUT_PSS
#undef STORAGE_CHOOSE_BOX_MENU_PTR
#elif defined(POKEMON_STORAGE_ITEM_INFO_HELPERS_MODE)

#define PSS_INFO_FALSE 0
#define PSS_MAX_ITEM_ICONS 3

struct PokemonStorageItemInfoSpriteCompat;
typedef void (*PokemonStorageItemInfoSpriteCallback)(struct PokemonStorageItemInfoSpriteCompat *);

struct PokemonStorageItemInfoOamCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct PokemonStorageItemInfoSpriteCompat
{
    struct PokemonStorageItemInfoOamCompat oam;
    u8 filler08[0x14];
    PokemonStorageItemInfoSpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 filler28[6];
    s16 data[8];
    u8 filler3E_bits0_1:2;
    u8 invisible:1;
    u8 filler3E_bits3_7:5;
    u8 flags3F;
};

struct PokemonStorageItemInfoIconCompat
{
    struct PokemonStorageItemInfoSpriteCompat *sprite;
    u8 filler04[8];
    bool8 active;
    u8 filler0D[3];
};

struct PokemonStorageItemInfoHelpersCompat
{
    u8 filler0000[0xCE6];
    u16 displayMonItemId;
    u8 filler0CE8[0x151C];
    struct PokemonStorageItemInfoIconCompat itemIcons[PSS_MAX_ITEM_ICONS];
    u16 movingItemId;
    u16 itemInfoWindowOffset;
};

extern struct PokemonStorageItemInfoHelpersCompat *sPSSData;
extern const u8 sPokemonStorageItemInfoFrame_Gfx[];

const u32 *GetItemIconPicOrPalette(u16 itemId, u8 which);
u8 IsActiveItemMoving(void);
const u8 *ItemId_GetDescription(u16 itemId);
void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
void AddTextPrinterParameterized5(
    u8 windowId,
    u8 fontId,
    const u8 *str,
    s8 x,
    s8 y,
    s8 speed,
    const void *callback,
    u8 letterSpacing,
    u8 lineSpacing);
void LoadBgTiles(u8 bg, const void *src, u16 size, u16 destOffset);
u16 GetBgAttribute(u8 bg, u8 attributeId);
void WriteSequenceToBgTilemapBuffer(
    u8 bg,
    u16 firstTileNum,
    u8 x,
    u8 y,
    u8 width,
    u8 height,
    u8 palette,
    u16 numTiles);
void FillBgTilemapBufferRect(
    u8 bg,
    u16 tileNum,
    u8 x,
    u8 y,
    u8 width,
    u8 height,
    u8 palette);
void ScheduleBgCopyTilemapToVram(u8 bg);

void SpriteCB_ItemIcon_WaitAnim(struct PokemonStorageItemInfoSpriteCompat *sprite);
void SpriteCB_ItemIcon_ToHand(struct PokemonStorageItemInfoSpriteCompat *sprite);
void SpriteCB_ItemIcon_ToMon(struct PokemonStorageItemInfoSpriteCompat *sprite);
void SpriteCB_ItemIcon_SwapToHand(struct PokemonStorageItemInfoSpriteCompat *sprite);
void SpriteCB_ItemIcon_SwapToMon(struct PokemonStorageItemInfoSpriteCompat *sprite);
void SpriteCB_ItemIcon_HideParty(struct PokemonStorageItemInfoSpriteCompat *sprite);

#define sItemIconId data[0]
#define sState      data[0]
#define sCursorArea data[6]
#define sCursorPos  data[7]

void DrawItemInfoWindow(u32 x);

void SetItemIconCallback(u8 id, u8 callbackId, u8 cursorArea, u8 cursorPos)
{
    if (id >= PSS_MAX_ITEM_ICONS)
        return;

    switch (callbackId)
    {
    case 0:
        sPSSData->itemIcons[id].sprite->sItemIconId = id;
        sPSSData->itemIcons[id].sprite->callback = SpriteCB_ItemIcon_WaitAnim;
        break;
    case 1:
        sPSSData->itemIcons[id].sprite->sState = 0;
        sPSSData->itemIcons[id].sprite->callback = SpriteCB_ItemIcon_ToHand;
        break;
    case 2:
        sPSSData->itemIcons[id].sprite->sState = 0;
        sPSSData->itemIcons[id].sprite->sCursorArea = cursorArea;
        sPSSData->itemIcons[id].sprite->sCursorPos = cursorPos;
        sPSSData->itemIcons[id].sprite->callback = SpriteCB_ItemIcon_ToMon;
        break;
    case 3:
        sPSSData->itemIcons[id].sprite->sState = 0;
        sPSSData->itemIcons[id].sprite->callback = SpriteCB_ItemIcon_SwapToHand;
        sPSSData->itemIcons[id].sprite->sCursorArea = cursorArea;
        sPSSData->itemIcons[id].sprite->sCursorPos = cursorPos;
        break;
    case 4:
        sPSSData->itemIcons[id].sprite->sState = 0;
        sPSSData->itemIcons[id].sprite->sCursorArea = cursorArea;
        sPSSData->itemIcons[id].sprite->sCursorPos = cursorPos;
        sPSSData->itemIcons[id].sprite->callback = SpriteCB_ItemIcon_SwapToMon;
        break;
    case 7:
        sPSSData->itemIcons[id].sprite->callback = SpriteCB_ItemIcon_HideParty;
        break;
    }
}

void SetItemIconActive(u8 id, bool8 active)
{
    if (id >= PSS_MAX_ITEM_ICONS)
        return;

    sPSSData->itemIcons[id].active = active;
    sPSSData->itemIcons[id].sprite->invisible = (active == PSS_INFO_FALSE);
}

const u32 *GetItemIconPic(u16 itemId)
{
    return GetItemIconPicOrPalette(itemId, 0);
}

const u32 *GetItemIconPalette(u16 itemId)
{
    return GetItemIconPicOrPalette(itemId, 1);
}

/*
 * Upstream Pokemon Storage owner names this PrintItemDescription.
 * This Japanese decomp keeps the existing Cb_HandleMovingMonFromParty link name
 * because another global PrintItemDescription already exists elsewhere.
 */
void Cb_HandleMovingMonFromParty(void)
{
    const u8 *description;

    if (IsActiveItemMoving())
        description = ItemId_GetDescription(sPSSData->movingItemId);
    else
        description = ItemId_GetDescription(sPSSData->displayMonItemId);

    FillWindowPixelBuffer(2, 0x11);
    AddTextPrinterParameterized5(2, 1, description, 4, 0, 0, 0, 0, 1);
}

void InitItemInfoWindow(void)
{
    sPSSData->itemInfoWindowOffset = 21;
    LoadBgTiles(0, sPokemonStorageItemInfoFrame_Gfx, 0x80, 0x13A);
    DrawItemInfoWindow(0);
}

bool8 UpdateItemInfoWindowSlideIn(void)
{
    s32 i;
    s32 pos;

    if (sPSSData->itemInfoWindowOffset == 0)
        return PSS_INFO_FALSE;

    sPSSData->itemInfoWindowOffset--;
    pos = 21 - sPSSData->itemInfoWindowOffset;
    for (i = 0; i < pos; i++)
        WriteSequenceToBgTilemapBuffer(
            0,
            GetBgAttribute(0, 10) + 0x14 + sPSSData->itemInfoWindowOffset + i,
            i,
            13,
            1,
            7,
            15,
            21);

    DrawItemInfoWindow(pos);
    return (sPSSData->itemInfoWindowOffset != 0);
}

bool8 UpdateItemInfoWindowSlideOut(void)
{
    s32 i;
    s32 pos;

    if (sPSSData->itemInfoWindowOffset == 22)
        return PSS_INFO_FALSE;

    if (sPSSData->itemInfoWindowOffset == 0)
        FillBgTilemapBufferRect(0, 0, 21, 12, 1, 9, 17);

    sPSSData->itemInfoWindowOffset++;
    pos = 21 - sPSSData->itemInfoWindowOffset;
    for (i = 0; i < pos; i++)
    {
        WriteSequenceToBgTilemapBuffer(
            0,
            GetBgAttribute(0, 10) + 0x14 + sPSSData->itemInfoWindowOffset + i,
            i,
            13,
            1,
            7,
            15,
            21);
    }

    if (pos >= 0)
        DrawItemInfoWindow(pos);

    FillBgTilemapBufferRect(0, 0, pos + 1, 12, 1, 9, 17);
    ScheduleBgCopyTilemapToVram(0);
    return 1;
}

void DrawItemInfoWindow(u32 x)
{
    if (x != 0)
    {
        FillBgTilemapBufferRect(0, 0x13A, 0, 12, x, 1, 15);
        FillBgTilemapBufferRect(0, 0x93A, 0, 20, x, 1, 15);
    }
    FillBgTilemapBufferRect(0, 0x13B, x, 13, 1, 7, 15);
    FillBgTilemapBufferRect(0, 0x13C, x, 12, 1, 1, 15);
    FillBgTilemapBufferRect(0, 0x13D, x, 20, 1, 1, 15);
    ScheduleBgCopyTilemapToVram(0);
}

#undef sCursorPos
#undef sCursorArea
#undef sState
#undef sItemIconId
#undef PSS_MAX_ITEM_ICONS
#undef PSS_INFO_FALSE

#elif defined(POKEMON_STORAGE_ITEM_ICON_CALLBACKS_MODE)

#define PSS_ITEM_FALSE 0

struct PokemonStorageItemIconSpriteCompat;
typedef void (*PokemonStorageItemIconSpriteCallback)(struct PokemonStorageItemIconSpriteCompat *);

struct PokemonStorageItemIconOamCompat
{
    u32 y:8;
    u32 affineMode:2;
    u32 objMode:2;
    u32 mosaic:1;
    u32 bpp:1;
    u32 shape:2;

    u32 x:9;
    u32 matrixNum:5;
    u32 size:2;

    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct PokemonStorageItemIconSpriteCompat
{
    struct PokemonStorageItemIconOamCompat oam;
    u8 filler08[0x14];
    PokemonStorageItemIconSpriteCallback callback;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 filler28[6];
    s16 data[8];
    u8 filler3E;
    u8 flags3F;
};

struct PokemonStorageItemIconCallbacksCompat
{
    u8 filler0000[0xCB4];
    struct PokemonStorageItemIconSpriteCompat *cursorSprite;
};

extern struct PokemonStorageItemIconCallbacksCompat *sPSSData;
extern const s16 gSineTable[];

void SetItemIconActive(u8 id, bool8 active);
u8 GetItemIconIdxBySprite(struct PokemonStorageItemIconSpriteCompat *sprite);
void SetItemIconPosition(u8 id, u8 cursorArea, u8 cursorPos);
void gPriorityABattleAnimSpriteCallbackDummy(struct PokemonStorageItemIconSpriteCompat *sprite);

#define sItemIconId data[0]
#define sState      data[0]
#define sCursorArea data[6]
#define sCursorPos  data[7]

void SpriteCB_ItemIcon_SetPosToCursor(struct PokemonStorageItemIconSpriteCompat *sprite);

void SpriteCB_ItemIcon_WaitAnim(struct PokemonStorageItemIconSpriteCompat *sprite)
{
    if (sprite->flags3F & 0x20)
    {
        SetItemIconActive((u8)sprite->sItemIconId, PSS_ITEM_FALSE);
        sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
    }
}

void SpriteCB_ItemIcon_ToHand(struct PokemonStorageItemIconSpriteCompat *sprite)
{
    switch (sprite->sState)
    {
    case 0:
        sprite->data[1] = sprite->x << 4;
        sprite->data[2] = sprite->y << 4;
        sprite->data[3] = 10;
        sprite->data[4] = 21;
        sprite->data[5] = 0;
        sprite->sState++;
    case 1:
        sprite->data[1] -= sprite->data[3];
        sprite->data[2] -= sprite->data[4];
        sprite->x = sprite->data[1] >> 4;
        sprite->y = sprite->data[2] >> 4;
        if (++sprite->data[5] > 11)
            sprite->callback = SpriteCB_ItemIcon_SetPosToCursor;
        break;
    }
}

void SpriteCB_ItemIcon_SetPosToCursor(struct PokemonStorageItemIconSpriteCompat *sprite)
{
    sprite->x = sPSSData->cursorSprite->x + 4;
    sprite->y = sPSSData->cursorSprite->y + sPSSData->cursorSprite->y2 + 8;
    sprite->oam.priority = sPSSData->cursorSprite->oam.priority;
}

void SpriteCB_ItemIcon_ToMon(struct PokemonStorageItemIconSpriteCompat *sprite)
{
    switch (sprite->sState)
    {
    case 0:
        sprite->data[1] = sprite->x << 4;
        sprite->data[2] = sprite->y << 4;
        sprite->data[3] = 10;
        sprite->data[4] = 21;
        sprite->data[5] = 0;
        sprite->sState++;
    case 1:
        sprite->data[1] += sprite->data[3];
        sprite->data[2] += sprite->data[4];
        sprite->x = sprite->data[1] >> 4;
        sprite->y = sprite->data[2] >> 4;
        if (++sprite->data[5] > 11)
        {
            SetItemIconPosition(
                GetItemIconIdxBySprite(sprite),
                (u8)sprite->sCursorArea,
                (u8)sprite->sCursorPos);
            sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
        }
        break;
    }
}

void SpriteCB_ItemIcon_SwapToHand(struct PokemonStorageItemIconSpriteCompat *sprite)
{
    switch (sprite->sState)
    {
    case 0:
        sprite->data[1] = sprite->x << 4;
        sprite->data[2] = sprite->y << 4;
        sprite->data[3] = 10;
        sprite->data[4] = 21;
        sprite->data[5] = 0;
        sprite->sState++;
    case 1:
        sprite->data[1] -= sprite->data[3];
        sprite->data[2] -= sprite->data[4];
        sprite->x = sprite->data[1] >> 4;
        sprite->y = sprite->data[2] >> 4;
        sprite->x2 = gSineTable[sprite->data[5] * 8] >> 4;
        if (++sprite->data[5] > 11)
        {
            SetItemIconPosition(
                GetItemIconIdxBySprite(sprite),
                (u8)sprite->sCursorArea,
                (u8)sprite->sCursorPos);
            sprite->x2 = 0;
            sprite->callback = SpriteCB_ItemIcon_SetPosToCursor;
        }
        break;
    }
}

void SpriteCB_ItemIcon_SwapToMon(struct PokemonStorageItemIconSpriteCompat *sprite)
{
    switch (sprite->sState)
    {
    case 0:
        sprite->data[1] = sprite->x << 4;
        sprite->data[2] = sprite->y << 4;
        sprite->data[3] = 10;
        sprite->data[4] = 21;
        sprite->data[5] = 0;
        sprite->sState++;
    case 1:
        sprite->data[1] += sprite->data[3];
        sprite->data[2] += sprite->data[4];
        sprite->x = sprite->data[1] >> 4;
        sprite->y = sprite->data[2] >> 4;
        sprite->x2 = -(gSineTable[sprite->data[5] * 8] >> 4);
        if (++sprite->data[5] > 11)
        {
            SetItemIconPosition(
                GetItemIconIdxBySprite(sprite),
                (u8)sprite->sCursorArea,
                (u8)sprite->sCursorPos);
            sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
            sprite->x2 = 0;
        }
        break;
    }
}

void SpriteCB_ItemIcon_HideParty(struct PokemonStorageItemIconSpriteCompat *sprite)
{
    sprite->y -= 8;
    if (sprite->y + sprite->y2 < -16)
    {
        sprite->callback = gPriorityABattleAnimSpriteCallbackDummy;
        SetItemIconActive(GetItemIconIdxBySprite(sprite), PSS_ITEM_FALSE);
    }
}

void BackupPokemonStorage(void)
{
}

void RestorePokemonStorage(void)
{
}

#undef sCursorPos
#undef sCursorArea
#undef sState
#undef sItemIconId
#undef PSS_ITEM_FALSE

#elif defined(POKEMON_STORAGE_DATA_ACCESSORS_MODE)

#define PSS_DATA_TOTAL_BOXES_COUNT 14
#define PSS_DATA_IN_BOX_COUNT 30
#define PSS_DATA_MON_DATA_NICKNAME 2
#define PSS_DATA_MON_DATA_SANITY_HAS_SPECIES 5
#define PSS_DATA_EOS 0xFF

struct PokemonStorageDataAccessorsBoxMonCompat
{
    u8 data[0x50];
};

struct PokemonStorageDataAccessorsCompat
{
    u8 currentBox;
    u8 filler[3];
    struct PokemonStorageDataAccessorsBoxMonCompat boxes[PSS_DATA_TOTAL_BOXES_COUNT][PSS_DATA_IN_BOX_COUNT];
};

extern struct PokemonStorageDataAccessorsCompat *gPokemonStoragePtr;

u32 GetBoxMonData(void *boxMon, s32 field);
#define GetBoxMonDataWithBuffer ((u32 (*)(void *boxMon, s32 field, void *dst))GetBoxMonData)
void SetBoxMonData(void *boxMon, s32 field, const void *value);
u8 GetLevelFromBoxMonExp(struct PokemonStorageDataAccessorsBoxMonCompat *boxMon);

u8 StorageGetCurrentBox(void)
{
    return gPokemonStoragePtr->currentBox;
}

void SetCurrentBox(u8 boxId)
{
    if (boxId < PSS_DATA_TOTAL_BOXES_COUNT)
        gPokemonStoragePtr->currentBox = boxId;
}

u32 GetBoxMonDataAt(u8 boxId, u8 boxPosition, s32 request)
{
    if (boxId < PSS_DATA_TOTAL_BOXES_COUNT && boxPosition < PSS_DATA_IN_BOX_COUNT)
        return GetBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition], request);
    else
        return 0;
}

void SetBoxMonDataAt(u8 boxId, u8 boxPosition, s32 request, const void *value)
{
    if (boxId < PSS_DATA_TOTAL_BOXES_COUNT && boxPosition < PSS_DATA_IN_BOX_COUNT)
        SetBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition], request, value);
}

u32 GetCurrentBoxMonData(u8 boxPosition, s32 request)
{
    return GetBoxMonDataAt(gPokemonStoragePtr->currentBox, boxPosition, request);
}

void SetCurrentBoxMonData(u8 boxPosition, s32 request, const void *value)
{
    SetBoxMonDataAt(gPokemonStoragePtr->currentBox, boxPosition, request, value);
}

void GetBoxMonNickAt(u8 boxId, u8 boxPosition, u8 *dst)
{
    if (boxId < PSS_DATA_TOTAL_BOXES_COUNT && boxPosition < PSS_DATA_IN_BOX_COUNT)
        GetBoxMonDataWithBuffer(&gPokemonStoragePtr->boxes[boxId][boxPosition], PSS_DATA_MON_DATA_NICKNAME, dst);
    else
        *dst = PSS_DATA_EOS;
}

u32 GetBoxMonLevelAt(u8 boxId, u8 boxPosition)
{
    u32 lvl;

    if (boxId < PSS_DATA_TOTAL_BOXES_COUNT
        && boxPosition < PSS_DATA_IN_BOX_COUNT
        && GetBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition], PSS_DATA_MON_DATA_SANITY_HAS_SPECIES))
        lvl = GetLevelFromBoxMonExp(&gPokemonStoragePtr->boxes[boxId][boxPosition]);
    lvl = 0;

    return lvl;
}

void SetBoxMonNickAt(u8 boxId, u8 boxPosition, const u8 *nick)
{
    if (boxId < PSS_DATA_TOTAL_BOXES_COUNT && boxPosition < PSS_DATA_IN_BOX_COUNT)
        SetBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition], PSS_DATA_MON_DATA_NICKNAME, nick);
}

u32 GetAndCopyBoxMonDataAt(u8 boxId, u8 boxPosition, s32 request, void *dst)
{
    if (boxId < PSS_DATA_TOTAL_BOXES_COUNT && boxPosition < PSS_DATA_IN_BOX_COUNT)
        return GetBoxMonDataWithBuffer(&gPokemonStoragePtr->boxes[boxId][boxPosition], request, dst);
    else
        return 0;
}

#undef PSS_DATA_EOS
#undef PSS_DATA_MON_DATA_SANITY_HAS_SPECIES
#undef PSS_DATA_MON_DATA_NICKNAME
#undef PSS_DATA_IN_BOX_COUNT
#undef PSS_DATA_TOTAL_BOXES_COUNT

#elif defined(POKEMON_STORAGE_BOXMON_MUTATION_MODE)

#define PSS_BOXMON_TOTAL_BOXES_COUNT 14
#define PSS_BOXMON_IN_BOX_COUNT 30

struct PokemonStorageBoxMonMutationBoxMonCompat
{
    u8 data[0x50];
};

struct PokemonStorageBoxMonMutationPokemonCompat;

struct PokemonStorageBoxMonMutationCompat
{
    u32 currentBox;
    struct PokemonStorageBoxMonMutationBoxMonCompat boxes[PSS_BOXMON_TOTAL_BOXES_COUNT][PSS_BOXMON_IN_BOX_COUNT];
};

extern struct PokemonStorageBoxMonMutationCompat *gPokemonStoragePtr;

void CreateBoxMon(
    struct PokemonStorageBoxMonMutationBoxMonCompat *boxMon,
    u16 species,
    u8 level,
    u8 fixedIV,
    u8 hasFixedPersonality,
    u32 fixedPersonality,
    u8 otIdType,
    u32 fixedOtId);
void ZeroBoxMonData(struct PokemonStorageBoxMonMutationBoxMonCompat *boxMon);
void BoxMonToMon(
    const struct PokemonStorageBoxMonMutationBoxMonCompat *src,
    struct PokemonStorageBoxMonMutationPokemonCompat *dest);

void SetBoxMonAt(u8 boxId, u8 boxPosition, struct PokemonStorageBoxMonMutationBoxMonCompat *src)
{
    if (boxId < PSS_BOXMON_TOTAL_BOXES_COUNT && boxPosition < PSS_BOXMON_IN_BOX_COUNT)
        gPokemonStoragePtr->boxes[boxId][boxPosition] = *src;
}

void CopyBoxMonAt(u8 boxId, u8 boxPosition, struct PokemonStorageBoxMonMutationBoxMonCompat *dst)
{
    if (boxId < PSS_BOXMON_TOTAL_BOXES_COUNT && boxPosition < PSS_BOXMON_IN_BOX_COUNT)
        *dst = gPokemonStoragePtr->boxes[boxId][boxPosition];
}

void CreateBoxMonAt(
    u8 boxId,
    u8 boxPosition,
    u16 species,
    u8 level,
    u8 fixedIV,
    u8 hasFixedPersonality,
    u32 personality,
    u8 otIDType,
    u32 otID)
{
    if (boxId < PSS_BOXMON_TOTAL_BOXES_COUNT && boxPosition < PSS_BOXMON_IN_BOX_COUNT)
    {
        CreateBoxMon(
            &gPokemonStoragePtr->boxes[boxId][boxPosition],
            species,
            level,
            fixedIV,
            hasFixedPersonality,
            personality,
            otIDType,
            otID);
    }
}

void ZeroBoxMonAt(u8 boxId, u8 boxPosition)
{
    if (boxId < PSS_BOXMON_TOTAL_BOXES_COUNT && boxPosition < PSS_BOXMON_IN_BOX_COUNT)
        ZeroBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition]);
}

void BoxMonAtToMon(
    u8 boxId,
    u8 boxPosition,
    struct PokemonStorageBoxMonMutationPokemonCompat *dst)
{
    if (boxId < PSS_BOXMON_TOTAL_BOXES_COUNT && boxPosition < PSS_BOXMON_IN_BOX_COUNT)
        BoxMonToMon(&gPokemonStoragePtr->boxes[boxId][boxPosition], dst);
}

#undef PSS_BOXMON_IN_BOX_COUNT
#undef PSS_BOXMON_TOTAL_BOXES_COUNT

#elif defined(POKEMON_STORAGE_POINTER_WALLPAPER_INDEX_MODE)

#define PSS_POINTER_TOTAL_BOXES_COUNT 14
#define PSS_POINTER_IN_BOX_COUNT 30
#define PSS_POINTER_BOX_NAME_LENGTH 8
#define PSS_POINTER_WALLPAPER_COUNT 17

#define PSS_POINTER_MON_DATA_SPECIES 11
#define PSS_POINTER_MON_DATA_IS_EGG 45
#define PSS_POINTER_NULL ((void *)0)

struct PokemonStoragePointerBoxMonCompat
{
    u8 data[0x50];
};

struct PokemonStoragePointerWallpaperIndexCompat
{
    u8 currentBox;
    u8 filler[3];
    struct PokemonStoragePointerBoxMonCompat boxes[PSS_POINTER_TOTAL_BOXES_COUNT][PSS_POINTER_IN_BOX_COUNT];
    u8 boxNames[PSS_POINTER_TOTAL_BOXES_COUNT][PSS_POINTER_BOX_NAME_LENGTH + 1];
    u8 boxWallpapers[PSS_POINTER_TOTAL_BOXES_COUNT];
};

extern struct PokemonStoragePointerWallpaperIndexCompat *gPokemonStoragePtr;
u32 GetBoxMonData(void *boxMon, s32 field);

struct PokemonStoragePointerBoxMonCompat *GetBoxedMonPtr(u8 boxId, u8 boxPosition)
{
    if (boxId < PSS_POINTER_TOTAL_BOXES_COUNT && boxPosition < PSS_POINTER_IN_BOX_COUNT)
        return &gPokemonStoragePtr->boxes[boxId][boxPosition];
    else
        return PSS_POINTER_NULL;
}

u8 *GetBoxNamePtr(u8 boxId)
{
    if (boxId < PSS_POINTER_TOTAL_BOXES_COUNT)
        return gPokemonStoragePtr->boxNames[boxId];
    else
        return PSS_POINTER_NULL;
}

u8 GetBoxWallpaper(u8 boxId)
{
    if (boxId < PSS_POINTER_TOTAL_BOXES_COUNT)
        return gPokemonStoragePtr->boxWallpapers[boxId];
    else
        return 0;
}

void SetBoxWallpaper(u8 boxId, u8 wallpaperId)
{
    if (boxId < PSS_POINTER_TOTAL_BOXES_COUNT && wallpaperId < PSS_POINTER_WALLPAPER_COUNT)
        gPokemonStoragePtr->boxWallpapers[boxId] = wallpaperId;
}

s16 AdvanceStorageMonIndex(struct PokemonStoragePointerBoxMonCompat *boxMons, u8 currIndex, u8 maxIndex, u8 mode)
{
    s16 i;
    s16 direction = -1;

    if (mode == 0 || mode == 1)
        direction = 1;

    if (mode == 1 || mode == 3)
    {
        for (i = (s8)currIndex + direction; i >= 0 && i <= maxIndex; i += direction)
        {
            if (GetBoxMonData(&boxMons[i], PSS_POINTER_MON_DATA_SPECIES) != 0)
                return i;
        }
    }
    else
    {
        for (i = (s8)currIndex + direction; i >= 0 && i <= maxIndex; i += direction)
        {
            if (GetBoxMonData(&boxMons[i], PSS_POINTER_MON_DATA_SPECIES) != 0
                && !GetBoxMonData(&boxMons[i], PSS_POINTER_MON_DATA_IS_EGG))
                return i;
        }
    }

    return -1;
}

#undef PSS_POINTER_NULL
#undef PSS_POINTER_MON_DATA_IS_EGG
#undef PSS_POINTER_MON_DATA_SPECIES
#undef PSS_POINTER_WALLPAPER_COUNT
#undef PSS_POINTER_BOX_NAME_LENGTH
#undef PSS_POINTER_IN_BOX_COUNT
#undef PSS_POINTER_TOTAL_BOXES_COUNT

#elif defined(POKEMON_STORAGE_GENERAL_UTILITY_MODE)

typedef unsigned int bool32;

#define PSS_TOTAL_BOXES_COUNT 14
#define PSS_IN_BOX_COUNT 30
#define PSS_MOVES_COUNT 0x163

#define PSS_MON_DATA_SANITY_IS_BAD_EGG 4
#define PSS_MON_DATA_SANITY_HAS_SPECIES 5
#define PSS_MON_DATA_SANITY_IS_EGG 6
#define PSS_MON_DATA_KNOWN_MOVES 0x51

struct PokemonStorageGeneralUtilityBoxMonCompat
{
    u8 data[0x50];
};

struct PokemonStorageGeneralUtilityCompat
{
    u32 currentBox;
    struct PokemonStorageGeneralUtilityBoxMonCompat boxes[PSS_TOTAL_BOXES_COUNT][PSS_IN_BOX_COUNT];
};

extern struct PokemonStorageGeneralUtilityCompat *gPokemonStoragePtr;
u32 GetBoxMonData(void *boxMon, s32 field);
#define GetBoxMonDataWithBuffer ((u32 (*)(void *boxMon, s32 field, u8 *data))GetBoxMonData)

bool8 CheckFreePokemonStorageSpace(void)
{
    s32 i, j;

    for (i = 0; i < PSS_TOTAL_BOXES_COUNT; i++)
    {
        for (j = 0; j < PSS_IN_BOX_COUNT; j++)
        {
            if (!GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_SANITY_HAS_SPECIES))
                return TRUE;
        }
    }

    return FALSE;
}

bool32 CheckBoxMonSanityAt(u32 boxId, u32 boxPosition)
{
    if (boxId < PSS_TOTAL_BOXES_COUNT
        && boxPosition < PSS_IN_BOX_COUNT
        && GetBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition], PSS_MON_DATA_SANITY_HAS_SPECIES)
        && !GetBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition], PSS_MON_DATA_SANITY_IS_EGG)
        && !GetBoxMonData(&gPokemonStoragePtr->boxes[boxId][boxPosition], PSS_MON_DATA_SANITY_IS_BAD_EGG))
        return TRUE;
    else
        return FALSE;
}

u32 CountStorageNonEggMons(void)
{
    s32 i, j;
    u32 count = 0;

    for (i = 0; i < PSS_TOTAL_BOXES_COUNT; i++)
    {
        for (j = 0; j < PSS_IN_BOX_COUNT; j++)
        {
            if (GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_SANITY_HAS_SPECIES)
                && !GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_SANITY_IS_EGG))
                count++;
        }
    }

    return count;
}

u32 CountAllStorageMons(void)
{
    s32 i, j;
    u32 count = 0;

    for (i = 0; i < PSS_TOTAL_BOXES_COUNT; i++)
    {
        for (j = 0; j < PSS_IN_BOX_COUNT; j++)
        {
            if (GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_SANITY_HAS_SPECIES)
                || GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_SANITY_IS_EGG))
                count++;
        }
    }

    return count;
}

bool32 AnyStorageMonWithMove(u16 move)
{
    u16 moves[] = {move, PSS_MOVES_COUNT};
    s32 i, j;

    for (i = 0; i < PSS_TOTAL_BOXES_COUNT; i++)
    {
        for (j = 0; j < PSS_IN_BOX_COUNT; j++)
        {
            if (GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_SANITY_HAS_SPECIES)
                && !GetBoxMonData(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_SANITY_IS_EGG)
                && GetBoxMonDataWithBuffer(&gPokemonStoragePtr->boxes[i][j], PSS_MON_DATA_KNOWN_MOVES, (u8 *)moves))
                return TRUE;
        }
    }

    return FALSE;
}

#undef PSS_MON_DATA_KNOWN_MOVES
#undef PSS_MON_DATA_SANITY_IS_EGG
#undef PSS_MON_DATA_SANITY_HAS_SPECIES
#undef PSS_MON_DATA_SANITY_IS_BAD_EGG
#undef PSS_MOVES_COUNT
#undef PSS_IN_BOX_COUNT
#undef PSS_TOTAL_BOXES_COUNT

#elif defined(POKEMON_STORAGE_WALDA_MODE)

typedef unsigned int bool32;

#define PSS_WALDA_EOS 0xFF
#define PSS_WALDA_PATTERN_COUNT 16
#define PSS_WALDA_ICON_COUNT 30

struct PokemonStorageWaldaPhraseCompat
{
    u16 colors[2];
    u8 text[16];
    u8 iconId;
    u8 patternId;
    bool8 patternUnlocked;
};

struct PokemonStorageSaveBlock1WaldaCompat
{
    u8 filler[0x3D70];
    struct PokemonStorageWaldaPhraseCompat waldaPhrase;
};

extern struct PokemonStorageSaveBlock1WaldaCompat *gSaveBlock1Ptr;

void ResetWaldaWallpaper(void)
{
    gSaveBlock1Ptr->waldaPhrase.iconId = 0;
    gSaveBlock1Ptr->waldaPhrase.patternId = 0;
    gSaveBlock1Ptr->waldaPhrase.patternUnlocked = FALSE;
    gSaveBlock1Ptr->waldaPhrase.colors[0] = 0x7B35;
    gSaveBlock1Ptr->waldaPhrase.colors[1] = 0x6186;
    gSaveBlock1Ptr->waldaPhrase.text[0] = PSS_WALDA_EOS;
}

void SetWaldaWallpaperLockedOrUnlocked(bool32 unlocked)
{
    gSaveBlock1Ptr->waldaPhrase.patternUnlocked = unlocked;
}

bool32 IsWaldaWallpaperUnlocked(void)
{
    return gSaveBlock1Ptr->waldaPhrase.patternUnlocked;
}

u32 GetWaldaWallpaperPatternId(void)
{
    return gSaveBlock1Ptr->waldaPhrase.patternId;
}

void SetWaldaWallpaperPatternId(u8 id)
{
    if (id < PSS_WALDA_PATTERN_COUNT)
        gSaveBlock1Ptr->waldaPhrase.patternId = id;
}

u32 GetWaldaWallpaperIconId(void)
{
    return gSaveBlock1Ptr->waldaPhrase.iconId;
}

void SetWaldaWallpaperIconId(u8 id)
{
    if (id < PSS_WALDA_ICON_COUNT)
        gSaveBlock1Ptr->waldaPhrase.iconId = id;
}

u16 *GetWaldaWallpaperColorsPtr(void)
{
    return gSaveBlock1Ptr->waldaPhrase.colors;
}

void SetWaldaWallpaperColors(u16 color1, u16 color2)
{
    gSaveBlock1Ptr->waldaPhrase.colors[0] = color1;
    gSaveBlock1Ptr->waldaPhrase.colors[1] = color2;
}

u8 *GetWaldaPhrasePtr(void)
{
    return gSaveBlock1Ptr->waldaPhrase.text;
}

void SetWaldaPhrase(const u8 *src)
{
    StringCopy(gSaveBlock1Ptr->waldaPhrase.text, src);
}

bool32 IsWaldaPhraseEmpty(void)
{
    return (gSaveBlock1Ptr->waldaPhrase.text[0] == PSS_WALDA_EOS);
}

#undef PSS_WALDA_ICON_COUNT
#undef PSS_WALDA_PATTERN_COUNT
#undef PSS_WALDA_EOS

#elif defined(POKEMON_STORAGE_TILEMAPUTIL_SETUP_MODE)

#define PSS_BG_TYPE_NORMAL 0
#define PSS_BG_ATTR_SCREENSIZE 3
#define PSS_BG_ATTR_TYPE 9

struct PokemonStorageSetupRectData
{
    s16 x;
    s16 y;
    u16 width;
    u16 height;
    s16 destX;
    s16 destY;
};

struct PokemonStorageSetupTilemapUtil
{
    struct PokemonStorageSetupRectData prev;
    struct PokemonStorageSetupRectData cur;
    const void *savedTilemap;
    const void *tilemap;
    u16 altWidth;
    u16 altHeight;
    u16 width;
    u16 height;
    u16 rowSize;
    u8 tileSize;
    u8 bg;
    bool8 active;
};

struct PokemonStorageSetupTilemapDimension
{
    u16 width;
    u16 height;
};

extern struct PokemonStorageSetupTilemapUtil *sTilemapUtil;
extern u16 sNumTilemapUtilIds;
extern const struct PokemonStorageSetupTilemapDimension sPokemonStorageTilemapDimensions[][4];

void *Alloc(u32 size);
void Free(void *pointer);
u32 GetBgAttribute(u8 bg, u8 attributeId);
void TilemapUtil_Update(u8 id);

void TilemapUtil_Init(u8 count)
{
    u16 i;

    sTilemapUtil = Alloc(sizeof(*sTilemapUtil) * count);
    sNumTilemapUtilIds = (sTilemapUtil == NULL) ? 0 : count;
    for (i = 0; i < sNumTilemapUtilIds; i++)
    {
        sTilemapUtil[i].savedTilemap = NULL;
        sTilemapUtil[i].active = FALSE;
    }
}

void TilemapUtil_Free(void)
{
    Free(sTilemapUtil);
}

void TilemapUtil_UpdateAll(void)
{
    s32 i;

    for (i = 0; i < sNumTilemapUtilIds; i++)
    {
        if (sTilemapUtil[i].active == TRUE)
            TilemapUtil_Update(i);
    }
}

void TilemapUtil_SetMap(u8 id, u8 bg, const void *tilemap, u16 width, u16 height)
{
    u16 bgScreenSize, bgType;

    if (id >= sNumTilemapUtilIds)
        return;

    sTilemapUtil[id].savedTilemap = NULL;
    sTilemapUtil[id].tilemap = tilemap;
    sTilemapUtil[id].bg = bg;
    sTilemapUtil[id].width = width;
    sTilemapUtil[id].height = height;

    bgScreenSize = GetBgAttribute(bg, PSS_BG_ATTR_SCREENSIZE);
    bgType = GetBgAttribute(bg, PSS_BG_ATTR_TYPE);
    sTilemapUtil[id].altWidth =
        sPokemonStorageTilemapDimensions[bgType][bgScreenSize].width;
    sTilemapUtil[id].altHeight =
        sPokemonStorageTilemapDimensions[bgType][bgScreenSize].height;
    if (bgType != PSS_BG_TYPE_NORMAL)
        sTilemapUtil[id].tileSize = 1;
    else
        sTilemapUtil[id].tileSize = 2;

    sTilemapUtil[id].rowSize = sTilemapUtil[id].tileSize * width;
    sTilemapUtil[id].cur.width = width;
    sTilemapUtil[id].cur.height = height;
    sTilemapUtil[id].cur.x = 0;
    sTilemapUtil[id].cur.y = 0;
    sTilemapUtil[id].cur.destX = 0;
    sTilemapUtil[id].cur.destY = 0;
    sTilemapUtil[id].prev = sTilemapUtil[id].cur;
    sTilemapUtil[id].active = TRUE;
}

void TilemapUtil_SetSavedMap(u8 id, const void *tilemap)
{
    if (id >= sNumTilemapUtilIds)
        return;

    sTilemapUtil[id].savedTilemap = tilemap;
    sTilemapUtil[id].active = TRUE;
}

void TilemapUtil_SetPos(u8 id, u16 x, u16 y)
{
    if (id >= sNumTilemapUtilIds)
        return;

    sTilemapUtil[id].cur.destX = x;
    sTilemapUtil[id].cur.destY = y;
    sTilemapUtil[id].active = TRUE;
}

#undef PSS_BG_ATTR_TYPE
#undef PSS_BG_ATTR_SCREENSIZE
#undef PSS_BG_TYPE_NORMAL

#elif defined(POKEMON_STORAGE_TILEMAPUTIL_TAIL_MODE)

struct TilemapUtil_RectData
{
    s16 x;
    s16 y;
    u16 width;
    u16 height;
    s16 destX;
    s16 destY;
};

struct TilemapUtil
{
    struct TilemapUtil_RectData prev;
    struct TilemapUtil_RectData cur;
    const void *savedTilemap;
    const void *tilemap;
    u16 altWidth;
    u16 altHeight;
    u16 width;
    u16 height;
    u16 rowSize;
    u8 tileSize;
    u8 bg;
    bool8 active;
};

extern struct TilemapUtil *sTilemapUtil;
extern u16 sNumTilemapUtilIds;

void CopyToBgTilemapBufferRect(
    u8 bg,
    const void *src,
    u8 destX,
    u8 destY,
    u8 width,
    u8 height);

void TilemapUtil_DrawPrev(u8 id);
void TilemapUtil_Draw(u8 id);

void TilemapUtil_SetRect(u8 id, u16 x, u16 y, u16 width, u16 height)
{
    if (id >= sNumTilemapUtilIds)
        return;

    sTilemapUtil[id].cur.x = x;
    sTilemapUtil[id].cur.y = y;
    sTilemapUtil[id].cur.width = width;
    sTilemapUtil[id].cur.height = height;
    sTilemapUtil[id].active = TRUE;
}

void TilemapUtil_Move(u8 id, u8 mode, s8 val)
{
    if (id >= sNumTilemapUtilIds)
        return;

    switch (mode)
    {
    case 0:
        sTilemapUtil[id].cur.destX += val;
        sTilemapUtil[id].cur.width -= val;
        break;
    case 1:
        sTilemapUtil[id].cur.x += val;
        sTilemapUtil[id].cur.width += val;
        break;
    case 2:
        sTilemapUtil[id].cur.destY += val;
        sTilemapUtil[id].cur.height -= val;
        break;
    case 3:
        sTilemapUtil[id].cur.y -= val;
        sTilemapUtil[id].cur.height += val;
        break;
    case 4:
        sTilemapUtil[id].cur.destX += val;
        break;
    case 5:
        sTilemapUtil[id].cur.destY += val;
        break;
    }

    sTilemapUtil[id].active = TRUE;
}

void TilemapUtil_Update(u8 id)
{
    if (id >= sNumTilemapUtilIds)
        return;

    if (sTilemapUtil[id].savedTilemap != NULL)
        TilemapUtil_DrawPrev(id);

    TilemapUtil_Draw(id);
    sTilemapUtil[id].prev = sTilemapUtil[id].cur;
}

void TilemapUtil_DrawPrev(u8 id)
{
    s32 i;
    u32 adder = sTilemapUtil[id].tileSize * sTilemapUtil[id].altWidth;
    const void *tiles =
        (sTilemapUtil[id].savedTilemap
         + (adder * sTilemapUtil[id].prev.destY))
        + (sTilemapUtil[id].tileSize * sTilemapUtil[id].prev.destX);

    for (i = 0; i < sTilemapUtil[id].prev.height; i++)
    {
        CopyToBgTilemapBufferRect(
            sTilemapUtil[id].bg,
            tiles,
            sTilemapUtil[id].prev.destX,
            sTilemapUtil[id].prev.destY + i,
            sTilemapUtil[id].prev.width,
            1);
        tiles += adder;
    }
}

void TilemapUtil_Draw(u8 id)
{
    s32 i;
    u32 adder = sTilemapUtil[id].tileSize * sTilemapUtil[id].width;
    const void *tiles =
        (sTilemapUtil[id].tilemap
         + (adder * sTilemapUtil[id].cur.y))
        + (sTilemapUtil[id].tileSize * sTilemapUtil[id].cur.x);

    for (i = 0; i < sTilemapUtil[id].cur.height; i++)
    {
        CopyToBgTilemapBufferRect(
            sTilemapUtil[id].bg,
            tiles,
            sTilemapUtil[id].cur.destX,
            sTilemapUtil[id].cur.destY + i,
            sTilemapUtil[id].cur.width,
            1);
        tiles += adder;
    }
}

#else /* POKEMON_STORAGE_TRANSFER_TAIL_MODE */

#define PSS_CPU_SET_16BIT 0
#define PSS_CPU_COPY16(src, dest, size) \
    CpuSet((src), (dest), PSS_CPU_SET_16BIT | (((size) / 2) & 0x1FFFFF))

struct PokemonStorageTransferData
{
    const u8 *src;
    u8 *dest;
    u16 size;
    u16 rowStride;
    u16 height;
    void (*func)(struct PokemonStorageTransferData *data);
};

struct PokemonStorageTransferUtil
{
    struct PokemonStorageTransferData *data;
    u8 numActive;
    u8 max;
};

extern struct PokemonStorageTransferUtil *sPokemonStorageTransferUtil;

void PokemonStorageTransferUtil_RunCpuCopy(struct PokemonStorageTransferData *data);
void PokemonStorageTransferUtil_DmaFillRows(struct PokemonStorageTransferData *data);

void PokemonStorageTransferUtil_Init(
    struct PokemonStorageTransferUtil *util,
    struct PokemonStorageTransferData *data,
    u32 max)
{
    sPokemonStorageTransferUtil = util;
    util->data = data;
    util->max = max;
    util->numActive = 0;
}

void PokemonStorageTransferUtil_Run(void)
{
    u16 i;

    if (sPokemonStorageTransferUtil->numActive)
    {
        for (i = 0; i < sPokemonStorageTransferUtil->numActive; i++)
        {
            struct PokemonStorageTransferData *data =
                &sPokemonStorageTransferUtil->data[i];
            data->func(data);
        }
        sPokemonStorageTransferUtil->numActive = 0;
    }
}

bool8 PokemonStorageTransferUtil_AddCpuCopy(
    u8 *dest,
    u16 dLeft,
    u16 dTop,
    const u8 *src,
    u16 sLeft,
    u16 sTop,
    u16 width,
    u16 height,
    u16 rowStride)
{
    struct PokemonStorageTransferData *data;

    if (sPokemonStorageTransferUtil->numActive >= sPokemonStorageTransferUtil->max)
        return FALSE;

    data = &sPokemonStorageTransferUtil
                ->data[sPokemonStorageTransferUtil->numActive++];

    data->size = width * 2;
    data->dest = dest + 2 * (dTop * 32 + dLeft);
    data->src = src + 2 * (sTop * rowStride + sLeft);
    data->height = height;
    data->rowStride = rowStride;
    data->func = PokemonStorageTransferUtil_RunCpuCopy;
    return TRUE;
}

void PokemonStorageTransferUtil_RunCpuCopy(struct PokemonStorageTransferData *data)
{
    u16 i;

    for (i = 0; i < data->height; i++)
    {
        PSS_CPU_COPY16(data->src, data->dest, data->size);
        data->dest += 64;
        data->src += data->rowStride * 2;
    }
}

bool8 PokemonStorageTransferUtil_AddDmaFillRows(
    void *dest,
    u16 dLeft,
    u16 dTop,
    u16 width,
    u16 height)
{
    struct PokemonStorageTransferData *data;

    if (sPokemonStorageTransferUtil->numActive >= sPokemonStorageTransferUtil->max)
        return FALSE;

    data = &sPokemonStorageTransferUtil
                ->data[sPokemonStorageTransferUtil->numActive++];

    data->size = width * 2;
    data->dest = dest + (dTop * 32 + dLeft) * 2;
    data->height = height;
    data->func = PokemonStorageTransferUtil_DmaFillRows;
    return TRUE;
}

void PokemonStorageTransferUtil_DmaFillRows(struct PokemonStorageTransferData *data)
{
    u16 i;

    for (i = 0; i < data->height; i++)
    {
        Dma3FillLarge16_(0, data->dest, data->size);
        data->dest += 64;
    }
}

#undef PSS_CPU_COPY16
#undef PSS_CPU_SET_16BIT

#endif /* POKEMON_STORAGE_TRANSFER_TAIL_MODE */
#elif defined(PSS_GET_CURRENT_BOX_OPTION)
typedef unsigned char u8;
extern u8 sCurrentBoxOption;
u8 GetCurrentBoxOption(void) { return sCurrentBoxOption; }
#elif defined(PSS_GET_SAVED_CURSOR_POS)
typedef unsigned char u8;
extern u8 sSavedCursorPosition;
u8 GetSavedCursorPos(void) { return sSavedCursorPosition; }
#elif defined(PSS_GET_BOX_CURSOR_POSITION)
typedef unsigned char u8;
extern u8 sIsMonBeingMoved;
u8 GetBoxCursorPosition(void) { return sIsMonBeingMoved; }
#elif defined(PSS_GET_CURSOR_POSITION)
typedef unsigned char u8;
extern u8 sCursorPosition;
u8 GetCursorPosition(void) { return sCursorPosition; }
#elif defined(PSS_GET_MOVING_MON_ORIGINAL_BOX_ID)
typedef unsigned char u8;
extern u8 sMovingMonOrigBoxId;
u8 GetMovingMonOriginalBoxId(void) { return sMovingMonOrigBoxId; }
#elif defined(PSS_IS_INIT_BOX_ACTIVE)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
extern u8 FuncIsActiveTask(void (*)(u8));
extern void Task_InitBox(u8);
u8 IsInitBoxActive(void) { return (u8)FuncIsActiveTask(Task_InitBox); }
#elif defined(PSS_GET_BOX_TITLE_BASE_X)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;

s16 GetBoxTitleBaseX(u16 x) { return (s16)(176 - ((u16)x << 2)); }
#elif defined(PSS_GET_NUM_PARTY_SPRITES_COMPACTING)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
extern u32 * sPSSData;
typedef struct {u8 bytes[0x40000];} PssData;
u8 GetNumPartySpritesCompacting(void) { return ((PssData *)sPSSData)->bytes[3166]; }
#elif defined(PSS_GET_MOVING_ITEM)
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
extern u32 * sPSSData;
typedef struct {u8 bytes[0x40000];} PssData;
u16 GetMovingItem(void) { return ((u16 *)((u8 *)sPSSData+8756))[0]; }
#elif defined(B5774_POKEMON_STORAGE_SYSTEM_GETMONICONPRIORITYBYCURSORPOS)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 IsCursorInBox(void);
u8 GetMonIconPriorityByCursorPos(void) { return IsCursorInBox() ? 2 : 1; }



#elif defined(B5774_POKEMON_STORAGE_SYSTEM_SETCURSORBOXPOSITION)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern void SetCursorPosition(u8,u8);
void SetCursorBoxPosition(u8 x) { SetCursorPosition(0,(u8)x); }



#endif /* Pokemon Storage matching getter selectors */

#endif /* B6902 PSS matching cursor wrappers */
