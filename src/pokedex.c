typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef u8 bool8;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define ARRAY_COUNT(a) (sizeof(a) / sizeof((a)[0]))

typedef void (*MainCallback)(void);
typedef void (*TaskFunc)(u8);

#define NATIONAL_DEX_COUNT 386
#define NUM_DEX_FLAG_BYTES 0x34
#define MAX_MONS_ON_SCREEN 4

#define PAGE_MAIN 0
#define PAGE_INFO 1
#define PAGE_SEARCH_RESULTS 3
#define AREA_SCREEN 0

#define DEX_MODE_HOENN 0
#define ORDER_NUMERICAL 0
#define DEX_MODE_NATIONAL 1
#define ORDER_ALPHABETICAL 1
#define ORDER_HEAVIEST 2
#define ORDER_LIGHTEST 3
#define ORDER_TALLEST 4
#define ORDER_SMALLEST 5
#define HOENN_DEX_COUNT 202
#define LIST_SCROLL_STEP 16
#define REG_OFFSET_BG2VOFS 0x1A
#define COPYWIN_GFX 2
#define FONT_NARROW 1
#define CHAR_0 0xA1
#define CHAR_HYPHEN 0xAE
#define EOS 0xFF

#define POKEBALL_ROTATION_TOP 64
#define POKEBALL_ROTATION_BOTTOM 48
#define MON_PAGE_X 48
#define MON_PAGE_Y 56

#define FLAG_GET_SEEN 0
#define FLAG_GET_CAUGHT 1

#define A_BUTTON      0x0001
#define B_BUTTON      0x0002
#define SELECT_BUTTON 0x0004
#define START_BUTTON  0x0008
#define DPAD_UP       0x0040
#define DPAD_DOWN     0x0080
#define JOY_NEW(button)    (gMain.newKeys & (button))
#define JOY_REPEAT(button) (gMain.newAndRepeatedKeys & (button))

#define REG_OFFSET_BG0VOFS 0x12
#define PALETTES_ALL 0xFFFFFFFF
#define RGB_BLACK 0

#define SE_PC_LOGIN 2
#define SE_PC_OFF   3
#define SE_SELECT   5
#define SE_PIN      0x15
#define SE_TRUCK_DOOR 0x34

#define TRACKS_ALL 0xFFFF

#define VRAM ((void *)0x06000000)
#define OAM  ((void *)0x07000000)
#define PLTT ((void *)0x05000000)
#define VRAM_SIZE 0x18000
#define OAM_SIZE  0x400
#define PLTT_SIZE 0x400

#define REG_ADDR_DMA3 0x040000D4
#define DMA_ENABLE 0x8000
#define DMA_START_NOW 0
#define DMA_16BIT 0
#define DMA_32BIT 0x0400
#define DMA_SRC_FIXED 0x0100
#define DMA_DEST_INC 0

#define DmaSet(dmaNum, src, dest, control) \
{ \
    vu32 *dmaRegs = (vu32 *)REG_ADDR_DMA##dmaNum; \
    dmaRegs[0] = (vu32)(src); \
    dmaRegs[1] = (vu32)(dest); \
    dmaRegs[2] = (vu32)(control); \
    dmaRegs[2]; \
}

#define DmaFill16(dmaNum, value, dest, size) \
{ \
    vu16 tmp = (vu16)(value); \
    DmaSet(dmaNum, &tmp, dest, \
        (DMA_ENABLE | DMA_START_NOW | DMA_16BIT | DMA_SRC_FIXED | DMA_DEST_INC) << 16 \
        | ((size) / 2)); \
}

#define DmaFill32(dmaNum, value, dest, size) \
{ \
    vu32 tmp = (vu32)(value); \
    DmaSet(dmaNum, &tmp, dest, \
        (DMA_ENABLE | DMA_START_NOW | DMA_32BIT | DMA_SRC_FIXED | DMA_DEST_INC) << 16 \
        | ((size) / 4)); \
}

#define DmaClear16(dmaNum, dest, size) \
{ \
    vu16 *_dest = (vu16 *)(dest); \
    u32 _size = size; \
    DmaFill16(dmaNum, 0, _dest, _size); \
}

#define DmaClear32(dmaNum, dest, size) \
{ \
    vu32 *_dest = (vu32 *)(dest); \
    u32 _size = size; \
    DmaFill32(dmaNum, 0, _dest, _size); \
}

#define DmaFillLarge(dmaNum, value, dest, size, block, bit) \
{ \
    void *_dest = dest; \
    u32 _size = size; \
    while (1) \
    { \
        DmaFill##bit(dmaNum, value, _dest, (block)); \
        _dest += (block); \
        _size -= (block); \
        if (_size <= (block)) \
        { \
            DmaFill##bit(dmaNum, value, _dest, _size); \
            break; \
        } \
    } \
}
#define DmaClearLarge16(dmaNum, dest, size, block) DmaFillLarge(dmaNum, 0, dest, size, block, 16)

struct PokedexListItem
{
    u16 dexNum;
    u16 seen:1;
    u16 owned:1;
};

struct PokedexView
{
    struct PokedexListItem pokedexList[NATIONAL_DEX_COUNT + 1];
    u16 pokemonListCount;
    u16 selectedPokemon;
    u16 selectedPokemonBackup;
    u16 dexMode;
    u16 dexModeBackup;
    u16 dexOrder;
    u16 dexOrderBackup;
    u16 seenCount;
    u16 ownCount;
    u16 monSpriteIds[MAX_MONS_ON_SCREEN];
    u16 selectedMonSpriteId;
    u16 pokeBallRotationStep;
    u16 pokeBallRotationBackup;
    u8 pokeBallRotation;
    u8 initialVOffset;
    u8 scrollTimer;
    u8 scrollDirection;
    s16 listVOffset;
    s16 listMovingVOffset;
    u16 scrollMonIncrement;
    u16 maxScrollTimer;
    u16 scrollSpeed;
    u16 unusedU16Array[4];
    u8 filler[8];
    u8 currentPage;
    u8 currentPageBackup;
    bool8 isSearchResults:1;
    u8 selectedScreen;
    u8 screenSwitchState;
    u8 menuIsOpen;
    u16 menuCursorPos;
    s16 menuY;
    u8 unusedU8Array1[8];
    u8 unusedU8Array2[8];
};

struct PokedexSave
{
    u8 order;
    u8 mode;
    u8 nationalMagic;
    u8 unusedByte;
    u32 unownPersonality;
    u32 spindaPersonality;
    u32 unusedWord;
    u8 owned[NUM_DEX_FLAG_BYTES];
    u8 seen[NUM_DEX_FLAG_BYTES];
};

struct SaveBlock2
{
    u8 pad00[0x18];
    struct PokedexSave pokedex;
};

struct SaveBlock1
{
    u8 pad0000[0x988];
    u8 seen1[NUM_DEX_FLAG_BYTES];
    u8 pad09BC[0x3B24 - 0x988 - NUM_DEX_FLAG_BYTES];
    u8 seen2[NUM_DEX_FLAG_BYTES];
};

struct Main
{
    MainCallback callback1;
    MainCallback callback2;
    MainCallback savedCallback;
    MainCallback vblankCallback;
    u8 pad010[0x2C - 0x10];
    u16 heldKeys;
    u16 newKeys;
    u16 newAndRepeatedKeys;
    u8 pad032[0x438 - 0x32];
    u8 state;
};

struct Task
{
    TaskFunc func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct OamData
{
    u16 y:8;
    u16 affineMode:2;
    u16 objMode:2;
    u16 mosaic:1;
    u16 bpp:1;
    u16 shape:2;
    u16 x:9;
    u16 matrixNum:5;
    u16 size:2;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct Sprite
{
    struct OamData oam;
    u8 pad008[0x1C - 8];
    void (*callback)(struct Sprite *);
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    u8 pad028[0x2E - 0x28];
    s16 data[8];
    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 flags_3:1;
    u8 flags_4:1;
    u8 flags_5:1;
    u8 flags_6:1;
    u8 flags_7:1;
    u8 hFlip:1;
    u8 vFlip:1;
    u8 animBeginning:1;
    u8 affineAnimBeginning:1;
    u8 animEnded:1;
    u8 affineAnimEnded:1;
    u8 usingSheet:1;
    u8 anchored:1;
    u16 sheetTileStart;
    u8 subspriteTableNum:6;
    u8 subspriteMode:2;
    u8 subpriority;
};


struct PaletteFade
{
    u8 pad00[7];
    u8 flags:7;
    u8 active:1;
    u8 flags2:7;
    u8 bufferTransferDisabled:1;
};
extern struct PaletteFade gPaletteFade;


extern struct PokedexView *gEwram_JP_020397EC;
extern u16 gEwram_JP_020397F0;
extern u8 gEwram_JP_020397F2;
extern u8 gIwram_JP_03005E10;
extern u8 gIwram_JP_030030BC;
extern u8 gIwram_JP_030074D0;

#define sPokedexView gEwram_JP_020397EC
#define sLastSelectedPokemon gEwram_JP_020397F0
#define sPokeBallRotation gEwram_JP_020397F2
#define gUnusedPokedexU8 gIwram_JP_03005E10
#define gReservedSpritePaletteCount gIwram_JP_030030BC
#define gMPlayInfo_BGM gIwram_JP_030074D0

extern struct SaveBlock2 *gSaveBlock2Ptr;
extern struct SaveBlock1 *gSaveBlock1Ptr;
extern struct Main gMain;
extern struct Task gTasks[16];
extern struct Sprite gSprites[64];

extern void DisableNationalPokedex(void);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void SetVBlankCallback(MainCallback callback);
extern void ResetOtherVideoRegisters(u16 value);
extern void ScanlineEffect_Stop(void);
extern void ResetTasks(void);
extern void ResetSpriteData(void);
extern void ResetPaletteFade(void);
extern void FreeAllSpritePalettes(void);
extern void ResetAllPicSprites(void);
extern void *AllocZeroed(u32 size);
extern u8 CreateTask(TaskFunc func, u8 priority);
extern bool32 IsNationalPokedexEnabled(void);
extern u16 GetHoennPokedexCount(u8 caseId);
extern u16 GetNationalPokedexCount(u8 caseId);
extern void EnableInterrupts(u16 flags);
extern void SetMainCallback2(MainCallback callback);
extern void CreatePokedexList(u8 dexMode, u8 dexOrder);
extern void m4aMPlayVolumeControl(void *mplay, u16 tracks, u16 volume);
extern void RunTasks(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void UpdatePaletteFade(void);
extern bool8 LoadPokedexListPage(u8 page);
extern void SetGpuReg(u8 regOffset, u16 value);
extern void UpdateSelectedMonSpriteId(void);
extern void BeginNormalPaletteFade(u32 mask, s8 delay, u8 startY, u8 targetY, u16 color);
extern void PlaySE(u16 songNum);
extern u8 LoadSearchMenu(void);
extern void FreeWindowAndBgBuffers(void);
extern u16 TryDoPokedexScroll(u16 selectedPokemon, u16 ignored);
extern bool8 UpdateDexListScroll(u8 direction, u8 monIncrement, u8 maxTimer);
extern u8 ClearMonSprites(void);
extern void CreateInitialPokemonSprites(u16 selectedPokemon, u16 ignored);
extern u8 LoadInfoScreen(struct PokedexListItem *item, u8 monSpriteId);
extern bool8 IsInfoScreenScrolling(u8 taskId);
extern bool8 TryDoInfoScreenScroll(void);
extern u8 StartInfoScreenScroll(struct PokedexListItem *item, u8 taskId);
extern void DestroyTask(u8 taskId);
extern void CB2_ReturnToFieldWithOpenMenu(void);
extern void Free(void *ptr);

extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const void *templates, u8 numTemplates);
extern void SetBgTilemapBuffer(u8 bg, void *buffer);
extern void DecompressAndLoadBgGfxUsingHeap(u8 bg, const void *src, u32 size, u16 offset, u8 mode);
extern void CopyToBgTilemapBuffer(u8 bg, const void *src, u16 mode, u16 baseTile);
extern void InitWindows(const void *templates);
extern void DeactivateAllTextPrinters(void);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void LoadCompressedSpriteSheet(const void *sheet);
extern void LoadSpritePalettes(const void *palettes);
extern void CreateInterfaceSprites(u8 page);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void ShowBg(u8 bg);
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern const void *GetOverworldTextboxPalettePtr(void);
extern void FreeAllWindowBuffers(void);
extern void *GetBgTilemapBuffer(u8 bg);
extern void LoadPokedexBgPalette(bool8 isSearchResults);

extern const u16 gPokedexBgHoenn_Pal[];
extern const u16 gPokedexSearchResults_Pal[];
extern const u16 gPokedexBgNational_Pal[];

extern const u8 gPokedexListBgTemplates[];
extern const u8 gPokedexMenu_Gfx[];
extern const u8 gPokedexList_Tilemap[];
extern const u8 gPokedexListUnderlay_Tilemap[];
extern const u8 gPokedexStartMenuMain_Tilemap[];
extern const u8 gPokedexStartMenuSearchResults_Tilemap[];
extern const u8 gPokedexListWindowTemplates[];
extern const u8 gPokedexInterfaceSpriteSheet[];
extern const u8 gPokedexInterfaceSpritePalette[];

extern u16 SpeciesToNationalPokedexNum(u16 species);
extern u8 GetSetPokedexFlag(u16 nationalNum, u8 caseId);
extern u16 NationalToHoennOrder(u16 nationalNum);
extern void AddTextPrinterParameterized4(
    u8 windowId, u8 fontId, u8 x, u8 y,
    s8 letterSpacing, s8 lineSpacing, const u8 *color,
    s8 speed, const u8 *str);
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern void BlitBitmapToWindow(
    u8 windowId, const u8 *src, u16 x, u16 y, u16 width, u16 height);
extern void FillWindowPixelRect(
    u8 windowId, u8 fillValue, u16 x, u16 y, u16 width, u16 height);
extern u16 NationalPokedexNumToSpecies(u16 nationalNum);
extern u16 GetPokemonSpriteToDisplay(u16 selectedPokemon);
extern u32 CreatePokedexMonSprite(u16 dexNum, s16 x, s16 y);
extern void SpriteCB_PokedexListMonSprite(struct Sprite *sprite);

extern const u16 gPokedexOrder_Alphabetical[];
extern const u16 gPokedexOrder_Weight[];
extern const u16 gPokedexOrder_Height[];
extern const u8 sText_No000[];
extern const u8 sCaughtBall_Gfx[];
extern const u8 gSpeciesNames[][6];

struct SpriteTemplate;

extern const struct SpriteTemplate gPokedexScrollArrowSpriteTemplate;
extern const struct SpriteTemplate gPokedexScrollBarSpriteTemplate;
extern const struct SpriteTemplate gPokedexInterfaceTextSpriteTemplate;
extern const struct SpriteTemplate gPokedexRotatingPokeBallSpriteTemplate;
extern const struct SpriteTemplate gPokedexSeenOwnTextSpriteTemplate;
extern const struct SpriteTemplate gPokedexHoennNationalTextSpriteTemplate;
extern const struct SpriteTemplate gPokedexHoennDexSeenOwnNumberSpriteTemplate;
extern const struct SpriteTemplate gPokedexNationalDexSeenOwnNumberSpriteTemplate;
extern const struct SpriteTemplate gPokedexListStartMenuCursorSpriteTemplate;

extern u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
extern void StartSpriteAnim(struct Sprite *sprite, u8 animNum);

extern void DestroySprite(struct Sprite *sprite);
extern void SetOamMatrix(u8 matrixNum, u16 a, u16 b, u16 c, u16 d);
extern const s16 gSineTable[];

extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void ResetBgsAndClearDma3BusyFlags(u8 mode);
extern void InitBgsFromTemplates(u8 bgMode, const void *templates, u8 numTemplates);
extern void *AllocZeroed(u32 size);
extern void SetBgTilemapBuffer(u8 bg, void *tilemap);
extern void InitWindows(const void *templates);
extern void DeactivateAllTextPrinters(void);

extern const u8 gPokedexInfoScreenBgTemplates[];
extern const u8 gPokedexInfoScreenWindowTemplates[];

extern void Task_LoadInfoScreen(u8 taskId);
extern void Task_HandleInfoScreenInput(u8 taskId);

extern struct PokedexListItem *sPokedexListItem;
extern const u8 gPokedexSizeScreen_Tilemap[];
extern const u8 sText_SizeScreenSpeciesNameSuffixJP[];
extern const u8 gText_SizeComparedTo[];
extern u16 PlayerGenderToFrontTrainerPicId(u8 gender);
extern u16 CreateSizeScreenTrainerPic(u16 trainerPicId, s16 x, s16 y, s8 paletteSlot);
extern void FreeAndDestroyTrainerPicSprite(u16 spriteId);
extern void Task_HandleSizeScreenInput(u8 taskId);
extern void Task_SwitchScreensFromSizeScreen(u8 taskId);

extern const u8 gText_PokedexRegistration[];
#define gSaveBlock2RawJP ((u8 *)gSaveBlock2Ptr)
extern const u16 sSizeScreenSilhouettePalJP[];

extern void m4aMPlayStop(void *mplay);
extern void m4aMPlayContinue(void *mplay);
extern const u8 gPokedexCryScreen_Tilemap[];
extern const u8 sText_CryScreenSpeciesNameSuffixJP[];
extern const u8 sText_CryScreenLabelJP[];
extern bool8 LoadCryWaveformWindow(void *window, u8 windowId);
extern bool8 LoadCryMeter(void *window, u8 windowId);
extern void UpdateCryWaveformWindow(u8 windowId);
extern bool8 IsCryPlaying(void);
extern void CryScreenPlayButton(u16 species);
extern void FreeCryScreen(void);
extern void Task_HandleCryScreenInput(u8 taskId);
extern void Task_SwitchScreensFromCryScreen(u8 taskId);
void LoadPlayArrowPalette(bool8 cryPlaying);

struct CryScreenWindowJP
{
    u16 unusedValue;
    u8 unused;
    u8 paletteNo;
    u8 xPos;
    u8 yPos;
};

#define gMPlayInfoBgmJP ((void *)&gMPlayInfo_BGM)
extern u8 gDexCryScreenStateJP;
extern void LoadScreenSelectBarSubmenu(u8 value);
extern void HighlightSubmenuScreenSelectBarItem(u8 item, u8 value);
extern void ShowPokedexAreaScreen(u16 species, u8 *screenSwitchState);
extern void Task_WaitForAreaScreenInput(u8 taskId);
extern void Task_SwitchScreensFromAreaScreen(u8 taskId);
extern void Task_SwitchScreensFromInfoScreen(u8 taskId);
extern void Task_LoadInfoScreenWaitForFade(u8 taskId);
extern void Task_ExitInfoScreen(u8 taskId);
extern void Task_LoadAreaScreen(u8 taskId);
extern void Task_LoadCryScreen(u8 taskId);
extern void Task_LoadSizeScreen(u8 taskId);

struct SaveBlock2PokedexInputJP
{
    u8 pad000[0x13];
    u8 optionsButtonMode;
};

#define gSaveBlock2PokedexInputJP ((struct SaveBlock2PokedexInputJP *)gSaveBlock2Ptr)

#define A_BUTTON_JP      0x0001
#define B_BUTTON_JP      0x0002
#define DPAD_RIGHT_JP    0x0010
#define DPAD_LEFT_JP     0x0020
#define R_BUTTON_JP      0x0100
#define L_BUTTON_JP      0x0200
#define OPTIONS_BUTTON_MODE_LR_JP 1

#define PALETTES_ALL_JP ((u32)-1)
#define INFO_SCREEN_SWITCH_FADE_MASK_JP ((u32)-0x15)

#define SE_INFO_CANCEL_JP 0x03
#define SE_INFO_SWITCH_JP 0x15
#define SE_INFO_ERROR_JP  0x20
#define SE_INFO_SCROLL_JP 0x6C
#define SE_INFO_PAGE_JP   0x6D

extern const u8 gPokedexInfoScreen_Tilemap[];
extern const u8 sInfoTextHeightLabel[];
extern const u8 sInfoTextWeightLabel[];
extern const u8 sInfoTextUnknownCategory[];
extern const u8 sInfoTextUnknownWeight[];
extern void LoadScreenSelectBarMain(u8 value);
extern void HighlightScreenSelectBarItem(u8 item, u8 value);
extern void UnusedPrintNum(u8 windowId, u16 num, u8 left, u8 top);
extern u8 PrintCryScreenSpeciesName(u8 windowId, u16 dexNum, u8 left, u8 top);
extern void UnusedPrintMonName(u8 windowId, const u8 *str, u8 left, u8 top);
extern void PrintDecimalNum(u8 windowId, u16 num, u8 left, u8 top);
extern void DrawFootprint(u8 windowId, u16 dexNum);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void HideBg(u8 bg);
extern void StopCryAndClearCrySongs(void);
extern void PlayCry2(u16 species, s8 pan, u8 volume, u8 priority);
extern bool8 IsCryPlayingOrClearCrySongs(void);

extern MainCallback gPokedexVBlankCB;

struct PokedexEntryJP
{
    u8 categoryName[6];
    u16 height;
    u16 weight;
    u16 unused0A;
    const u8 *description;
    u16 unused10;
    u16 pokemonScale;
    u16 pokemonOffset;
    u16 trainerScale;
    u16 trainerOffset;
    u16 unused1A;
};
extern const u8 gPokedexEntries[];
extern const u16 sPokedexUiPalettes[];
extern const u8 sInfoTextUnknownHeight[];
extern const u8 sInfoTextOwnedCategory[];

#define gPokedexEntriesJP ((const struct PokedexEntryJP *)gPokedexEntries)


extern const u8 sInfoTextUnknownDescription[];
extern u8 sInfoPaletteSource[];


void CreateInterfaceSprites(u8 page);

extern const u8 gPokedexScrollMonIncrements[];
extern const u8 gPokedexScrollTimers[];
extern u16 GetNextPosition(u8 direction, u16 position, u16 min, u16 max);
extern void PlaySE(u16 songNum);
extern void FreeAndDestroyMonPicSprite(u16 spriteId);
extern u16 CreateMonSpriteFromNationalDexNumber(u16 nationalNum, s16 x, s16 y, u16 paletteSlot);

bool8 UpdateDexListScroll(u8 direction, u8 monMoveIncrement, u8 scrollTimerMax);
void CreateNewPokemonSprite(u8 direction, u16 selectedMon);
u16 TryDoPokedexScroll(u16 selectedMon, u16 ignored);
void UpdateSelectedMonSpriteId(void);
bool8 TryDoInfoScreenScroll(void);
u8 ClearMonSprites(void);

void PrintMonDexNumAndName(u8 windowId, u8 fontId, const u8 *str, u8 left, u8 top);
void CreateMonListEntry(u8 position, u16 selectedPokemon, u16 ignored);
void CreateMonDexNum(u16 entryNum, u8 left, u8 top, u16 unused);
void CreateCaughtBall(u16 owned, u8 x, u8 y, u16 unused);
u8 CreateMonName(u16 num, u8 left, u8 top);
void ClearMonListEntry(u8 x, u8 y, u16 unused);

extern void SpriteCB_MoveMonForInfoScreen(struct Sprite *sprite);

#define CreateMonSpritesAtPos CreateInitialPokemonSprites

#define tLoadScreenTaskId data[0]

static void Task_HandleSearchResultsStartMenuInput(u8 taskId);
static void Task_OpenSearchResultsInfoScreenAfterMonMovement(u8 taskId);
static void Task_WaitForExitSearchResultsInfoScreen(u8 taskId);
static void Task_ReturnToPokedexFromSearchResults(u8 taskId);
static void Task_ClosePokedexFromSearchResultsStartMenu(u8 taskId);

void Task_OpenPokedexMainPage(u8 taskId);
static void CB2_Pokedex(void);
static void Task_HandlePokedexInput(u8 taskId);
static void Task_WaitForScroll(u8 taskId);
static void Task_HandlePokedexStartMenuInput(u8 taskId);
static void Task_OpenInfoScreenAfterMonMovement(u8 taskId);
static void Task_WaitForExitInfoScreen(u8 taskId);
static void Task_WaitForExitSearch(u8 taskId);
static void Task_ClosePokedex(u8 taskId);
static void Task_OpenSearchResults(u8 taskId);
static void Task_HandleSearchResultsInput(u8 taskId);
static void Task_WaitForSearchResultsScroll(u8 taskId);

void ResetPokedex(void)
{
    u16 i;

    sLastSelectedPokemon = 0;
    sPokeBallRotation = POKEBALL_ROTATION_TOP;
    gUnusedPokedexU8 = 0;
    gSaveBlock2Ptr->pokedex.mode = DEX_MODE_HOENN;
    gSaveBlock2Ptr->pokedex.order = 0;
    gSaveBlock2Ptr->pokedex.nationalMagic = 0;
    gSaveBlock2Ptr->pokedex.unusedByte = 0;
    gSaveBlock2Ptr->pokedex.unownPersonality = 0;
    gSaveBlock2Ptr->pokedex.spindaPersonality = 0;
    gSaveBlock2Ptr->pokedex.unusedWord = 0;
    DisableNationalPokedex();

    for (i = 0; i < NUM_DEX_FLAG_BYTES; i++)
    {
        gSaveBlock2Ptr->pokedex.owned[i] = 0;
        gSaveBlock2Ptr->pokedex.seen[i] = 0;
        gSaveBlock1Ptr->seen1[i] = 0;
        gSaveBlock1Ptr->seen2[i] = 0;
    }
}

void ResetPokedexScrollPositions(void)
{
    sLastSelectedPokemon = 0;
    sPokeBallRotation = POKEBALL_ROTATION_TOP;
}

static void VBlankCB_Pokedex(void)
{
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
}

static void ResetPokedexView(struct PokedexView *pokedexView)
{
    u16 i;

    for (i = 0; i < NATIONAL_DEX_COUNT; i++)
    {
        pokedexView->pokedexList[i].dexNum = 0xFFFF;
        pokedexView->pokedexList[i].seen = FALSE;
        pokedexView->pokedexList[i].owned = FALSE;
    }

    pokedexView->pokedexList[NATIONAL_DEX_COUNT].dexNum = 0;
    pokedexView->pokedexList[NATIONAL_DEX_COUNT].seen = FALSE;
    pokedexView->pokedexList[NATIONAL_DEX_COUNT].owned = FALSE;
    pokedexView->pokemonListCount = 0;
    pokedexView->selectedPokemon = 0;
    pokedexView->selectedPokemonBackup = 0;
    pokedexView->dexMode = DEX_MODE_HOENN;
    pokedexView->dexModeBackup = DEX_MODE_HOENN;
    pokedexView->dexOrder = ORDER_NUMERICAL;
    pokedexView->dexOrderBackup = ORDER_NUMERICAL;
    pokedexView->seenCount = 0;
    pokedexView->ownCount = 0;

    for (i = 0; i < MAX_MONS_ON_SCREEN; i++)
        pokedexView->monSpriteIds[i] = 0xFFFF;

    pokedexView->pokeBallRotationStep = 0;
    pokedexView->pokeBallRotationBackup = 0;
    pokedexView->pokeBallRotation = 0;
    pokedexView->initialVOffset = 0;
    pokedexView->scrollTimer = 0;
    pokedexView->scrollDirection = 0;
    pokedexView->listVOffset = 0;
    pokedexView->listMovingVOffset = 0;
    pokedexView->scrollMonIncrement = 0;
    pokedexView->maxScrollTimer = 0;
    pokedexView->scrollSpeed = 0;

    for (i = 0; i < ARRAY_COUNT(pokedexView->unusedU16Array); i++)
        pokedexView->unusedU16Array[i] = 0;

    pokedexView->currentPage = PAGE_MAIN;
    pokedexView->currentPageBackup = PAGE_MAIN;
    pokedexView->isSearchResults = FALSE;
    pokedexView->selectedScreen = AREA_SCREEN;
    pokedexView->screenSwitchState = 0;
    pokedexView->menuIsOpen = 0;
    pokedexView->menuCursorPos = 0;
    pokedexView->menuY = 0;

    for (i = 0; i < ARRAY_COUNT(pokedexView->unusedU8Array1); i++)
        pokedexView->unusedU8Array1[i] = 0;

    for (i = 0; i < ARRAY_COUNT(pokedexView->unusedU8Array2); i++)
        pokedexView->unusedU8Array2[i] = 0;
}

void CB2_OpenPokedex(void)
{
    switch (gMain.state)
    {
    case 0:
    default:
        SetVBlankCallback(NULL);
        ResetOtherVideoRegisters(0);
        DmaClearLarge16(3, VRAM, VRAM_SIZE, 0x1000);
        DmaClear32(3, OAM, OAM_SIZE);
        DmaClear16(3, PLTT, PLTT_SIZE);
        gMain.state = 1;
        break;
    case 1:
        ScanlineEffect_Stop();
        ResetTasks();
        ResetSpriteData();
        ResetPaletteFade();
        FreeAllSpritePalettes();
        gReservedSpritePaletteCount = 8;
        ResetAllPicSprites();
        gMain.state++;
        break;
    case 2:
        sPokedexView = AllocZeroed(sizeof(struct PokedexView));
        ResetPokedexView(sPokedexView);
        CreateTask(Task_OpenPokedexMainPage, 0);
        sPokedexView->dexMode = gSaveBlock2Ptr->pokedex.mode;
        if (!IsNationalPokedexEnabled())
            sPokedexView->dexMode = DEX_MODE_HOENN;
        sPokedexView->dexOrder = gSaveBlock2Ptr->pokedex.order;
        sPokedexView->selectedPokemon = sLastSelectedPokemon;
        sPokedexView->pokeBallRotation = sPokeBallRotation;
        sPokedexView->selectedScreen = AREA_SCREEN;
        if (!IsNationalPokedexEnabled())
        {
            sPokedexView->seenCount = GetHoennPokedexCount(FLAG_GET_SEEN);
            sPokedexView->ownCount = GetHoennPokedexCount(FLAG_GET_CAUGHT);
        }
        else
        {
            sPokedexView->seenCount = GetNationalPokedexCount(FLAG_GET_SEEN);
            sPokedexView->ownCount = GetNationalPokedexCount(FLAG_GET_CAUGHT);
        }
        sPokedexView->initialVOffset = 8;
        gMain.state++;
        break;
    case 3:
        EnableInterrupts(1);
        SetVBlankCallback(VBlankCB_Pokedex);
        SetMainCallback2(CB2_Pokedex);
        CreatePokedexList(sPokedexView->dexMode, sPokedexView->dexOrder);
        m4aMPlayVolumeControl(&gMPlayInfo_BGM, TRACKS_ALL, 0x80);
        break;
    }
}

static void CB2_Pokedex(void)
{
    RunTasks();
    AnimateSprites();
    BuildOamBuffer();
    UpdatePaletteFade();
}

void Task_OpenPokedexMainPage(u8 taskId)
{
    sPokedexView->isSearchResults = FALSE;
    if (LoadPokedexListPage(PAGE_MAIN))
        gTasks[taskId].func = Task_HandlePokedexInput;
}

static void Task_HandlePokedexInput(u8 taskId)
{
    SetGpuReg(REG_OFFSET_BG0VOFS, sPokedexView->menuY);
    if (sPokedexView->menuY)
    {
        sPokedexView->menuY -= 8;
    }
    else
    {
        if (JOY_NEW(A_BUTTON) && sPokedexView->pokedexList[sPokedexView->selectedPokemon].seen)
        {
            UpdateSelectedMonSpriteId();
            BeginNormalPaletteFade(~(1 << (gSprites[sPokedexView->selectedMonSpriteId].oam.paletteNum + 16)), 0, 0, 0x10, RGB_BLACK);
            gSprites[sPokedexView->selectedMonSpriteId].callback = SpriteCB_MoveMonForInfoScreen;
            gTasks[taskId].func = Task_OpenInfoScreenAfterMonMovement;
            PlaySE(SE_PIN);
            FreeWindowAndBgBuffers();
        }
        else if (JOY_NEW(START_BUTTON))
        {
            sPokedexView->menuY = 0;
            sPokedexView->menuIsOpen = TRUE;
            sPokedexView->menuCursorPos = 0;
            gTasks[taskId].func = Task_HandlePokedexStartMenuInput;
            PlaySE(SE_SELECT);
        }
        else if (JOY_NEW(SELECT_BUTTON))
        {
            PlaySE(SE_SELECT);
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
            gTasks[taskId].tLoadScreenTaskId = LoadSearchMenu();
            sPokedexView->screenSwitchState = 0;
            sPokedexView->pokeBallRotationBackup = sPokedexView->pokeBallRotation;
            sPokedexView->selectedPokemonBackup = sPokedexView->selectedPokemon;
            sPokedexView->dexModeBackup = sPokedexView->dexMode;
            sPokedexView->dexOrderBackup = sPokedexView->dexOrder;
            gTasks[taskId].func = Task_WaitForExitSearch;
            PlaySE(SE_PC_LOGIN);
            FreeWindowAndBgBuffers();
        }
        else if (JOY_NEW(B_BUTTON))
        {
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
            gTasks[taskId].func = Task_ClosePokedex;
            PlaySE(SE_PC_OFF);
        }
        else
        {
            sPokedexView->selectedPokemon = TryDoPokedexScroll(sPokedexView->selectedPokemon, 0xE);
            if (sPokedexView->scrollTimer)
                gTasks[taskId].func = Task_WaitForScroll;
        }
    }
}

static void Task_WaitForScroll(u8 taskId)
{
    if (UpdateDexListScroll(sPokedexView->scrollDirection, sPokedexView->scrollMonIncrement, sPokedexView->maxScrollTimer))
        gTasks[taskId].func = Task_HandlePokedexInput;
}

static void Task_HandlePokedexStartMenuInput(u8 taskId)
{
    SetGpuReg(REG_OFFSET_BG0VOFS, sPokedexView->menuY);

    if (sPokedexView->menuY != 80)
    {
        sPokedexView->menuY += 8;
    }
    else
    {
        if (JOY_NEW(A_BUTTON))
        {
            switch (sPokedexView->menuCursorPos)
            {
            case 0:
            default:
                gMain.newKeys |= START_BUTTON;
                break;
            case 1:
                sPokedexView->selectedPokemon = 0;
                sPokedexView->pokeBallRotation = POKEBALL_ROTATION_TOP;
                ClearMonSprites();
                CreateMonSpritesAtPos(sPokedexView->selectedPokemon, 0xE);
                gMain.newKeys |= START_BUTTON;
                break;
            case 2:
                sPokedexView->selectedPokemon = sPokedexView->pokemonListCount - 1;
                sPokedexView->pokeBallRotation = sPokedexView->pokemonListCount * 16 + POKEBALL_ROTATION_BOTTOM;
                ClearMonSprites();
                CreateMonSpritesAtPos(sPokedexView->selectedPokemon, 0xE);
                gMain.newKeys |= START_BUTTON;
                break;
            case 3:
                BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
                gTasks[taskId].func = Task_ClosePokedex;
                PlaySE(SE_PC_OFF);
                break;
            }
        }

        if (JOY_NEW(START_BUTTON | B_BUTTON))
        {
            sPokedexView->menuIsOpen = FALSE;
            gTasks[taskId].func = Task_HandlePokedexInput;
            PlaySE(SE_SELECT);
        }
        else if (JOY_REPEAT(DPAD_UP) && sPokedexView->menuCursorPos != 0)
        {
            sPokedexView->menuCursorPos--;
            PlaySE(SE_SELECT);
        }
        else if (JOY_REPEAT(DPAD_DOWN) && sPokedexView->menuCursorPos < 3)
        {
            sPokedexView->menuCursorPos++;
            PlaySE(SE_SELECT);
        }
    }
}

static void Task_OpenInfoScreenAfterMonMovement(u8 taskId)
{
    if (gSprites[sPokedexView->selectedMonSpriteId].x == MON_PAGE_X
     && gSprites[sPokedexView->selectedMonSpriteId].y == MON_PAGE_Y)
    {
        sPokedexView->currentPageBackup = sPokedexView->currentPage;
        gTasks[taskId].tLoadScreenTaskId =
            LoadInfoScreen(&sPokedexView->pokedexList[sPokedexView->selectedPokemon],
                           sPokedexView->selectedMonSpriteId);
        gTasks[taskId].func = Task_WaitForExitInfoScreen;
    }
}

static void Task_WaitForExitInfoScreen(u8 taskId)
{
    if (gTasks[gTasks[taskId].tLoadScreenTaskId].isActive)
    {
        if (sPokedexView->currentPage == PAGE_INFO
         && !IsInfoScreenScrolling(gTasks[taskId].tLoadScreenTaskId)
         && TryDoInfoScreenScroll())
        {
            StartInfoScreenScroll(&sPokedexView->pokedexList[sPokedexView->selectedPokemon],
                                  gTasks[taskId].tLoadScreenTaskId);
        }
    }
    else
    {
        sLastSelectedPokemon = sPokedexView->selectedPokemon;
        sPokeBallRotation = sPokedexView->pokeBallRotation;
        gTasks[taskId].func = Task_OpenPokedexMainPage;
    }
}

static void Task_WaitForExitSearch(u8 taskId)
{
    if (!gTasks[gTasks[taskId].tLoadScreenTaskId].isActive)
    {
        ClearMonSprites();

        if (sPokedexView->screenSwitchState != 0)
        {
            sPokedexView->selectedPokemon = 0;
            sPokedexView->pokeBallRotation = POKEBALL_ROTATION_TOP;
            gTasks[taskId].func = Task_OpenSearchResults;
        }
        else
        {
            sPokedexView->pokeBallRotation = sPokedexView->pokeBallRotationBackup;
            sPokedexView->selectedPokemon = sPokedexView->selectedPokemonBackup;
            sPokedexView->dexMode = sPokedexView->dexModeBackup;
            if (!IsNationalPokedexEnabled())
                sPokedexView->dexMode = DEX_MODE_HOENN;
            sPokedexView->dexOrder = sPokedexView->dexOrderBackup;
            gTasks[taskId].func = Task_OpenPokedexMainPage;
        }
    }
}

static void Task_ClosePokedex(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        gSaveBlock2Ptr->pokedex.mode = sPokedexView->dexMode;
        if (!IsNationalPokedexEnabled())
            gSaveBlock2Ptr->pokedex.mode = DEX_MODE_HOENN;
        gSaveBlock2Ptr->pokedex.order = sPokedexView->dexOrder;
        ClearMonSprites();
        FreeWindowAndBgBuffers();
        DestroyTask(taskId);
        SetMainCallback2(CB2_ReturnToFieldWithOpenMenu);
        m4aMPlayVolumeControl(&gMPlayInfo_BGM, TRACKS_ALL, 0x100);
        Free(sPokedexView);
    }
}

static void Task_OpenSearchResults(u8 taskId)
{
    sPokedexView->isSearchResults = TRUE;
    if (LoadPokedexListPage(PAGE_SEARCH_RESULTS))
        gTasks[taskId].func = Task_HandleSearchResultsInput;
}

static void Task_HandleSearchResultsInput(u8 taskId)
{
    SetGpuReg(REG_OFFSET_BG0VOFS, sPokedexView->menuY);
    if (sPokedexView->menuY)
    {
        sPokedexView->menuY -= 8;
    }
    else
    {
        if (JOY_NEW(A_BUTTON) && sPokedexView->pokedexList[sPokedexView->selectedPokemon].seen)
        {
            u32 a;

            UpdateSelectedMonSpriteId();
            a = (1 << (gSprites[sPokedexView->selectedMonSpriteId].oam.paletteNum + 16));
            gSprites[sPokedexView->selectedMonSpriteId].callback = SpriteCB_MoveMonForInfoScreen;
            BeginNormalPaletteFade(~a, 0, 0, 0x10, RGB_BLACK);
            gTasks[taskId].func = Task_OpenSearchResultsInfoScreenAfterMonMovement;
            PlaySE(SE_PIN);
            FreeWindowAndBgBuffers();
        }
        else if (JOY_NEW(START_BUTTON))
        {
            sPokedexView->menuY = 0;
            sPokedexView->menuIsOpen = TRUE;
            sPokedexView->menuCursorPos = 0;
            gTasks[taskId].func = Task_HandleSearchResultsStartMenuInput;
            PlaySE(SE_SELECT);
        }
        else if (JOY_NEW(SELECT_BUTTON))
        {
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
            gTasks[taskId].tLoadScreenTaskId = LoadSearchMenu();
            sPokedexView->screenSwitchState = 0;
            gTasks[taskId].func = Task_WaitForExitSearch;
            PlaySE(SE_PC_LOGIN);
            FreeWindowAndBgBuffers();
        }
        else if (JOY_NEW(B_BUTTON))
        {
            BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
            gTasks[taskId].func = Task_ReturnToPokedexFromSearchResults;
            PlaySE(SE_PC_OFF);
        }
        else
        {
            sPokedexView->selectedPokemon = TryDoPokedexScroll(sPokedexView->selectedPokemon, 0xE);
            if (sPokedexView->scrollTimer)
                gTasks[taskId].func = Task_WaitForSearchResultsScroll;
        }
    }
}

static void Task_WaitForSearchResultsScroll(u8 taskId)
{
    if (UpdateDexListScroll(sPokedexView->scrollDirection, sPokedexView->scrollMonIncrement, sPokedexView->maxScrollTimer))
        gTasks[taskId].func = Task_HandleSearchResultsInput;
}


static void Task_HandleSearchResultsStartMenuInput(u8 taskId)
{
    SetGpuReg(REG_OFFSET_BG0VOFS, sPokedexView->menuY);

    if (sPokedexView->menuY != 96)
    {
        sPokedexView->menuY += 8;
    }
    else
    {
        if (JOY_NEW(A_BUTTON))
        {
            switch (sPokedexView->menuCursorPos)
            {
            case 0:
            default:
                gMain.newKeys |= START_BUTTON;
                break;
            case 1:
                sPokedexView->selectedPokemon = 0;
                sPokedexView->pokeBallRotation = POKEBALL_ROTATION_TOP;
                ClearMonSprites();
                CreateMonSpritesAtPos(sPokedexView->selectedPokemon, 0xE);
                gMain.newKeys |= START_BUTTON;
                break;
            case 2:
                sPokedexView->selectedPokemon = sPokedexView->pokemonListCount - 1;
                sPokedexView->pokeBallRotation = sPokedexView->pokemonListCount * 16 + POKEBALL_ROTATION_BOTTOM;
                ClearMonSprites();
                CreateMonSpritesAtPos(sPokedexView->selectedPokemon, 0xE);
                gMain.newKeys |= START_BUTTON;
                break;
            case 3:
                BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
                gTasks[taskId].func = Task_ReturnToPokedexFromSearchResults;
                PlaySE(SE_TRUCK_DOOR);
                break;
            case 4:
                BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 0x10, RGB_BLACK);
                gTasks[taskId].func = Task_ClosePokedexFromSearchResultsStartMenu;
                PlaySE(SE_PC_OFF);
                break;
            }
        }

        if (JOY_NEW(START_BUTTON | B_BUTTON))
        {
            sPokedexView->menuIsOpen = FALSE;
            gTasks[taskId].func = Task_HandleSearchResultsInput;
            PlaySE(SE_SELECT);
        }
        else if (JOY_REPEAT(DPAD_UP) && sPokedexView->menuCursorPos)
        {
            sPokedexView->menuCursorPos--;
            PlaySE(SE_SELECT);
        }
        else if (JOY_REPEAT(DPAD_DOWN) && sPokedexView->menuCursorPos < 4)
        {
            sPokedexView->menuCursorPos++;
            PlaySE(SE_SELECT);
        }
    }
}

static void Task_OpenSearchResultsInfoScreenAfterMonMovement(u8 taskId)
{
    if (gSprites[sPokedexView->selectedMonSpriteId].x == MON_PAGE_X
     && gSprites[sPokedexView->selectedMonSpriteId].y == MON_PAGE_Y)
    {
        sPokedexView->currentPageBackup = sPokedexView->currentPage;
        gTasks[taskId].tLoadScreenTaskId =
            LoadInfoScreen(&sPokedexView->pokedexList[sPokedexView->selectedPokemon],
                           sPokedexView->selectedMonSpriteId);
        sPokedexView->selectedMonSpriteId = -1;
        gTasks[taskId].func = Task_WaitForExitSearchResultsInfoScreen;
    }
}

static void Task_WaitForExitSearchResultsInfoScreen(u8 taskId)
{
    if (gTasks[gTasks[taskId].tLoadScreenTaskId].isActive)
    {
        if (sPokedexView->currentPage == PAGE_INFO
         && !IsInfoScreenScrolling(gTasks[taskId].tLoadScreenTaskId)
         && TryDoInfoScreenScroll())
        {
            StartInfoScreenScroll(
                &sPokedexView->pokedexList[sPokedexView->selectedPokemon],
                gTasks[taskId].tLoadScreenTaskId);
        }
    }
    else
    {
        gTasks[taskId].func = Task_OpenSearchResults;
    }
}

static void Task_ReturnToPokedexFromSearchResults(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        sPokedexView->pokeBallRotation = sPokedexView->pokeBallRotationBackup;
        sPokedexView->selectedPokemon = sPokedexView->selectedPokemonBackup;
        sPokedexView->dexMode = sPokedexView->dexModeBackup;
        if (!IsNationalPokedexEnabled())
            sPokedexView->dexMode = DEX_MODE_HOENN;
        sPokedexView->dexOrder = sPokedexView->dexOrderBackup;
        gTasks[taskId].func = Task_OpenPokedexMainPage;
        ClearMonSprites();
        FreeWindowAndBgBuffers();
    }
}

static void Task_ClosePokedexFromSearchResultsStartMenu(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        sPokedexView->pokeBallRotation = sPokedexView->pokeBallRotationBackup;
        sPokedexView->selectedPokemon = sPokedexView->selectedPokemonBackup;
        sPokedexView->dexMode = sPokedexView->dexModeBackup;
        if (!IsNationalPokedexEnabled())
            sPokedexView->dexMode = DEX_MODE_HOENN;
        sPokedexView->dexOrder = sPokedexView->dexOrderBackup;
        gTasks[taskId].func = Task_ClosePokedex;
    }
}


bool8 LoadPokedexListPage(u8 page)
{
    switch (gMain.state)
    {
    case 0:
    default:
        if (gPaletteFade.active)
            return 0;
        SetVBlankCallback(0);
        sPokedexView->currentPage = page;
        ResetOtherVideoRegisters(0);
        SetGpuReg(0x1A, sPokedexView->initialVOffset);
        ResetBgsAndClearDma3BusyFlags(0);
        InitBgsFromTemplates(0, gPokedexListBgTemplates, 4);
        SetBgTilemapBuffer(3, AllocZeroed(0x800));
        SetBgTilemapBuffer(2, AllocZeroed(0x800));
        SetBgTilemapBuffer(1, AllocZeroed(0x800));
        SetBgTilemapBuffer(0, AllocZeroed(0x800));
        DecompressAndLoadBgGfxUsingHeap(3, gPokedexMenu_Gfx, 0x2000, 0, 0);
        CopyToBgTilemapBuffer(1, gPokedexList_Tilemap, 0, 0);
        CopyToBgTilemapBuffer(3, gPokedexListUnderlay_Tilemap, 0, 0);
        if (page == PAGE_MAIN)
            CopyToBgTilemapBuffer(0, gPokedexStartMenuMain_Tilemap, 0, 0x280);
        else
            CopyToBgTilemapBuffer(0, gPokedexStartMenuSearchResults_Tilemap, 0, 0x280);
        ResetPaletteFade();
        if (page == PAGE_MAIN)
            sPokedexView->isSearchResults = 0;
        else
            sPokedexView->isSearchResults = 1;
        LoadPokedexBgPalette(sPokedexView->isSearchResults);
        InitWindows(gPokedexListWindowTemplates);
        DeactivateAllTextPrinters();
        PutWindowTilemap(0);
        CopyWindowToVram(0, 3);
        gMain.state = 1;
        break;
    case 1:
        ResetSpriteData();
        FreeAllSpritePalettes();
        gReservedSpritePaletteCount = 8;
        LoadCompressedSpriteSheet(gPokedexInterfaceSpriteSheet);
        LoadSpritePalettes(gPokedexInterfaceSpritePalette);
        CreateInterfaceSprites(page);
        gMain.state++;
        break;
    case 2:
        gMain.state++;
        break;
    case 3:
        if (page == PAGE_MAIN)
            CreatePokedexList(sPokedexView->dexMode, sPokedexView->dexOrder);
        CreateMonSpritesAtPos(sPokedexView->selectedPokemon, 0xE);
        sPokedexView->menuIsOpen = 0;
        sPokedexView->menuY = 0;
        CopyBgTilemapBufferToVram(0);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        CopyBgTilemapBufferToVram(3);
        gMain.state++;
        break;
    case 4:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0x10, 0, RGB_BLACK);
        SetVBlankCallback(VBlankCB_Pokedex);
        gMain.state++;
        break;
    case 5:
        SetGpuReg(0x48, 0x3F3F);
        SetGpuReg(0x4A, 0x1D3F);
        SetGpuReg(0x40, 0);
        SetGpuReg(0x44, 0);
        SetGpuReg(0x42, 0);
        SetGpuReg(0x46, 0);
        SetGpuReg(0x50, 0);
        SetGpuReg(0x52, 0);
        SetGpuReg(0x54, 0);
        SetGpuReg(0, 0x9040);
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        gMain.state++;
        break;
    case 6:
        if (!gPaletteFade.active)
        {
            gMain.state = 0;
            return 1;
        }
        break;
    }
    return 0;
}

void LoadPokedexBgPalette(bool8 isSearchResults)
{
    if (isSearchResults == 1)
        LoadPalette(gPokedexSearchResults_Pal + 1, 1, 0xBE);
    else if (!IsNationalPokedexEnabled())
        LoadPalette(gPokedexBgHoenn_Pal + 1, 1, 0xBE);
    else
        LoadPalette(gPokedexBgNational_Pal + 1, 1, 0xBE);

    LoadPalette(GetOverworldTextboxPalettePtr(), 0xF0, 0x20);
}

void FreeWindowAndBgBuffers(void)
{
    void *tilemapBuffer;

    FreeAllWindowBuffers();

    tilemapBuffer = GetBgTilemapBuffer(0);
    if (tilemapBuffer)
        Free(tilemapBuffer);

    tilemapBuffer = GetBgTilemapBuffer(1);
    if (tilemapBuffer)
        Free(tilemapBuffer);

    tilemapBuffer = GetBgTilemapBuffer(2);
    if (tilemapBuffer)
        Free(tilemapBuffer);

    tilemapBuffer = GetBgTilemapBuffer(3);
    if (tilemapBuffer)
        Free(tilemapBuffer);
}


void CreatePokedexList(u8 dexMode, u8 order)
{
    u16 vars[3];
#define temp_dexCount   vars[0]
#define temp_isHoennDex vars[1]
#define temp_dexNum     vars[2]
    s16 i;

    sPokedexView->pokemonListCount = 0;

    switch (dexMode)
    {
    default:
    case DEX_MODE_HOENN:
        temp_dexCount = HOENN_DEX_COUNT;
        temp_isHoennDex = TRUE;
        break;
    case DEX_MODE_NATIONAL:
        if (IsNationalPokedexEnabled())
        {
            temp_dexCount = NATIONAL_DEX_COUNT;
            temp_isHoennDex = FALSE;
        }
        else
        {
            temp_dexCount = HOENN_DEX_COUNT;
            temp_isHoennDex = TRUE;
        }
        break;
    }

    switch (order)
    {
    case ORDER_NUMERICAL:
        if (temp_isHoennDex)
        {
            for (i = 0; i < temp_dexCount; i++)
            {
                temp_dexNum = SpeciesToNationalPokedexNum(i + 1);
                sPokedexView->pokedexList[i].dexNum = temp_dexNum;
                sPokedexView->pokedexList[i].seen =
                    GetSetPokedexFlag(temp_dexNum, FLAG_GET_SEEN);
                sPokedexView->pokedexList[i].owned =
                    GetSetPokedexFlag(temp_dexNum, FLAG_GET_CAUGHT);
                if (sPokedexView->pokedexList[i].seen)
                    sPokedexView->pokemonListCount = i + 1;
            }
        }
        else
        {
            s16 r5, r10;
            for (i = 0, r5 = 0, r10 = 0; i < temp_dexCount; i++)
            {
                temp_dexNum = i + 1;
                if (GetSetPokedexFlag(temp_dexNum, FLAG_GET_SEEN))
                    r10 = 1;
                if (r10)
                {
                    sPokedexView->pokedexList[r5].dexNum = temp_dexNum;
                    sPokedexView->pokedexList[r5].seen =
                        GetSetPokedexFlag(temp_dexNum, FLAG_GET_SEEN);
                    sPokedexView->pokedexList[r5].owned =
                        GetSetPokedexFlag(temp_dexNum, FLAG_GET_CAUGHT);
                    if (sPokedexView->pokedexList[r5].seen)
                        sPokedexView->pokemonListCount = r5 + 1;
                    r5++;
                }
            }
        }
        break;
    case ORDER_ALPHABETICAL:
        for (i = 0; i < 411; i++)
        {
            temp_dexNum = gPokedexOrder_Alphabetical[i];
            if (NationalToHoennOrder(temp_dexNum) <= temp_dexCount
             && GetSetPokedexFlag(temp_dexNum, FLAG_GET_SEEN))
            {
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].dexNum =
                    temp_dexNum;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].seen =
                    TRUE;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].owned =
                    GetSetPokedexFlag(temp_dexNum, FLAG_GET_CAUGHT);
                sPokedexView->pokemonListCount++;
            }
        }
        break;
    case ORDER_HEAVIEST:
        for (i = NATIONAL_DEX_COUNT - 1; i >= 0; i--)
        {
            temp_dexNum = gPokedexOrder_Weight[i];
            if (NationalToHoennOrder(temp_dexNum) <= temp_dexCount
             && GetSetPokedexFlag(temp_dexNum, FLAG_GET_CAUGHT))
            {
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].dexNum =
                    temp_dexNum;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].seen =
                    TRUE;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].owned =
                    TRUE;
                sPokedexView->pokemonListCount++;
            }
        }
        break;
    case ORDER_LIGHTEST:
        for (i = 0; i < NATIONAL_DEX_COUNT; i++)
        {
            temp_dexNum = gPokedexOrder_Weight[i];
            if (NationalToHoennOrder(temp_dexNum) <= temp_dexCount
             && GetSetPokedexFlag(temp_dexNum, FLAG_GET_CAUGHT))
            {
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].dexNum =
                    temp_dexNum;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].seen =
                    TRUE;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].owned =
                    TRUE;
                sPokedexView->pokemonListCount++;
            }
        }
        break;
    case ORDER_TALLEST:
        for (i = NATIONAL_DEX_COUNT - 1; i >= 0; i--)
        {
            temp_dexNum = gPokedexOrder_Height[i];
            if (NationalToHoennOrder(temp_dexNum) <= temp_dexCount
             && GetSetPokedexFlag(temp_dexNum, FLAG_GET_CAUGHT))
            {
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].dexNum =
                    temp_dexNum;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].seen =
                    TRUE;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].owned =
                    TRUE;
                sPokedexView->pokemonListCount++;
            }
        }
        break;
    case ORDER_SMALLEST:
        for (i = 0; i < NATIONAL_DEX_COUNT; i++)
        {
            temp_dexNum = gPokedexOrder_Height[i];
            if (NationalToHoennOrder(temp_dexNum) <= temp_dexCount
             && GetSetPokedexFlag(temp_dexNum, FLAG_GET_CAUGHT))
            {
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].dexNum =
                    temp_dexNum;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].seen =
                    TRUE;
                sPokedexView->pokedexList[sPokedexView->pokemonListCount].owned =
                    TRUE;
                sPokedexView->pokemonListCount++;
            }
        }
        break;
    }

    for (i = sPokedexView->pokemonListCount; i < NATIONAL_DEX_COUNT; i++)
    {
        sPokedexView->pokedexList[i].dexNum = 0xFFFF;
        sPokedexView->pokedexList[i].seen = FALSE;
        sPokedexView->pokedexList[i].owned = FALSE;
    }
#undef temp_dexCount
#undef temp_isHoennDex
#undef temp_dexNum
}

void PrintMonDexNumAndName(
    u8 windowId, u8 fontId, const u8 *str, u8 left, u8 top)
{
    u8 color[3];

    color[0] = 0;
    color[1] = 15;
    color[2] = 3;
    AddTextPrinterParameterized4(
        windowId, fontId, left * 8, top * 8 + 2,
        0, 0, color, -1, str);
}

void CreateMonListEntry(u8 position, u16 selectedPokemon, u16 ignored)
{
    s16 entryNum;
    u16 i;
    u16 vOffset;

    switch (position)
    {
    case 0:
    default:
        entryNum = selectedPokemon - 5;
        for (i = 0; i <= 10; i++)
        {
            if (entryNum < 0
             || entryNum >= NATIONAL_DEX_COUNT
             || sPokedexView->pokedexList[entryNum].dexNum == 0xFFFF)
            {
                ClearMonListEntry(17, i * 2, ignored);
            }
            else
            {
                ClearMonListEntry(17, i * 2, ignored);
                if (sPokedexView->pokedexList[entryNum].seen)
                {
                    CreateMonDexNum(entryNum, 18, i * 2, ignored);
                    CreateCaughtBall(
                        sPokedexView->pokedexList[entryNum].owned,
                        17, i * 2, ignored);
                    CreateMonName(
                        sPokedexView->pokedexList[entryNum].dexNum,
                        23, i * 2);
                }
                else
                {
                    CreateMonDexNum(entryNum, 18, i * 2, ignored);
                    CreateCaughtBall(FALSE, 17, i * 2, ignored);
                    CreateMonName(0, 23, i * 2);
                }
            }
            entryNum++;
        }
        break;
    case 1:
        entryNum = selectedPokemon - 5;
        if (entryNum < 0
         || entryNum >= NATIONAL_DEX_COUNT
         || sPokedexView->pokedexList[entryNum].dexNum == 0xFFFF)
        {
            ClearMonListEntry(17, sPokedexView->listVOffset * 2, ignored);
        }
        else
        {
            ClearMonListEntry(17, sPokedexView->listVOffset * 2, ignored);
            if (sPokedexView->pokedexList[entryNum].seen)
            {
                CreateMonDexNum(
                    entryNum, 18, sPokedexView->listVOffset * 2, ignored);
                CreateCaughtBall(
                    sPokedexView->pokedexList[entryNum].owned,
                    17, sPokedexView->listVOffset * 2, ignored);
                CreateMonName(
                    sPokedexView->pokedexList[entryNum].dexNum,
                    23, sPokedexView->listVOffset * 2);
            }
            else
            {
                CreateMonDexNum(
                    entryNum, 18, sPokedexView->listVOffset * 2, ignored);
                CreateCaughtBall(
                    FALSE, 17, sPokedexView->listVOffset * 2, ignored);
                CreateMonName(0, 23, sPokedexView->listVOffset * 2);
            }
        }
        break;
    case 2:
        entryNum = selectedPokemon + 5;
        vOffset = sPokedexView->listVOffset + 10;
        if (vOffset >= LIST_SCROLL_STEP)
            vOffset -= LIST_SCROLL_STEP;

        if (entryNum < 0
         || entryNum >= NATIONAL_DEX_COUNT
         || sPokedexView->pokedexList[entryNum].dexNum == 0xFFFF)
        {
            ClearMonListEntry(17, vOffset * 2, ignored);
        }
        else
        {
            ClearMonListEntry(17, vOffset * 2, ignored);
            if (sPokedexView->pokedexList[entryNum].seen)
            {
                CreateMonDexNum(entryNum, 18, vOffset * 2, ignored);
                CreateCaughtBall(
                    sPokedexView->pokedexList[entryNum].owned,
                    17, vOffset * 2, ignored);
                CreateMonName(
                    sPokedexView->pokedexList[entryNum].dexNum,
                    23, vOffset * 2);
            }
            else
            {
                CreateMonDexNum(entryNum, 18, vOffset * 2, ignored);
                CreateCaughtBall(FALSE, 17, vOffset * 2, ignored);
                CreateMonName(0, 23, vOffset * 2);
            }
        }
        break;
    }
    CopyWindowToVram(0, COPYWIN_GFX);
}

void CreateMonDexNum(u16 entryNum, u8 left, u8 top, u16 unused)
{
    u8 text[6];
    u16 dexNum;

    memcpy(text, sText_No000, 6);
    dexNum = sPokedexView->pokedexList[entryNum].dexNum;
    if (sPokedexView->dexMode == DEX_MODE_HOENN)
        dexNum = NationalToHoennOrder(dexNum);
    text[2] = CHAR_0 + dexNum / 100;
    text[3] = CHAR_0 + (dexNum % 100) / 10;
    text[4] = CHAR_0 + (dexNum % 100) % 10;
    PrintMonDexNumAndName(0, FONT_NARROW, text, left, top);
}

void CreateCaughtBall(u16 owned, u8 x, u8 y, u16 unused)
{
    if (owned)
        BlitBitmapToWindow(
            0, sCaughtBall_Gfx, x * 8, y * 8, 8, 16);
    else
        FillWindowPixelRect(0, 0, x * 8, y * 8, 8, 16);
}

u8 CreateMonName(u16 num, u8 left, u8 top)
{
    u8 str[11];
    u8 i;

    for (i = 0; i < 5; i++)
        str[i] = 0;
    str[5] = EOS;

    num = NationalPokedexNumToSpecies(num);
    if (num)
    {
        for (i = 0;
             gSpeciesNames[num][i] != EOS && i <= 9;
             i++)
        {
            str[i] = gSpeciesNames[num][i];
        }
    }
    else
    {
        for (i = 0; i < 5; i++)
            str[i] = CHAR_HYPHEN;
    }

    PrintMonDexNumAndName(0, FONT_NARROW, str, left, top);
    return i;
}

void ClearMonListEntry(u8 x, u8 y, u16 unused)
{
    FillWindowPixelRect(0, 0, x * 8, y * 8, 0x60, 16);
}

void CreateInitialPokemonSprites(u16 selectedPokemon, u16 ignored)
{
    u8 i;
    u16 dexNum;
    u8 spriteId;

    gPaletteFade.bufferTransferDisabled = TRUE;

    for (i = 0; i < MAX_MONS_ON_SCREEN; i++)
        sPokedexView->monSpriteIds[i] = 0xFFFF;
    sPokedexView->selectedMonSpriteId = 0xFFFF;

    dexNum = GetPokemonSpriteToDisplay(selectedPokemon - 1);
    if (dexNum != 0xFFFF)
    {
        spriteId = CreatePokedexMonSprite(dexNum, 0x60, 0x50);
        gSprites[spriteId].callback = SpriteCB_PokedexListMonSprite;
        gSprites[spriteId].data[5] = -32;
    }

    dexNum = GetPokemonSpriteToDisplay(selectedPokemon);
    if (dexNum != 0xFFFF)
    {
        spriteId = CreatePokedexMonSprite(dexNum, 0x60, 0x50);
        gSprites[spriteId].callback = SpriteCB_PokedexListMonSprite;
        gSprites[spriteId].data[5] = 0;
    }

    dexNum = GetPokemonSpriteToDisplay(selectedPokemon + 1);
    if (dexNum != 0xFFFF)
    {
        spriteId = CreatePokedexMonSprite(dexNum, 0x60, 0x50);
        gSprites[spriteId].callback = SpriteCB_PokedexListMonSprite;
        gSprites[spriteId].data[5] = 32;
    }

    CreateMonListEntry(0, selectedPokemon, ignored);
    SetGpuReg(REG_OFFSET_BG2VOFS, sPokedexView->initialVOffset);
    sPokedexView->listVOffset = 0;
    sPokedexView->listMovingVOffset = 0;

    gPaletteFade.bufferTransferDisabled = FALSE;
}


bool8 UpdateDexListScroll(u8 direction, u8 monMoveIncrement, u8 scrollTimerMax)
{
    u16 i;
    u8 step;
    if (sPokedexView->scrollTimer)
    {
        sPokedexView->scrollTimer--;
        switch (direction)
        {
        case 1:
            for (i = 0; i < MAX_MONS_ON_SCREEN; i++)
                if (sPokedexView->monSpriteIds[i] != 0xFFFF)
                    gSprites[sPokedexView->monSpriteIds[i]].data[5] += monMoveIncrement;
            step = LIST_SCROLL_STEP * (scrollTimerMax - sPokedexView->scrollTimer) / scrollTimerMax;
            SetGpuReg(REG_OFFSET_BG2VOFS, sPokedexView->initialVOffset + sPokedexView->listMovingVOffset * LIST_SCROLL_STEP - step);
            sPokedexView->pokeBallRotation -= sPokedexView->pokeBallRotationStep;
            break;
        case 2:
            for (i = 0; i < MAX_MONS_ON_SCREEN; i++)
                if (sPokedexView->monSpriteIds[i] != 0xFFFF)
                    gSprites[sPokedexView->monSpriteIds[i]].data[5] -= monMoveIncrement;
            step = LIST_SCROLL_STEP * (scrollTimerMax - sPokedexView->scrollTimer) / scrollTimerMax;
            SetGpuReg(REG_OFFSET_BG2VOFS, sPokedexView->initialVOffset + sPokedexView->listMovingVOffset * LIST_SCROLL_STEP + step);
            sPokedexView->pokeBallRotation += sPokedexView->pokeBallRotationStep;
            break;
        }
        return FALSE;
    }
    SetGpuReg(REG_OFFSET_BG2VOFS, sPokedexView->initialVOffset + sPokedexView->listVOffset * LIST_SCROLL_STEP);
    return TRUE;
}

void CreateNewPokemonSprite(u8 direction, u16 selectedMon)
{
    u16 dexNum;
    u8 spriteId;
    sPokedexView->listMovingVOffset = sPokedexView->listVOffset;
    switch (direction)
    {
    case 1:
        dexNum = GetPokemonSpriteToDisplay(selectedMon - 1);
        if (dexNum != 0xFFFF)
        {
            spriteId = CreatePokedexMonSprite(dexNum, 0x60, 0x50);
            gSprites[spriteId].callback = SpriteCB_PokedexListMonSprite;
            gSprites[spriteId].data[5] = -64;
        }
        if (sPokedexView->listVOffset > 0)
            sPokedexView->listVOffset--;
        else
            sPokedexView->listVOffset = LIST_SCROLL_STEP - 1;
        break;
    case 2:
        dexNum = GetPokemonSpriteToDisplay(selectedMon + 1);
        if (dexNum != 0xFFFF)
        {
            spriteId = CreatePokedexMonSprite(dexNum, 0x60, 0x50);
            gSprites[spriteId].callback = SpriteCB_PokedexListMonSprite;
            gSprites[spriteId].data[5] = 64;
        }
        if (sPokedexView->listVOffset < LIST_SCROLL_STEP - 1)
            sPokedexView->listVOffset++;
        else
            sPokedexView->listVOffset = 0;
        break;
    }
}

u16 TryDoPokedexScroll(u16 selectedMon, u16 ignored)
{
    u8 scrollTimer;
    u8 scrollMonIncrement;
    u8 i;
    u16 startingPos;
    u8 scrollDir = 0;

    if ((gMain.heldKeys & 0x40) && selectedMon > 0)
    {
        scrollDir = 1;
        selectedMon = GetNextPosition(1, selectedMon, 0, sPokedexView->pokemonListCount - 1);
        CreateNewPokemonSprite(1, selectedMon);
        CreateMonListEntry(1, selectedMon, ignored);
        PlaySE(0x6C);
    }
    else if ((gMain.heldKeys & 0x80) && selectedMon < sPokedexView->pokemonListCount - 1)
    {
        scrollDir = 2;
        selectedMon = GetNextPosition(0, selectedMon, 0, sPokedexView->pokemonListCount - 1);
        CreateNewPokemonSprite(2, selectedMon);
        CreateMonListEntry(2, selectedMon, ignored);
        PlaySE(0x6C);
    }
    else if ((gMain.newKeys & 0x20) && selectedMon > 0)
    {
        startingPos = selectedMon;
        for (i = 0; i < 7; i++)
            selectedMon = GetNextPosition(1, selectedMon, 0, sPokedexView->pokemonListCount - 1);
        sPokedexView->pokeBallRotation += 16 * (selectedMon - startingPos);
        ClearMonSprites();
        CreateInitialPokemonSprites(selectedMon, 0xE);
        PlaySE(0x6D);
    }
    else if ((gMain.newKeys & 0x10) && selectedMon < sPokedexView->pokemonListCount - 1)
    {
        startingPos = selectedMon;
        for (i = 0; i < 7; i++)
            selectedMon = GetNextPosition(0, selectedMon, 0, sPokedexView->pokemonListCount - 1);
        sPokedexView->pokeBallRotation += 16 * (selectedMon - startingPos);
        ClearMonSprites();
        CreateInitialPokemonSprites(selectedMon, 0xE);
        PlaySE(0x6D);
    }

    if (scrollDir == 0)
    {
        sPokedexView->scrollSpeed = 0;
        return selectedMon;
    }

    scrollMonIncrement = gPokedexScrollMonIncrements[sPokedexView->scrollSpeed / 4];
    scrollTimer = gPokedexScrollTimers[sPokedexView->scrollSpeed / 4];
    sPokedexView->scrollTimer = scrollTimer;
    sPokedexView->maxScrollTimer = scrollTimer;
    sPokedexView->scrollMonIncrement = scrollMonIncrement;
    sPokedexView->scrollDirection = scrollDir;
    sPokedexView->pokeBallRotationStep = scrollMonIncrement / 2;
    UpdateDexListScroll(sPokedexView->scrollDirection, sPokedexView->scrollMonIncrement, sPokedexView->maxScrollTimer);
    if (sPokedexView->scrollSpeed < 12)
        sPokedexView->scrollSpeed++;
    return selectedMon;
}

void UpdateSelectedMonSpriteId(void)
{
    u16 i;
    for (i = 0; i < MAX_MONS_ON_SCREEN; i++)
    {
        u16 spriteId = sPokedexView->monSpriteIds[i];
        if (gSprites[spriteId].x2 == 0 && gSprites[spriteId].y2 == 0 && spriteId != 0xFFFF)
            sPokedexView->selectedMonSpriteId = spriteId;
    }
}

bool8 TryDoInfoScreenScroll(void)
{
    u16 nextPokemon;
    u16 selectedPokemon = sPokedexView->selectedPokemon;

    if ((gMain.newKeys & 0x40) && selectedPokemon)
    {
        nextPokemon = selectedPokemon;
        while (nextPokemon != 0)
        {
            nextPokemon = GetNextPosition(1, nextPokemon, 0, sPokedexView->pokemonListCount - 1);
            if (sPokedexView->pokedexList[nextPokemon].seen)
            {
                selectedPokemon = nextPokemon;
                break;
            }
        }
        if (sPokedexView->selectedPokemon == selectedPokemon)
            return FALSE;
        sPokedexView->selectedPokemon = selectedPokemon;
        sPokedexView->pokeBallRotation -= 16;
        return TRUE;
    }
    else if ((gMain.newKeys & 0x80) && selectedPokemon < sPokedexView->pokemonListCount - 1)
    {
        nextPokemon = selectedPokemon;
        while (nextPokemon < sPokedexView->pokemonListCount - 1)
        {
            nextPokemon = GetNextPosition(0, nextPokemon, 0, sPokedexView->pokemonListCount - 1);
            if (sPokedexView->pokedexList[nextPokemon].seen)
            {
                selectedPokemon = nextPokemon;
                break;
            }
        }
        if (sPokedexView->selectedPokemon == selectedPokemon)
            return FALSE;
        sPokedexView->selectedPokemon = selectedPokemon;
        sPokedexView->pokeBallRotation += 16;
        return TRUE;
    }
    return FALSE;
}

u8 ClearMonSprites(void)
{
    u16 i;
    for (i = 0; i < MAX_MONS_ON_SCREEN; i++)
    {
        if (sPokedexView->monSpriteIds[i] != 0xFFFF)
        {
            FreeAndDestroyMonPicSprite(sPokedexView->monSpriteIds[i]);
            sPokedexView->monSpriteIds[i] |= 0xFFFF;
        }
    }
    return FALSE;
}

u16 GetPokemonSpriteToDisplay(u16 species)
{
    if (species >= NATIONAL_DEX_COUNT || sPokedexView->pokedexList[species].dexNum == 0xFFFF)
        return 0xFFFF;
    else if (sPokedexView->pokedexList[species].seen)
        return sPokedexView->pokedexList[species].dexNum;
    else
        return 0;
}

u32 CreatePokedexMonSprite(u16 num, s16 x, s16 y)
{
    u8 i;
    for (i = 0; i < MAX_MONS_ON_SCREEN; i++)
    {
        if (sPokedexView->monSpriteIds[i] == 0xFFFF)
        {
            u8 spriteId = CreateMonSpriteFromNationalDexNumber(num, x, y, i);
            gSprites[spriteId].oam.affineMode = 1;
            gSprites[spriteId].oam.priority = 3;
            gSprites[spriteId].data[0] = 0;
            gSprites[spriteId].data[1] = i;
            gSprites[spriteId].data[2] = NationalPokedexNumToSpecies(num);
            sPokedexView->monSpriteIds[i] = spriteId;
            return spriteId;
        }
    }
    return 0xFFFF;
}


void CreateInterfaceSprites(u8 page)
{
    u8 spriteId;
    u16 digitNum;

    spriteId = CreateSprite(&gPokedexScrollArrowSpriteTemplate, 184, 4, 0);
    gSprites[spriteId].data[1] = FALSE;
    spriteId = CreateSprite(&gPokedexScrollArrowSpriteTemplate, 184, 156, 0);
    gSprites[spriteId].data[1] = TRUE;
    gSprites[spriteId].vFlip = TRUE;

    CreateSprite(&gPokedexScrollBarSpriteTemplate, 228, 20, 0);
    CreateSprite(&gPokedexInterfaceTextSpriteTemplate, 16, 120, 0);

    spriteId = CreateSprite(&gPokedexInterfaceTextSpriteTemplate, 48, 120, 0);
    StartSpriteAnim(&gSprites[spriteId], 3);

    spriteId = CreateSprite(&gPokedexInterfaceTextSpriteTemplate, 16, 144, 0);
    StartSpriteAnim(&gSprites[spriteId], 2);
    gSprites[spriteId].data[2] = 0x80;

    spriteId = CreateSprite(&gPokedexInterfaceTextSpriteTemplate, 48, 144, 0);
    StartSpriteAnim(&gSprites[spriteId], 1);

    spriteId = CreateSprite(&gPokedexRotatingPokeBallSpriteTemplate, 0, 80, 2);
    gSprites[spriteId].oam.affineMode = 1;
    gSprites[spriteId].oam.matrixNum = 30;
    gSprites[spriteId].data[0] = 30;
    gSprites[spriteId].data[1] = 0;

    spriteId = CreateSprite(&gPokedexRotatingPokeBallSpriteTemplate, 0, 80, 2);
    gSprites[spriteId].oam.affineMode = 1;
    gSprites[spriteId].oam.matrixNum = 31;
    gSprites[spriteId].data[0] = 31;
    gSprites[spriteId].data[1] = 128;

    if (page == 0)
    {
        bool32 drawNextDigit;

        if (!IsNationalPokedexEnabled())
        {
            CreateSprite(&gPokedexSeenOwnTextSpriteTemplate, 32, 40, 1);
            spriteId = CreateSprite(&gPokedexSeenOwnTextSpriteTemplate, 32, 72, 1);
            StartSpriteAnim(&gSprites[spriteId], 1);

            drawNextDigit = FALSE;
            spriteId = CreateSprite(&gPokedexHoennDexSeenOwnNumberSpriteTemplate, 24, 48, 1);
            digitNum = sPokedexView->seenCount / 100;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
            if (digitNum != 0)
                drawNextDigit = TRUE;
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexHoennDexSeenOwnNumberSpriteTemplate, 32, 48, 1);
            digitNum = (sPokedexView->seenCount % 100) / 10;
            if (digitNum != 0 || drawNextDigit)
                StartSpriteAnim(&gSprites[spriteId], digitNum);
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexHoennDexSeenOwnNumberSpriteTemplate, 40, 48, 1);
            digitNum = (sPokedexView->seenCount % 100) % 10;
            StartSpriteAnim(&gSprites[spriteId], digitNum);

            drawNextDigit = FALSE;
            spriteId = CreateSprite(&gPokedexHoennDexSeenOwnNumberSpriteTemplate, 24, 80, 1);
            digitNum = sPokedexView->ownCount / 100;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
            if (digitNum != 0)
                drawNextDigit = TRUE;
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexHoennDexSeenOwnNumberSpriteTemplate, 32, 80, 1);
            digitNum = (sPokedexView->ownCount % 100) / 10;
            if (digitNum != 0 || drawNextDigit)
                StartSpriteAnim(&gSprites[spriteId], digitNum);
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexHoennDexSeenOwnNumberSpriteTemplate, 40, 80, 1);
            digitNum = (sPokedexView->ownCount % 100) % 10;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
        }
        else
        {
            u16 seenOwnedCount;

            CreateSprite(&gPokedexSeenOwnTextSpriteTemplate, 32, 40, 1);
            spriteId = CreateSprite(&gPokedexSeenOwnTextSpriteTemplate, 32, 76, 1);
            StartSpriteAnim(&gSprites[spriteId], 1);

            CreateSprite(&gPokedexHoennNationalTextSpriteTemplate, 17, 45, 1);
            spriteId = CreateSprite(&gPokedexHoennNationalTextSpriteTemplate, 17, 55, 1);
            StartSpriteAnim(&gSprites[spriteId], 1);

            CreateSprite(&gPokedexHoennNationalTextSpriteTemplate, 17, 81, 1);
            spriteId = CreateSprite(&gPokedexHoennNationalTextSpriteTemplate, 17, 91, 1);
            StartSpriteAnim(&gSprites[spriteId], 1);

            seenOwnedCount = GetHoennPokedexCount(FLAG_GET_SEEN);
            drawNextDigit = FALSE;
            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 40, 45, 1);
            digitNum = seenOwnedCount / 100;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
            if (digitNum != 0)
                drawNextDigit = TRUE;
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 48, 45, 1);
            digitNum = (seenOwnedCount % 100) / 10;
            if (digitNum != 0 || drawNextDigit)
                StartSpriteAnim(&gSprites[spriteId], digitNum);
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 56, 45, 1);
            digitNum = (seenOwnedCount % 100) % 10;
            StartSpriteAnim(&gSprites[spriteId], digitNum);

            drawNextDigit = FALSE;
            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 40, 55, 1);
            digitNum = sPokedexView->seenCount / 100;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
            if (digitNum != 0)
                drawNextDigit = TRUE;
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 48, 55, 1);
            digitNum = (sPokedexView->seenCount % 100) / 10;
            if (digitNum != 0 || drawNextDigit)
                StartSpriteAnim(&gSprites[spriteId], digitNum);
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 56, 55, 1);
            digitNum = (sPokedexView->seenCount % 100) % 10;
            StartSpriteAnim(&gSprites[spriteId], digitNum);

            seenOwnedCount = GetHoennPokedexCount(FLAG_GET_CAUGHT);

            drawNextDigit = FALSE;
            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 40, 81, 1);
            digitNum = seenOwnedCount / 100;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
            if (digitNum != 0)
                drawNextDigit = TRUE;
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 48, 81, 1);
            digitNum = (seenOwnedCount % 100) / 10;
            if (digitNum != 0 || drawNextDigit)
                StartSpriteAnim(&gSprites[spriteId], digitNum);
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 56, 81, 1);
            digitNum = (seenOwnedCount % 100) % 10;
            StartSpriteAnim(&gSprites[spriteId], digitNum);

            drawNextDigit = FALSE;
            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 40, 91, 1);
            digitNum = sPokedexView->ownCount / 100;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
            if (digitNum != 0)
                drawNextDigit = TRUE;
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 48, 91, 1);
            digitNum = (sPokedexView->ownCount % 100) / 10;
            if (digitNum != 0 || drawNextDigit)
                StartSpriteAnim(&gSprites[spriteId], digitNum);
            else
                gSprites[spriteId].invisible = TRUE;

            spriteId = CreateSprite(&gPokedexNationalDexSeenOwnNumberSpriteTemplate, 56, 91, 1);
            digitNum = (sPokedexView->ownCount % 100) % 10;
            StartSpriteAnim(&gSprites[spriteId], digitNum);
        }

        spriteId = CreateSprite(&gPokedexListStartMenuCursorSpriteTemplate, 144, 96, 1);
        gSprites[spriteId].invisible = TRUE;
    }
    else
    {
        spriteId = CreateSprite(&gPokedexListStartMenuCursorSpriteTemplate, 144, 80, 1);
        gSprites[spriteId].invisible = TRUE;
    }
}


void SpriteCB_EndMoveMonForInfoScreen(struct Sprite *sprite)
{
}

void SpriteCB_SeenOwnInfo(struct Sprite *sprite)
{
    if (sPokedexView->currentPage != 0)
        DestroySprite(sprite);
}

void SpriteCB_MoveMonForInfoScreen(struct Sprite *sprite)
{
    sprite->oam.priority = 0;
    sprite->oam.affineMode = 0;
    sprite->x2 = 0;
    sprite->y2 = 0;

    if (sprite->x != 48 || sprite->y != 56)
    {
        if (sprite->x > 48)
            sprite->x--;
        if (sprite->x < 48)
            sprite->x++;

        if (sprite->y > 56)
            sprite->y--;
        if (sprite->y < 56)
            sprite->y++;
    }
    else
    {
        sprite->callback = SpriteCB_EndMoveMonForInfoScreen;
    }
}

void SpriteCB_PokedexListMonSprite(struct Sprite *sprite)
{
    u8 monId = sprite->data[1];

    if (sPokedexView->currentPage != 0 && sPokedexView->currentPage != 3)
    {
        FreeAndDestroyMonPicSprite(sPokedexView->monSpriteIds[monId]);
        sPokedexView->monSpriteIds[monId] = 0xFFFF;
    }
    else
    {
        u32 var;

        sprite->y2 = gSineTable[(u8)sprite->data[5]] * 76 / 256;
        var = 0x10000 / gSineTable[sprite->data[5] + 64];
        if (var > 0xFFFF)
            var = 0xFFFF;

        SetOamMatrix(sprite->data[1] + 1, 0x100, 0, 0, var);
        sprite->oam.matrixNum = monId + 1;

        if (sprite->data[5] > -64 && sprite->data[5] < 64)
        {
            sprite->invisible = FALSE;
            sprite->data[0] = 1;
        }
        else
        {
            sprite->invisible = TRUE;
        }

        if ((sprite->data[5] <= -64 || sprite->data[5] >= 64) && sprite->data[0] != 0)
        {
            FreeAndDestroyMonPicSprite(sPokedexView->monSpriteIds[monId]);
            sPokedexView->monSpriteIds[monId] = 0xFFFF;
        }
    }
}

void SpriteCB_Scrollbar(struct Sprite *sprite)
{
    if (sPokedexView->currentPage != 0 && sPokedexView->currentPage != 3)
        DestroySprite(sprite);
    else
        sprite->y2 = sPokedexView->selectedPokemon * 120 / (sPokedexView->pokemonListCount - 1);
}

void SpriteCB_ScrollArrow(struct Sprite *sprite)
{
    if (sPokedexView->currentPage != 0 && sPokedexView->currentPage != 3)
    {
        DestroySprite(sprite);
    }
    else
    {
        u8 r0;

        if (sprite->data[1])
        {
            if (sPokedexView->selectedPokemon == sPokedexView->pokemonListCount - 1)
                sprite->invisible = TRUE;
            else
                sprite->invisible = FALSE;
            r0 = sprite->data[2];
        }
        else
        {
            if (sPokedexView->selectedPokemon == 0)
                sprite->invisible = TRUE;
            else
                sprite->invisible = FALSE;
            r0 = sprite->data[2] - 128;
        }

        sprite->y2 = gSineTable[r0] / 64;
        sprite->data[2] = sprite->data[2] + 8;

        if (sPokedexView->menuIsOpen == FALSE
         && sPokedexView->menuY == 0
         && sprite->invisible == FALSE)
            sprite->invisible = FALSE;
        else
            sprite->invisible = TRUE;
    }
}

void SpriteCB_DexListInterfaceText(struct Sprite *sprite)
{
    if (sPokedexView->currentPage != 0 && sPokedexView->currentPage != 3)
        DestroySprite(sprite);
}

void SpriteCB_RotatingPokeBall(struct Sprite *sprite)
{
    if (sPokedexView->currentPage != 0 && sPokedexView->currentPage != 3)
    {
        DestroySprite(sprite);
    }
    else
    {
        u8 val;
        s16 r3;
        s16 r0;

        val = sPokedexView->pokeBallRotation + sprite->data[1];
        r3 = gSineTable[val];
        r0 = gSineTable[val + 64];
        SetOamMatrix(sprite->data[0], r0, r3, -r3, r0);

        val = sPokedexView->pokeBallRotation + (sprite->data[1] + 64);
        r3 = gSineTable[val];
        r0 = gSineTable[val + 64];
        sprite->x2 = r0 * 40 / 256;
        sprite->y2 = r3 * 40 / 256;
    }
}

void SpriteCB_DexListStartMenuCursor(struct Sprite *sprite)
{
    if (sPokedexView->currentPage != 0 && sPokedexView->currentPage != 3)
    {
        DestroySprite(sprite);
    }
    else
    {
        u16 r1 = sPokedexView->currentPage == 0 ? 80 : 96;

        if (sPokedexView->menuIsOpen && sPokedexView->menuY == r1)
        {
            sprite->invisible = FALSE;
            sprite->y2 = sPokedexView->menuCursorPos * 16;
            sprite->x2 = gSineTable[(u8)sprite->data[2]] / 64;
            sprite->data[2] += 8;
        }
        else
        {
            sprite->invisible = TRUE;
        }
    }
}


void PrintInfoScreenText(const u8 *str, u8 left, u8 top)
{
    u8 color[3];

    color[0] = 0;
    color[1] = 15;
    color[2] = 3;

    AddTextPrinterParameterized4(0, 1, left * 8, top * 8 + 2, 0, 0, color, -1, str);
}

u8 LoadInfoScreen(struct PokedexListItem *item, u8 monSpriteId)
{
    u8 taskId;

    sPokedexListItem = item;
    taskId = CreateTask(Task_LoadInfoScreen, 0);
    gTasks[taskId].data[0] = FALSE;
    gTasks[taskId].data[1] = TRUE;
    gTasks[taskId].data[2] = FALSE;
    gTasks[taskId].data[3] = FALSE;
    gTasks[taskId].data[4] = monSpriteId;
    gTasks[taskId].data[5] = 0xFF;

    ResetBgsAndClearDma3BusyFlags(0);
    InitBgsFromTemplates(0, gPokedexInfoScreenBgTemplates, 4);
    SetBgTilemapBuffer(3, AllocZeroed(0x800));
    SetBgTilemapBuffer(2, AllocZeroed(0x800));
    SetBgTilemapBuffer(1, AllocZeroed(0x800));
    SetBgTilemapBuffer(0, AllocZeroed(0x800));
    InitWindows(gPokedexInfoScreenWindowTemplates);
    DeactivateAllTextPrinters();

    return taskId;
}

bool8 IsInfoScreenScrolling(u8 taskId)
{
    if (!gTasks[taskId].data[0] && gTasks[taskId].func == Task_HandleInfoScreenInput)
        return FALSE;
    else
        return TRUE;
}

u8 StartInfoScreenScroll(struct PokedexListItem *item, u8 taskId)
{
    sPokedexListItem = item;
    gTasks[taskId].data[0] = TRUE;
    gTasks[taskId].data[1] = FALSE;
    gTasks[taskId].data[2] = FALSE;
    gTasks[taskId].data[3] = FALSE;
    return taskId;
}


void Task_LoadInfoScreen(u8 taskId)
{
    switch (gMain.state)
    {
    case 0:
    default:
        if (!gPaletteFade.active)
        {
            u16 preservedLayers;

            sPokedexView->currentPage = 1;
            gPokedexVBlankCB = gMain.vblankCallback;
            SetVBlankCallback(0);

            preservedLayers = 0;
            if (gTasks[taskId].data[1])
                preservedLayers += 0x1000;
            if (gTasks[taskId].data[2])
                preservedLayers |= 0x200;

            ResetOtherVideoRegisters(preservedLayers);
            gMain.state = 1;
        }
        break;
    case 1:
        DecompressAndLoadBgGfxUsingHeap(3, gPokedexMenu_Gfx, 0x2000, 0, 0);
        CopyToBgTilemapBuffer(3, gPokedexInfoScreen_Tilemap, 0, 0);
        FillWindowPixelBuffer(0, 0);
        PutWindowTilemap(0);
        PutWindowTilemap(1);
        DrawFootprint(1, sPokedexListItem->dexNum);
        CopyWindowToVram(1, 2);
        gMain.state++;
        break;
    case 2:
        LoadScreenSelectBarMain(0xD);
        HighlightScreenSelectBarItem(sPokedexView->selectedScreen, 0xD);
        LoadPokedexBgPalette(sPokedexView->isSearchResults);
        gMain.state++;
        break;
    case 3:
        gMain.state++;
        break;
    case 4:
        if (sPokedexView->dexMode == 0)
            UnusedPrintNum(0, NationalToHoennOrder(sPokedexListItem->dexNum), 0xD, 3);
        else
            UnusedPrintNum(0, sPokedexListItem->dexNum, 0xD, 3);

        PrintCryScreenSpeciesName(0, sPokedexListItem->dexNum, 0x11, 3);

        if (sPokedexListItem->owned)
        {
            PrintInfoScreenText(sInfoTextOwnedCategory, 0xD, 5);
            PrintInfoScreenText(sInfoTextHeightLabel, 0x10, 7);
            PrintInfoScreenText(sInfoTextWeightLabel, 0x10, 9);
            UnusedPrintMonName(0, gPokedexEntriesJP[sPokedexListItem->dexNum].categoryName, 0xD, 5);
            PrintDecimalNum(0, gPokedexEntriesJP[sPokedexListItem->dexNum].height, 0x10, 7);
            PrintDecimalNum(0, gPokedexEntriesJP[sPokedexListItem->dexNum].weight, 0x10, 9);
            {
                u16 dexNum = sPokedexListItem->dexNum;
                u32 entryOffset = dexNum * sizeof(struct PokedexEntryJP);
                const u8 *descriptionBase = (const u8 *)gPokedexEntriesJP;

                descriptionBase += 12;
                PrintInfoScreenText(*(const u8 **)(descriptionBase + entryOffset), 3, 0xD);
            }
        }
        else
        {
            PrintInfoScreenText(sInfoTextUnknownCategory, 0xD, 5);
            PrintInfoScreenText(sInfoTextUnknownHeight, 0x10, 7);
            PrintInfoScreenText(sInfoTextUnknownWeight, 0x10, 9);
            PrintInfoScreenText(sInfoTextUnknownDescription, 3, 0xD);
            LoadPalette(sInfoPaletteSource, 0x31, 0x1E);
        }

        CopyWindowToVram(0, 3);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        CopyBgTilemapBufferToVram(3);
        gMain.state++;
        break;
    case 5:
        if (!gTasks[taskId].data[1])
        {
            gTasks[taskId].data[4] =
                (u16)CreateMonSpriteFromNationalDexNumber(sPokedexListItem->dexNum, 0x30, 0x38, 0);
            gSprites[gTasks[taskId].data[4]].oam.priority = 0;
        }
        gMain.state++;
        break;
    case 6:
        {
            u32 preservedPalettes = 0;

            if (gTasks[taskId].data[2])
                preservedPalettes = 0x14;
            if (gTasks[taskId].data[1])
                preservedPalettes |= 1 << (gSprites[gTasks[taskId].data[4]].oam.paletteNum + 16);

            BeginNormalPaletteFade(~preservedPalettes, 0, 0x10, 0, 0);
            SetVBlankCallback(gPokedexVBlankCB);
            gMain.state++;
        }
        break;
    case 7:
        SetGpuReg(0x50, 0);
        SetGpuReg(0x52, 0);
        SetGpuReg(0x54, 0);
        SetGpuReg(0, 0x1040);
        HideBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        gMain.state++;
        break;
    case 8:
        if (!gPaletteFade.active)
        {
            gMain.state++;
            if (!gTasks[taskId].data[3])
            {
                StopCryAndClearCrySongs();
                PlayCry2(NationalPokedexNumToSpecies(sPokedexListItem->dexNum), 0, 0x7D, 0xA);
            }
            else
            {
                gMain.state++;
            }
        }
        break;
    case 9:
        if (!IsCryPlayingOrClearCrySongs())
            gMain.state++;
        break;
    case 10:
        gTasks[taskId].data[0] = FALSE;
        gTasks[taskId].data[1] = FALSE;
        gTasks[taskId].data[2] = TRUE;
        gTasks[taskId].data[3] = TRUE;
        gTasks[taskId].func = Task_HandleInfoScreenInput;
        gMain.state = 0;
        break;
    }
}


void FreeInfoScreenWindowAndBgBuffers(void)
{
    void *tilemapBuffer;

    FreeAllWindowBuffers();
    tilemapBuffer = GetBgTilemapBuffer(0);
    if (tilemapBuffer)
        Free(tilemapBuffer);
    tilemapBuffer = GetBgTilemapBuffer(1);
    if (tilemapBuffer)
        Free(tilemapBuffer);
    tilemapBuffer = GetBgTilemapBuffer(2);
    if (tilemapBuffer)
        Free(tilemapBuffer);
    tilemapBuffer = GetBgTilemapBuffer(3);
    if (tilemapBuffer)
        Free(tilemapBuffer);
}

void Task_HandleInfoScreenInput(u8 taskId)
{
    if (gTasks[taskId].data[0])
    {
        BeginNormalPaletteFade(PALETTES_ALL_JP, 0, 0, 16, 0);
        gTasks[taskId].func = Task_LoadInfoScreenWaitForFade;
        PlaySE(SE_INFO_SCROLL_JP);
        return;
    }

    if (gMain.newKeys & B_BUTTON_JP)
    {
        BeginNormalPaletteFade(PALETTES_ALL_JP, 0, 0, 16, 0);
        gTasks[taskId].func = Task_ExitInfoScreen;
        PlaySE(SE_INFO_CANCEL_JP);
        return;
    }

    if (gMain.newKeys & A_BUTTON_JP)
    {
        switch (sPokedexView->selectedScreen)
        {
        case 0:
            BeginNormalPaletteFade(INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 16, 0);
            sPokedexView->screenSwitchState = 1;
            gTasks[taskId].func = Task_SwitchScreensFromInfoScreen;
            PlaySE(SE_INFO_SWITCH_JP);
            break;
        case 1:
            BeginNormalPaletteFade(INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 16, 0);
            sPokedexView->screenSwitchState = 2;
            gTasks[taskId].func = Task_SwitchScreensFromInfoScreen;
            PlaySE(SE_INFO_SWITCH_JP);
            break;
        case 2:
            if (!sPokedexListItem->owned)
            {
                PlaySE(SE_INFO_ERROR_JP);
            }
            else
            {
                BeginNormalPaletteFade(INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 16, 0);
                sPokedexView->screenSwitchState = 3;
                gTasks[taskId].func = Task_SwitchScreensFromInfoScreen;
                PlaySE(SE_INFO_SWITCH_JP);
            }
            break;
        case 3:
            BeginNormalPaletteFade(PALETTES_ALL_JP, 0, 0, 16, 0);
            gTasks[taskId].func = Task_ExitInfoScreen;
            PlaySE(SE_INFO_CANCEL_JP);
            break;
        }
        return;
    }

    if (((gMain.newKeys & DPAD_LEFT_JP)
      || ((gMain.newKeys & L_BUTTON_JP)
       && gSaveBlock2PokedexInputJP->optionsButtonMode == OPTIONS_BUTTON_MODE_LR_JP))
     && sPokedexView->selectedScreen > 0)
    {
        sPokedexView->selectedScreen--;
        HighlightScreenSelectBarItem(sPokedexView->selectedScreen, 0xD);
        PlaySE(SE_INFO_PAGE_JP);
        return;
    }

    if (((gMain.newKeys & DPAD_RIGHT_JP)
      || ((gMain.newKeys & R_BUTTON_JP)
       && gSaveBlock2PokedexInputJP->optionsButtonMode == OPTIONS_BUTTON_MODE_LR_JP))
     && sPokedexView->selectedScreen < 3)
    {
        sPokedexView->selectedScreen++;
        HighlightScreenSelectBarItem(sPokedexView->selectedScreen, 0xD);
        PlaySE(SE_INFO_PAGE_JP);
        return;
    }
}

void Task_SwitchScreensFromInfoScreen(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeAndDestroyMonPicSprite(gTasks[taskId].data[4]);

        switch (sPokedexView->screenSwitchState)
        {
        default:
        case 0:
        case 1:
            gTasks[taskId].func = Task_LoadAreaScreen;
            break;
        case 2:
            gTasks[taskId].func = Task_LoadCryScreen;
            break;
        case 3:
            gTasks[taskId].func = Task_LoadSizeScreen;
            break;
        }
    }
}

void Task_LoadInfoScreenWaitForFade(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeAndDestroyMonPicSprite(gTasks[taskId].data[4]);
        gTasks[taskId].func = Task_LoadInfoScreen;
    }
}

void Task_ExitInfoScreen(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeAndDestroyMonPicSprite(gTasks[taskId].data[4]);
        FreeInfoScreenWindowAndBgBuffers();
        DestroyTask(taskId);
    }
}


void Task_LoadAreaScreen(u8 taskId)
{
    switch (gMain.state)
    {
    case 0:
    default:
        if (!gPaletteFade.active)
        {
            sPokedexView->currentPage = 5;
            gPokedexVBlankCB = gMain.vblankCallback;
            SetVBlankCallback(NULL);
            ResetOtherVideoRegisters(0x200);
            sPokedexView->selectedScreen = 0;
            gMain.state = 1;
        }
        break;
    case 1:
        LoadScreenSelectBarSubmenu(0xD);
        HighlightSubmenuScreenSelectBarItem(0, 0xD);
        LoadPokedexBgPalette(sPokedexView->isSearchResults);
        SetGpuReg(0xA, 0xD00);
        gMain.state++;
        break;
    case 2:
        ShowPokedexAreaScreen(
            NationalPokedexNumToSpecies(sPokedexListItem->dexNum),
            &sPokedexView->screenSwitchState);
        SetVBlankCallback(gPokedexVBlankCB);
        sPokedexView->screenSwitchState = 0;
        gMain.state = 0;
        gTasks[taskId].func = Task_WaitForAreaScreenInput;
        break;
    }
}

void Task_WaitForAreaScreenInput(u8 taskId)
{
    if (sPokedexView->screenSwitchState != 0)
        gTasks[taskId].func = Task_SwitchScreensFromAreaScreen;
}

void Task_SwitchScreensFromAreaScreen(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        switch (sPokedexView->screenSwitchState)
        {
        case 1:
        default:
            gTasks[taskId].func = Task_LoadInfoScreen;
            break;
        case 2:
            gTasks[taskId].func = Task_LoadCryScreen;
            break;
        }
    }
}


void Task_LoadCryScreen(u8 taskId)
{
    switch (gMain.state)
    {
    case 0:
    default:
        if (!gPaletteFade.active)
        {
            m4aMPlayStop(gMPlayInfoBgmJP);
            sPokedexView->currentPage = 6;
            gPokedexVBlankCB = gMain.vblankCallback;
            SetVBlankCallback(NULL);
            ResetOtherVideoRegisters(0x200);
            sPokedexView->selectedScreen = 1;
            gMain.state = 1;
        }
        break;
    case 1:
        DecompressAndLoadBgGfxUsingHeap(3, gPokedexMenu_Gfx, 0x2000, 0, 0);
        CopyToBgTilemapBuffer(3, gPokedexCryScreen_Tilemap, 0, 0);
        FillWindowPixelBuffer(0, 0);
        PutWindowTilemap(0);
        PutWindowTilemap(3);
        PutWindowTilemap(2);
        gMain.state++;
        break;
    case 2:
        LoadScreenSelectBarSubmenu(0xD);
        HighlightSubmenuScreenSelectBarItem(1, 0xD);
        LoadPokedexBgPalette(sPokedexView->isSearchResults);
        gMain.state++;
        break;
    case 3:
        ResetPaletteFade();
        gMain.state++;
        break;
    case 4:
        {
            u8 nameLen;

            nameLen = PrintCryScreenSpeciesName(0, sPokedexListItem->dexNum, 0xB, 4);
            PrintInfoScreenText(sText_CryScreenSpeciesNameSuffixJP, nameLen + 0xB, 4);
            PrintInfoScreenText(sText_CryScreenLabelJP, 0xB, 6);
            gMain.state++;
        }
        break;
    case 5:
        gTasks[taskId].data[4] =
            CreateMonSpriteFromNationalDexNumber(sPokedexListItem->dexNum, 0x30, 0x38, 0);
        gSprites[gTasks[taskId].data[4]].oam.priority = 0;
        gDexCryScreenStateJP = 0;
        gMain.state++;
        break;
    case 6:
        {
            struct CryScreenWindowJP waveformWindow;

            waveformWindow.unusedValue = 0x4020;
            waveformWindow.unused = 31;
            waveformWindow.paletteNo = 8;
            waveformWindow.yPos = 30;
            waveformWindow.xPos = 12;
            if (LoadCryWaveformWindow(&waveformWindow, 2))
            {
                gMain.state++;
                gDexCryScreenStateJP = 0;
            }
        }
        break;
    case 7:
        {
            struct CryScreenWindowJP cryMeter;

            cryMeter.paletteNo = 9;
            cryMeter.xPos = 18;
            cryMeter.yPos = 3;
            if (LoadCryMeter(&cryMeter, 3))
                gMain.state++;
            CopyWindowToVram(3, 2);
            CopyWindowToVram(0, 3);
            CopyBgTilemapBufferToVram(0);
            CopyBgTilemapBufferToVram(1);
            CopyBgTilemapBufferToVram(2);
            CopyBgTilemapBufferToVram(3);
        }
        break;
    case 8:
        BeginNormalPaletteFade(INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0x10, 0, 0);
        SetVBlankCallback(gPokedexVBlankCB);
        gMain.state++;
        break;
    case 9:
        SetGpuReg(0x50, 0);
        SetGpuReg(0x52, 0);
        SetGpuReg(0x54, 0);
        SetGpuReg(0, 0x1040);
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        gMain.state++;
        break;
    case 10:
        sPokedexView->screenSwitchState = 0;
        gMain.state = 0;
        gTasks[taskId].func = Task_HandleCryScreenInput;
        break;
    }
}

void Task_HandleCryScreenInput(u8 taskId)
{
    UpdateCryWaveformWindow(2);

    if (IsCryPlaying())
        LoadPlayArrowPalette(TRUE);
    else
        LoadPlayArrowPalette(FALSE);

    if (gMain.newKeys & A_BUTTON_JP)
    {
        LoadPlayArrowPalette(TRUE);
        CryScreenPlayButton(NationalPokedexNumToSpecies(sPokedexListItem->dexNum));
        return;
    }
    else if (!gPaletteFade.active)
    {
        if (gMain.newKeys & B_BUTTON_JP)
        {
            BeginNormalPaletteFade(INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 0x10, 0);
            m4aMPlayContinue(gMPlayInfoBgmJP);
            sPokedexView->screenSwitchState = 1;
            gTasks[taskId].func = Task_SwitchScreensFromCryScreen;
            PlaySE(SE_INFO_CANCEL_JP);
            return;
        }

        if ((gMain.newKeys & DPAD_LEFT_JP)
         || ((gMain.newKeys & L_BUTTON_JP)
          && gSaveBlock2PokedexInputJP->optionsButtonMode == OPTIONS_BUTTON_MODE_LR_JP))
        {
            BeginNormalPaletteFade(INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 0x10, 0);
            m4aMPlayContinue(gMPlayInfoBgmJP);
            sPokedexView->screenSwitchState = 2;
            gTasks[taskId].func = Task_SwitchScreensFromCryScreen;
            PlaySE(SE_INFO_PAGE_JP);
            return;
        }

        if ((gMain.newKeys & DPAD_RIGHT_JP)
         || ((gMain.newKeys & R_BUTTON_JP)
          && gSaveBlock2PokedexInputJP->optionsButtonMode == OPTIONS_BUTTON_MODE_LR_JP))
        {
            if (!sPokedexListItem->owned)
            {
                PlaySE(SE_INFO_ERROR_JP);
            }
            else
            {
                BeginNormalPaletteFade(INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 0x10, 0);
                m4aMPlayContinue(gMPlayInfoBgmJP);
                sPokedexView->screenSwitchState = 3;
                gTasks[taskId].func = Task_SwitchScreensFromCryScreen;
                PlaySE(SE_INFO_PAGE_JP);
            }
            return;
        }
    }
}

void Task_SwitchScreensFromCryScreen(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeCryScreen();
        FreeAndDestroyMonPicSprite(gTasks[taskId].data[4]);

        switch (sPokedexView->screenSwitchState)
        {
        default:
        case 1:
            gTasks[taskId].func = Task_LoadInfoScreen;
            break;
        case 2:
            gTasks[taskId].func = Task_LoadAreaScreen;
            break;
        case 3:
            gTasks[taskId].func = Task_LoadSizeScreen;
            break;
        }
    }
}

void LoadPlayArrowPalette(bool8 cryPlaying)
{
    u16 color;

    if (cryPlaying)
        color = 0x392;
    else
        color = 0x2AF;
    LoadPalette(&color, 0x5D, 2);
}


void Task_LoadSizeScreen(u8 taskId)
{
    u8 spriteId;

    switch (gMain.state)
    {
    default:
    case 0:
        if (!gPaletteFade.active)
        {
            sPokedexView->currentPage = 7;
            gPokedexVBlankCB = gMain.vblankCallback;
            SetVBlankCallback(NULL);
            ResetOtherVideoRegisters(0x200);
            sPokedexView->selectedScreen = 2;
            gMain.state = 1;
        }
        break;
    case 1:
        DecompressAndLoadBgGfxUsingHeap(3, gPokedexMenu_Gfx, 0x2000, 0, 0);
        CopyToBgTilemapBuffer(3, gPokedexSizeScreen_Tilemap, 0, 0);
        FillWindowPixelBuffer(0, 0);
        PutWindowTilemap(0);
        gMain.state++;
        break;
    case 2:
        LoadScreenSelectBarSubmenu(0xD);
        HighlightSubmenuScreenSelectBarItem(2, 0xD);
        LoadPokedexBgPalette(sPokedexView->isSearchResults);
        gMain.state++;
        break;
    case 3:
        PrintCryScreenSpeciesName(0, sPokedexListItem->dexNum, 4, 0xF);
        PrintInfoScreenText(sText_SizeScreenSpeciesNameSuffixJP, 9, 0xF);
        PrintInfoScreenText(gSaveBlock2RawJP, 0xB, 0xF);
        PrintInfoScreenText(gText_SizeComparedTo, 0x10, 0xF);
        gMain.state++;
        break;
    case 4:
        ResetPaletteFade();
        gMain.state++;
        break;
    case 5:
        {
            const struct PokedexEntryJP *entries;
            const struct PokedexListItem *item;

            spriteId = CreateSizeScreenTrainerPic(
                PlayerGenderToFrontTrainerPicId(gSaveBlock2RawJP[8]),
                0x98, 0x38, 0);
            gSprites[spriteId].oam.affineMode = 1;
            gSprites[spriteId].oam.matrixNum = 1;
            gSprites[spriteId].oam.priority = 0;

            entries = gPokedexEntriesJP;
            item = sPokedexListItem;
            gSprites[spriteId].y2 =
                entries[item->dexNum].trainerOffset;
            SetOamMatrix(
                1,
                entries[item->dexNum].trainerScale,
                0,
                0,
                entries[item->dexNum].trainerScale);
            LoadPalette(
                sSizeScreenSilhouettePalJP,
                (gSprites[spriteId].oam.paletteNum + 0x10) << 4,
                0x20);
            gTasks[taskId].data[5] = spriteId;
            gMain.state++;
        }
        break;
    case 6:
        {
            const struct PokedexEntryJP *entries;
            const struct PokedexListItem *item;

            spriteId = CreateMonSpriteFromNationalDexNumber(
                sPokedexListItem->dexNum, 0x58, 0x38, 1);
            gSprites[spriteId].oam.affineMode = 1;
            gSprites[spriteId].oam.matrixNum = 2;
            gSprites[spriteId].oam.priority = 0;

            entries = gPokedexEntriesJP;
            item = sPokedexListItem;
            gSprites[spriteId].y2 =
                entries[item->dexNum].pokemonOffset;
            SetOamMatrix(
                2,
                entries[item->dexNum].pokemonScale,
                0,
                0,
                entries[item->dexNum].pokemonScale);
            LoadPalette(
                sSizeScreenSilhouettePalJP,
                (gSprites[spriteId].oam.paletteNum + 0x10) << 4,
                0x20);
            gTasks[taskId].data[4] = spriteId;
            CopyWindowToVram(0, 3);
            CopyBgTilemapBufferToVram(1);
            CopyBgTilemapBufferToVram(2);
            CopyBgTilemapBufferToVram(3);
            gMain.state++;
        }
        break;
    case 7:
        BeginNormalPaletteFade(
            INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0x10, 0, 0);
        SetVBlankCallback(gPokedexVBlankCB);
        gMain.state++;
        break;
    case 8:
        SetGpuReg(0x50, 0);
        SetGpuReg(0x52, 0);
        SetGpuReg(0x54, 0);
        SetGpuReg(0, 0x1040);
        HideBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        gMain.state++;
        break;
    case 9:
        if (!gPaletteFade.active)
        {
            sPokedexView->screenSwitchState = 0;
            gMain.state = 0;
            gTasks[taskId].func = Task_HandleSizeScreenInput;
        }
        break;
    }
}

void Task_HandleSizeScreenInput(u8 taskId)
{
    if (gMain.newKeys & B_BUTTON_JP)
    {
        BeginNormalPaletteFade(
            INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 0x10, 0);
        sPokedexView->screenSwitchState = 1;
        gTasks[taskId].func = Task_SwitchScreensFromSizeScreen;
        PlaySE(SE_INFO_CANCEL_JP);
    }
    else if ((gMain.newKeys & DPAD_LEFT_JP)
          || ((gMain.newKeys & L_BUTTON_JP)
           && gSaveBlock2PokedexInputJP->optionsButtonMode
                  == OPTIONS_BUTTON_MODE_LR_JP))
    {
        BeginNormalPaletteFade(
            INFO_SCREEN_SWITCH_FADE_MASK_JP, 0, 0, 0x10, 0);
        sPokedexView->screenSwitchState = 2;
        gTasks[taskId].func = Task_SwitchScreensFromSizeScreen;
        PlaySE(SE_INFO_PAGE_JP);
    }
}

void Task_SwitchScreensFromSizeScreen(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeAndDestroyMonPicSprite(gTasks[taskId].data[4]);
        FreeAndDestroyTrainerPicSprite(gTasks[taskId].data[5]);

        switch (sPokedexView->screenSwitchState)
        {
        default:
        case 1:
            gTasks[taskId].func = Task_LoadInfoScreen;
            break;
        case 2:
            gTasks[taskId].func = Task_LoadCryScreen;
            break;
        }
    }
}
extern const u8 gPokedexScreenSelectBarMain_Tilemap[];
extern const u8 gPokedexScreenSelectBarSubmenu_Tilemap[];

void LoadScreenSelectBarMain(u8 unused)
{
    CopyToBgTilemapBuffer(1, gPokedexScreenSelectBarMain_Tilemap, 0, 0);
}

void LoadScreenSelectBarSubmenu(u8 unused)
{
    CopyToBgTilemapBuffer(1, gPokedexScreenSelectBarSubmenu_Tilemap, 0, 0);
}

void HighlightScreenSelectBarItem(u8 selectedScreen, u8 unused)
{
    u8 i;
    u8 j;
    u16 *ptr = GetBgTilemapBuffer(1);

    for (i = 0; i < 4; i++)
    {
        u8 row = (i * 7) + 1;
        u16 newPalette;

        do
        {
            newPalette = 0x4000;
            if (i == selectedScreen)
                newPalette = 0x2000;
        } while (0);

        for (j = 0; j < 7; j++)
        {
            ptr[row + j] = (ptr[row + j] % 0x1000) | newPalette;
            ptr[row + j + 0x20] = (ptr[row + j + 0x20] % 0x1000) | newPalette;
        }
    }

    CopyBgTilemapBufferToVram(1);
}

void HighlightSubmenuScreenSelectBarItem(u8 selectedScreen, u8 unused)
{
    u8 i;
    u8 j;
    u16 *ptr = GetBgTilemapBuffer(1);

    for (i = 0; i < 4; i++)
    {
        u8 row = i * 7 + 1;
        u32 newPalette;

        do
        {
            if (i == selectedScreen || i == 3)
                newPalette = 0x2000;
            else
                newPalette = 0x4000;
        } while (0);

        for (j = 0; j < 7; j++)
        {
            ptr[row + j] = (ptr[row + j] % 0x1000) | newPalette;
            ptr[row + j + 0x20] = (ptr[row + j + 0x20] % 0x1000) | newPalette;
        }
    }

    CopyBgTilemapBufferToVram(1);
}
extern const u8 gPokedexNewEntryInfoScreenBgTemplates[];
extern const u8 gPokedexNewEntryInfoScreenWindowTemplates[];
extern void PlayCry1(u16 species, s8 pan);
extern const u32 *GetMonSpritePalFromSpeciesAndPersonality(u16 species, u32 otId, u32 personality);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
static void Task_DisplayCaughtMonDexPage(u8 taskId);
static void Task_HandleCaughtMonPageInput(u8 taskId);
static void blockset_load_palette_to_gpu(u8 taskId);
static void SpriteCB_SlideCaughtMonToCenter(struct Sprite *sprite);

u8 CreateDexDisplayMonDataTask(u16 dexNum, u32 otId, u32 personality)
{
    u8 taskId = CreateTask(Task_DisplayCaughtMonDexPage, 0);

    gTasks[taskId].data[0] = 0;
    gTasks[taskId].data[1] = dexNum;
    gTasks[taskId].data[12] = otId;
    gTasks[taskId].data[13] = otId >> 16;
    gTasks[taskId].data[14] = personality;
    gTasks[taskId].data[15] = personality >> 16;
    return taskId;
}

static void Task_DisplayCaughtMonDexPage(u8 taskId)
{
    u8 spriteId;
    u16 dexNum = gTasks[taskId].data[1];

    switch (gTasks[taskId].data[0])
    {
    default:
    case 0:
        if (!gPaletteFade.active)
        {
            gPokedexVBlankCB = gMain.vblankCallback;
            SetVBlankCallback(NULL);
            ResetOtherVideoRegisters(0x100);
            ResetBgsAndClearDma3BusyFlags(0);
            InitBgsFromTemplates(0, gPokedexNewEntryInfoScreenBgTemplates, 2);
            SetBgTilemapBuffer(3, AllocZeroed(0x800));
            SetBgTilemapBuffer(2, AllocZeroed(0x800));
            InitWindows(gPokedexNewEntryInfoScreenWindowTemplates);
            DeactivateAllTextPrinters();
            gTasks[taskId].data[0] = 1;
        }
        break;
    case 1:
        DecompressAndLoadBgGfxUsingHeap(3, gPokedexMenu_Gfx, 0x2000, 0, 0);
        CopyToBgTilemapBuffer(3, gPokedexInfoScreen_Tilemap, 0, 0);
        FillWindowPixelBuffer(0, 0);
        PutWindowTilemap(0);
        PutWindowTilemap(1);
        DrawFootprint(1, gTasks[taskId].data[1]);
        CopyWindowToVram(1, 2);
        ResetPaletteFade();
        LoadPokedexBgPalette(0);
        gTasks[taskId].data[0]++;
        break;
    case 2:
        gTasks[taskId].data[0]++;
        break;
    case 3:
        {
            u32 entryOffset;
            const u8 *entryBase;
            const struct PokedexEntryJP *entry;

            PrintInfoScreenText(gText_PokedexRegistration, 3, 0);
            if (!IsNationalPokedexEnabled())
                UnusedPrintNum(0, NationalToHoennOrder(dexNum), 0xD, 3);
            else
                UnusedPrintNum(0, dexNum, 0xD, 3);

            PrintCryScreenSpeciesName(0, dexNum, 0x11, 3);
            PrintInfoScreenText(sInfoTextOwnedCategory, 0xD, 5);
            PrintInfoScreenText(sInfoTextHeightLabel, 0x10, 7);
            PrintInfoScreenText(sInfoTextWeightLabel, 0x10, 9);

            entryOffset = dexNum * 0x1C;
            entryBase = (const u8 *)gPokedexEntriesJP;
            entry = (const struct PokedexEntryJP *)(entryBase + entryOffset);

            UnusedPrintMonName(0, entry->categoryName, 0xD, 5);
            PrintDecimalNum(0, entry->height, 0x10, 7);
            PrintDecimalNum(0, entry->weight, 0x10, 9);

            entryBase += 0xC;
            PrintInfoScreenText(
                *(const u8 * const *)(entryBase + entryOffset), 3, 0xD);

            CopyWindowToVram(0, 3);
            CopyBgTilemapBufferToVram(2);
            CopyBgTilemapBufferToVram(3);
            gTasks[taskId].data[0]++;
        }
        break;
    case 4:
        spriteId = CreateMonSpriteFromNationalDexNumber(dexNum, 0x30, 0x38, 0);
        gSprites[spriteId].oam.priority = 0;
        BeginNormalPaletteFade(-1, 0, 0x10, 0, 0);
        SetVBlankCallback(gPokedexVBlankCB);
        gTasks[taskId].data[3] = spriteId;
        gTasks[taskId].data[0]++;
        break;
    case 5:
        SetGpuReg(0x50, 0);
        SetGpuReg(0x52, 0);
        SetGpuReg(0x54, 0);
        SetGpuReg(0, 0x1040);
        ShowBg(2);
        ShowBg(3);
        gTasks[taskId].data[0]++;
        break;
    case 6:
        if (!gPaletteFade.active)
        {
            PlayCry1(NationalPokedexNumToSpecies(dexNum), 0);
            gTasks[taskId].data[2] = 0;
            gTasks[taskId].func = Task_HandleCaughtMonPageInput;
        }
        break;
    }
}

static void Task_HandleCaughtMonPageInput(u8 taskId)
{
    if (gMain.newKeys & 3)
    {
        BeginNormalPaletteFade(0xFFFF, 0, 0, 0x10, 0);
        gSprites[gTasks[taskId].data[3]].callback = SpriteCB_SlideCaughtMonToCenter;
        gTasks[taskId].func = blockset_load_palette_to_gpu;
    }
    else if (++gTasks[taskId].data[2] & 0x10)
    {
        LoadPalette(gPokedexBgHoenn_Pal + 1, 0x31, 0xE);
    }
    else
    {
        LoadPalette(gPokedexBgHoenn_Pal + 49, 0x31, 0xE);
    }
}

static void blockset_load_palette_to_gpu(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        u16 species;
        u32 otId;
        u32 personality;
        u8 paletteNum;
        const u32 *lzPaletteData;
        void *buffer;

        SetGpuReg(0, 0x1040);
        FreeAllWindowBuffers();

        buffer = GetBgTilemapBuffer(2);
        if (buffer)
            Free(buffer);

        buffer = GetBgTilemapBuffer(3);
        if (buffer)
            Free(buffer);

        species = NationalPokedexNumToSpecies(gTasks[taskId].data[1]);
        otId = ((u16)gTasks[taskId].data[13] << 16)
             | (u16)gTasks[taskId].data[12];
        personality = ((u16)gTasks[taskId].data[15] << 16)
                    | (u16)gTasks[taskId].data[14];
        paletteNum = gSprites[gTasks[taskId].data[3]].oam.paletteNum;

        lzPaletteData =
            GetMonSpritePalFromSpeciesAndPersonality(species, otId, personality);
        LoadCompressedPalette(
            lzPaletteData, (paletteNum << 4) | 0x100, 0x20);
        DestroyTask(taskId);
    }
}

static void SpriteCB_SlideCaughtMonToCenter(struct Sprite *sprite)
{
    if (sprite->x < 0x78)
        sprite->x += 2;
    if (sprite->x > 0x78)
        sprite->x -= 2;

    if (sprite->y < 0x50)
        sprite->y++;
    if (sprite->y > 0x50)
        sprite->y--;
}
struct PokedexFlagSaveBlock2View
{
    u8 pad0000[0x28];
    u8 owned[NUM_DEX_FLAG_BYTES];
    u8 seen[NUM_DEX_FLAG_BYTES];
};

struct PokedexFlagSaveBlock1View
{
    u8 pad0000[0x988];
    u8 seen1[NUM_DEX_FLAG_BYTES];
    u8 pad09BC[0x3B24 - 0x988 - NUM_DEX_FLAG_BYTES];
    u8 seen2[NUM_DEX_FLAG_BYTES];
};

#define POKEDEX_FLAG_SAVE2_PTR ((struct PokedexFlagSaveBlock2View *)gSaveBlock2Ptr)
#define POKEDEX_FLAG_SAVE1_PTR ((struct PokedexFlagSaveBlock1View *)gSaveBlock1Ptr)

#define JP_KANTO_DEX_COUNT 151
#define JP_HOENN_DEX_COUNT 202
#define JP_JOHTO_DEX_COUNT 251
#define JP_NATIONAL_DEX_COUNT 386

const u8 *GetPokedexCategoryName(u16 dexNum)
{
    return gPokedexEntriesJP[dexNum].categoryName;
}

u16 GetPokedexHeightWeight(u16 dexNum, u8 data)
{
    register const struct PokedexEntryJP *base __asm__("r0");

    switch (data)
    {
    case 0:
        base = gPokedexEntriesJP;
        __asm__ volatile("" : "+r"(base));
        return base[dexNum].height;
    case 1:
        base = gPokedexEntriesJP;
        __asm__ volatile("" : "+r"(base));
        return base[dexNum].weight;
    default:
        return 1;
    }
}

u8 GetSetPokedexFlag(u16 nationalDexNo, u8 caseID)
{
    u8 index;
    u8 bit;
    u8 mask;
    s8 retVal;

    nationalDexNo--;
    index = nationalDexNo / 8;
    bit = nationalDexNo % 8;
    mask = 1 << bit;
    retVal = 0;

    switch (caseID)
    {
    case 0:
        if (POKEDEX_FLAG_SAVE2_PTR->seen[index] & mask)
        {
            if ((POKEDEX_FLAG_SAVE2_PTR->seen[index] & mask) == (POKEDEX_FLAG_SAVE1_PTR->seen1[index] & mask)
             && (POKEDEX_FLAG_SAVE2_PTR->seen[index] & mask) == (POKEDEX_FLAG_SAVE1_PTR->seen2[index] & mask))
            {
                retVal = 1;
            }
            else
            {
                POKEDEX_FLAG_SAVE2_PTR->seen[index] &= ~mask;
                POKEDEX_FLAG_SAVE1_PTR->seen1[index] &= ~mask;
                POKEDEX_FLAG_SAVE1_PTR->seen2[index] &= ~mask;
                retVal = 0;
            }
        }
        break;
    case 1:
        if (POKEDEX_FLAG_SAVE2_PTR->owned[index] & mask)
        {
            if ((POKEDEX_FLAG_SAVE2_PTR->owned[index] & mask) == (POKEDEX_FLAG_SAVE2_PTR->seen[index] & mask)
             && (POKEDEX_FLAG_SAVE2_PTR->owned[index] & mask) == (POKEDEX_FLAG_SAVE1_PTR->seen1[index] & mask)
             && (POKEDEX_FLAG_SAVE2_PTR->owned[index] & mask) == (POKEDEX_FLAG_SAVE1_PTR->seen2[index] & mask))
            {
                retVal = 1;
            }
            else
            {
                POKEDEX_FLAG_SAVE2_PTR->owned[index] &= ~mask;
                POKEDEX_FLAG_SAVE2_PTR->seen[index] &= ~mask;
                POKEDEX_FLAG_SAVE1_PTR->seen1[index] &= ~mask;
                POKEDEX_FLAG_SAVE1_PTR->seen2[index] &= ~mask;
                retVal = 0;
            }
        }
        break;
    case 2:
        POKEDEX_FLAG_SAVE2_PTR->seen[index] |= mask;
        POKEDEX_FLAG_SAVE1_PTR->seen1[index] |= mask;
        POKEDEX_FLAG_SAVE1_PTR->seen2[index] |= mask;
        break;
    case 3:
        POKEDEX_FLAG_SAVE2_PTR->owned[index] |= mask;
        break;
    }

    return retVal;
}

u16 GetNationalPokedexCount(u8 caseID)
{
    u16 count = 0;
    u16 i;

    for (i = 0; i < JP_NATIONAL_DEX_COUNT; i++)
    {
        switch (caseID)
        {
        case 0:
            if (GetSetPokedexFlag(i + 1, 0))
                count++;
            break;
        case 1:
            if (GetSetPokedexFlag(i + 1, 1))
                count++;
            break;
        }
    }

    return count;
}

u16 GetHoennPokedexCount(u8 caseID)
{
    u16 count = 0;
    u16 i;

    for (i = 0; i < JP_HOENN_DEX_COUNT; i++)
    {
        switch (caseID)
        {
        case 0:
            if (GetSetPokedexFlag(SpeciesToNationalPokedexNum(i + 1), 0))
                count++;
            break;
        case 1:
            if (GetSetPokedexFlag(SpeciesToNationalPokedexNum(i + 1), 1))
                count++;
            break;
        }
    }

    return count;
}

u16 GetKantoPokedexCount(u8 caseID)
{
    u16 count = 0;
    u16 i;

    for (i = 0; i < JP_KANTO_DEX_COUNT; i++)
    {
        switch (caseID)
        {
        case 0:
            if (GetSetPokedexFlag(i + 1, 0))
                count++;
            break;
        case 1:
            if (GetSetPokedexFlag(i + 1, 1))
                count++;
            break;
        }
    }

    return count;
}

u16 HasAllHoennMons(void)
{
    u16 i;

    for (i = 0; i < JP_HOENN_DEX_COUNT - 2; i++)
    {
        if (!GetSetPokedexFlag(SpeciesToNationalPokedexNum(i + 1), 1))
            return 0;
    }

    return 1;
}

u8 HasAllKantoMons(void)
{
    u16 i;

    for (i = 0; i < JP_KANTO_DEX_COUNT - 1; i++)
    {
        if (!GetSetPokedexFlag(i + 1, 1))
            return 0;
    }

    return 1;
}

u16 HasAllMons(void)
{
    u16 i;

    for (i = 0; i < JP_KANTO_DEX_COUNT - 1; i++)
    {
        if (!GetSetPokedexFlag(i + 1, 1))
            return 0;
    }

    for (i = JP_KANTO_DEX_COUNT; i < JP_JOHTO_DEX_COUNT - 3; i++)
    {
        if (!GetSetPokedexFlag(i + 1, 1))
            return 0;
    }

    for (i = JP_JOHTO_DEX_COUNT; i < JP_NATIONAL_DEX_COUNT - 2; i++)
    {
        if (!GetSetPokedexFlag(i + 1, 1))
            return 0;
    }

    return 1;
}

#undef JP_KANTO_DEX_COUNT
#undef JP_HOENN_DEX_COUNT
#undef JP_JOHTO_DEX_COUNT
#undef JP_NATIONAL_DEX_COUNT
#undef POKEDEX_FLAG_SAVE2_PTR
#undef POKEDEX_FLAG_SAVE1_PTR
extern void ClearGpuRegBits(u8 regOffset, u16 mask);
extern void CopyToWindowPixelBuffer(u8 windowId, const void *src, u16 size, u16 tileOffset);
extern const u8 *const gMonFootprintTable[];

void ResetOtherVideoRegisters(u16 regBits)
{
    if (!(regBits & 0x0100))
    {
        ClearGpuRegBits(0, 0x0100);
        SetGpuReg(0x08, 0);
        SetGpuReg(0x10, 0);
        SetGpuReg(0x12, 0);
    }
    if (!(regBits & 0x0200))
    {
        ClearGpuRegBits(0, 0x0200);
        SetGpuReg(0x0A, 0);
        SetGpuReg(0x14, 0);
        SetGpuReg(0x16, 0);
    }
    if (!(regBits & 0x0400))
    {
        ClearGpuRegBits(0, 0x0400);
        SetGpuReg(0x0C, 0);
        SetGpuReg(0x18, 0);
        SetGpuReg(0x1A, 0);
    }
    if (!(regBits & 0x0800))
    {
        ClearGpuRegBits(0, 0x0800);
        SetGpuReg(0x0E, 0);
        SetGpuReg(0x1C, 0);
        SetGpuReg(0x1E, 0);
    }
    if (!(regBits & 0x1000))
    {
        ClearGpuRegBits(0, 0x1000);
        ResetSpriteData();
        FreeAllSpritePalettes();
        gReservedSpritePaletteCount = 8;
    }
}

void PrintInfoSubMenuText(u8 windowId, const u8 *str, u8 left, u8 top)
{
    u8 color[3];

    color[0] = 0;
    color[1] = 15;
    color[2] = 3;

    AddTextPrinterParameterized4(
        windowId, 1, left * 8, top * 8 + 2,
        0, 0, color, -1, str);
}

void UnusedPrintNum(u8 windowId, u16 num, u8 left, u8 top)
{
    u8 str[4];

    str[0] = 0xA1 + num / 100;
    str[1] = 0xA1 + (num % 100) / 10;
    str[2] = 0xA1 + (num % 100) % 10;
    str[3] = 0xFF;
    PrintInfoSubMenuText(windowId, str, left, top);
}

u8 PrintCryScreenSpeciesName(u8 windowId, u16 num, u8 left, u8 top)
{
    u8 str[11];
    u8 i;

    for (i = 0; i < 11; i++)
        str[i] = 0xFF;

    num = NationalPokedexNumToSpecies(num);
    switch (num)
    {
    default:
        for (i = 0; gSpeciesNames[num][i] != 0xFF && i < 10; i++)
            str[i] = gSpeciesNames[num][i];
        break;
    case 0:
        for (i = 0; i < 5; i++)
            str[i] = 0xAE;
        break;
    }

    PrintInfoSubMenuText(windowId, str, left, top);
    return i;
}

void UnusedPrintMonName(u8 windowId, const u8 *name, u8 left, u8 top)
{
    u8 str[6];
    u8 i;
    u8 nameLength;

    for (i = 0; i < 5; i++)
        str[i] = 0;

    for (nameLength = 0; name[nameLength] != 0 && nameLength < 5; nameLength++)
        ;

    for (i = 0; i < nameLength; i++)
        str[5 - nameLength + i] = name[i];

    str[5] = 0xFF;
    PrintInfoSubMenuText(windowId, str, left, top);
}

void PrintDecimalNum(u8 windowId, u16 num, u8 left, u8 top)
{
    u8 str[6];
    bool8 outputted = 0;
    u8 result;

    result = num / 1000;
    if (result == 0)
    {
        str[0] = 0;
        outputted = 0;
    }
    else
    {
        str[0] = 0xA1 + result;
        outputted = 1;
    }

    result = (num % 1000) / 100;
    if (result == 0 && !outputted)
    {
        str[1] = 0;
        outputted = 0;
    }
    else
    {
        str[1] = 0xA1 + result;
        outputted = 1;
    }

    str[2] = 0xA1 + ((num % 1000) % 100) / 10;
    str[3] = 0xB8;
    str[4] = 0xA1 + ((num % 1000) % 100) % 10;
    str[5] = 0xFF;
    PrintInfoSubMenuText(windowId, str, left, top);
}

void DrawFootprint(u8 windowId, u16 dexNum)
{
    u8 footprint4bpp[0x80];
    const u8 *footprintGfx =
        gMonFootprintTable[NationalPokedexNumToSpecies(dexNum)];
    u16 tileIdx = 0;
    u16 i;
    u16 j;

    for (i = 0; i < 0x20; i++)
    {
        u8 footprint1bpp = footprintGfx[i];

        for (j = 0; j < 4; j++)
        {
            u8 tile = 0;

            if (footprint1bpp & (1 << (2 * j)))
                tile |= 2;
            if (footprint1bpp & (2 << (2 * j)))
                tile |= 0x20;

            footprint4bpp[tileIdx] = tile;
            tileIdx++;
        }
    }

    CopyToWindowPixelBuffer(windowId, footprint4bpp, sizeof(footprint4bpp), 0);
}

void RS_DrawFootprint(u16 offset, u16 tileNum)
{
    *(volatile u16 *)(0x06000232 + offset * 0x800) = 0xF000 + tileNum + 0;
    *(volatile u16 *)(0x06000234 + offset * 0x800) = 0xF000 + tileNum + 1;
    *(volatile u16 *)(0x06000272 + offset * 0x800) = 0xF000 + tileNum + 2;
    *(volatile u16 *)(0x06000274 + offset * 0x800) = 0xF000 + tileNum + 3;
}
extern u16 CreateMonPicSprite_HandleDeoxys(u16 species, u32 otId, u32 personality, bool8 isFrontPic, s16 x, s16 y, u8 paletteSlot, u16 paletteTag);
extern u16 CreateTrainerPicSprite(u16 species, bool8 isFrontPic, s16 x, s16 y, u8 paletteSlot, u16 paletteTag);

u16 GetNextPosition(u8 direction, u16 position, u16 min, u16 max)
{
    switch (direction)
    {
    case 1:
        if (position > min)
            position--;
        break;
    case 0:
        if (position < max)
            position++;
        break;
    case 3:
        if (position > min)
            position--;
        else
            position = max;
        break;
    case 2:
        if (position < max)
            position++;
        else
            position = min;
        break;
    }

    return position;
}

u32 GetPokedexMonPersonality(u16 species)
{
    if (species == 201 || species == 308)
    {
        if (species == 201)
            return gSaveBlock2Ptr->pokedex.unownPersonality;
        else
            return gSaveBlock2Ptr->pokedex.spindaPersonality;
    }
    else
    {
        return 0;
    }
}

u16 CreateMonSpriteFromNationalDexNumber(u16 nationalNum, s16 x, s16 y, u16 paletteSlot)
{
    nationalNum = NationalPokedexNumToSpecies(nationalNum);
    return CreateMonPicSprite_HandleDeoxys(
        nationalNum,
        8,
        GetPokedexMonPersonality(nationalNum),
        1,
        x,
        y,
        paletteSlot,
        0xFFFF);
}

u16 CreateSizeScreenTrainerPic(u16 trainerPicId, s16 x, s16 y, s8 paletteSlot)
{
    return CreateTrainerPicSprite(
        trainerPicId,
        1,
        x,
        y,
        paletteSlot,
        0xFFFF);
}

extern const u8 sLetterSearchRanges[][4];

struct PokedexSearchBaseStatsView
{
    u8 pad00[6];
    u8 types[2];
    u8 pad08[17];
    u8 bodyColor:7;
    u8 noFlip:1;
    u8 pad1A[2];
};

extern const struct PokedexSearchBaseStatsView gSpeciesInfo[];

int DoPokedexSearch(u8 dexMode, u8 order, u8 abcGroup, u8 bodyColor, u8 type1, u8 type2)
{
    u16 species;
    u16 i;
    u16 resultsCount;
    u8 types[2];

    CreatePokedexList(dexMode, order);

    for (i = 0, resultsCount = 0; i < NATIONAL_DEX_COUNT; i++)
    {
        if (sPokedexView->pokedexList[i].seen)
        {
            sPokedexView->pokedexList[resultsCount] = sPokedexView->pokedexList[i];
            resultsCount++;
        }
    }
    sPokedexView->pokemonListCount = resultsCount;

    if (abcGroup != 0xFF)
    {
        for (i = 0, resultsCount = 0; i < sPokedexView->pokemonListCount; i++)
        {
            u8 firstLetter;

            species = NationalPokedexNumToSpecies(sPokedexView->pokedexList[i].dexNum);
            firstLetter = gSpeciesNames[species][0];

            if ((firstLetter >= sLetterSearchRanges[abcGroup][0]
              && firstLetter < sLetterSearchRanges[abcGroup][0]
                             + sLetterSearchRanges[abcGroup][1])
             || (firstLetter >= sLetterSearchRanges[abcGroup][2]
              && firstLetter < sLetterSearchRanges[abcGroup][2]
                             + sLetterSearchRanges[abcGroup][3]))
            {
                sPokedexView->pokedexList[resultsCount] = sPokedexView->pokedexList[i];
                resultsCount++;
            }
        }
        sPokedexView->pokemonListCount = resultsCount;
    }

    if (bodyColor != 0xFF)
    {
        for (i = 0, resultsCount = 0; i < sPokedexView->pokemonListCount; i++)
        {
            species = NationalPokedexNumToSpecies(sPokedexView->pokedexList[i].dexNum);

            if (bodyColor == gSpeciesInfo[species].bodyColor)
            {
                sPokedexView->pokedexList[resultsCount] = sPokedexView->pokedexList[i];
                resultsCount++;
            }
        }
        sPokedexView->pokemonListCount = resultsCount;
    }

    if (type1 != 0xFF || type2 != 0xFF)
    {
        if (type1 == 0xFF)
        {
            type1 = type2;
            type2 = 0xFF;
        }

        if (type2 == 0xFF)
        {
            for (i = 0, resultsCount = 0; i < sPokedexView->pokemonListCount; i++)
            {
                if (sPokedexView->pokedexList[i].owned)
                {
                    species = NationalPokedexNumToSpecies(sPokedexView->pokedexList[i].dexNum);

                    types[0] = gSpeciesInfo[species].types[0];
                    types[1] = gSpeciesInfo[species].types[1];
                    if (types[0] == type1 || types[1] == type1)
                    {
                        sPokedexView->pokedexList[resultsCount] = sPokedexView->pokedexList[i];
                        resultsCount++;
                    }
                }
            }
        }
        else
        {
            for (i = 0, resultsCount = 0; i < sPokedexView->pokemonListCount; i++)
            {
                if (sPokedexView->pokedexList[i].owned)
                {
                    species = NationalPokedexNumToSpecies(sPokedexView->pokedexList[i].dexNum);

                    types[0] = gSpeciesInfo[species].types[0];
                    types[1] = gSpeciesInfo[species].types[1];
                    if ((types[0] == type1 && types[1] == type2)
                     || (types[0] == type2 && types[1] == type1))
                    {
                        sPokedexView->pokedexList[resultsCount] = sPokedexView->pokedexList[i];
                        resultsCount++;
                    }
                }
            }
        }
        sPokedexView->pokemonListCount = resultsCount;
    }

    if (sPokedexView->pokemonListCount != 0)
    {
        for (i = sPokedexView->pokemonListCount; i < NATIONAL_DEX_COUNT; i++)
        {
            sPokedexView->pokedexList[i].dexNum = 0xFFFF;
            sPokedexView->pokedexList[i].seen = 0;
            sPokedexView->pokedexList[i].owned = 0;
        }
    }

    return resultsCount;
}
extern void Task_LoadSearchMenu(u8 taskId);

u8 LoadSearchMenu(void)
{
    return CreateTask(Task_LoadSearchMenu, 0);
}

void PrintSearchText(const u8 *str, u8 left, u8 top)
{
    u8 color[3];

    color[0] = 0;
    color[1] = 15;
    color[2] = 2;

    AddTextPrinterParameterized4(0, 1, left * 8, top * 8 + 2, 0, 0, color, -1, str);
}

void ClearSearchMenuRect(u8 left, u8 top, u8 right, u8 bottom)
{
    int leftPrev;
    int topPrev;

    FillWindowPixelRect(
        0,
        0,
        left * 8,
        top * 8,
        (right - (leftPrev = left - 1)) * 8,
        (bottom - (topPrev = top - 1)) * 8);
}

extern const u8 gPokedexSearchMenuBgTemplates[];
extern const u8 gPokedexSearchMenuWindowTemplates[];
extern const u8 gPokedexSearchMenu_Gfx[];
extern const u8 gPokedexSearchMenuHoenn_Tilemap[];
extern const u8 gPokedexSearchMenuNational_Tilemap[];
extern void CreateSearchParameterScrollArrows(u8 taskId);
extern void SetDefaultSearchModeAndOrder(u8 taskId);
extern void HighlightSelectedSearchTopBarItem(u8 selected);
extern void PrintSelectedSearchParameters(u8 taskId);
extern void Task_SwitchToSearchMenuTopBar(u8 taskId);

void Task_LoadSearchMenu(u8 taskId)
{
    u16 i;

    switch (gMain.state)
    {
    default:
    case 0:
        if (!gPaletteFade.active)
        {
            sPokedexView->currentPage = 2;
            ResetOtherVideoRegisters(0);
            ResetBgsAndClearDma3BusyFlags(0);
            InitBgsFromTemplates(0, gPokedexSearchMenuBgTemplates, 4);
            SetBgTilemapBuffer(3, AllocZeroed(0x800));
            SetBgTilemapBuffer(2, AllocZeroed(0x800));
            SetBgTilemapBuffer(1, AllocZeroed(0x800));
            SetBgTilemapBuffer(0, AllocZeroed(0x800));
            InitWindows(gPokedexSearchMenuWindowTemplates);
            DeactivateAllTextPrinters();
            PutWindowTilemap(0);
            DecompressAndLoadBgGfxUsingHeap(3, gPokedexSearchMenu_Gfx, 0x2000, 0, 0);

            if (!IsNationalPokedexEnabled())
                CopyToBgTilemapBuffer(3, gPokedexSearchMenuHoenn_Tilemap, 0, 0);
            else
                CopyToBgTilemapBuffer(3, gPokedexSearchMenuNational_Tilemap, 0, 0);
            LoadPalette(sPokedexUiPalettes + 1, 1, 0x7E);
            gMain.state = 1;
        }
        break;
    case 1:
        LoadCompressedSpriteSheet(gPokedexInterfaceSpriteSheet);
        LoadSpritePalettes(gPokedexInterfaceSpritePalette);
        CreateSearchParameterScrollArrows(taskId);
        for (i = 0; i < 16; i++)
            gTasks[taskId].data[i] = 0;
        SetDefaultSearchModeAndOrder(taskId);
        HighlightSelectedSearchTopBarItem(0);
        PrintSelectedSearchParameters(taskId);
        CopyWindowToVram(0, 3);
        CopyBgTilemapBufferToVram(1);
        CopyBgTilemapBufferToVram(2);
        CopyBgTilemapBufferToVram(3);
        gMain.state++;
        break;
    case 2:
        BeginNormalPaletteFade(0xFFFFFFFF, 0, 16, 0, 0);
        gMain.state++;
        break;
    case 3:
        SetGpuReg(0x50, 0);
        SetGpuReg(0x52, 0);
        SetGpuReg(0x54, 0);
        SetGpuReg(0, 0x1040);
        HideBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        gMain.state++;
        break;
    case 4:
        if (!gPaletteFade.active)
        {
            gTasks[taskId].func = Task_SwitchToSearchMenuTopBar;
            gMain.state = 0;
        }
        break;
    }
}

extern void Task_HandleSearchTopBarInput(u8 taskId);
extern void Task_SwitchToSearchMenu(u8 taskId);
extern void Task_HandleSearchMenuInput(u8 taskId);
extern void Task_ExitSearch(u8 taskId);
extern void HighlightSelectedSearchMenuItem(u8 topBarItem, u8 menuItem);

void FreeSearchWindowAndBgBuffers(void)
{
    void *tilemapBuffer;

    FreeAllWindowBuffers();
    tilemapBuffer = GetBgTilemapBuffer(0);
    if (tilemapBuffer)
        Free(tilemapBuffer);
    tilemapBuffer = GetBgTilemapBuffer(1);
    if (tilemapBuffer)
        Free(tilemapBuffer);
    tilemapBuffer = GetBgTilemapBuffer(2);
    if (tilemapBuffer)
        Free(tilemapBuffer);
    tilemapBuffer = GetBgTilemapBuffer(3);
    if (tilemapBuffer)
        Free(tilemapBuffer);
}

void Task_SwitchToSearchMenuTopBar(u8 taskId)
{
    HighlightSelectedSearchTopBarItem(gTasks[taskId].data[0]);
    PrintSelectedSearchParameters(taskId);
    CopyWindowToVram(0, 2);
    CopyBgTilemapBufferToVram(3);
    gTasks[taskId].func = Task_HandleSearchTopBarInput;
}

void Task_HandleSearchTopBarInput(u8 taskId)
{
    if (JOY_NEW(2))
    {
        PlaySE(3);
        gTasks[taskId].func = Task_ExitSearch;
        return;
    }
    if (JOY_NEW(1))
    {
        switch (gTasks[taskId].data[0])
        {
        case 0:
            PlaySE(0x15);
            gTasks[taskId].data[1] = 0;
            gTasks[taskId].func = Task_SwitchToSearchMenu;
            break;
        case 1:
            PlaySE(0x15);
            gTasks[taskId].data[1] = 4;
            gTasks[taskId].func = Task_SwitchToSearchMenu;
            break;
        case 2:
            PlaySE(3);
            gTasks[taskId].func = Task_ExitSearch;
            break;
        }
        return;
    }
    if (JOY_NEW(0x20) && gTasks[taskId].data[0] > 0)
    {
        PlaySE(0x6D);
        gTasks[taskId].data[0]--;
        HighlightSelectedSearchTopBarItem(gTasks[taskId].data[0]);
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
    }
    if (JOY_NEW(0x10) && gTasks[taskId].data[0] < 2)
    {
        PlaySE(0x6D);
        gTasks[taskId].data[0]++;
        HighlightSelectedSearchTopBarItem(gTasks[taskId].data[0]);
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
    }
}

void Task_SwitchToSearchMenu(u8 taskId)
{
    HighlightSelectedSearchMenuItem(gTasks[taskId].data[0], gTasks[taskId].data[1]);
    PrintSelectedSearchParameters(taskId);
    CopyWindowToVram(0, 2);
    CopyBgTilemapBufferToVram(3);
    gTasks[taskId].func = Task_HandleSearchMenuInput;
}

extern const u8 sSearchMovementMap_SearchNatDex[][4];
extern const u8 sSearchMovementMap_ShiftNatDex[][4];
extern const u8 sSearchMovementMap_SearchHoennDex[][4];
extern const u8 sSearchMovementMap_ShiftHoennDex[][4];
extern const u8 gText_SearchingPleaseWait[];
extern u8 GetSearchModeSelection(u8 taskId, u8 menuItem);
extern void Task_StartPokedexSearch(u8 taskId);
extern void Task_SelectSearchMenuItem(u8 taskId);

void Task_HandleSearchMenuInput(u8 taskId)
{
    const u8 (*movementMap)[4];

    if (gTasks[taskId].data[0] != 0)
    {
        if (!IsNationalPokedexEnabled())
            movementMap = sSearchMovementMap_ShiftHoennDex;
        else
            movementMap = sSearchMovementMap_ShiftNatDex;
    }
    else
    {
        if (!IsNationalPokedexEnabled())
            movementMap = sSearchMovementMap_SearchHoennDex;
        else
            movementMap = sSearchMovementMap_SearchNatDex;
    }

    if (JOY_NEW(2))
    {
        PlaySE(0x17);
        SetDefaultSearchModeAndOrder(taskId);
        gTasks[taskId].func = Task_SwitchToSearchMenuTopBar;
        return;
    }

    if (JOY_NEW(1))
    {
        if (gTasks[taskId].data[1] == 6)
        {
            if (gTasks[taskId].data[0] != 0)
            {
                sPokeBallRotation = 0x40;
                sPokedexView->pokeBallRotationBackup = 0x40;
                sLastSelectedPokemon = 0;
                sPokedexView->selectedPokemonBackup = 0;
                gSaveBlock2RawJP[0x19] = GetSearchModeSelection(taskId, 5);
                if (!IsNationalPokedexEnabled())
                    gSaveBlock2RawJP[0x19] = 0;
                sPokedexView->dexModeBackup = gSaveBlock2RawJP[0x19];
                gSaveBlock2RawJP[0x18] = GetSearchModeSelection(taskId, 4);
                sPokedexView->dexOrderBackup = gSaveBlock2RawJP[0x18];
                PlaySE(3);
                gTasks[taskId].func = Task_ExitSearch;
            }
            else
            {
                ClearSearchMenuRect(0, 14, 29, 19);
                PrintSearchText(gText_SearchingPleaseWait, 2, 15);
                gTasks[taskId].func = Task_StartPokedexSearch;
                PlaySE(0x70);
                CopyWindowToVram(0, 2);
            }
        }
        else
        {
            PlaySE(0x15);
            gTasks[taskId].func = Task_SelectSearchMenuItem;
        }
        return;
    }

    if (JOY_NEW(0x20)
     && movementMap[gTasks[taskId].data[1]][0] != 0xFF)
    {
        PlaySE(5);
        gTasks[taskId].data[1] = movementMap[gTasks[taskId].data[1]][0];
        HighlightSelectedSearchMenuItem(gTasks[taskId].data[0], gTasks[taskId].data[1]);
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
    }

    if (JOY_NEW(0x10)
     && movementMap[gTasks[taskId].data[1]][1] != 0xFF)
    {
        PlaySE(5);
        gTasks[taskId].data[1] = movementMap[gTasks[taskId].data[1]][1];
        HighlightSelectedSearchMenuItem(gTasks[taskId].data[0], gTasks[taskId].data[1]);
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
    }

    if (JOY_NEW(0x40)
     && movementMap[gTasks[taskId].data[1]][2] != 0xFF)
    {
        PlaySE(5);
        gTasks[taskId].data[1] = movementMap[gTasks[taskId].data[1]][2];
        HighlightSelectedSearchMenuItem(gTasks[taskId].data[0], gTasks[taskId].data[1]);
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
    }

    if (JOY_NEW(0x80)
     && movementMap[gTasks[taskId].data[1]][3] != 0xFF)
    {
        PlaySE(5);
        gTasks[taskId].data[1] = movementMap[gTasks[taskId].data[1]][3];
        HighlightSelectedSearchMenuItem(gTasks[taskId].data[0], gTasks[taskId].data[1]);
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
    }
}

extern void Task_WaitAndCompleteSearch(u8 taskId);

void Task_StartPokedexSearch(u8 taskId)
{
    u8 dexMode = GetSearchModeSelection(taskId, 5);
    u8 order = GetSearchModeSelection(taskId, 4);
    u8 abcGroup = GetSearchModeSelection(taskId, 0);
    u8 bodyColor = GetSearchModeSelection(taskId, 1);
    u8 type1 = GetSearchModeSelection(taskId, 2);
    u8 type2 = GetSearchModeSelection(taskId, 3);

    DoPokedexSearch(dexMode, order, abcGroup, bodyColor, type1, type2);
    gTasks[taskId].func = Task_WaitAndCompleteSearch;
}

extern u8 IsSEPlaying(void);
extern const u8 gText_SearchCompleted[];
extern const u8 gText_NoMatchingPkmnWereFound[];
extern void Task_SearchCompleteWaitForInput(u8 taskId);

void Task_WaitAndCompleteSearch(u8 taskId)
{
    if (!IsSEPlaying())
    {
        if (*(u16 *)((u8 *)gEwram_JP_020397EC + 0x60C) != 0)
        {
            PlaySE(0x1F);
            ClearSearchMenuRect(0, 14, 29, 19);
            PrintSearchText(gText_SearchCompleted, 2, 15);
        }
        else
        {
            PlaySE(0x20);
            ClearSearchMenuRect(0, 14, 29, 19);
            PrintSearchText(gText_NoMatchingPkmnWereFound, 2, 15);
        }

        gTasks[taskId].func = Task_SearchCompleteWaitForInput;
        CopyWindowToVram(0, 2);
    }
}


void Task_SearchCompleteWaitForInput(u8 taskId)
{
    if (JOY_NEW(A_BUTTON))
    {
        if (sPokedexView->pokemonListCount != 0)
        {
            sPokedexView->screenSwitchState = 1;
            sPokedexView->dexMode = GetSearchModeSelection(taskId, 5);
            sPokedexView->dexOrder = GetSearchModeSelection(taskId, 4);
            gTasks[taskId].func = Task_ExitSearch;
            PlaySE(3);
        }
        else
        {
            gTasks[taskId].func = Task_SwitchToSearchMenu;
            PlaySE(0x17);
        }
    }
}

struct SearchOptionText
{
    const u8 *description;
    const u8 *title;
};

struct SearchOption
{
    const struct SearchOptionText *texts;
    u8 taskDataCursorPos;
    u8 taskDataScrollOffset;
    u16 numOptions;
};

extern const struct SearchOption sSearchOptions[];
extern const u8 gText_SelectorArrow[];
extern void Task_HandleSearchParameterInput(u8 taskId);
extern void DrawOrEraseSearchParameterBox(u8 erase);
extern void PrintSearchParameterText(u8 taskId);

void Task_SelectSearchMenuItem(u8 taskId)
{
    u8 menuItem;
    u16 *cursorPos;
    u16 *scrollOffset;

    DrawOrEraseSearchParameterBox(0);
    menuItem = gTasks[taskId].data[1];
    cursorPos = &gTasks[taskId].data[sSearchOptions[menuItem].taskDataCursorPos];
    scrollOffset = &gTasks[taskId].data[sSearchOptions[menuItem].taskDataScrollOffset];
    gTasks[taskId].data[14] = *cursorPos;
    gTasks[taskId].data[15] = *scrollOffset;
    PrintSearchParameterText(taskId);
    PrintSearchText(gText_SelectorArrow, 18, (u8)(*cursorPos * 2 + 1));
    gTasks[taskId].func = Task_HandleSearchParameterInput;
    CopyWindowToVram(0, 2);
    CopyBgTilemapBufferToVram(3);
}


void Task_HandleSearchParameterInput(u8 taskId)
{
    u8 menuItem;
    const struct SearchOptionText *texts;
    u16 *cursorPos;
    u16 *scrollOffset;
    u16 maxOption;
    bool8 moved;

    menuItem = gTasks[taskId].data[1];
    texts = sSearchOptions[menuItem].texts;
    cursorPos = &gTasks[taskId].data[sSearchOptions[menuItem].taskDataCursorPos];
    scrollOffset = &gTasks[taskId].data[sSearchOptions[menuItem].taskDataScrollOffset];
    maxOption = sSearchOptions[menuItem].numOptions - 1;

    if (JOY_NEW(A_BUTTON))
    {
        PlaySE(0x15);
        ClearSearchMenuRect(18, 1, 28, 12);
        DrawOrEraseSearchParameterBox(1);
        gTasks[taskId].func = Task_SwitchToSearchMenu;
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
        return;
    }

    if (JOY_NEW(B_BUTTON))
    {
        PlaySE(0x17);
        ClearSearchMenuRect(18, 1, 28, 12);
        DrawOrEraseSearchParameterBox(1);
        *cursorPos = gTasks[taskId].data[14];
        *scrollOffset = gTasks[taskId].data[15];
        gTasks[taskId].func = Task_SwitchToSearchMenu;
        CopyWindowToVram(0, 2);
        CopyBgTilemapBufferToVram(3);
        return;
    }

    moved = FALSE;
    if (JOY_REPEAT(DPAD_UP))
    {
        if (*cursorPos != 0)
        {
            ClearSearchMenuRect(18, (u8)(*cursorPos * 2 + 1), 18, (u8)(*cursorPos * 2 + 2));
            (*cursorPos)--;
            PrintSearchText(gText_SelectorArrow, 18, (u8)(*cursorPos * 2 + 1));
            moved = TRUE;
        }
        else if (*scrollOffset != 0)
        {
            (*scrollOffset)--;
            PrintSearchParameterText(taskId);
            PrintSearchText(gText_SelectorArrow, 18, (u8)(*cursorPos * 2 + 1));
            moved = TRUE;
        }

        if (moved)
        {
            PlaySE(5);
            ClearSearchMenuRect(0, 14, 29, 19);
            PrintSearchText(texts[*cursorPos + *scrollOffset].description, 2, 15);
            CopyWindowToVram(0, 2);
        }
        return;
    }

    if (JOY_REPEAT(DPAD_DOWN))
    {
        if (*cursorPos < 5 && *cursorPos < maxOption)
        {
            ClearSearchMenuRect(18, (u8)(*cursorPos * 2 + 1), 18, (u8)(*cursorPos * 2 + 2));
            (*cursorPos)++;
            PrintSearchText(gText_SelectorArrow, 18, (u8)(*cursorPos * 2 + 1));
            moved = TRUE;
        }
        else if (maxOption > 5 && *scrollOffset < maxOption - 5)
        {
            (*scrollOffset)++;
            PrintSearchParameterText(taskId);
            PrintSearchText(gText_SelectorArrow, 18, 11);
            moved = TRUE;
        }

        if (moved)
        {
            PlaySE(5);
            ClearSearchMenuRect(0, 14, 29, 19);
            PrintSearchText(texts[*cursorPos + *scrollOffset].description, 2, 15);
            CopyWindowToVram(0, 2);
        }
        return;
    }
}

extern void Task_ExitSearchWaitForFade(u8 taskId);

void Task_ExitSearch(u8 taskId)
{
    BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
    gTasks[taskId].func = Task_ExitSearchWaitForFade;
}


void Task_ExitSearchWaitForFade(u8 taskId)
{
    if (!gPaletteFade.active)
    {
        FreeSearchWindowAndBgBuffers();
        DestroyTask(taskId);
    }
}


void SetSearchRectHighlight(u8 flags, u8 x, u8 y, u8 width)
{
    u16 i;
    u16 temp;
    u32 ptr = (u32)GetBgTilemapBuffer(3);

    for (i = 0; i < width; i++)
    {
        temp = *(u16 *)(ptr + (y + 0) * 64 + (x + i) * 2);
        temp &= 0x0fff;
        temp |= (flags << 12);
        *(u16 *)(ptr + (y + 0) * 64 + (x + i) * 2) = temp;

        temp = *(u16 *)(ptr + (y + 1) * 64 + (x + i) * 2);
        temp &= 0x0fff;
        temp |= (flags << 12);
        *(u16 *)(ptr + (y + 1) * 64 + (x + i) * 2) = temp;
    }
}


struct SearchMenuTopBarItem_Match
{
    const u8 *description;
    u8 highlightX;
    u8 highlightY;
    u8 highlightWidth;
};

struct SearchMenuItem_Match
{
    const u8 *description;
    u8 titleBgX;
    u8 titleBgY;
    u8 titleBgWidth;
    u8 selectionBgX;
    u8 selectionBgY;
    u8 selectionBgWidth;
};

extern const struct SearchMenuTopBarItem_Match sSearchMenuTopBarItems[];
extern const struct SearchMenuItem_Match sSearchMenuItems[];


void DrawSearchMenuItemBgHighlight(u8 searchBg, bool8 unselected, bool8 disabled)
{
    u8 highlightFlags = (unselected & 1) | ((disabled & 1) << 1);

    switch (searchBg)
    {
    case 0:
    case 1:
    case 2:
        SetSearchRectHighlight(highlightFlags, sSearchMenuTopBarItems[searchBg].highlightX, sSearchMenuTopBarItems[searchBg].highlightY, sSearchMenuTopBarItems[searchBg].highlightWidth);
        break;
    case 3:
    case 4:
    case 7:
    case 8:
        SetSearchRectHighlight(highlightFlags, sSearchMenuItems[searchBg - 3].titleBgX, sSearchMenuItems[searchBg - 3].titleBgY, sSearchMenuItems[searchBg - 3].titleBgWidth);
    case 5:
    case 6:
        SetSearchRectHighlight(highlightFlags, sSearchMenuItems[searchBg - 3].selectionBgX, sSearchMenuItems[searchBg - 3].selectionBgY, sSearchMenuItems[searchBg - 3].selectionBgWidth);
        break;
    case 10:
        SetSearchRectHighlight(highlightFlags, sSearchMenuItems[2].titleBgX, sSearchMenuItems[2].titleBgY, sSearchMenuItems[2].titleBgWidth);
        break;
    case 9:
        if (!IsNationalPokedexEnabled())
            SetSearchRectHighlight(highlightFlags, sSearchMenuItems[searchBg - 3].titleBgX, sSearchMenuItems[searchBg - 3].titleBgY - 2, sSearchMenuItems[searchBg - 3].titleBgWidth);
        else
            SetSearchRectHighlight(highlightFlags, sSearchMenuItems[searchBg - 3].titleBgX, sSearchMenuItems[searchBg - 3].titleBgY, sSearchMenuItems[searchBg - 3].titleBgWidth);
        break;
    }
}


void SetInitialSearchMenuBgHighlights(u8 topBarItem)
{
    switch (topBarItem)
    {
    case 0:
        DrawSearchMenuItemBgHighlight(0, 0, 0);
        DrawSearchMenuItemBgHighlight(1, 1, 0);
        DrawSearchMenuItemBgHighlight(2, 1, 0);
        DrawSearchMenuItemBgHighlight(3, 1, 0);
        DrawSearchMenuItemBgHighlight(4, 1, 0);
        DrawSearchMenuItemBgHighlight(10, 1, 0);
        DrawSearchMenuItemBgHighlight(5, 1, 0);
        DrawSearchMenuItemBgHighlight(6, 1, 0);
        DrawSearchMenuItemBgHighlight(7, 1, 0);
        DrawSearchMenuItemBgHighlight(8, 1, 0);
        DrawSearchMenuItemBgHighlight(9, 1, 0);
        break;
    case 1:
        DrawSearchMenuItemBgHighlight(0, 1, 0);
        DrawSearchMenuItemBgHighlight(1, 0, 0);
        DrawSearchMenuItemBgHighlight(2, 1, 0);
        DrawSearchMenuItemBgHighlight(3, 1, 1);
        DrawSearchMenuItemBgHighlight(4, 1, 1);
        DrawSearchMenuItemBgHighlight(10, 1, 1);
        DrawSearchMenuItemBgHighlight(5, 1, 1);
        DrawSearchMenuItemBgHighlight(6, 1, 1);
        DrawSearchMenuItemBgHighlight(7, 1, 0);
        DrawSearchMenuItemBgHighlight(8, 1, 0);
        DrawSearchMenuItemBgHighlight(9, 1, 0);
        break;
    case 2:
        DrawSearchMenuItemBgHighlight(0, 1, 0);
        DrawSearchMenuItemBgHighlight(1, 1, 0);
        DrawSearchMenuItemBgHighlight(2, 0, 0);
        DrawSearchMenuItemBgHighlight(3, 1, 1);
        DrawSearchMenuItemBgHighlight(4, 1, 1);
        DrawSearchMenuItemBgHighlight(10, 1, 1);
        DrawSearchMenuItemBgHighlight(5, 1, 1);
        DrawSearchMenuItemBgHighlight(6, 1, 1);
        DrawSearchMenuItemBgHighlight(7, 1, 1);
        DrawSearchMenuItemBgHighlight(8, 1, 1);
        DrawSearchMenuItemBgHighlight(9, 1, 1);
        break;
    }
}


void HighlightSelectedSearchTopBarItem(u8 topBarItem)
{
    SetInitialSearchMenuBgHighlights(topBarItem);
    ClearSearchMenuRect(0, 14, 29, 19);
    PrintSearchText(sSearchMenuTopBarItems[topBarItem].description, 2, 15);
}


void HighlightSelectedSearchMenuItem(u8 topBarItem, u8 menuItem)
{
    SetInitialSearchMenuBgHighlights(topBarItem);

    switch (menuItem)
    {
    case 0:
        DrawSearchMenuItemBgHighlight(3, 0, 0);
        break;
    case 1:
        DrawSearchMenuItemBgHighlight(4, 0, 0);
        break;
    case 2:
        DrawSearchMenuItemBgHighlight(10, 0, 0);
        DrawSearchMenuItemBgHighlight(5, 0, 0);
        break;
    case 3:
        DrawSearchMenuItemBgHighlight(10, 0, 0);
        DrawSearchMenuItemBgHighlight(6, 0, 0);
        break;
    case 4:
        DrawSearchMenuItemBgHighlight(7, 0, 0);
        break;
    case 5:
        DrawSearchMenuItemBgHighlight(8, 0, 0);
        break;
    case 6:
        DrawSearchMenuItemBgHighlight(9, 0, 0);
        break;
    }

    ClearSearchMenuRect(0, 14, 29, 19);
    PrintSearchText(sSearchMenuItems[menuItem].description, 2, 15);
}


extern const struct SearchOptionText sDexSearchNameOptions[];
extern const struct SearchOptionText sDexSearchColorOptions[];
extern const struct SearchOptionText sDexSearchTypeOptions[];
extern const struct SearchOptionText sDexOrderOptions[];
extern const struct SearchOptionText sDexModeOptions[];

void PrintSelectedSearchParameters(u8 taskId)
{
    u16 searchParamId;

    ClearSearchMenuRect(6, 2, 15, 11);

    searchParamId = gTasks[taskId].data[6] + gTasks[taskId].data[7];
    PrintSearchText(sDexSearchNameOptions[searchParamId].title, 6, 2);

    searchParamId = gTasks[taskId].data[8] + gTasks[taskId].data[9];
    PrintSearchText(sDexSearchColorOptions[searchParamId].title, 6, 4);

    searchParamId = gTasks[taskId].data[10] + gTasks[taskId].data[11];
    PrintSearchText(sDexSearchTypeOptions[searchParamId].title, 6, 6);

    searchParamId = gTasks[taskId].data[12] + gTasks[taskId].data[13];
    PrintSearchText(sDexSearchTypeOptions[searchParamId].title, 12, 6);

    searchParamId = gTasks[taskId].data[4] + gTasks[taskId].data[5];
    PrintSearchText(sDexOrderOptions[searchParamId].title, 6, 8);

    if (IsNationalPokedexEnabled())
    {
        searchParamId = gTasks[taskId].data[2] + gTasks[taskId].data[3];
        PrintSearchText(sDexModeOptions[searchParamId].title, 6, 10);
    }
}


void DrawOrEraseSearchParameterBox(u8 erase)
{
    u16 i;
    u16 j;
    u16 *ptr = GetBgTilemapBuffer(3);

    if (!erase)
    {
        *(ptr + 0x11) = 0xC0B;
        for (i = 0x12; i < 0x1D; i++)
            *(ptr + i) = 0x80D;
        *(ptr + 0x1D) = 0x80B;

        for (j = 1; j < 13; j++)
        {
            *(ptr + 0x11 + j * 32) = 0x40A;
            for (i = 0x12; i < 0x1D; i++)
                *(ptr + j * 32 + i) = 2;
            *(ptr + j * 32 + 0x1D) = 0xA;
        }

        *(ptr + 0x1B1) = 0x40B;
        for (i = 0x12; i < 0x1D; i++)
            *(ptr + 0x1A0 + i) = 0xD;
        *(ptr + 0x1BD) = 0xB;
    }
    else
    {
        for (j = 0; j < 14; j++)
        {
            for (i = 0x11; i < 0x1E; i++)
                *(ptr + j * 32 + i) = 0x4F;
        }
    }
}


void PrintSearchParameterText(u8 taskId)
{
    const struct SearchOptionText *texts = sSearchOptions[gTasks[taskId].data[1]].texts;
    const u16 *cursorPos = &gTasks[taskId].data[sSearchOptions[gTasks[taskId].data[1]].taskDataCursorPos];
    const u16 *scrollOffset = &gTasks[taskId].data[sSearchOptions[gTasks[taskId].data[1]].taskDataScrollOffset];
    u16 i;
    u16 j;

    ClearSearchMenuRect(18, 1, 28, 12);

    for (i = 0, j = *scrollOffset; i < 6 && texts[j].title != NULL; i++, j++)
        PrintSearchText(texts[j].title, 19, (u8)(i * 2 + 1));

    ClearSearchMenuRect(0, 14, 29, 19);
    PrintSearchText(texts[*cursorPos + *scrollOffset].description, 2, 15);
}


extern const u8 sPokedexModes[];
extern const u8 sOrderOptions[];
extern const u8 sDexSearchTypeIds[];

u8 GetSearchModeSelection(u8 taskId, u8 option)
{
    const u16 *cursorPos = &gTasks[taskId].data[sSearchOptions[option].taskDataCursorPos];
    const u16 *scrollOffset = &gTasks[taskId].data[sSearchOptions[option].taskDataScrollOffset];
    u16 id = *cursorPos + *scrollOffset;

    switch (option)
    {
    default:
        return 0;
    case 5:
        return sPokedexModes[id];
    case 4:
        return sOrderOptions[id];
    case 0:
        if (id == 0)
            return 0xFF;
        return id;
    case 1:
        if (id == 0)
            return 0xFF;
        return id - 1;
    case 2:
    case 3:
        return sDexSearchTypeIds[id];
    }
}


void SetDefaultSearchModeAndOrder(u8 taskId)
{
    u16 selected;

    switch (sPokedexView->dexModeBackup)
    {
    case 0:
    default:
        selected = 0;
        break;
    case 1:
        selected = 1;
        break;
    }
    gTasks[taskId].data[2] = selected;

    switch (sPokedexView->dexOrderBackup)
    {
    case 0:
    default:
        selected = 0;
        break;
    case 1:
        selected = 1;
        break;
    case 2:
        selected = 2;
        break;
    case 3:
        selected = 3;
        break;
    case 4:
        selected = 4;
        break;
    case 5:
        selected = 5;
        break;
    }
    gTasks[taskId].data[4] = selected;
}


bool8 SearchParamCantScrollUp(u8 taskId)
{
    u8 menuItem = gTasks[taskId].data[1];
    const u16 *scrollOffset = &gTasks[taskId].data[sSearchOptions[menuItem].taskDataScrollOffset];
    u16 maxOption = sSearchOptions[menuItem].numOptions - 1;

    if (maxOption > 5 && *scrollOffset != 0)
        return FALSE;
    return TRUE;
}


bool8 SearchParamCantScrollDown(u8 taskId)
{
    u8 menuItem = gTasks[taskId].data[1];
    const u16 *scrollOffset = &gTasks[taskId].data[sSearchOptions[menuItem].taskDataScrollOffset];
    u16 maxOption = sSearchOptions[menuItem].numOptions - 1;

    if (maxOption > 5 && *scrollOffset < maxOption - 5)
        return FALSE;
    return TRUE;
}


#define sTaskId data[0]
#define sIsDownArrow data[1]

void SpriteCB_SearchParameterScrollArrow(struct Sprite *sprite)
{
    if (gTasks[sprite->sTaskId].func == Task_HandleSearchParameterInput)
    {
        u8 val;

        if (sprite->sIsDownArrow)
        {
            if (SearchParamCantScrollDown(sprite->sTaskId))
                sprite->invisible = TRUE;
            else
                sprite->invisible = FALSE;
        }
        else
        {
            if (SearchParamCantScrollUp(sprite->sTaskId))
                sprite->invisible = TRUE;
            else
                sprite->invisible = FALSE;
        }
        val = sprite->data[2] + sprite->sIsDownArrow * 128;
        sprite->y2 = gSineTable[val] / 128;
        sprite->data[2] += 8;
    }
    else
    {
        sprite->invisible = TRUE;
    }
}


void CreateSearchParameterScrollArrows(u8 taskId)
{
    u8 spriteId;

    spriteId = CreateSprite(&gPokedexScrollArrowSpriteTemplate, 184, 4, 0);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].sIsDownArrow = FALSE;
    gSprites[spriteId].callback = SpriteCB_SearchParameterScrollArrow;

    spriteId = CreateSprite(&gPokedexScrollArrowSpriteTemplate, 184, 108, 0);
    gSprites[spriteId].sTaskId = taskId;
    gSprites[spriteId].sIsDownArrow = TRUE;
    gSprites[spriteId].vFlip = TRUE;
    gSprites[spriteId].callback = SpriteCB_SearchParameterScrollArrow;
}
