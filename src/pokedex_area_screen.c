typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1

#define AREA_SCREEN_WIDTH 32
#define AREA_SCREEN_HEIGHT 20
#define GLOW_PALETTE 10
#define BG_SCREEN_SIZE 0x800
#define BG_COORD_SET 0
#define CPU_SET_32BIT 0x04000000
#define MAX_AREA_HIGHLIGHTS 64
#define NUM_ALTERING_CAVE_TABLES 9
#define VAR_ALTERING_CAVE_WILD_SET 0x403E
#define NUM_SPECIES 412
#define MAP_GROUP_UNDEFINED 0xFF
#define MAP_GROUP_TOWNS_AND_ROUTES 0
#define MAP_GROUP_DUNGEONS 24
#define MAP_GROUP_SPECIAL_AREA 26
#define MAX_AREA_MARKERS 32
#define MAPSEC_NONE 0xD5 /* JP-local region-map sentinel, proven from ASM/data */
#define MAPSEC_ALTERING_CAVE 0xD2 /* JP-local Altering Cave map section */
#define NUM_LAND_MONS_ENCOUNTER_SLOTS 12
#define NUM_WATER_MONS_ENCOUNTER_SLOTS 5
#define NUM_ROCK_SMASH_MONS_ENCOUNTER_SLOTS 5

struct OverworldAreaCompat
{
    u8 mapGroup;
    u8 mapNum;
    u16 regionMapSectionId;
};

struct SpriteCompat
{
    u8 raw00[0x3E];
    u8 inUse:1;
    u8 coordOffsetEnabled:1;
    u8 invisible:1;
    u8 flags_3_7:5;
};

struct PokedexAreaScreenCompat
{
    u8 raw00[0x0E];
    u16 species;
    struct OverworldAreaCompat overworldAreasWithMons[64];
    u16 numOverworldAreas;
    u16 numSpecialAreas;
    u16 drawAreaGlowState;
    u16 areaGlowTilemap[AREA_SCREEN_WIDTH * AREA_SCREEN_HEIGHT];
    u16 markerTimer;
    u16 glowTimer;
    u16 areaShadeBldArgLo;
    u16 areaShadeBldArgHi;
    u8 showingMarkers;
    u8 markerFlashCounter;
    u16 specialAreaRegionMapSectionIds[MAX_AREA_MARKERS];
    struct SpriteCompat *areaMarkerSprites[32];
    u16 numAreaMarkerSprites;
    u16 alteringCaveCounter;
    u16 alteringCaveId;
    u8 padding_6E6[2];
    u8 *screenSwitchState;
    u8 regionMapRaw[0x884];
    u8 charBuffer[0x40];
    struct SpriteCompat *areaUnknownSprites[3];
    u8 areaUnknownGraphicsBuffer[0x600];
};

struct RoamerCompat
{
    u32 ivs;
    u32 personality;
    u16 species;
    u16 hp;
    u8 level;
    u8 status;
    u8 cool;
    u8 beauty;
    u8 cute;
    u8 smart;
    u8 tough;
    u8 active;
};

struct SaveBlock1Compat
{
    u8 raw00[0x31DC];
    struct RoamerCompat roamer;
};

struct WildPokemonCompat
{
    u8 minLevel;
    u8 maxLevel;
    u16 species;
};

struct WildPokemonInfoCompat
{
    u8 encounterRate;
    u8 padding[3];
    const struct WildPokemonCompat *wildPokemon;
};

struct WildPokemonHeaderCompat
{
    u8 mapGroup;
    u8 mapNum;
    u16 padding;
    const struct WildPokemonInfoCompat *landMonsInfo;
    const struct WildPokemonInfoCompat *waterMonsInfo;
    const struct WildPokemonInfoCompat *rockSmashMonsInfo;
    const struct WildPokemonInfoCompat *fishingMonsInfo;
};

struct MapHeaderCompat
{
    u8 raw00[0x14];
    u8 regionMapSectionId;
};

extern struct PokedexAreaScreenCompat *sPokedexAreaScreen;

struct TaskCompat
{
    void (*func)(u8 taskId);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    short data[16];
};

extern struct TaskCompat gTasks[];
extern void *AllocZeroed(u32 size);
extern u8 CreateTask(void (*func)(u8 taskId), u8 priority);
extern void Task_PokedexAreaScreen_0(u8 taskId);
extern void Task_PokedexAreaScreen_1(u8 taskId);

struct MainInputCompat
{
    u8 raw00[0x2E];
    u16 newKeys;
};

struct PaletteFadeControlCompat
{
    u32 multipurpose1;
    u8 delayCounter:6;
    u16 y:5;
    u16 targetY:5;
    u16 blendColor:15;
    u16 active:1;
};

struct SaveBlock2OptionsCompat
{
    u8 raw00[0x13];
    u8 optionsButtonMode;
};

extern struct MainInputCompat gMain;
extern struct PaletteFadeControlCompat gPaletteFade;
extern struct SaveBlock2OptionsCompat *gSaveBlock2Ptr;
extern void PlaySE(u16 songNum);
extern void DestroyAreaMarkerSprites(void);
extern void DestroySprite(struct SpriteCompat *sprite);
extern void FreeSpriteTilesByTag(u16 tag);
extern void FreeSpritePaletteByTag(u16 tag);
extern void ResetPokedexAreaMapBg(void);
extern void DestroyTask(u8 taskId);
extern void FreePokedexAreaMapBgNum(void);
extern void Free(void *ptr);
extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void HideBg(u8 bg);
extern void SetBgAttribute(u8 bg, u8 attributeId, u8 value);
extern const u8 sPokedexAreaMapTemplate[];
extern void LoadPokedexAreaMapGfx(const void *templateData);
extern u8 *StringFill(u8 *dest, u8 c, u16 n);
extern u32 TryShowPokedexAreaMap(void);
extern void PokedexAreaMapChangeBgY(s32 y);
extern void ShowRegionMapForPokedexAreaScreen(void *regionMap);
extern void CreateRegionMapPlayerIcon(u8 x, u8 y);
extern void PokedexAreaScreen_UpdateRegionMapVariablesAndVideoRegs(s32 x, s32 y);
extern void CreateAreaMarkerSprites(void);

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

struct RegionMapEntryCompat
{
    u8 x;
    u8 y;
    u8 width;
    u8 height;
    u8 raw04[4];
};

struct OamDataCompat
{
    u32 raw00;
    u16 tileNum:10;
    u16 priority:2;
    u16 paletteNum:4;
    u16 affineParam;
};

struct AreaMarkerSpriteCompat
{
    struct OamDataCompat oam;
    u8 raw08[0x14];
    void (*callback)(void *);
    u8 raw20[0x1E];
    u8 flags_0_1:2;
    u8 invisible:1;
    u8 flags_3_7:5;
    u8 raw3F[5];
};

extern const struct SpriteSheetCompat sAreaMarkerSpriteSheet;
extern const struct SpritePaletteCompat sAreaMarkerSpritePalette;
extern const struct SpriteTemplateCompat sAreaMarkerSpriteTemplate;
extern const struct RegionMapEntryCompat gRegionMapEntries[];
extern struct AreaMarkerSpriteCompat gSprites[];

extern short sPokedexAreaScreenWork1;
extern short sPokedexAreaScreenWork2;
extern short sPokedexAreaScreenWork3;
extern short sPokedexAreaScreenWork4;
extern short sPokedexAreaScreenWork5;

extern void LoadSpriteSheet(const struct SpriteSheetCompat *sheet);
extern void LoadSpritePalette(const struct SpritePaletteCompat *palette);
extern u8 CreateSprite(const struct SpriteTemplateCompat *template, short x, short y, u8 subpriority);
extern const struct SpritePaletteCompat sAreaUnknownSpritePalette;
extern const struct SpriteTemplateCompat sAreaUnknownSpriteTemplate;
extern const u8 gPokedexAreaScreenAreaUnknown_Gfx[];

extern void LZ77UnCompWram(const void *src, void *dest);
extern void UpdatePaletteFade(void);
extern void RunTasks(void);

struct EvolutionPokemonCompat
{
    u8 raw[100];
};

extern struct EvolutionPokemonCompat gPlayerParty[];
extern void EvolutionScene(struct EvolutionPokemonCompat *mon, u16 postEvoSpecies, u8 canStopEvo, u8 partyId);
extern void SetMainCallback2(void (*callback)(void));

struct EvolutionPaletteFadeCompat
{
    u8 raw00[7];
    u8 flags;
};

extern struct EvolutionPaletteFadeCompat gEvolutionPaletteFade asm("gPaletteFade");
extern u8 gBattleCommunication[];
extern u8 gBattleTextBuff1[];
extern u8 gBattleTextBuff2[];
extern u8 gDisplayedStringBattle[];
extern u8 gStringVar4[];
extern const u8 gText_PkmnIsEvolving[];
extern const u8 gText_CongratsPkmnEvolved[];
extern const u8 gText_EvolutionQuestionPause[];
extern const u8 gText_EvolutionStoppedMessage[];
extern const u8 gText_BattleYesNoChoice[];
extern const u8 *const gBattleStringsTable[];
extern u8 gPlayerPartyCount;
extern u16 gMoveToLearn;
extern void (*sSaveAndFrontendWork2)(void);

extern u16 IsTextPrinterActive();
extern void StopBgAnimation(void);
extern void StringExpandPlaceholders();
extern void BattleMessage_BattlePutTextOnWindow();
extern s32 EvoScene_IsMonAnimFinished(u8 monSpriteId);
extern void EvoScene_DoMonAnimation(u8 monSpriteId, u16 speciesId);
extern void PlaySE();
extern u8 IsSEPlaying();
extern void PlayNewMapMusic();
extern void InitMovingBackgroundTask(u8 isLink);
extern u8 LaunchTask_PreEvoSparklesSet1();
extern u8 LaunchTask_PostEvoSparklesSet1();
extern u8 CycleEvolutionMonSprite();
extern u8 LaunchTask_PreEvoSparklesSet2();
extern u8 LaunchTask_PostEvoSparklesSet2AndFlash(u16 species);
extern void m4aMPlayAllStop();
extern void RestoreBgAfterAnim(void);
extern u8 IsCryFinished();
extern void PlayBGM();
extern void EvolutionRenameMonIfDefaultNickname(struct EvolutionPokemonCompat *mon, u16 oldSpecies, u16 newSpecies);
extern void IncrementGameStat();
extern u16 MonTryLearningNewMove(struct EvolutionPokemonCompat *mon, u8 firstMove);
extern void StopMapMusic();
extern void Overworld_PlaySpecialMapMusic();
extern void DestroyTask();
extern void FreeMonSpritesGfx();
extern void Free();
extern void FreeAllWindowBuffers();
extern void BufferMoveToLearnIntoBattleTextBuff2();
extern void PlayFanfare();
extern void TryGetStatusString();
extern void HandleBattleWindow();
extern void BattleCreateYesNoCursorAt();
extern void BattleDestroyYesNoCursorAt();
extern void ShowSelectMovePokemonSummaryScreen(struct EvolutionPokemonCompat *mons, u8 monIndex, u8 maxMonIndex, void (*callback)(void), u16 newMove);
extern u8 GetMoveSlotToReplace();
extern s32 IsHMMove2(u16 move);
extern void RemoveMonPPBonus(struct EvolutionPokemonCompat *mon, u8 moveIndex);
extern void SetMonMoveSlot(struct EvolutionPokemonCompat *mon, u16 move, u8 slot);
extern void DrawTextOnTradeWindow();
extern void PlayCry1(u16 species, u8 pan);
extern void m4aSongNumStop(u16 songNum);
extern void SetGpuReg(u16 regOffset, u16 value);
extern void Task_AnimateBg(u8 taskId);

extern void SpriteCallbackDummy();
extern void DoMonFrontSpriteAnimation();
extern unsigned int GetBattleBgTemplateData(u8 arrayId, u8 caseId);

extern const u16 sBgAnim_Pal[];
extern const u8 sBgAnim_PalIndexes[][16];
extern const u16 sBgAnim_Intro_Pal[];
extern const u8 sBgAnim_Gfx[];
extern const u8 sBgAnim_Inner_Tilemap[];
extern const u8 sBgAnim_Outer_Tilemap[];
extern void DecompressAndLoadBgGfxUsingHeap();
extern void CopyToBgTilemapBuffer();
extern u8 FindTaskIdByFunc(void (*func)(u8));
extern void FillPalette(u16 value, u16 offset, u16 size);
extern short Cos(short angle, short amplitude);
extern short Sin(short angle, short amplitude);
extern u8 FuncIsActiveTask(void (*func)(u8));

struct EvolutionBgTaskWork1Compat
{
    short data[16];
    u8 taskTail[8];
};

extern struct EvolutionBgTaskWork1Compat sTaskWork1[];
extern const u8 sBgAnim_PaletteControl[][4];
extern u16 *sBgAnimPal;
extern void LoadPalette(const void *src, u16 offset, u16 size);
extern void LoadOam(void);
extern void ProcessSpriteCopyRequests(void);
extern void TransferPlttBuffer(void);
extern void ScanlineEffect_InitHBlankDmaTransfer(void);
extern u8 LaunchTask_PostEvoSparklesSet2AndFlash_Trade(u16 species);
extern u8 IsFanfareTaskInactive();
extern void LoadUserWindowBorderGfx();
extern void CreateYesNoMenu();
extern signed char Menu_ProcessInputNoWrapClearOnChoose(void);
extern void DestroyWirelessStatusIndicatorSprite(void);
extern void *GetBgTilemapBuffer(u8 bg);
extern const u8 sText_CommunicationStandby_Copy_BerryBlender[];
extern const u8 gEvolutionSceneWindowTemplate[];
extern u8 gWirelessCommType;

struct EvoInfoCompat
{
    u8 preEvoSpriteId;
    u8 postEvoSpriteId;
    u8 evoTaskId;
    u8 delayTimer;
    u16 savedPalette[48];
};

struct EvolutionCompressedSpriteSheetCompat
{
    const void *data;
    u16 size;
    u16 tag;
};

struct EvolutionCompressedSpritePaletteCompat
{
    const void *data;
    u16 tag;
};

struct EvolutionMonSpritesGfxCompat
{
    u8 raw00[8];
    void *sprites[4];
};

extern struct EvoInfoCompat *sEvoStructPtr;
extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u16 gBattle_BG1_X;
extern u16 gBattle_BG1_Y;
extern u16 gBattle_BG2_X;
extern u16 gBattle_BG2_Y;
extern u16 gBattle_BG3_X;
extern u16 gBattle_BG3_Y;
extern u8 gBattleEnvironment;
extern u8 gReservedSpritePaletteCount;
extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern const u8 gSpeciesNames[][6];
extern const struct EvolutionCompressedSpriteSheetCompat gMonFrontPicTable[];
extern struct EvolutionMonSpritesGfxCompat *gMonSpritesGfxPtr;
extern struct SpriteTemplateCompat gMultiuseSpriteTemplate;
extern const u8 gDummySpriteAffineAnimTable[];
extern u16 gPlttBufferUnfaded[];

extern void SetHBlankCallback(void (*callback)(void));
extern void SetVBlankCallback(void (*callback)(void));
extern void ResetPaletteFade(void);
extern void InitBattleBgsVideo(void);
extern void LoadBattleTextboxAndBackground(void);
extern void ScanlineEffect_Stop(void);
extern void ResetTasks(void);
extern void AllocateMonSpritesGfx(void);
extern u32 GetMonData();

struct EvolutionEntryCompat
{
    u16 method;
    u16 param;
    u16 targetSpecies;
    u16 unused;
};

extern struct EvolutionEntryCompat gEvolutionTable_None[][5];
extern u8 gPlayerPartyCount;
extern void CopyMon(void *dest, void *src, u32 size);
extern void SetMonData(struct EvolutionPokemonCompat *mon, s32 field, const void *data);
extern void CalculateMonStats(struct EvolutionPokemonCompat *mon);
extern u8 CalculatePlayerPartyCount(void);
extern u16 HoennToNationalOrder(u16 species);
extern u8 GetSetPokedexFlag(u16 nationalNum, u8 mode);
extern u8 *StringCopy10(u8 *dest, const u8 *src);
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern void DecompressPicFromTable_2(const void *src, void *dest, u32 species);
extern const struct EvolutionCompressedSpritePaletteCompat *GetMonSpritePalStructFromOtIdPersonality(u16 species, u32 trainerId, u32 personality);
extern void LoadCompressedPalette(const void *src, u16 offset, u16 size);
extern void SetMultiuseSpriteTemplateToPokemon(u16 species, u8 battlerPosition);
extern void SpriteCallbackDummy_2(void *sprite);
extern void LoadEvoSparkleSpriteAndPal(void);
extern void Task_EvolutionScene(u8 taskId);
extern void EvoDummyFunc(void);
extern void VBlankCB_EvolutionScene(void);
extern void CB2_EvolutionSceneUpdate(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);
extern void RunTextPrinters(void);
extern void VBlankCB_TradeEvolutionScene(void);
extern void Task_TradeEvolutionScene(u8 taskId);
extern u8 sAffineAnimPaused;
extern u8 gTextFlags;
extern void CB2_TradeEvolutionSceneUpdate(void);
extern void LoadTradeAnimGfx(void);
extern void FillBgTilemapBufferRect(u8 bg, u16 tileNum, u8 x, u8 y, u8 width, u8 height, u8 palette);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void LinkTradeDrawWindow(void);
extern u8 gWirelessCommType;
extern void LoadWirelessStatusIndicatorSpriteGfx(void);
extern void CreateWirelessStatusIndicatorSprite(u8 x, u8 y);
extern void BlendPalettes(u32 mask, u8 coeff, u16 color);
extern void InitTradeSequenceBgGpuRegs(void);
extern void m4aMPlayAllStop(void);
extern void LoadAreaUnknownGraphics(void);
extern void CreateAreaUnknownSprites(void);
extern void BeginNormalPaletteFade(u32 selectedPalettes, s32 delay, s32 startY, s32 targetY, u16 blendColor);
extern void ShowBg(u8 bg);
extern void SetGpuRegBits(u16 regOffset, u16 mask);
extern const u32 sAreaGlow_Gfx[];
extern const u32 sAreaGlow_Pal[];
extern u16 gPlttBufferUnfaded[];
extern struct SaveBlock1Compat *gSaveBlock1Ptr;
extern const u16 sSpeciesHiddenFromAreaScreen[];
extern const u16 sFeebasData[][3];
extern const struct WildPokemonHeaderCompat gWildMonHeaders[];
extern const u16 sMovingRegionMapSections[];
extern const u16 sLandmarkData[][2];

extern u16 CorrectSpecialMapSecId(u16 regionMapSectionId);
extern bool8 FlagGet(u16 flag);
extern u16 GetRegionMapSectionId(u8 mapGroup, u8 mapNum);
extern bool8 MonListHasMon(const struct WildPokemonInfoCompat *info, u16 species, u16 size);
extern u16 GetRegionMapSectionIdAt(u16 x, u16 y);
extern void SetGpuReg(u16 regOffset, u16 value);
extern void DoAreaGlow(void);
extern const signed short gSineTable[];

extern u16 VarGet(u16 id);
extern void SetAreaHasMon(u16 mapGroup, u16 mapNum);
extern void SetSpecialMapHasMon(u16 mapGroup, u16 mapNum);
extern bool8 MapHasMon(const struct WildPokemonHeaderCompat *info, u16 species);
extern void GetRoamerLocation(u8 *mapGroup, u8 *mapNum);
extern const struct MapHeaderCompat *Overworld_GetMapHeaderByGroupAndId(
    u16 mapGroup, u16 mapNum);

extern void FindMapsWithMon(u16 species);
extern void BuildAreaGlowTilemap(void);
extern void *decompress_and_copy_tile_data_to_vram(
    u8 bg, const void *src, u32 size, u16 offset, u8 mode);
extern void LoadBgTilemap(u8 bg, const void *src, u16 size, u16 offset);
extern bool8 free_temp_tile_data_buffers_if_possible(void);
extern void CpuSet(const void *src, void *dest, u32 control);
extern void ChangeBgY(u8 bg, s32 value, u8 op);

void ResetDrawAreaGlowState(void)
{
    sPokedexAreaScreen->drawAreaGlowState = 0;
}

bool8 DrawAreaGlow(void)
{
    switch (sPokedexAreaScreen->drawAreaGlowState)
    {
    case 0:
        FindMapsWithMon(sPokedexAreaScreen->species);
        break;
    case 1:
        BuildAreaGlowTilemap();
        break;
    case 2:
        decompress_and_copy_tile_data_to_vram(2, sAreaGlow_Gfx, 0, 0, 0);
        LoadBgTilemap(
            2,
            sPokedexAreaScreen->areaGlowTilemap,
            sizeof(sPokedexAreaScreen->areaGlowTilemap),
            0);
        break;
    case 3:
        if (!free_temp_tile_data_buffers_if_possible())
        {
            CpuSet(
                sAreaGlow_Pal,
                &gPlttBufferUnfaded[GLOW_PALETTE * 16],
                CPU_SET_32BIT | (0x20 / 4));
            sPokedexAreaScreen->drawAreaGlowState++;
        }
        return TRUE;
    case 4:
        ChangeBgY(2, -BG_SCREEN_SIZE, BG_COORD_SET);
        break;
    default:
        return FALSE;
    }

    sPokedexAreaScreen->drawAreaGlowState++;
    return TRUE;
}

void FindMapsWithMon(u16 species)
{
    u16 i;
    struct RoamerCompat *roamer;

    sPokedexAreaScreen->alteringCaveCounter = 0;
    sPokedexAreaScreen->alteringCaveId = VarGet(VAR_ALTERING_CAVE_WILD_SET);
    if (sPokedexAreaScreen->alteringCaveId >= NUM_ALTERING_CAVE_TABLES)
        sPokedexAreaScreen->alteringCaveId = 0;

    roamer = &gSaveBlock1Ptr->roamer;
    if (species != roamer->species)
    {
        sPokedexAreaScreen->numOverworldAreas = 0;
        sPokedexAreaScreen->numSpecialAreas = 0;

        for (i = 0; i < 1; i++)
        {
            if (sSpeciesHiddenFromAreaScreen[i] == species)
                return;
        }

        for (i = 0; sFeebasData[i][0] != NUM_SPECIES; i++)
        {
            if (species == sFeebasData[i][0])
            {
                switch (sFeebasData[i][1])
                {
                case MAP_GROUP_TOWNS_AND_ROUTES:
                    SetAreaHasMon(sFeebasData[i][1], sFeebasData[i][2]);
                    break;
                case MAP_GROUP_DUNGEONS:
                case MAP_GROUP_SPECIAL_AREA:
                    SetSpecialMapHasMon(sFeebasData[i][1], sFeebasData[i][2]);
                    break;
                }
            }
        }

        for (i = 0; gWildMonHeaders[i].mapGroup != MAP_GROUP_UNDEFINED; i++)
        {
            if (MapHasMon(&gWildMonHeaders[i], species))
            {
                switch (gWildMonHeaders[i].mapGroup)
                {
                case MAP_GROUP_TOWNS_AND_ROUTES:
                    SetAreaHasMon(gWildMonHeaders[i].mapGroup, gWildMonHeaders[i].mapNum);
                    break;
                case MAP_GROUP_DUNGEONS:
                case MAP_GROUP_SPECIAL_AREA:
                    SetSpecialMapHasMon(gWildMonHeaders[i].mapGroup, gWildMonHeaders[i].mapNum);
                    break;
                }
            }
        }
    }
    else
    {
        sPokedexAreaScreen->numSpecialAreas = 0;
        if (roamer->active)
        {
            GetRoamerLocation(
                &sPokedexAreaScreen->overworldAreasWithMons[0].mapGroup,
                &sPokedexAreaScreen->overworldAreasWithMons[0].mapNum);
            sPokedexAreaScreen->overworldAreasWithMons[0].regionMapSectionId =
                Overworld_GetMapHeaderByGroupAndId(
                    sPokedexAreaScreen->overworldAreasWithMons[0].mapGroup,
                    sPokedexAreaScreen->overworldAreasWithMons[0].mapNum)->regionMapSectionId;
            sPokedexAreaScreen->numOverworldAreas = 1;
        }
        else
        {
            sPokedexAreaScreen->numOverworldAreas = 0;
        }
    }
}

void SetAreaHasMon(u16 mapGroup, u16 mapNum)
{
    if (sPokedexAreaScreen->numOverworldAreas < MAX_AREA_HIGHLIGHTS)
    {
        sPokedexAreaScreen->overworldAreasWithMons[sPokedexAreaScreen->numOverworldAreas].mapGroup = mapGroup;
        sPokedexAreaScreen->overworldAreasWithMons[sPokedexAreaScreen->numOverworldAreas].mapNum = mapNum;
        sPokedexAreaScreen->overworldAreasWithMons[sPokedexAreaScreen->numOverworldAreas].regionMapSectionId =
            CorrectSpecialMapSecId(Overworld_GetMapHeaderByGroupAndId(mapGroup, mapNum)->regionMapSectionId);
        sPokedexAreaScreen->numOverworldAreas++;
    }
}

void SetSpecialMapHasMon(u16 mapGroup, u16 mapNum)
{
    s32 i;

    if (sPokedexAreaScreen->numSpecialAreas < MAX_AREA_MARKERS)
    {
        u16 regionMapSectionId = GetRegionMapSectionId(mapGroup, mapNum);
        if (regionMapSectionId < MAPSEC_NONE)
        {
            for (i = 0; (u32)i < 3; i++)
            {
                if (regionMapSectionId == sMovingRegionMapSections[i])
                    return;
            }

            for (i = 0; sLandmarkData[i][0] != MAPSEC_NONE; i++)
            {
                if (regionMapSectionId == sLandmarkData[i][0]
                 && !FlagGet(sLandmarkData[i][1]))
                    return;
            }

            for (i = 0; i < sPokedexAreaScreen->numSpecialAreas; i++)
            {
                if (sPokedexAreaScreen->specialAreaRegionMapSectionIds[i] == regionMapSectionId)
                    break;
            }

            if (i == sPokedexAreaScreen->numSpecialAreas)
            {
                sPokedexAreaScreen->specialAreaRegionMapSectionIds[i] = regionMapSectionId;
                sPokedexAreaScreen->numSpecialAreas++;
            }
        }
    }
}

u16 GetRegionMapSectionId(u8 mapGroup, u8 mapNum)
{
    return Overworld_GetMapHeaderByGroupAndId(mapGroup, mapNum)->regionMapSectionId;
}

bool8 MapHasMon(const struct WildPokemonHeaderCompat *info, u16 species)
{
    if (GetRegionMapSectionId(info->mapGroup, info->mapNum) == MAPSEC_ALTERING_CAVE)
    {
        sPokedexAreaScreen->alteringCaveCounter++;
        if (sPokedexAreaScreen->alteringCaveCounter != sPokedexAreaScreen->alteringCaveId + 1)
            return FALSE;
    }

    if (MonListHasMon(info->landMonsInfo, species, NUM_LAND_MONS_ENCOUNTER_SLOTS))
        return TRUE;
    if (MonListHasMon(info->waterMonsInfo, species, NUM_WATER_MONS_ENCOUNTER_SLOTS))
        return TRUE;
    if (MonListHasMon(info->fishingMonsInfo, species, NUM_LAND_MONS_ENCOUNTER_SLOTS))
        return TRUE;
    if (MonListHasMon(info->rockSmashMonsInfo, species, NUM_ROCK_SMASH_MONS_ENCOUNTER_SLOTS))
        return TRUE;
    return FALSE;
}

bool8 MonListHasMon(const struct WildPokemonInfoCompat *info, u16 species, u16 size)
{
    u16 i;

    if (info != 0)
    {
        for (i = 0; i < size; i++)
        {
            if (info->wildPokemon[i].species == species)
                return TRUE;
        }
    }
    return FALSE;
}

void BuildAreaGlowTilemap(void)
{
    u16 i, y, x, j;
    u16 val;

    for (i = 0; i < 0x280; i++)
        sPokedexAreaScreen->areaGlowTilemap[i] = 0;

    for (i = 0; i < sPokedexAreaScreen->numOverworldAreas; i++)
    {
        j = 0;
        for (y = 0; y < 20; y++)
        {
            for (x = 0; x < 32; x++)
            {
                if (GetRegionMapSectionIdAt(x, y) == sPokedexAreaScreen->overworldAreasWithMons[i].regionMapSectionId)
                    sPokedexAreaScreen->areaGlowTilemap[j] = 0xFFFF;
                j++;
            }
        }
    }

    j = 0;
    for (y = 0; y < 20; y++)
    {
        for (x = 0; x < 32; x++)
        {
            if (sPokedexAreaScreen->areaGlowTilemap[j] == 0xFFFF)
            {
                if (x != 0 && sPokedexAreaScreen->areaGlowTilemap[j - 1] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j - 1] |= 0x02;
                if (x != 31 && sPokedexAreaScreen->areaGlowTilemap[j + 1] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j + 1] |= 0x01;
                if (y != 0 && sPokedexAreaScreen->areaGlowTilemap[j - 32] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j - 32] |= 0x08;
                if (y != 19 && sPokedexAreaScreen->areaGlowTilemap[j + 32] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j + 32] |= 0x04;
                if (x != 0 && y != 0 && sPokedexAreaScreen->areaGlowTilemap[j - 33] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j - 33] |= 0x10;
                if (x != 31 && y != 0 && sPokedexAreaScreen->areaGlowTilemap[j - 31] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j - 31] |= 0x40;
                if (x != 0 && y != 19 && sPokedexAreaScreen->areaGlowTilemap[j + 31] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j + 31] |= 0x20;
                if (x != 31 && y != 19 && sPokedexAreaScreen->areaGlowTilemap[j + 33] != 0xFFFF)
                    sPokedexAreaScreen->areaGlowTilemap[j + 33] |= 0x80;
            }
            j++;
        }
    }

    for (i = 0; i < 0x280; i++)
    {
        if (sPokedexAreaScreen->areaGlowTilemap[i] == 0xFFFF)
        {
            sPokedexAreaScreen->areaGlowTilemap[i] = 0x10;
            sPokedexAreaScreen->areaGlowTilemap[i] |= 0xA000;
        }
        else if (sPokedexAreaScreen->areaGlowTilemap[i])
        {
            sPokedexAreaScreen->areaGlowTilemap[i] |= 0xA000;
            if (sPokedexAreaScreen->areaGlowTilemap[i] & 0x02)
                sPokedexAreaScreen->areaGlowTilemap[i] &= 0xFFCF;
            if (sPokedexAreaScreen->areaGlowTilemap[i] & 0x01)
                sPokedexAreaScreen->areaGlowTilemap[i] &= 0xFF3F;
            if (sPokedexAreaScreen->areaGlowTilemap[i] & 0x08)
                sPokedexAreaScreen->areaGlowTilemap[i] &= 0xFFAF;
            if (sPokedexAreaScreen->areaGlowTilemap[i] & 0x04)
                sPokedexAreaScreen->areaGlowTilemap[i] &= 0xFF5F;

            {
                u16 low;
                u16 high;
                u8 key;
                val = sPokedexAreaScreen->areaGlowTilemap[i];
                low = 0xF;
                low &= val;
                key = low & 0xF;
                high = 0xF0;
                high &= val;
                if (high)
                {
                    sPokedexAreaScreen->areaGlowTilemap[i] = low;
                    switch (key)
                    {
                case 0:
                    if (high)
                        sPokedexAreaScreen->areaGlowTilemap[i] += 0x10 + (high >>= 4);
                    break;
                case 2:
                    if (high)
                        sPokedexAreaScreen->areaGlowTilemap[i] += 0x1E + (high >>= 4);
                    break;
                case 1:
                    if (high)
                        sPokedexAreaScreen->areaGlowTilemap[i] += 0x20 + (high >>= 6);
                    break;
                case 8:
                {
                    if (high)
                    {
                        u16 temp;
                        temp = high & 0x80;
                        key = !!temp;
                        if (high & 0x20)
                            key |= 2;
                        sPokedexAreaScreen->areaGlowTilemap[i] += 0x20 + key;
                    }
                    break;
                }
                case 4:
                {
                    if (high)
                    {
                        u16 temp;
                        temp = high & 0x40;
                        key = !!temp;
                        if (high & 0x10)
                            key |= 2;
                        sPokedexAreaScreen->areaGlowTilemap[i] += 0x21 + key;
                    }
                    break;
                }
                case 5:
                case 6:
                    sPokedexAreaScreen->areaGlowTilemap[i] += 0x27;
                    break;
                case 9:
                case 10:
                    sPokedexAreaScreen->areaGlowTilemap[i] += 0x25;
                    break;
                    }
                }
            }
        }
    }
}

void StartAreaGlow(void)
{
    if (sPokedexAreaScreen->numSpecialAreas && sPokedexAreaScreen->numOverworldAreas == 0)
        sPokedexAreaScreen->showingMarkers = 1;
    else
        sPokedexAreaScreen->showingMarkers = 0;

    sPokedexAreaScreen->markerTimer = 0;
    sPokedexAreaScreen->glowTimer = 0;
    sPokedexAreaScreen->areaShadeBldArgLo = 0;
    sPokedexAreaScreen->areaShadeBldArgHi = 0x40;
    sPokedexAreaScreen->markerFlashCounter = 1;
    SetGpuReg(0x50, 0x3F44);
    SetGpuReg(0x52, 0x1000);
    DoAreaGlow();
}

void DoAreaGlow(void)
{
    u16 x, y;
    u16 i;

    if (sPokedexAreaScreen->showingMarkers == 0)
    {
        if (sPokedexAreaScreen->markerTimer == 0)
        {
            sPokedexAreaScreen->glowTimer++;
            if (sPokedexAreaScreen->glowTimer & 1)
                sPokedexAreaScreen->areaShadeBldArgLo = (sPokedexAreaScreen->areaShadeBldArgLo + 4) & 0x7F;
            else
                sPokedexAreaScreen->areaShadeBldArgHi = (sPokedexAreaScreen->areaShadeBldArgHi + 4) & 0x7F;

            x = gSineTable[sPokedexAreaScreen->areaShadeBldArgLo] >> 4;
            y = gSineTable[sPokedexAreaScreen->areaShadeBldArgHi] >> 4;
            SetGpuReg(0x52, x | (y << 8));
            sPokedexAreaScreen->markerTimer = 0;
            if (sPokedexAreaScreen->glowTimer == 0x40)
            {
                sPokedexAreaScreen->glowTimer = 0;
                if (sPokedexAreaScreen->numSpecialAreas != 0)
                    sPokedexAreaScreen->showingMarkers = 1;
            }
        }
        else
            sPokedexAreaScreen->markerTimer--;
    }
    else
    {
        sPokedexAreaScreen->markerTimer++;
        if (sPokedexAreaScreen->markerTimer > 12)
        {
            sPokedexAreaScreen->markerTimer = 0;
            sPokedexAreaScreen->markerFlashCounter++;
            for (i = 0; i < sPokedexAreaScreen->numSpecialAreas; i++)
            {
                struct SpriteCompat *sprite = sPokedexAreaScreen->areaMarkerSprites[i];
                u16 markerValue;
                sprite->invisible = (markerValue = sPokedexAreaScreen->markerFlashCounter & 1);
            }

            if (sPokedexAreaScreen->markerFlashCounter > 4)
            {
                sPokedexAreaScreen->markerFlashCounter = 1;
                if (sPokedexAreaScreen->numOverworldAreas != 0)
                    sPokedexAreaScreen->showingMarkers = 0;
            }
        }
    }
}

void ShowPokedexAreaScreen(u16 species, u8 *screenSwitchState)
{
    u8 taskId;

    sPokedexAreaScreen = AllocZeroed(sizeof(*sPokedexAreaScreen));
    sPokedexAreaScreen->species = species;
    sPokedexAreaScreen->screenSwitchState = screenSwitchState;
    screenSwitchState[0] = 0;
    taskId = CreateTask(Task_PokedexAreaScreen_0, 0);
    gTasks[taskId].data[0] = 0;
}

void Task_PokedexAreaScreen_0(u8 taskId)
{
    switch (gTasks[taskId].data[0])
    {
    case 0:
        ResetSpriteData();
        FreeAllSpritePalettes();
        HideBg(3);
        HideBg(2);
        HideBg(0);
        break;
    case 1:
        SetBgAttribute(3, 1, 3);
        LoadPokedexAreaMapGfx(sPokedexAreaMapTemplate);
        StringFill(sPokedexAreaScreen->charBuffer, 0, 10);
        break;
    case 2:
        if (TryShowPokedexAreaMap() == 1)
            return;
        PokedexAreaMapChangeBgY(-8);
        break;
    case 3:
        ResetDrawAreaGlowState();
        break;
    case 4:
        if (DrawAreaGlow())
            return;
        break;
    case 5:
        ShowRegionMapForPokedexAreaScreen(sPokedexAreaScreen->regionMapRaw);
        CreateRegionMapPlayerIcon(1, 1);
        PokedexAreaScreen_UpdateRegionMapVariablesAndVideoRegs(0, -8);
        break;
    case 6:
        CreateAreaMarkerSprites();
        break;
    case 7:
        LoadAreaUnknownGraphics();
        break;
    case 8:
        CreateAreaUnknownSprites();
        break;
    case 9:
        BeginNormalPaletteFade(-21, 0, 16, 0, 0);
        break;
    case 10:
        SetGpuReg(0x50, 0x3F41);
        StartAreaGlow();
        ShowBg(2);
        ShowBg(3);
        SetGpuRegBits(0, 0x1000);
        break;
    case 11:
        gTasks[taskId].func = Task_PokedexAreaScreen_1;
        gTasks[taskId].data[0] = 0;
        return;
    }

    gTasks[taskId].data[0]++;
}

void Task_PokedexAreaScreen_1(u8 taskId)
{
    DoAreaGlow();

    switch (gTasks[taskId].data[0])
    {
    default:
        gTasks[taskId].data[0] = 0;
    case 0:
        if (gPaletteFade.active)
            return;
        break;
    case 1:
        if (gMain.newKeys & 2)
        {
            gTasks[taskId].data[1] = 1;
            PlaySE(3);
        }
        else if ((gMain.newKeys & 0x10)
              || ((gMain.newKeys & 0x100) && gSaveBlock2Ptr->optionsButtonMode == 1))
        {
            gTasks[taskId].data[1] = 2;
            PlaySE(0x6D);
        }
        else
        {
            return;
        }
        break;
    case 2:
        BeginNormalPaletteFade(-21, 0, 0, 16, 0);
        break;
    case 3:
        if (gPaletteFade.active)
            return;
        DestroyAreaMarkerSprites();
        sPokedexAreaScreen->screenSwitchState[0] = gTasks[taskId].data[1];
        ResetPokedexAreaMapBg();
        DestroyTask(taskId);
        FreePokedexAreaMapBgNum();
        Free(sPokedexAreaScreen);
        sPokedexAreaScreen = 0;
        return;
    }

    gTasks[taskId].data[0]++;
}

void ResetPokedexAreaMapBg(void)
{
    SetBgAttribute(3, 1, 0);
    SetBgAttribute(3, 4, 0);
}

void CreateAreaMarkerSprites(void)
{
    u8 spriteId;

    LoadSpriteSheet(&sAreaMarkerSpriteSheet);
    LoadSpritePalette(&sAreaMarkerSpritePalette);
    sPokedexAreaScreenWork5 = 0;
    sPokedexAreaScreenWork3 = 0;

    while (sPokedexAreaScreenWork3 < sPokedexAreaScreen->numSpecialAreas)
    {
        sPokedexAreaScreenWork4 =
            sPokedexAreaScreen->specialAreaRegionMapSectionIds[sPokedexAreaScreenWork3];
        sPokedexAreaScreenWork1 =
            8 * (gRegionMapEntries[sPokedexAreaScreenWork4].x + 1) + 4;
        sPokedexAreaScreenWork2 =
            8 * gRegionMapEntries[sPokedexAreaScreenWork4].y + 28;
        sPokedexAreaScreenWork1 +=
            4 * (gRegionMapEntries[sPokedexAreaScreenWork4].width - 1);
        sPokedexAreaScreenWork2 +=
            4 * (gRegionMapEntries[sPokedexAreaScreenWork4].height - 1);

        spriteId = CreateSprite(
            &sAreaMarkerSpriteTemplate,
            sPokedexAreaScreenWork1,
            sPokedexAreaScreenWork2,
            0);
        if (spriteId != 64)
        {
            gSprites[spriteId].invisible = 1;
            sPokedexAreaScreen->areaMarkerSprites[sPokedexAreaScreenWork5++] =
                (struct SpriteCompat *)&gSprites[spriteId];
        }

        sPokedexAreaScreenWork3++;
    }

    sPokedexAreaScreen->numAreaMarkerSprites = sPokedexAreaScreenWork5;
}

void DestroyAreaMarkerSprites(void)
{
    u16 i;

    FreeSpriteTilesByTag(2);
    FreeSpritePaletteByTag(2);

    for (i = 0; i < sPokedexAreaScreen->numAreaMarkerSprites; i++)
        DestroySprite(sPokedexAreaScreen->areaMarkerSprites[i]);

    FreeSpriteTilesByTag(3);
    FreeSpritePaletteByTag(3);

    for (i = 0; i < 3; i++)
    {
        if (sPokedexAreaScreen->areaUnknownSprites[i] != 0)
            DestroySprite(sPokedexAreaScreen->areaUnknownSprites[i]);
    }
}

void LoadAreaUnknownGraphics(void)
{
    struct SpriteSheetCompat spriteSheet = {
        sPokedexAreaScreen->areaUnknownGraphicsBuffer,
        sizeof(sPokedexAreaScreen->areaUnknownGraphicsBuffer),
        3,
    };

    LZ77UnCompWram(gPokedexAreaScreenAreaUnknown_Gfx,
                    sPokedexAreaScreen->areaUnknownGraphicsBuffer);
    LoadSpriteSheet(&spriteSheet);
    LoadSpritePalette(&sAreaUnknownSpritePalette);
}

void CreateAreaUnknownSprites(void)
{
    u16 i;

    if (sPokedexAreaScreen->numOverworldAreas || sPokedexAreaScreen->numSpecialAreas)
    {
        for (i = 0; i < 3; i++)
            sPokedexAreaScreen->areaUnknownSprites[i] = 0;
    }
    else
    {
        for (i = 0; i < 3; i++)
        {
            u8 spriteId = CreateSprite(&sAreaUnknownSpriteTemplate,
                                       i * 32 + 160, 140, 0);
            if (spriteId != 64)
            {
                gSprites[spriteId].oam.tileNum += i * 16;
                sPokedexAreaScreen->areaUnknownSprites[i] =
                    (struct SpriteCompat *)&gSprites[spriteId];
            }
            else
            {
                sPokedexAreaScreen->areaUnknownSprites[i] = 0;
            }
        }
    }
}

void CB2_BeginEvolutionScene(void)
{
    UpdatePaletteFade();
    RunTasks();
}

void Task_BeginEvolutionScene(u8 taskId)
{
    struct EvolutionPokemonCompat *mon = 0;

    switch (gTasks[taskId].data[0])
    {
    case 0:
        BeginNormalPaletteFade(-1, 0, 0, 16, 0);
        gTasks[taskId].data[0]++;
        break;
    case 1:
        if (!gPaletteFade.active)
        {
            u16 postEvoSpecies;
            u8 canStopEvo;
            u8 partyId;

            mon = &gPlayerParty[gTasks[taskId].data[10]];
            postEvoSpecies = gTasks[taskId].data[2];
            canStopEvo = gTasks[taskId].data[3];
            partyId = gTasks[taskId].data[10];

            DestroyTask(taskId);
            EvolutionScene(mon, postEvoSpecies, canStopEvo, partyId);
        }
        break;
    }
}

void BeginEvolutionScene(struct EvolutionPokemonCompat *mon, u16 postEvoSpecies, u8 canStopEvo, u8 partyId)
{
    u8 taskId = CreateTask(Task_BeginEvolutionScene, 0);

    gTasks[taskId].data[0] = 0;
    gTasks[taskId].data[2] = postEvoSpecies;
    gTasks[taskId].data[3] = canStopEvo;
    gTasks[taskId].data[10] = partyId;
    SetMainCallback2(CB2_BeginEvolutionScene);
}

void EvolutionScene(struct EvolutionPokemonCompat *mon, u16 postEvoSpecies, u8 canStopEvo, u8 partyId)
{
    u8 name[20];
    u16 currSpecies;
    u32 trainerId, personality;
    const struct EvolutionCompressedSpritePaletteCompat *pokePal;
    u8 id;

    SetHBlankCallback(0);
    SetVBlankCallback(0);
    {
        volatile u32 zero = 0;
        CpuSet((const void *)&zero, (void *)0x06000000, 0x05006000);
    }

    SetGpuReg(0x4C, 0);
    SetGpuReg(0x40, 0);
    SetGpuReg(0x44, 0);
    SetGpuReg(0x42, 0);
    SetGpuReg(0x46, 0);
    SetGpuReg(0x48, 0);
    SetGpuReg(0x4A, 0);

    ResetPaletteFade();

    gBattle_BG0_X = 0;
    gBattle_BG0_Y = 0;
    gBattle_BG1_X = 0;
    gBattle_BG1_Y = 0;
    gBattle_BG2_X = 0;
    gBattle_BG2_Y = 0;
    gBattle_BG3_X = 256;
    gBattle_BG3_Y = 0;

    gBattleEnvironment = 9;

    InitBattleBgsVideo();
    LoadBattleTextboxAndBackground();
    ResetSpriteData();
    ScanlineEffect_Stop();
    ResetTasks();
    FreeAllSpritePalettes();

    gReservedSpritePaletteCount = 4;

    sEvoStructPtr = AllocZeroed(sizeof(struct EvoInfoCompat));
    AllocateMonSpritesGfx();

    GetMonData(mon, 2, name);
    StringCopy10(gStringVar1, name);
    StringCopy(gStringVar2, gSpeciesNames[postEvoSpecies]);

    currSpecies = GetMonData(mon, 11);
    trainerId = GetMonData(mon, 1);
    personality = GetMonData(mon, 0);

    DecompressPicFromTable_2(
        &gMonFrontPicTable[currSpecies],
        gMonSpritesGfxPtr->sprites[0],
        currSpecies);
    pokePal = GetMonSpritePalStructFromOtIdPersonality(currSpecies, trainerId, personality);
    LoadCompressedPalette(pokePal->data, 0x110, 0x20);

    SetMultiuseSpriteTemplateToPokemon(currSpecies, 1);
    gMultiuseSpriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
    sEvoStructPtr->preEvoSpriteId = id =
        CreateSprite(&gMultiuseSpriteTemplate, 120, 64, 30);

    gSprites[id].callback = SpriteCallbackDummy_2;
    gSprites[id].oam.paletteNum = 1;
    gSprites[id].invisible = TRUE;

    DecompressPicFromTable_2(
        &gMonFrontPicTable[postEvoSpecies],
        gMonSpritesGfxPtr->sprites[2],
        postEvoSpecies);
    pokePal = GetMonSpritePalStructFromOtIdPersonality(postEvoSpecies, trainerId, personality);
    LoadCompressedPalette(pokePal->data, 0x120, 0x20);

    SetMultiuseSpriteTemplateToPokemon(postEvoSpecies, 3);
    gMultiuseSpriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
    sEvoStructPtr->postEvoSpriteId = id =
        CreateSprite(&gMultiuseSpriteTemplate, 120, 64, 30);

    gSprites[id].callback = SpriteCallbackDummy_2;
    gSprites[id].oam.paletteNum = 2;
    gSprites[id].invisible = TRUE;

    LoadEvoSparkleSpriteAndPal();

    sEvoStructPtr->evoTaskId = id = CreateTask(Task_EvolutionScene, 0);
    gTasks[id].data[0] = 0;
    gTasks[id].data[1] = currSpecies;
    gTasks[id].data[2] = postEvoSpecies;
    gTasks[id].data[3] = canStopEvo;
    gTasks[id].data[4] = 1;
    gTasks[id].data[9] = 0;
    gTasks[id].data[10] = partyId;

    memcpy(
        &sEvoStructPtr->savedPalette,
        &gPlttBufferUnfaded[32],
        sizeof(sEvoStructPtr->savedPalette));

    SetGpuReg(0, 0x1F40);

    SetHBlankCallback(EvoDummyFunc);
    SetVBlankCallback(VBlankCB_EvolutionScene);
    m4aMPlayAllStop();
    SetMainCallback2(CB2_EvolutionSceneUpdate);
}

void CB2_EvolutionSceneLoadGraphics(void)
{
    struct EvolutionPokemonCompat *mon;
    u16 postEvoSpecies;
    u32 trainerId, personality;
    const struct EvolutionCompressedSpritePaletteCompat *pokePal;
    u8 id;
    u32 zero;

    mon = &gPlayerParty[gTasks[sEvoStructPtr->evoTaskId].data[10]];
    postEvoSpecies = gTasks[sEvoStructPtr->evoTaskId].data[2];
    trainerId = GetMonData(mon, 1);
    personality = GetMonData(mon, 0);

    SetHBlankCallback(0);
    SetVBlankCallback(0);
    zero = 0;
    CpuSet(&zero, (void *)0x06000000, 0x05006000);

    SetGpuReg(0x4C, 0);
    SetGpuReg(0x40, 0);
    SetGpuReg(0x44, 0);
    SetGpuReg(0x42, 0);
    SetGpuReg(0x46, 0);
    SetGpuReg(0x48, 0);
    SetGpuReg(0x4A, 0);

    ResetPaletteFade();

    gBattle_BG0_X = 0;
    gBattle_BG0_Y = 0;
    gBattle_BG1_X = 0;
    gBattle_BG1_Y = 0;
    gBattle_BG2_X = 0;
    gBattle_BG2_Y = 0;
    gBattle_BG3_X = 256;
    gBattle_BG3_Y = 0;

    gBattleEnvironment = 9;

    InitBattleBgsVideo();
    LoadBattleTextboxAndBackground();
    ResetSpriteData();
    FreeAllSpritePalettes();

    gReservedSpritePaletteCount = 4;

    DecompressPicFromTable_2(
        &gMonFrontPicTable[postEvoSpecies],
        gMonSpritesGfxPtr->sprites[2],
        postEvoSpecies);
    pokePal = GetMonSpritePalStructFromOtIdPersonality(postEvoSpecies, trainerId, personality);
    LoadCompressedPalette(pokePal->data, 0x120, 0x20);

    SetMultiuseSpriteTemplateToPokemon(postEvoSpecies, 3);
    gMultiuseSpriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
    sEvoStructPtr->postEvoSpriteId = id =
        CreateSprite(&gMultiuseSpriteTemplate, 120, 64, 30);

    gSprites[id].callback = SpriteCallbackDummy_2;
    gSprites[id].oam.paletteNum = 2;

    SetGpuReg(0, 0x1F40);

    SetHBlankCallback(EvoDummyFunc);
    SetVBlankCallback(VBlankCB_EvolutionScene);
    SetMainCallback2(CB2_EvolutionSceneUpdate);

    BeginNormalPaletteFade(-1, 0, 16, 0, 0);

    ShowBg(0);
    ShowBg(1);
    ShowBg(2);
    ShowBg(3);
}

struct EvolutionMainStateCompat
{
    u8 raw00[4];
    void (*callback2)(void);
    u8 raw08[0x24];
    u16 heldKeys;
    u16 newKeys;
    u8 raw30[0x408];
    u8 state;
};

extern struct EvolutionMainStateCompat gEvolutionMainState asm("gMain");

#define EVOLUTION_MAIN_STATE gEvolutionMainState.state

void CB2_TradeEvolutionSceneLoadGraphics(void)
{
    struct EvolutionPokemonCompat *mon;
    u16 postEvoSpecies;
    u32 trainerId, personality;
    const struct EvolutionCompressedSpritePaletteCompat *pokePal;
    u8 id;

    mon = &gPlayerParty[gTasks[sEvoStructPtr->evoTaskId].data[10]];
    postEvoSpecies = gTasks[sEvoStructPtr->evoTaskId].data[2];

    switch (EVOLUTION_MAIN_STATE)
    {
    case 0:
        SetGpuReg(0, 0);
        SetHBlankCallback(0);
        SetVBlankCallback(0);
        ResetSpriteData();
        FreeAllSpritePalettes();
        gReservedSpritePaletteCount = 4;
        gBattle_BG0_X = 0;
        gBattle_BG0_Y = 0;
        gBattle_BG1_X = 0;
        gBattle_BG1_Y = 0;
        gBattle_BG2_X = 0;
        gBattle_BG2_Y = 0;
        gBattle_BG3_X = 256;
        gBattle_BG3_Y = 0;
        EVOLUTION_MAIN_STATE++;
        break;
    case 1:
        ResetPaletteFade();
        SetHBlankCallback(EvoDummyFunc);
        SetVBlankCallback(VBlankCB_TradeEvolutionScene);
        EVOLUTION_MAIN_STATE++;
        break;
    case 2:
        LoadTradeAnimGfx();
        EVOLUTION_MAIN_STATE++;
        break;
    case 3:
        FillBgTilemapBufferRect(1, 0, 0, 0, 32, 32, 17);
        CopyBgTilemapBufferToVram(1);
        EVOLUTION_MAIN_STATE++;
        break;
    case 4:
        trainerId = GetMonData(mon, 1);
        personality = GetMonData(mon, 0);
        DecompressPicFromTable_2(
            &gMonFrontPicTable[postEvoSpecies],
            gMonSpritesGfxPtr->sprites[2],
            postEvoSpecies);
        pokePal = GetMonSpritePalStructFromOtIdPersonality(postEvoSpecies, trainerId, personality);
        LoadCompressedPalette(pokePal->data, 0x120, 0x20);
        EVOLUTION_MAIN_STATE++;
        break;
    case 5:
        SetMultiuseSpriteTemplateToPokemon(postEvoSpecies, 1);
        gMultiuseSpriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
        sEvoStructPtr->postEvoSpriteId = id =
            CreateSprite(&gMultiuseSpriteTemplate, 120, 64, 30);
        gSprites[id].callback = SpriteCallbackDummy_2;
        gSprites[id].oam.paletteNum = 2;
        EVOLUTION_MAIN_STATE++;
        LinkTradeDrawWindow();
        break;
    case 6:
        if (gWirelessCommType != 0)
        {
            LoadWirelessStatusIndicatorSpriteGfx();
            CreateWirelessStatusIndicatorSprite(0, 0);
        }
        BlendPalettes(-1, 16, 0);
        EVOLUTION_MAIN_STATE++;
        break;
    case 7:
        BeginNormalPaletteFade(-1, 0, 16, 0, 0);
        InitTradeSequenceBgGpuRegs();
        ShowBg(0);
        ShowBg(1);
        SetMainCallback2(CB2_TradeEvolutionSceneUpdate);
        SetGpuReg(0, 0x1340);
        break;
    }
}

void TradeEvolutionScene(struct EvolutionPokemonCompat *mon, u16 postEvoSpecies, u8 preEvoSpriteId, u8 partyId)
{
    u8 name[20];
    u16 currSpecies;
    u32 personality;
    u32 trainerId;
    const struct EvolutionCompressedSpritePaletteCompat *pokePal;
    u8 id;

    GetMonData(mon, 2, name);
    StringCopy10(gStringVar1, name);
    StringCopy(gStringVar2, gSpeciesNames[postEvoSpecies]);

    sAffineAnimPaused = TRUE;

    currSpecies = GetMonData(mon, 11);
    personality = GetMonData(mon, 0);
    trainerId = GetMonData(mon, 1);

    sEvoStructPtr = AllocZeroed(sizeof(struct EvoInfoCompat));
    sEvoStructPtr->preEvoSpriteId = preEvoSpriteId;

    DecompressPicFromTable_2(
        &gMonFrontPicTable[postEvoSpecies],
        gMonSpritesGfxPtr->sprites[0],
        postEvoSpecies);
    pokePal = GetMonSpritePalStructFromOtIdPersonality(postEvoSpecies, trainerId, personality);
    LoadCompressedPalette(pokePal->data, 0x120, 0x20);

    SetMultiuseSpriteTemplateToPokemon(postEvoSpecies, 1);
    gMultiuseSpriteTemplate.affineAnims = gDummySpriteAffineAnimTable;
    sEvoStructPtr->postEvoSpriteId = id =
        CreateSprite(&gMultiuseSpriteTemplate, 120, 64, 30);

    gSprites[id].callback = SpriteCallbackDummy_2;
    gSprites[id].oam.paletteNum = 2;
    gSprites[id].invisible = TRUE;

    LoadEvoSparkleSpriteAndPal();

    sEvoStructPtr->evoTaskId = id = CreateTask(Task_TradeEvolutionScene, 0);
    gTasks[id].data[0] = 0;
    gTasks[id].data[1] = currSpecies;
    gTasks[id].data[2] = postEvoSpecies;
    gTasks[id].data[4] = 1;
    gTasks[id].data[9] = 0;
    gTasks[id].data[10] = partyId;

    gBattle_BG0_X = 0;
    gBattle_BG0_Y = 0;
    gBattle_BG1_X = 0;
    gBattle_BG1_Y = 0;
    gBattle_BG2_X = 0;
    gBattle_BG2_Y = 0;
    gBattle_BG3_X = 256;
    gBattle_BG3_Y = 0;

    gTextFlags |= 2;

    SetVBlankCallback(VBlankCB_TradeEvolutionScene);
    SetMainCallback2(CB2_TradeEvolutionSceneUpdate);
}

void CB2_EvolutionSceneUpdate(void)
{
    AnimateSprites();
    BuildOamBuffer();
    RunTextPrinters();
    UpdatePaletteFade();
    RunTasks();
}

void CB2_TradeEvolutionSceneUpdate(void)
{
    AnimateSprites();
    BuildOamBuffer();
    RunTextPrinters();
    UpdatePaletteFade();
    RunTasks();
}

void CreateShedinja(u16 preEvoSpecies, struct EvolutionPokemonCompat *mon)
{
    u32 data = 0;
    s32 i;

    if (gEvolutionTable_None[preEvoSpecies][0].method == 13
     && gPlayerPartyCount < 6)
    {
        CopyMon(&gPlayerParty[gPlayerPartyCount], mon, sizeof(struct EvolutionPokemonCompat));

        SetMonData(
            &gPlayerParty[gPlayerPartyCount],
            11,
            &gEvolutionTable_None[preEvoSpecies][1].targetSpecies);
        SetMonData(
            &gPlayerParty[gPlayerPartyCount],
            2,
            gSpeciesNames[gEvolutionTable_None[preEvoSpecies][1].targetSpecies]);

        SetMonData(&gPlayerParty[gPlayerPartyCount], 12, &data);
        SetMonData(&gPlayerParty[gPlayerPartyCount], 8, &data);
        SetMonData(&gPlayerParty[gPlayerPartyCount], 10, &data);

        for (i = 0x32; i <= 0x36; i++)
            SetMonData(&gPlayerParty[gPlayerPartyCount], i, &data);

        for (i = 0x43; i <= 0x4F; i++)
            SetMonData(&gPlayerParty[gPlayerPartyCount], i, &data);

        SetMonData(&gPlayerParty[gPlayerPartyCount], 0x37, &data);

        data = 0xFF;
        SetMonData(&gPlayerParty[gPlayerPartyCount], 0x40, &data);

        CalculateMonStats(&gPlayerParty[gPlayerPartyCount]);
        CalculatePlayerPartyCount();

        GetSetPokedexFlag(
            HoennToNationalOrder(gEvolutionTable_None[preEvoSpecies][1].targetSpecies),
            2);
        GetSetPokedexFlag(
            HoennToNationalOrder(gEvolutionTable_None[preEvoSpecies][1].targetSpecies),
            3);
    }
}

#define EVO_TASK_STATE data[0]
#define EVO_TASK_PRE_SPECIES data[1]
#define EVO_TASK_POST_SPECIES data[2]
#define EVO_TASK_BITS data[3]
#define EVO_TASK_LEARNS_FIRST_MOVE data[4]
#define EVO_TASK_LEARN_MOVE_STATE data[6]
#define EVO_TASK_LEARN_MOVE_YES_STATE data[7]
#define EVO_TASK_LEARN_MOVE_NO_STATE data[8]
#define EVO_TASK_WAS_STOPPED data[9]
#define EVO_TASK_PARTY_ID data[10]

void Task_EvolutionScene(u8 taskId)
{
    u32 var;
    struct EvolutionPokemonCompat *mon =
        &gPlayerParty[gTasks[taskId].EVO_TASK_PARTY_ID];

    if (EVOLUTION_MAIN_STATE || 1)
    {
        /* Keep the gMain alias live while using the audited held/new key fields. */
    }

    if (gEvolutionMainState.heldKeys == 2
     && gTasks[taskId].EVO_TASK_STATE == 8
     && gTasks[gBattleCommunication[2]].isActive
     && (gTasks[taskId].EVO_TASK_BITS & 1))
    {
        gTasks[taskId].EVO_TASK_STATE = 17;
        gTasks[gBattleCommunication[2]].data[8] = 1;
        StopBgAnimation();
        return;
    }

    switch (gTasks[taskId].EVO_TASK_STATE)
    {
    case 0:
        BeginNormalPaletteFade(-1, 0, 0x10, 0, 0);
        gSprites[sEvoStructPtr->preEvoSpriteId].invisible = FALSE;
        gTasks[taskId].EVO_TASK_STATE++;
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        break;
    case 1:
        if (!(gEvolutionPaletteFade.flags & 0x80))
        {
            StringExpandPlaceholders(gStringVar4, gText_PkmnIsEvolving);
            BattleMessage_BattlePutTextOnWindow(gStringVar4, 0);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 2:
        if (!IsTextPrinterActive(0))
        {
            EvoScene_DoMonAnimation(sEvoStructPtr->preEvoSpriteId, gTasks[taskId].EVO_TASK_PRE_SPECIES);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 3:
        if (EvoScene_IsMonAnimFinished(sEvoStructPtr->preEvoSpriteId))
        {
            PlaySE(0x178);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 4:
        if (!IsSEPlaying())
        {
            PlayNewMapMusic(0x179);
            gTasks[taskId].EVO_TASK_STATE++;
            BeginNormalPaletteFade(0x1C, 4, 0, 0x10, 0);
        }
        break;
    case 5:
        if (!(gEvolutionPaletteFade.flags & 0x80))
        {
            InitMovingBackgroundTask(0);
            gBattleCommunication[2] = LaunchTask_PreEvoSparklesSet1(0x11);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 6:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            gTasks[taskId].EVO_TASK_STATE++;
            sEvoStructPtr->delayTimer = 1;
            gBattleCommunication[2] = LaunchTask_PostEvoSparklesSet1();
        }
        break;
    case 7:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            gBattleCommunication[2] =
                CycleEvolutionMonSprite(sEvoStructPtr->preEvoSpriteId,
                                        sEvoStructPtr->postEvoSpriteId);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 8:
        if (--sEvoStructPtr->delayTimer == 0)
        {
            sEvoStructPtr->delayTimer = 3;
            if (!gTasks[gBattleCommunication[2]].isActive)
                gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 9:
        gBattleCommunication[2] = LaunchTask_PreEvoSparklesSet2();
        gTasks[taskId].EVO_TASK_STATE++;
        break;
    case 10:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            gBattleCommunication[2] =
                LaunchTask_PostEvoSparklesSet2AndFlash(gTasks[taskId].EVO_TASK_POST_SPECIES);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 11:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            PlaySE(0x21);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 12:
        if (IsSEPlaying())
        {
            m4aMPlayAllStop();
            memcpy(&gPlttBufferUnfaded[0x20], &sEvoStructPtr->savedPalette[0], 0x60);
            RestoreBgAfterAnim();
            BeginNormalPaletteFade(0x1C, 0, 0x10, 0, 0);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 13:
        if (!(gEvolutionPaletteFade.flags & 0x80))
        {
            EvoScene_DoMonAnimation(sEvoStructPtr->postEvoSpriteId,
                                    gTasks[taskId].EVO_TASK_POST_SPECIES);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 14:
        if (IsCryFinished())
        {
            StringExpandPlaceholders(gStringVar4, gText_CongratsPkmnEvolved);
            BattleMessage_BattlePutTextOnWindow(gStringVar4, 0);
            PlayBGM(0x173);
            gTasks[taskId].EVO_TASK_STATE++;
            SetMonData(mon, 11, &gTasks[taskId].EVO_TASK_POST_SPECIES);
            CalculateMonStats(mon);
            EvolutionRenameMonIfDefaultNickname(
                mon, gTasks[taskId].EVO_TASK_PRE_SPECIES, gTasks[taskId].EVO_TASK_POST_SPECIES);
            GetSetPokedexFlag(HoennToNationalOrder(gTasks[taskId].EVO_TASK_POST_SPECIES), 2);
            GetSetPokedexFlag(HoennToNationalOrder(gTasks[taskId].EVO_TASK_POST_SPECIES), 3);
            IncrementGameStat(0xE);
        }
        break;
    case 15:
        if (!IsTextPrinterActive(0))
        {
            var = MonTryLearningNewMove(mon, gTasks[taskId].EVO_TASK_LEARNS_FIRST_MOVE);
            if (var != 0 && !gTasks[taskId].EVO_TASK_WAS_STOPPED)
            {
                u8 nickname[20];

                if (!(gTasks[taskId].EVO_TASK_BITS & 0x80))
                {
                    StopMapMusic();
                    Overworld_PlaySpecialMapMusic();
                }

                gTasks[taskId].EVO_TASK_BITS |= 0x80;
                gTasks[taskId].EVO_TASK_LEARNS_FIRST_MOVE = 0;
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE = 0;
                GetMonData(mon, 2, nickname);
                StringCopy10(gBattleTextBuff1, nickname);

                if (var == 0xFFFF)
                    gTasks[taskId].EVO_TASK_STATE = 22;
                else if (var == 0xFFFE)
                    break;
                else
                    gTasks[taskId].EVO_TASK_STATE = 20;
            }
            else
            {
                BeginNormalPaletteFade(-1, 0, 0, 0x10, 0);
                gTasks[taskId].EVO_TASK_STATE++;
            }
        }
        break;
    case 16:
        if (!(gEvolutionPaletteFade.flags & 0x80))
        {
            if (!(gTasks[taskId].EVO_TASK_BITS & 0x80))
            {
                StopMapMusic();
                Overworld_PlaySpecialMapMusic();
            }
            if (!gTasks[taskId].EVO_TASK_WAS_STOPPED)
                CreateShedinja(gTasks[taskId].EVO_TASK_PRE_SPECIES, mon);

            DestroyTask(taskId);
            FreeMonSpritesGfx();
            Free(sEvoStructPtr);
            sEvoStructPtr = 0;
            FreeAllWindowBuffers();
            SetMainCallback2(sSaveAndFrontendWork2);
        }
        break;
    case 17:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            m4aMPlayAllStop();
            BeginNormalPaletteFade(0x6001C, 0, 0x10, 0, 0x7FFF);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 18:
        if (!(gEvolutionPaletteFade.flags & 0x80))
        {
            EvoScene_DoMonAnimation(sEvoStructPtr->preEvoSpriteId,
                                    gTasks[taskId].EVO_TASK_PRE_SPECIES);
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 19:
        if (EvoScene_IsMonAnimFinished(sEvoStructPtr->preEvoSpriteId))
        {
            if (gTasks[taskId].EVO_TASK_WAS_STOPPED)
                StringExpandPlaceholders(gStringVar4, gText_EvolutionQuestionPause);
            else
                StringExpandPlaceholders(gStringVar4, gText_EvolutionStoppedMessage);

            BattleMessage_BattlePutTextOnWindow(gStringVar4, 0);
            gTasks[taskId].EVO_TASK_WAS_STOPPED = 1;
            gTasks[taskId].EVO_TASK_STATE = 15;
        }
        break;
    case 20:
        if (!IsTextPrinterActive(0) && !IsSEPlaying())
        {
            BufferMoveToLearnIntoBattleTextBuff2();
            PlayFanfare(0x16F);
            TryGetStatusString(gBattleStringsTable[3]);
            BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
            gTasks[taskId].EVO_TASK_LEARNS_FIRST_MOVE = 0x40;
            gTasks[taskId].EVO_TASK_STATE++;
        }
        break;
    case 21:
        if (!IsTextPrinterActive(0)
         && !IsSEPlaying()
         && --gTasks[taskId].EVO_TASK_LEARNS_FIRST_MOVE == 0)
            gTasks[taskId].EVO_TASK_STATE = 15;
        break;
    case 22:
        switch (gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE)
        {
        case 0:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                BufferMoveToLearnIntoBattleTextBuff2();
                TryGetStatusString(gBattleStringsTable[4]);
                BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 1:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[5]);
                BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 2:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[6]);
                BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
                gTasks[taskId].EVO_TASK_LEARN_MOVE_YES_STATE = 5;
                gTasks[taskId].EVO_TASK_LEARN_MOVE_NO_STATE = 10;
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
            }
        case 3:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                HandleBattleWindow(0x18, 8, 0x1D, 0xD, 0);
                BattleMessage_BattlePutTextOnWindow(gText_BattleYesNoChoice, 12);
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
                gBattleCommunication[1] = 0;
                BattleCreateYesNoCursorAt(0);
            }
            break;
        case 4:
            if ((gEvolutionMainState.newKeys & 0x40) && gBattleCommunication[1] != 0)
            {
                PlaySE(5);
                BattleDestroyYesNoCursorAt(gBattleCommunication[1]);
                gBattleCommunication[1] = 0;
                BattleCreateYesNoCursorAt(0);
            }
            if ((gEvolutionMainState.newKeys & 0x80) && gBattleCommunication[1] == 0)
            {
                PlaySE(5);
                BattleDestroyYesNoCursorAt(gBattleCommunication[1]);
                gBattleCommunication[1] = 1;
                BattleCreateYesNoCursorAt(1);
            }
            if (gEvolutionMainState.newKeys & 1)
            {
                HandleBattleWindow(0x18, 8, 0x1D, 0xD, 1);
                PlaySE(5);
                if (gBattleCommunication[1] != 0)
                {
                    gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE =
                        gTasks[taskId].EVO_TASK_LEARN_MOVE_NO_STATE;
                }
                else
                {
                    gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE =
                        gTasks[taskId].EVO_TASK_LEARN_MOVE_YES_STATE;
                    if (gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE == 5)
                        BeginNormalPaletteFade(-1, 0, 0, 0x10, 0);
                }
            }
            if (gEvolutionMainState.newKeys & 2)
            {
                HandleBattleWindow(0x18, 8, 0x1D, 0xD, 1);
                PlaySE(5);
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE =
                    gTasks[taskId].EVO_TASK_LEARN_MOVE_NO_STATE;
            }
            break;
        case 5:
            if (!(gEvolutionPaletteFade.flags & 0x80))
            {
                FreeAllWindowBuffers();
                ShowSelectMovePokemonSummaryScreen(
                    gPlayerParty,
                    gTasks[taskId].EVO_TASK_PARTY_ID,
                    gPlayerPartyCount - 1,
                    CB2_EvolutionSceneLoadGraphics,
                    gMoveToLearn);
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 6:
            if (!(gEvolutionPaletteFade.flags & 0x80)
             && gEvolutionMainState.callback2 == CB2_EvolutionSceneUpdate)
            {
                var = GetMoveSlotToReplace();
                if (var == 4)
                {
                    gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE = 10;
                }
                else
                {
                    u16 move = GetMonData(mon, var + 13);

                    if (IsHMMove2(move))
                    {
                        TryGetStatusString(gBattleStringsTable[0x133]);
                        BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
                        gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE = 12;
                    }
                    else
                    {
                        gBattleTextBuff2[0] = 0xFD;
                        gBattleTextBuff2[1] = 2;
                        gBattleTextBuff2[2] = move & 0xFF;
                        gBattleTextBuff2[3] = (move & 0xFF00) >> 8;
                        gBattleTextBuff2[4] = 0xFF;
                        RemoveMonPPBonus(mon, var);
                        SetMonMoveSlot(mon, gMoveToLearn, var);
                        gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
                    }
                }
            }
            break;
        case 7:
            TryGetStatusString(gBattleStringsTable[0xCF]);
            BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
            gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
            break;
        case 8:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[7]);
                BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 9:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[0xD0]);
                BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
                gTasks[taskId].EVO_TASK_STATE = 20;
            }
            break;
        case 10:
            TryGetStatusString(gBattleStringsTable[8]);
            BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
            gTasks[taskId].EVO_TASK_LEARN_MOVE_YES_STATE = 11;
            gTasks[taskId].EVO_TASK_LEARN_MOVE_NO_STATE = 0;
            gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE = 3;
            break;
        case 11:
            TryGetStatusString(gBattleStringsTable[9]);
            BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
            gTasks[taskId].EVO_TASK_STATE = 15;
            break;
        case 12:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
                gTasks[taskId].EVO_TASK_LEARN_MOVE_STATE = 5;
            break;
        }
        break;
    }
}

#undef EVO_TASK_STATE
#undef EVO_TASK_PRE_SPECIES
#undef EVO_TASK_POST_SPECIES
#undef EVO_TASK_BITS
#undef EVO_TASK_LEARNS_FIRST_MOVE
#undef EVO_TASK_LEARN_MOVE_STATE
#undef EVO_TASK_LEARN_MOVE_YES_STATE
#undef EVO_TASK_LEARN_MOVE_NO_STATE
#undef EVO_TASK_WAS_STOPPED
#undef EVO_TASK_PARTY_ID


#define TRADE_EVO_TASK_STATE data[0]
#define TRADE_EVO_TASK_PRE_SPECIES data[1]
#define TRADE_EVO_TASK_POST_SPECIES data[2]
#define TRADE_EVO_TASK_BITS data[3]
#define TRADE_EVO_TASK_LEARNS_FIRST_MOVE data[4]
#define TRADE_EVO_TASK_LEARN_MOVE_STATE data[6]
#define TRADE_EVO_TASK_LEARN_MOVE_YES_STATE data[7]
#define TRADE_EVO_TASK_LEARN_MOVE_NO_STATE data[8]
#define TRADE_EVO_TASK_WAS_STOPPED data[9]
#define TRADE_EVO_TASK_PARTY_ID data[10]

struct EvolutionTradeTextFlagsCompat
{
    u8 flag0:1;
    u8 useAlternateDownArrow:1;
    u8 rest:6;
};
extern struct EvolutionTradeTextFlagsCompat gEvolutionTradeTextFlags asm("gTextFlags");

void Task_TradeEvolutionScene(u8 taskId)
{
    u32 var = 0;
    struct EvolutionPokemonCompat *mon =
        &gPlayerParty[gTasks[taskId].TRADE_EVO_TASK_PARTY_ID];

    switch (gTasks[taskId].TRADE_EVO_TASK_STATE)
    {
    case 0:
        StringExpandPlaceholders(gStringVar4, gText_PkmnIsEvolving);
        DrawTextOnTradeWindow(0, gStringVar4, 1);
        gTasks[taskId].TRADE_EVO_TASK_STATE++;
        break;
    case 1:
        if (!IsTextPrinterActive(0))
        {
            PlayCry1(gTasks[taskId].TRADE_EVO_TASK_PRE_SPECIES, 0);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 2:
        if (IsCryFinished())
        {
            m4aSongNumStop(0x179);
            PlaySE(0x178);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 3:
        if (!IsSEPlaying())
        {
            PlayBGM(0x179);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
            BeginNormalPaletteFade(0x1C, 4, 0, 0x10, 0);
        }
        break;
    case 4:
        if (!(gEvolutionPaletteFade.flags & 0x80))
        {
            InitMovingBackgroundTask(1);
            var = gSprites[sEvoStructPtr->preEvoSpriteId].oam.paletteNum + 0x10;
            gBattleCommunication[2] = LaunchTask_PreEvoSparklesSet1(var);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
            SetGpuReg(0xE, 0x603);
        }
        break;
    case 5:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
            sEvoStructPtr->delayTimer = 1;
            gBattleCommunication[2] = LaunchTask_PostEvoSparklesSet1();
        }
        break;
    case 6:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            gBattleCommunication[2] =
                CycleEvolutionMonSprite(sEvoStructPtr->preEvoSpriteId,
                                        sEvoStructPtr->postEvoSpriteId);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 7:
        if (--sEvoStructPtr->delayTimer == 0)
        {
            sEvoStructPtr->delayTimer = 3;
            if (!gTasks[gBattleCommunication[2]].isActive)
                gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 8:
        gBattleCommunication[2] = LaunchTask_PreEvoSparklesSet2();
        gTasks[taskId].TRADE_EVO_TASK_STATE++;
        break;
    case 9:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            gBattleCommunication[2] =
                LaunchTask_PostEvoSparklesSet2AndFlash_Trade(
                    gTasks[taskId].TRADE_EVO_TASK_POST_SPECIES);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 10:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            PlaySE(0x21);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 11:
        if (IsSEPlaying())
        {
            EvoScene_DoMonAnimation(
                sEvoStructPtr->postEvoSpriteId,
                gTasks[taskId].TRADE_EVO_TASK_POST_SPECIES);
            memcpy(&gPlttBufferUnfaded[0x20], sEvoStructPtr->savedPalette, 0x60);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 12:
        if (IsCryFinished())
        {
            StringExpandPlaceholders(gStringVar4, gText_CongratsPkmnEvolved);
            DrawTextOnTradeWindow(0, gStringVar4, 1);
            PlayFanfare(0x173);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
            SetMonData(mon, 11, &gTasks[taskId].TRADE_EVO_TASK_POST_SPECIES);
            CalculateMonStats(mon);
            EvolutionRenameMonIfDefaultNickname(
                mon,
                gTasks[taskId].TRADE_EVO_TASK_PRE_SPECIES,
                gTasks[taskId].TRADE_EVO_TASK_POST_SPECIES);
            GetSetPokedexFlag(
                HoennToNationalOrder(gTasks[taskId].TRADE_EVO_TASK_POST_SPECIES), 2);
            GetSetPokedexFlag(
                HoennToNationalOrder(gTasks[taskId].TRADE_EVO_TASK_POST_SPECIES), 3);
            IncrementGameStat(0xE);
        }
        break;
    case 13:
        if (!IsTextPrinterActive(0) && IsFanfareTaskInactive() == 1)
        {
            var = MonTryLearningNewMove(
                mon, gTasks[taskId].TRADE_EVO_TASK_LEARNS_FIRST_MOVE);
            if (var != 0 && !gTasks[taskId].TRADE_EVO_TASK_WAS_STOPPED)
            {
                u8 nickname[20];

                gTasks[taskId].TRADE_EVO_TASK_BITS |= 0x80;
                gTasks[taskId].TRADE_EVO_TASK_LEARNS_FIRST_MOVE = 0;
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE = 0;
                GetMonData(mon, 2, nickname);
                StringCopy10(gBattleTextBuff1, nickname);

                if (var == 0xFFFF)
                    gTasks[taskId].TRADE_EVO_TASK_STATE = 20;
                else if (var == 0xFFFE)
                    break;
                else
                    gTasks[taskId].TRADE_EVO_TASK_STATE = 18;
            }
            else
            {
                PlayBGM(0x179);
                DrawTextOnTradeWindow(
                    0, sText_CommunicationStandby_Copy_BerryBlender, 1);
                gTasks[taskId].TRADE_EVO_TASK_STATE++;
            }
        }
        break;
    case 14:
        if (!IsTextPrinterActive(0))
        {
            DestroyTask(taskId);
            Free(sEvoStructPtr);
            sEvoStructPtr = 0;
            gEvolutionTradeTextFlags.useAlternateDownArrow = 0;
            SetMainCallback2(sSaveAndFrontendWork2);
        }
        break;
    case 15:
        if (!gTasks[gBattleCommunication[2]].isActive)
        {
            m4aMPlayAllStop();
            BeginNormalPaletteFade(
                (1 << (gSprites[sEvoStructPtr->preEvoSpriteId].oam.paletteNum + 0x10))
                    | 0x4001C,
                0, 0x10, 0, 0x7FFF);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 16:
        if (!(gEvolutionPaletteFade.flags & 0x80))
        {
            EvoScene_DoMonAnimation(
                sEvoStructPtr->preEvoSpriteId,
                gTasks[taskId].TRADE_EVO_TASK_PRE_SPECIES);
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 17:
        if (EvoScene_IsMonAnimFinished(sEvoStructPtr->preEvoSpriteId))
        {
            StringExpandPlaceholders(gStringVar4, gText_EvolutionQuestionPause);
            DrawTextOnTradeWindow(0, gStringVar4, 1);
            gTasks[taskId].TRADE_EVO_TASK_WAS_STOPPED = 1;
            gTasks[taskId].TRADE_EVO_TASK_STATE = 13;
        }
        break;
    case 18:
        if (!IsTextPrinterActive(0) && !IsSEPlaying())
        {
            BufferMoveToLearnIntoBattleTextBuff2();
            PlayFanfare(0x16F);
            TryGetStatusString(gBattleStringsTable[3]);
            DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
            gTasks[taskId].TRADE_EVO_TASK_LEARNS_FIRST_MOVE = 0x40;
            gTasks[taskId].TRADE_EVO_TASK_STATE++;
        }
        break;
    case 19:
        if (!IsTextPrinterActive(0)
         && IsFanfareTaskInactive() == 1
         && --gTasks[taskId].TRADE_EVO_TASK_LEARNS_FIRST_MOVE == 0)
            gTasks[taskId].TRADE_EVO_TASK_STATE = 13;
        break;
    case 20:
        switch (gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE)
        {
        case 0:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                BufferMoveToLearnIntoBattleTextBuff2();
                TryGetStatusString(gBattleStringsTable[4]);
                DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 1:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[5]);
                DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 2:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[6]);
                DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_YES_STATE = 5;
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_NO_STATE = 9;
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE++;
            }
        case 3:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                LoadUserWindowBorderGfx(0, 0xA8, 0xE0);
                CreateYesNoMenu(
                    gEvolutionSceneWindowTemplate, 1, 2, 2, 0xA8, 0xE, 0);
                gBattleCommunication[1] = 0;
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE++;
                gBattleCommunication[1] = 0;
            }
            break;
        case 4:
            switch (Menu_ProcessInputNoWrapClearOnChoose())
            {
            case 0:
                gBattleCommunication[1] = 0;
                TryGetStatusString(gBattleStringsTable[0x124]);
                DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE =
                    gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_YES_STATE;
                if (gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE == 5)
                    BeginNormalPaletteFade(-1, 0, 0, 0x10, 0);
                break;
            case 1:
            case -1:
                gBattleCommunication[1] = 1;
                TryGetStatusString(gBattleStringsTable[0x124]);
                DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE =
                    gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_NO_STATE;
                break;
            }
            break;
        case 5:
            if (!(gEvolutionPaletteFade.flags & 0x80))
            {
                if (gWirelessCommType)
                    DestroyWirelessStatusIndicatorSprite();

                Free(GetBgTilemapBuffer(3));
                Free(GetBgTilemapBuffer(1));
                Free(GetBgTilemapBuffer(0));
                FreeAllWindowBuffers();

                ShowSelectMovePokemonSummaryScreen(
                    gPlayerParty,
                    gTasks[taskId].TRADE_EVO_TASK_PARTY_ID,
                    gPlayerPartyCount - 1,
                    CB2_TradeEvolutionSceneLoadGraphics,
                    gMoveToLearn);
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 6:
            if (!(gEvolutionPaletteFade.flags & 0x80)
             && gEvolutionMainState.callback2 == CB2_TradeEvolutionSceneUpdate)
            {
                var = GetMoveSlotToReplace();
                if (var == 4)
                {
                    gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE = 9;
                }
                else
                {
                    u16 move = GetMonData(mon, var + 13);

                    if (IsHMMove2(move))
                    {
                        TryGetStatusString(gBattleStringsTable[0x133]);
                        DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                        gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE = 11;
                    }
                    else
                    {
                        gBattleTextBuff2[0] = 0xFD;
                        gBattleTextBuff2[1] = 2;
                        gBattleTextBuff2[2] = move & 0xFF;
                        gBattleTextBuff2[3] = (move & 0xFF00) >> 8;
                        gBattleTextBuff2[4] = 0xFF;
                        RemoveMonPPBonus(mon, var);
                        SetMonMoveSlot(mon, gMoveToLearn, var);
                        TryGetStatusString(gBattleStringsTable[0xCF]);
                        DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                        gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE++;
                    }
                }
            }
            break;
        case 7:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[7]);
                DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE++;
            }
            break;
        case 8:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
            {
                TryGetStatusString(gBattleStringsTable[0xD0]);
                DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
                gTasks[taskId].TRADE_EVO_TASK_STATE = 18;
            }
            break;
        case 9:
            TryGetStatusString(gBattleStringsTable[8]);
            DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
            gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_YES_STATE = 10;
            gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_NO_STATE = 0;
            gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE = 3;
            break;
        case 10:
            TryGetStatusString(gBattleStringsTable[9]);
            DrawTextOnTradeWindow(0, gDisplayedStringBattle, 1);
            gTasks[taskId].TRADE_EVO_TASK_STATE = 13;
            break;
        case 11:
            if (!IsTextPrinterActive(0) && !IsSEPlaying())
                gTasks[taskId].TRADE_EVO_TASK_LEARN_MOVE_STATE = 5;
            break;
        }
        break;
    }
}

#undef TRADE_EVO_TASK_STATE
#undef TRADE_EVO_TASK_PRE_SPECIES
#undef TRADE_EVO_TASK_POST_SPECIES
#undef TRADE_EVO_TASK_BITS
#undef TRADE_EVO_TASK_LEARNS_FIRST_MOVE
#undef TRADE_EVO_TASK_LEARN_MOVE_STATE
#undef TRADE_EVO_TASK_LEARN_MOVE_YES_STATE
#undef TRADE_EVO_TASK_LEARN_MOVE_NO_STATE
#undef TRADE_EVO_TASK_WAS_STOPPED
#undef TRADE_EVO_TASK_PARTY_ID


void EvoDummyFunc(void)
{
}

void VBlankCB_EvolutionScene(void)
{
    SetGpuReg(0x10, gBattle_BG0_X);
    SetGpuReg(0x12, gBattle_BG0_Y);
    SetGpuReg(0x14, gBattle_BG1_X);
    SetGpuReg(0x16, gBattle_BG1_Y);
    SetGpuReg(0x18, gBattle_BG2_X);
    SetGpuReg(0x1A, gBattle_BG2_Y);
    SetGpuReg(0x1C, gBattle_BG3_X);
    SetGpuReg(0x1E, gBattle_BG3_Y);
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ScanlineEffect_InitHBlankDmaTransfer();
}

void VBlankCB_TradeEvolutionScene(void)
{
    SetGpuReg(0x10, gBattle_BG0_X);
    SetGpuReg(0x12, gBattle_BG0_Y);
    SetGpuReg(0x14, gBattle_BG1_X);
    SetGpuReg(0x16, gBattle_BG1_Y);
    SetGpuReg(0x18, gBattle_BG2_X);
    SetGpuReg(0x1A, gBattle_BG2_Y);
    SetGpuReg(0x1C, gBattle_BG3_X);
    SetGpuReg(0x1E, gBattle_BG3_Y);
    LoadOam();
    ProcessSpriteCopyRequests();
    TransferPlttBuffer();
    ScanlineEffect_InitHBlankDmaTransfer();
}

void Task_UpdateBgPalette(u8 taskId)
{
    struct EvolutionBgTaskWork1Compat *task = &sTaskWork1[taskId];

    if (task->data[6] == 0)
    {
        if (task->data[5]++ > 19)
        {
            if (task->data[0]++ > sBgAnim_PaletteControl[task->data[2]][3])
            {
                if (sBgAnim_PaletteControl[task->data[2]][1] == task->data[1])
                {
                    task->data[3]++;
                    if (task->data[3] == sBgAnim_PaletteControl[task->data[2]][2])
                    {
                        task->data[3] = 0;
                        task->data[2]++;
                    }
                    task->data[1] = sBgAnim_PaletteControl[task->data[2]][0];
                }
                else
                {
                    LoadPalette(sBgAnimPal + task->data[1] * 16, 0xA0, 0x20);
                    task->data[0] = 0;
                    task->data[1]++;
                }
            }

            if (task->data[2] == 4)
                DestroyTask(taskId);
        }
    }
}

void CreateBgAnimTask(u8 useBg1)
{
    u8 taskId = CreateTask(Task_AnimateBg, 7);

    if (useBg1 == 0)
        gTasks[taskId].data[2] = 0;
    else
        gTasks[taskId].data[2] = 1;
}

void Task_AnimateBg(u8 taskId)
{
    u16 *outer_X, *outer_Y;
    u16 *inner_X = &gBattle_BG1_X;
    u16 *inner_Y = &gBattle_BG1_Y;

    if (!gTasks[taskId].data[2])
    {
        outer_X = &gBattle_BG2_X;
        outer_Y = &gBattle_BG2_Y;
    }
    else
    {
        outer_X = &gBattle_BG3_X;
        outer_Y = &gBattle_BG3_Y;
    }

    gTasks[taskId].data[0] = (gTasks[taskId].data[0] + 5) & 0xFF;
    gTasks[taskId].data[1] = (gTasks[taskId].data[0] + 0x80) & 0xFF;
    *inner_X = Cos(gTasks[taskId].data[0], 4) + 8;
    *inner_Y = Sin(gTasks[taskId].data[0], 4) + 16;
    *outer_X = Cos(gTasks[taskId].data[1], 4) + 8;
    *outer_Y = Sin(gTasks[taskId].data[1], 4) + 16;

    if (!FuncIsActiveTask(Task_UpdateBgPalette))
    {
        DestroyTask(taskId);
        *inner_X = 0;
        *inner_Y = 0;
        *outer_X = 0x100;
        *outer_Y = 0;
    }
}

void InitMovingBgValues(u16 *dest)
{
    int i;
    int j;

    for (i = 0; i < 50; i++)
    {
        for (j = 0; j < 16; j++)
            dest[i * 16 + j] = sBgAnim_Pal[sBgAnim_PalIndexes[i][j]];
    }
}

void InitMovingBackgroundTask(u8 isLink)
{
    u8 innerBg;
    u8 outerBg;

    sBgAnimPal = AllocZeroed(0x640);
    InitMovingBgValues(sBgAnimPal);

    if (!isLink)
    {
        innerBg = 1;
        outerBg = 2;
    }
    else
    {
        innerBg = 1;
        outerBg = 3;
    }

    LoadPalette(sBgAnim_Intro_Pal, 0xA0, 0x20);
    DecompressAndLoadBgGfxUsingHeap(1, sBgAnim_Gfx, 0, 0, 0);
    CopyToBgTilemapBuffer(1, sBgAnim_Inner_Tilemap, 0, 0);
    CopyToBgTilemapBuffer(outerBg, sBgAnim_Outer_Tilemap, 0, 0);
    CopyBgTilemapBufferToVram(1);
    CopyBgTilemapBufferToVram(outerBg);

    if (isLink == 0)
    {
        SetGpuReg(0x50, 0x442);
        SetGpuReg(0x52, 0x808);
        SetGpuReg(0, 0x1740);
        SetBgAttribute(innerBg, 7, 2);
        SetBgAttribute(outerBg, 7, 2);
        ShowBg(1);
        ShowBg(2);
    }
    else
    {
        SetGpuReg(0x50, 0x842);
        SetGpuReg(0x52, 0x808);
        SetGpuReg(0, 0x1B40);
    }

    CreateTask(Task_UpdateBgPalette, 5);
    CreateBgAnimTask(isLink);
}

void PauseBgPaletteAnim(void)
{
    u8 taskId = FindTaskIdByFunc(Task_UpdateBgPalette);

    if (taskId != 0xFF)
        gTasks[taskId].data[6] = 1;

    FillPalette(0, 0xA0, 0x20);
}

void StopBgAnimation(void)
{
    u8 taskId = FindTaskIdByFunc(Task_UpdateBgPalette);

    if (taskId != 0xFF)
        DestroyTask(taskId);

    taskId = FindTaskIdByFunc(Task_AnimateBg);
    if (taskId != 0xFF)
        DestroyTask(taskId);

    FillPalette(0, 0xA0, 0x20);
    RestoreBgAfterAnim();
}

void RestoreBgAfterAnim(void)
{
    SetGpuReg(0x50, 0);
    gBattle_BG1_X = 0;
    gBattle_BG1_Y = 0;
    gBattle_BG2_X = 0;
    SetBgAttribute(1, 7, GetBattleBgTemplateData(1, 5));
    SetBgAttribute(2, 7, GetBattleBgTemplateData(2, 5));
    SetGpuReg(0, 0x1940);
    Free(sBgAnimPal);
}

void EvoScene_DoMonAnimation(u8 monSpriteId, u16 speciesId)
{
    DoMonFrontSpriteAnimation(&gSprites[monSpriteId], speciesId, 0, 0);
}

s32 EvoScene_IsMonAnimFinished(u8 monSpriteId)
{
    if (gSprites[monSpriteId].callback == SpriteCallbackDummy)
        return 1;

    return 0;
}







