#if defined(CONTEST_CB2_START_CONTEST)
/* JP matching C: CB2_StartContest; standalone .text and relocations independently verified. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct MainCBProbe {u8 pad[0x438];u8 state;};
extern struct MainCBProbe gMain;
struct MonSpritesGfxCBProbe {void *firstDecompressed; void *secondDecompressed;};
extern struct MonSpritesGfxCBProbe *gMonSpritesGfxPtr;
struct ContestInnerCBProbe {u8 pad[8];u8 mainTaskId;u8 other[0x50];u8 contestSetupState;};
struct ContestOuterCBProbe {struct ContestInnerCBProbe *contest;};
extern struct ContestOuterCBProbe *gContestResources;
extern u8 sContestBgCopyFlags;
struct PFProbe {u8 pad[8];u16 other:7;u16 bufferTransferDisabled:1;}; extern struct PFProbe gPaletteFade;
extern u8 gReservedSpritePaletteCount;
extern u8 gLinkContestFlags;
extern u16 gBattle_BG1_X, gBattle_BG1_Y;
extern void AllocContestResources(void);
extern void AllocateMonSpritesGfx(void);
extern void Free(void *);
extern void *AllocZeroed(u32);
extern void SetVBlankCallback(void (*)(void));
extern void InitContestInfoBgs(void);
extern void InitContestWindows(void);
extern void SetupContestGpuRegs(void);
extern void ScanlineEffect_Clear(void);
extern void ResetPaletteFade(void);
extern void ResetSpriteData(void);
extern void ResetTasks(void);
extern void FreeAllSpritePalettes(void);
extern void ClearBattleMonForms(void);
extern void InitContestResources(void);
extern u8 SetupContestGraphics(u8 *);
extern void SetBgForCurtainDrop(void);
extern void BeginFastPaletteFade(u8);
extern void vblank_cb_battle(void);
extern u8 CreateTask(void (*)(u8),u8);
extern void Task_StartContestWaitFade(u8);
extern void SetMainCallback2(void (*)(void));
extern void CB2_ContestMain(void);
extern void LoadWirelessStatusIndicatorSpriteGfx(void);
extern void CreateWirelessStatusIndicatorSprite(u8,u8);

extern u8 EWRAM_START[];
__asm__(".set EWRAM_START, 0x02000000");
void CB2_StartContest(void)
{
    switch (gMain.state) {
case 0:
        sContestBgCopyFlags = 0;
        AllocContestResources();
        AllocateMonSpritesGfx();
        Free(gMonSpritesGfxPtr->firstDecompressed);
        gMonSpritesGfxPtr->firstDecompressed = 0;
        gMonSpritesGfxPtr->firstDecompressed = AllocZeroed(0x4000);
        SetVBlankCallback(0);
        InitContestInfoBgs();
        InitContestWindows();
        SetupContestGpuRegs();
        ScanlineEffect_Clear();
        ResetPaletteFade();
        gPaletteFade.bufferTransferDisabled = 1;
        ResetSpriteData();
        ResetTasks();
        FreeAllSpritePalettes();
        gReservedSpritePaletteCount = 4;
        EWRAM_START[0x1a000] = 0;
        ClearBattleMonForms();
        InitContestResources();
        gMain.state++;
        break;
case 1:
        gMain.state = 2;
        break;
case 2:
        if (SetupContestGraphics(&gContestResources->contest->contestSetupState)) {
            gContestResources->contest->contestSetupState = 0;
            gMain.state++;
        }
        break;
case 3:
        SetBgForCurtainDrop();
        gBattle_BG1_X = 0;
        gBattle_BG1_Y = 0;
        BeginFastPaletteFade(2);
        gPaletteFade.bufferTransferDisabled = 0;
        SetVBlankCallback(vblank_cb_battle);
        gContestResources->contest->mainTaskId = CreateTask(Task_StartContestWaitFade, 10);
        SetMainCallback2(CB2_ContestMain);
        if (gLinkContestFlags & 2) {
            LoadWirelessStatusIndicatorSpriteGfx();
            CreateWirelessStatusIndicatorSprite(8, 8);
        }
        break;
    }
}
#elif defined(CONTEST_CREATE_CONTESTANT_SPRITE)
/* JP matching C: CreateContestantSprite; standalone .text and relocations independently verified. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct SpritePaletteProbe {u16 attr0;u16 attr1;u16 tileNum:10;u16 priority:2;u16 paletteNum:4;u16 affineParam;};
struct SpriteProbe {
    struct SpritePaletteProbe oam;
    u8 pad0[8];
    const void *affineAnims;
    u8 pad1[8];
    void (*callback)(void);
    u8 pad2[14];
    s16 data[8];
    u8 pad3[5];
    u8 subpriority;
};
struct MonPicProbe {void *data;u32 tag;};
struct MonGfxSpriteProbe {void *first; u8 *spriteBack;};
extern struct MonPicProbe gMonBackPicTable[];
extern struct MonGfxSpriteProbe *gMonSpritesGfxPtr;
extern u8 gContestPlayerMonIndex;
extern u8 gMultiuseSpriteTemplate[];
extern struct SpriteProbe gSprites[];
extern const void *gAffineAnims_BattleSpriteContest[];
extern const void *gAffineAnims_BattleSpriteOpponentSide[];
extern void gPriorityABattleAnimSpriteCallbackDummy(void);
extern u16 SanitizeSpecies(u16);
extern void HandleLoadSpecialPokePic_2(const struct MonPicProbe *,u8 *,u16,u32);
extern void HandleLoadSpecialPokePic_DontHandleDeoxys(const struct MonPicProbe *,u8 *,u16,u32);
extern const void *GetMonSpritePalFromSpeciesAndPersonality(u16,u32,u32);
extern void LoadCompressedPalette(const void *,u16,u16);
extern void SetMultiuseSpriteTemplateToPokemon(u16,u8);
extern u8 GetBattlerSpriteFinal_Y(u8,u16,u8);
extern u8 CreateSprite(const void *,s16,s16,u8);
extern u8 GetBattlerSpriteSubpriority(u8);
extern u8 IsSpeciesNotUnown(u16);
extern void StartSpriteAffineAnim(struct SpriteProbe *,u8);
u8 CreateContestantSprite(u16 species, u32 otId, u32 personality, u32 index)
{
    u8 spriteId;
    species = SanitizeSpecies(species);
    if (index == gContestPlayerMonIndex) {
        HandleLoadSpecialPokePic_2(&gMonBackPicTable[species], gMonSpritesGfxPtr->spriteBack, species, personality);
    } else {
        HandleLoadSpecialPokePic_DontHandleDeoxys(&gMonBackPicTable[species], gMonSpritesGfxPtr->spriteBack, species, personality);
    }
    LoadCompressedPalette(GetMonSpritePalFromSpeciesAndPersonality(species, otId, personality), 0x120, 0x20);
    SetMultiuseSpriteTemplateToPokemon(species, 0);
    spriteId = CreateSprite(gMultiuseSpriteTemplate, 0x70, GetBattlerSpriteFinal_Y(2, species, 0), 30);
    gSprites[spriteId].oam.paletteNum = 2;
    gSprites[spriteId].oam.priority = 2;
    gSprites[spriteId].subpriority = GetBattlerSpriteSubpriority(2);
    gSprites[spriteId].callback = gPriorityABattleAnimSpriteCallbackDummy;
    gSprites[spriteId].data[0] = gSprites[spriteId].oam.paletteNum;
    gSprites[spriteId].data[2] = species;
    if (IsSpeciesNotUnown(species))
        gSprites[spriteId].affineAnims = gAffineAnims_BattleSpriteContest;
    else
        gSprites[spriteId].affineAnims = gAffineAnims_BattleSpriteOpponentSide;
    StartSpriteAffineAnim(&gSprites[spriteId], 0);
    return spriteId;
}
#else
#if defined(CONTEST_TASK_RAISE_CURTAIN_AT_START)
/* JP matching C: curtain raising startup task; .text jump-table addends are rebased at partial link. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
/* Real Task layout is a 4-byte function pointer, 4 one-byte fields,
 * then 16 signed halfword slots.  On GBA: data[0] is at +8,
 * and stride of gTasks[] is 40.  The old probe incorrectly started
 * data at +4 and asserted a host-dependent size.  Do not assert
 * sizeof here: GNU89 validation can run with a host pointer ABI.
 */
struct TaskProbe {
    void (*func)(u8);
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};
struct ContestVarsProbe { u8 before[6]; u8 applauseFlags; u8 rest[25]; };
struct ContestResourcesProbe { struct ContestVarsProbe *vars; };
extern struct TaskProbe gTasks[];
extern struct ContestResourcesProbe *gContestResources;
extern u16 gBattle_BG1_Y;
extern void PlaySE12WithPanning(u16, s8);
extern void UpdateContestantBoxOrder(void);
extern u16 GetGpuReg(u16);
extern void SetGpuReg(u16, u16);
extern void StartMoveApplauseMeterOnscreen(void);
extern void Task_DisplayAppealNumberText(u8);
struct BgCntProbe { u16 priority:2; u16 charBase:2; u16 unused:12; };

void Task_RaiseCurtainAtStart(u8 taskId)
{
    switch (gTasks[taskId].data[0]) {
case 0:
        if (gTasks[taskId].data[1]++ <= 60)
            break;
        gTasks[taskId].data[1] = 0;
        PlaySE12WithPanning(0x61, 0);
        gTasks[taskId].data[0]++;
        break;
case 1:
        *(s16 *)&gBattle_BG1_Y += 7;
        if ((s16)gBattle_BG1_Y <= 160)
            break;
        gTasks[taskId].data[0]++;
        break;
case 2:
        UpdateContestantBoxOrder();
        gTasks[taskId].data[0]++;
        break;
case 3:
    {
        u16 bg0Cnt = GetGpuReg(8);
        u16 bg2Cnt = GetGpuReg(12);
        ((struct BgCntProbe *)&bg0Cnt)->priority = (u16)0;
        ((struct BgCntProbe *)&bg2Cnt)->priority = (u16)0;
        SetGpuReg(8, bg0Cnt);
        SetGpuReg(12, bg2Cnt);
        StartMoveApplauseMeterOnscreen();
        gTasks[taskId].data[0]++;
        break;
    }
case 4:
    default:
        if (gContestResources->vars->applauseFlags & 0x40)
            break;
        gTasks[taskId].data[0] = 0;
        gTasks[taskId].data[1] = 0;
        gTasks[taskId].func = Task_DisplayAppealNumberText;
        break;
    }
}
#else
#if defined(CONTEST_TASK_HANDLE_MOVE_SELECT_INPUT)
/* Matching C: contest move-selection input (504 bytes). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct ContestMonProbe { u8 before[30]; u16 moves[4]; u8 after[26]; };
struct ContestMoveProbe { u8 effect; u8 second; u8 unused[6]; };
struct ContestStatusProbe { u8 before[8]; u16 move; u8 after[11]; u8 flags; u8 tail[6]; };
struct ContestVarsProbe { u8 moveSelection; u8 turnNumber; u8 unused[26]; };
struct ContestResourceProbe { struct ContestVarsProbe *vars; struct ContestStatusProbe *statuses; };
struct TaskProbe { void (*func)(u8); s16 data[16]; u8 trailing[4]; };
struct MainProbe { u8 before[46]; u16 newKeys; u16 heldKeys; };
extern struct ContestMonProbe gContestMons[];
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestResourceProbe *gContestResources;
extern struct TaskProbe gTasks[];
extern struct MainProbe gMain;
extern u8 gContestPlayerMonIndex;
extern u16 gBattle_BG0_Y, gBattle_BG2_Y;
extern const u8 gText_ColorLightShadowDarkGray[],gText_ColorBlue[];
extern const u8 gMoveNames[][8];
extern const u8 gText_Contest_AppealTurnPrompt[],gText_Contest_AppealTurnCannotParticipate[];
extern u8 gStringVar4[],gDisplayedStringBattle[];
extern u8 IsContestantAllowedToCombo(u8);
extern u8 AreMovesContestCombo(u16,u16);
extern u8 *StringCopy(u8 *,const u8 *);
extern void FillWindowPixelBuffer(u8,u8);
extern void Contest_PrintTextToBg0WindowStd(u8,const u8 *);
extern void DrawMoveSelectArrow(s8);
extern void EraseMoveSelectArrow(s8);
extern void GetMoveEffectSymbolTileOffset(u16);
extern void PlaySE(u16);
extern void SetBottomSliderHeartsInvisibility(u8);
extern u8 *ConvertIntToDecimalStringN(u8 *,s32,u8,u8);
extern u8 Contest_IsMonsTurnDisabled(u8);
extern void ContestClearGeneralTextWindow(void);
extern u8 *StringExpandPlaceholders(u8 *,const u8 *);
extern void Contest_StartTextPrinter(u8 *,u8);
extern void Task_SelectedMove(u8);
extern void Task_TryShowMoveSelectScreen(u8);
extern void Task_HandleMoveSelectInput(u8);
void Task_HandleMoveSelectInput(u8 taskId)
{
    u8 numMoves=0;
    s32 i;
    u8 *ptr;
    for (i=0; i<4; i++) { if (gContestMons[gContestPlayerMonIndex].moves[i]) numMoves++; }
    if ((gMain.newKeys & 1)) {

        PlaySE(5);
        gTasks[taskId].func=Task_SelectedMove;
    } else {
        switch (gMain.heldKeys) {
        case 0x10: case 0x20: goto done;
        case 2: goto do_cancel;
        case 0x40: goto do_up;
        case 0x80: goto do_down;
        default: goto done;
        }
    do_cancel: {


        PlaySE(5);
        SetBottomSliderHeartsInvisibility(0);
        ptr=ConvertIntToDecimalStringN(gDisplayedStringBattle,(gContestResources->vars->turnNumber+1),0,1);
        if (!Contest_IsMonsTurnDisabled(gContestPlayerMonIndex))
            StringCopy(ptr,gText_Contest_AppealTurnPrompt);
        else StringCopy(ptr,gText_Contest_AppealTurnCannotParticipate);
        ContestClearGeneralTextWindow();
        StringExpandPlaceholders(gStringVar4,gDisplayedStringBattle);
        Contest_StartTextPrinter(gStringVar4,0);
        gBattle_BG0_Y=0;
        gBattle_BG2_Y=0;
        gTasks[taskId].func=Task_TryShowMoveSelectScreen;
    }
        goto done;
    do_up: {

        EraseMoveSelectArrow((s8)gContestResources->vars->moveSelection);
        if (gContestResources->vars->moveSelection==0) gContestResources->vars->moveSelection=numMoves-1;
        else gContestResources->vars->moveSelection=gContestResources->vars->moveSelection-1;
        DrawMoveSelectArrow((s8)gContestResources->vars->moveSelection);
        GetMoveEffectSymbolTileOffset(gContestMons[gContestPlayerMonIndex].moves[gContestResources->vars->moveSelection]);
        if (numMoves>1) PlaySE(5);
    }
        goto done;
    do_down: {

        EraseMoveSelectArrow((s8)gContestResources->vars->moveSelection);
        if (gContestResources->vars->moveSelection==numMoves-1) gContestResources->vars->moveSelection=0;
        else gContestResources->vars->moveSelection=gContestResources->vars->moveSelection+1;
        DrawMoveSelectArrow((s8)gContestResources->vars->moveSelection);
        GetMoveEffectSymbolTileOffset(gContestMons[gContestPlayerMonIndex].moves[gContestResources->vars->moveSelection]);
        if (numMoves>1) PlaySE(5);
    }
        goto done;
    done: ;
    }
}
#else
#if defined(CONTEST_TASK_SHOW_MOVE_SELECT_SCREEN)
/* Matching C: contest move-selection screen (388 bytes). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct ContestMonProbe { u8 before[30]; u16 moves[4]; u8 after[26]; };
struct ContestMoveProbe { u8 effect; u8 second; u8 unused[6]; };
struct ContestStatusProbe { u8 before[8]; u16 move; u8 after[11]; u8 flags; u8 tail[6]; };
struct ContestVarsProbe { u8 moveSelection; u8 turnNumber; u8 unused[26]; };
struct ContestResourceProbe { struct ContestVarsProbe *vars; struct ContestStatusProbe *statuses; };
struct TaskProbe { void (*func)(u8); s16 data[16]; u8 trailing[4]; };
struct MainProbe { u8 before[46]; u16 newKeys; u16 heldKeys; };
extern struct ContestMonProbe gContestMons[];
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestResourceProbe *gContestResources;
extern struct TaskProbe gTasks[];
extern struct MainProbe gMain;
extern u8 gContestPlayerMonIndex;
extern u16 gBattle_BG0_Y, gBattle_BG2_Y;
extern const u8 gText_ColorLightShadowDarkGray[],gText_ColorBlue[];
extern const u8 gMoveNames[][8];
extern const u8 gText_Contest_AppealTurnPrompt[],gText_Contest_AppealTurnCannotParticipate[];
extern u8 gStringVar4[],gDisplayedStringBattle[];
extern u8 IsContestantAllowedToCombo(u8);
extern u8 AreMovesContestCombo(u16,u16);
extern u8 *StringCopy(u8 *,const u8 *);
extern void FillWindowPixelBuffer(u8,u8);
extern void Contest_PrintTextToBg0WindowStd(int,const u8 *);
extern void DrawMoveSelectArrow(s8);
extern void EraseMoveSelectArrow(s8);
extern void GetMoveEffectSymbolTileOffset(u16);
extern void PlaySE(u16);
extern void SetBottomSliderHeartsInvisibility(u8);
extern u8 *ConvertIntToDecimalStringN(u8 *,s32,u8,u8);
extern u8 Contest_IsMonsTurnDisabled(u8);
extern void ContestClearGeneralTextWindow(void);
extern u8 *StringExpandPlaceholders(u8 *,const u8 *);
extern void Contest_StartTextPrinter(u8 *,u8);
extern void Task_SelectedMove(u8);
extern void Task_TryShowMoveSelectScreen(u8);
extern void Task_HandleMoveSelectInput(u8);
void Task_ShowMoveSelectScreen(u8 taskId)
{
    int i;
    u8 buffer[32];
    u8 *p;
    u16 move;
    gBattle_BG0_Y = 160;
    gBattle_BG2_Y = 160;
    for (i=0;!((u32)i>3);i=(u8)(i+1)) {
        move=gContestMons[gContestPlayerMonIndex].moves[i];
        p=buffer;
        if (gContestResources->statuses[gContestPlayerMonIndex].move != 0 && IsContestantAllowedToCombo(gContestPlayerMonIndex)
            && AreMovesContestCombo(gContestResources->statuses[gContestPlayerMonIndex].move,move) && (gContestResources->statuses[gContestPlayerMonIndex].flags&16)) {
            p=StringCopy(p,gText_ColorLightShadowDarkGray);
        } else if (move != 0 && gContestResources->statuses[gContestPlayerMonIndex].move == move && gContestMoves[move].effect != 3) {
            p=StringCopy(buffer,gText_ColorBlue);
        }
        p=StringCopy(p,gMoveNames[move]);
        FillWindowPixelBuffer((u8)(i+9),0);
        Contest_PrintTextToBg0WindowStd(i+9,buffer);
    }
    DrawMoveSelectArrow((s8)gContestResources->vars->moveSelection);
    GetMoveEffectSymbolTileOffset(gContestMons[gContestPlayerMonIndex].moves[gContestResources->vars->moveSelection]);
    gTasks[taskId].func = Task_HandleMoveSelectInput;
}
#elif defined(CONTEST_GET_MOVE_EFFECT_SYMBOL_TILE_OFFSET)
/* Matching C: move effect symbol tiles (368 bytes). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
struct ContestMoveProbe { u8 effect; u8 category:3; u8 combo:5; u8 unused[6]; };
struct ContestEffectProbe { u8 unused; u8 appeal; u8 jam; u8 more; };
typedef char MoveStrideCheck[(sizeof(struct ContestMoveProbe)==8)?1:-1];
typedef char EffectStrideCheck[(sizeof(struct ContestEffectProbe)==4)?1:-1];
extern struct ContestMoveProbe gContestMoves[];
extern struct ContestEffectProbe gContestEffects[];
extern const u8 *gContestMoveEffectDescriptionTable[];
extern const u8 gText_Slash[];
extern void ContestBG_FillBoxWithIncrementingTile(u32,u32,u32,u32,u32,u32,u32,u32);
extern void ContestBG_FillBoxWithTile(u32,u32,u32,u32,u32,u32,u32);
extern void FillWindowPixelBuffer(u8,u8);
extern void Contest_PrintTextToBg0WindowStd(u8,const u8 *);
void GetMoveEffectSymbolTileOffset(u16 move)
{
    u8 category;
    u8 appeal;
    u8 jam;
    u32 tile;
    category = gContestMoves[move].category;
    tile = 0x4040;
    if (category != 0) {
        tile += 5;
        if (category != 1) {
            tile += 5;
            if (category != 2) {
                tile += 0x40;
                if (category == 3) tile -= 0x20;
            }
        }
    }
    ContestBG_FillBoxWithIncrementingTile(0,tile,11,31,5,1,17,1);
    ContestBG_FillBoxWithIncrementingTile(0,tile+16,11,32,5,1,17,1);
    if (gContestEffects[gContestMoves[move].effect].appeal == 0xFF) appeal = 0;
    else appeal = gContestEffects[gContestMoves[move].effect].appeal / 10;
    if (appeal > 8) appeal = 8;
    ContestBG_FillBoxWithTile(0,0x5035,21,31,8,1,17);
    ContestBG_FillBoxWithTile(0,0x5012,21,31,appeal,1,17);
    if (gContestEffects[gContestMoves[move].effect].jam == 0xFF) jam = 0;
    else jam = gContestEffects[gContestMoves[move].effect].jam / 10;
    if (jam > 8) jam = 8;
    ContestBG_FillBoxWithTile(0,0x5036,21,32,8,1,17);
    ContestBG_FillBoxWithTile(0,0x5014,21,32,jam,1,17);
    FillWindowPixelBuffer(14,0);
    Contest_PrintTextToBg0WindowStd(14,gContestMoveEffectDescriptionTable[gContestMoves[move].effect]);
    Contest_PrintTextToBg0WindowStd(13,gText_Slash);
}
#else
#if defined(CONTEST_CREATE_CONTEST_MON_FROM_PARTY)
/* Matching C for the original contest ASM position (632 bytes). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *StringCopy(u8 *, const u8 *);
extern void StringGetEnd10(u8 *);
extern u32 GetMonData();
struct PokemonProbe { u8 bytes[100]; };
struct ContestMonProbe {
  u16 species;
  u8 nickname[11];
  u8 trainerName[8];
  u8 trainerGfxId;
  u8 pad16[2];
  u32 unused18;
  u8 pad1C[2];
  u16 moves[4];
  u8 cool, beauty, cute, smart, tough;
  u8 pad2B;
  u8 highestRank, gameCleared;
  u8 pad2E[10];
  u32 personality, otId;
};
typedef char ContestMonSizeCheck[(sizeof(struct ContestMonProbe) == 64) ? 1 : -1];
extern struct PokemonProbe gPlayerParty[];
extern struct ContestMonProbe gContestMons[];
extern u8 gContestPlayerMonIndex;
struct SaveBlock2Probe { u8 playerName[8]; u8 gender; };
extern struct SaveBlock2Probe *gSaveBlock2Ptr;
void CreateContestMonFromParty(u8 partyIndex)
{
    u8 buffer[20];
    struct PokemonProbe *mon;
    u16 item;
    s16 cool, beauty, cute, smart, tough;
    StringCopy(buffer, gSaveBlock2Ptr->playerName);
    buffer[5] = 0xFF;
    StringCopy(gContestMons[gContestPlayerMonIndex].trainerName, buffer);
    if (gSaveBlock2Ptr->gender == 0)
        gContestMons[gContestPlayerMonIndex].trainerGfxId = 0xD8;
    else
        gContestMons[gContestPlayerMonIndex].trainerGfxId = 0xD9;
    gContestMons[gContestPlayerMonIndex].unused18 = 0;
    gContestMons[gContestPlayerMonIndex].highestRank = 0;
    mon = &gPlayerParty[partyIndex];
    gContestMons[gContestPlayerMonIndex].species = GetMonData(mon, 11);
    GetMonData(mon, 2, buffer);
    StringGetEnd10(buffer);
    StringCopy(gContestMons[gContestPlayerMonIndex].nickname, buffer);
    gContestMons[gContestPlayerMonIndex].cool = GetMonData(mon, 22);
    gContestMons[gContestPlayerMonIndex].beauty = GetMonData(mon, 23);
    gContestMons[gContestPlayerMonIndex].cute = GetMonData(mon, 24);
    gContestMons[gContestPlayerMonIndex].smart = GetMonData(mon, 33);
    gContestMons[gContestPlayerMonIndex].tough = GetMonData(mon, 47);
    gContestMons[gContestPlayerMonIndex].pad2B = GetMonData(mon, 48);
    gContestMons[gContestPlayerMonIndex].moves[0] = GetMonData(mon, 13);
    gContestMons[gContestPlayerMonIndex].moves[1] = GetMonData(mon, 14);
    gContestMons[gContestPlayerMonIndex].moves[2] = GetMonData(mon, 15);
    gContestMons[gContestPlayerMonIndex].moves[3] = GetMonData(mon, 16);
    gContestMons[gContestPlayerMonIndex].personality = GetMonData(mon, 0);
    gContestMons[gContestPlayerMonIndex].otId = GetMonData(mon, 1);
    item = (u16)GetMonData(mon, 12);
    cool = gContestMons[gContestPlayerMonIndex].cool;
    beauty = gContestMons[gContestPlayerMonIndex].beauty;
    cute = gContestMons[gContestPlayerMonIndex].cute;
    smart = gContestMons[gContestPlayerMonIndex].smart;
    tough = gContestMons[gContestPlayerMonIndex].tough;
    if (item == 0xFE) cool += 20;
    else if (item == 0xFF) beauty += 20;
    else if (item == 0x100) cute += 20;
    else if (item == 0x101) smart += 20;
    else if (item == 0x102) tough += 20;
    if (cool > 255) cool = 255;
    if (beauty > 255) beauty = 255;
    if (cute > 255) cute = 255;
    if (smart > 255) smart = 255;
    if (tough > 255) tough = 255;
    gContestMons[gContestPlayerMonIndex].cool = cool;
    gContestMons[gContestPlayerMonIndex].beauty = beauty;
    gContestMons[gContestPlayerMonIndex].cute = cute;
    gContestMons[gContestPlayerMonIndex].smart = smart;
    gContestMons[gContestPlayerMonIndex].tough = tough;
}
#else
#if defined(CONTEST_SET_CONTESTANTS)
/* Matching C for the original contest ASM position (304 bytes). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void *memcpy(void *, const void *, unsigned long);
extern u16 Random(void);
extern u8 FlagGet(u16);
extern void TryPutPlayerLast(void);
extern void CreateContestMonFromParty(u8);
extern u8 gLinkContestFlags;
extern u8 gContestMonPartyIndex;
extern u8 gPostgameContestOpponentFilter[];
extern u8 gContestMons[];
/* Compiled as an isolated slice.  0x40 stride and flags at +0x1c. */
struct ContestOpponentProbe {
    u8 pad[28];
    union { u8 categoryFlags;
        struct { u32 rank:2, cool:1, beauty:1, cute:1, smart:1, tough:1, unused:1; } bits;
    } f;
    u8 tail[32];
};
typedef char OpponentStrideCheck[(sizeof(struct ContestOpponentProbe)==64)?1:-1];
extern struct ContestOpponentProbe gContestOpponents[];
void SetContestants(u8 category, u8 rank)
{
    u8 available[100];
    u8 count = 0;
    u32 i;
    u8 postgame = 0;
    int chosen;
    u8 flags;
    struct ContestOpponentProbe *op;
    u8 *fil;
    int pick;
    int nextPick;
    u8 *destPtr;
    u8 *monBase;
    u8 *srcBytes;
    u8 *selected;
    u8 *q;
    TryPutPlayerLast();
    if (FlagGet(0x864) && !(gLinkContestFlags & 1)) postgame = 1;
    i = 0;
    op = gContestOpponents;
    fil = gPostgameContestOpponentFilter;
    do {
        flags = op->f.categoryFlags;
        if ((u32)rank != op->f.bits.rank) goto next;
        if (postgame == 1) {
            if (*fil == 1) goto next;
        } else {
            if (*fil == 2) goto next;
        }
        if (category == 0 && op->f.bits.cool) goto append;
        if (category == 1 && op->f.bits.beauty) goto append;
        if (category == 2 && op->f.bits.cute) goto append;
        if (category == 3 && op->f.bits.smart) goto append;
        if (category == 4 && op->f.bits.tough) goto append;
        goto next;
append:
        available[count++] = (u8)i;
next:
        ;
        op++;
        fil++;
        i++;
    } while (i <= 95);
    available[count] = 0xFF;
    pick = 0;
    while (pick < 3) {
        chosen = (u16)((int)Random() % (int)count);
        monBase = gContestMons;
        destPtr = monBase + (pick * 64);
        srcBytes = (u8 *)gContestOpponents;
        memcpy(destPtr, srcBytes + ((u32)available[chosen] << 6), 64);
        selected = available + chosen;
        if (*selected != 0xFF) {
            q = selected;
            do { *q = q[1]; q++; } while (*q != 0xFF);
        }
        nextPick = pick + 1;
        count -= 1;
        pick = nextPick;
    }
    CreateContestMonFromParty(gContestMonPartyIndex);
}
#else
#if defined(CONTEST_SET_LINK_AI_CONTESTANTS)
/* Matching C for the original contest ASM position (300 bytes). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void *memcpy(void *, const void *, unsigned long);
extern u8 gNumLinkContestPlayers;
extern u8 gPostgameContestOpponentFilter[];
extern u8 gContestMons[];
extern u16 GetContestRand(void);
/* Probe only; canonical contest structs must be used for integration. */
struct ContestOpponentProbe {
    u8 pad[28];
    union { u8 categoryFlags;
      struct {u32 rank:2, cool:1, beauty:1, cute:1, smart:1, tough:1, unused:1;} bits;
    } f;
    u8 tail[32];
};
typedef char OpponentStrideCheck[(sizeof(struct ContestOpponentProbe)==64)?1:-1];
extern struct ContestOpponentProbe gContestOpponents[];
void SetLinkAIContestants(u8 category, u8 rank, u32 gameCleared)
{
    u8 available[100];
    u8 count = 0;
    u32 i;
    int chosen, k;
    u8 flags;
    register u8 *fil asm("r2");
    struct ContestOpponentProbe *op;
    int pick;
    int nextPick;
    u8 *p;
    u8 *destPtr;
    volatile u8 *lateCount;
    u8 *monBase;
    struct ContestOpponentProbe *srcBase;
    u8 *srcBytes;
    u8 *selected;
    u8 *q;
    if (gNumLinkContestPlayers == 4) return;
    i = 0;
    op = gContestOpponents;
    fil = gPostgameContestOpponentFilter;
    do {
        flags = op->f.categoryFlags;
        if ((u32)rank != op->f.bits.rank) goto next;
        if (gameCleared == 1) {
            if (*fil == 1) goto next;
        } else {
            if (*fil == 2) goto next;
        }
        if (category == 0 && op->f.bits.cool) goto append;
        if (category == 1 && op->f.bits.beauty) goto append;
        if (category == 2 && op->f.bits.cute) goto append;
        if (category == 3 && op->f.bits.smart) goto append;
        if (category == 4 && op->f.bits.tough) goto append;
        goto next;
append:
        available[count++] = (u8)i;
next:
        ;
        op++;
        fil++;
        i++;
    } while (i <= 95);
    available[count] = 0xFF;
    pick = 0;
    while (pick < 4 - gNumLinkContestPlayers) {
        chosen = (u16)((int)GetContestRand() % (int)count);
        monBase = gContestMons;
        lateCount = &gNumLinkContestPlayers;
        destPtr = ((u8 *)monBase + (((*lateCount) + pick) * 64));
        srcBytes = (u8 *)gContestOpponents;
        memcpy(destPtr, srcBytes + ((u32)available[chosen] << 6), 64);
        selected = available + chosen;
        if (*selected != 0xFF) {
            q = selected;
            do {
                *q = q[1];
                q++;
            } while (*q != 0xFF);
        }
        nextPick = pick + 1;
        count -= 1;
        pick = nextPick;
    }
}
#else
#include "core/task.h"
#include "pokemon/pokemon_compat.h"


struct ContestPokemon {
  u8 raw00[0x2C];
  u8 highestRank;
  u8 gameCleared;
  u8 raw2E[0x12];
};

typedef char AssertTaskSize[(sizeof(struct Task) == 0x28) ? 1 : -1];
typedef char
    AssertTaskDataOffset[(((u32) & ((struct Task *)0)->data) == 0x08) ? 1 : -1];
typedef char AssertPokemonSize[(sizeof(struct PokemonCompat) == 0x64) ? 1 : -1];
typedef char
    AssertContestPokemonSize[(sizeof(struct ContestPokemon) == 0x40) ? 1 : -1];
typedef char AssertContestHighestRankOffset
    [(((u32) & ((struct ContestPokemon *)0)->highestRank) == 0x2C) ? 1 : -1];
typedef char AssertContestGameClearedOffset
    [(((u32) & ((struct ContestPokemon *)0)->gameCleared) == 0x2D) ? 1 : -1];


#define CONTESTANT_COUNT 4
#define CONTEST_CATEGORY_COOL 0
#define CONTEST_CATEGORY_BEAUTY 1
#define CONTEST_CATEGORY_CUTE 2
#define CONTEST_CATEGORY_SMART 3
#define CONTEST_CATEGORY_TOUGH 4

#define MON_DATA_COOL_RIBBON 0x32
#define MON_DATA_BEAUTY_RIBBON 0x33
#define MON_DATA_CUTE_RIBBON 0x34
#define MON_DATA_SMART_RIBBON 0x35
#define MON_DATA_TOUGH_RIBBON 0x36

#define FLAG_SYS_GAME_CLEAR 0x864

extern struct PokemonCompat gPlayerParty[];
extern struct ContestPokemon gContestMons[];
extern u8 gContestMonPartyIndex;
extern u8 gContestPlayerMonIndex;
extern u8 gHighestRibbonRank;
extern u8 gNumLinkContestPlayers;
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_ContestCategory;
extern u8 gContestLinkLeaderIndex;
extern u32 gRngValue;
extern u32 sTaskWork8;
extern u16 gBlockRecvBuffer[4][0x80];

extern void SetTaskFuncWithFollowupFunc(u8, TaskFunc, TaskFunc);
extern void SwitchTaskToFollowupFunc(u8);
extern u8 GetMultiplayerId(void);
extern bool8 IsLinkTaskFinished(void);
extern u32 LinkContest_TryLinkStandby(s16 *);
extern u32 LinkContest_SendBlock(void *, u16);
extern bool8 LinkContest_GetBlockReceived(u8);
extern bool8 LinkContest_GetBlockReceivedFromAllPlayers(void);
extern u8 LinkContest_GetLeaderIndex(u8 *);
extern void SetLinkAIContestants(u8, u8, u32);
extern void CalculateRound1Points(u8);
extern void SortContestants(bool8);
extern u32 GetMonData(struct PokemonCompat *, s32);
extern bool8 FlagGet(u16);

extern void *memcpy(void *, const void *, unsigned long);
extern void *memset(void *, int, unsigned long);

void Task_LinkContest_CommunicateMonsEm(u8 taskId);
void Task_LinkContest_CommunicateRngEm(u8 taskId);
void Task_LinkContest_StartCommunicateLeaderIdsEm(u8 taskId);
void Task_LinkContest_CommunicateLeaderIdsEm(u8 taskId);
void Task_LinkContest_StartCommunicateCategoryEm(u8 taskId);
void Task_LinkContest_CommunicateCategoryEm(u8 taskId);
void Task_LinkContest_SetUpContestEm(u8 taskId);
void Task_LinkContest_CommunicateAIMonsEm(u8 taskId);
void Task_LinkContest_CalculateRound1Em(u8 taskId);
void Task_LinkContest_CalculateTurnOrderEm(u8 taskId);

void Task_LinkContest_StartCommunicateRngEm(u8 taskId);
void Task_LinkContest_CommunicateRound1Points(u8 taskId);
void Task_LinkContest_CommunicateRngJP(u8 taskId);
void Task_LinkContest_FinalizeConnection(u8 taskId);

#define tCategory data[9]


#include "contest_link.h"

struct LinkPlayerCompat
{
    u16 version;
    u8 raw02[0x18];
    u16 language;
};

extern u8 sLinkWork37;
extern u8 gDecompressionBuffer[];
extern u8 gBlockSendBuffer[];
extern u8 gLinkContestFlags;
extern u8 gWirelessCommType;
extern struct LinkPlayerCompat gLinkPlayers[];

extern u8 bitmask_all_link_players_but_self(void);
extern bool8 SendBlock(u8, const void *, u16);
extern u8 GetBlockReceivedStatus(void);
extern void ResetBlockReceivedFlags(void);
extern void ResetBlockReceivedFlag(u8);
extern u8 GetLinkPlayerCount(void);
extern u8 GetLinkPlayerCountAsBitFlags(void);
extern void SetLinkStandbyCallback(void);
extern bool8 SendBlockRequest(u8);

extern s16 gContestMonRound1Points[4];


struct ContestantStatusLinkCompat
{
    u8 raw00[6];
    u16 currMove;
    u8 raw08[20];
};

struct ContestAppealMoveResultsLinkCompat
{
    u8 raw00[20];
};

struct ContestExcitementLinkCompat
{
    u8 raw00[4];
};

struct ContestResourcesLinkCompat
{
    void *contest;
    struct ContestantStatusLinkCompat *status;
    struct ContestAppealMoveResultsLinkCompat *appealResults;
    void *aiData;
    struct ContestExcitementLinkCompat *excitement;
};

typedef char AssertContestantStatusLinkCompatSize[(sizeof(struct ContestantStatusLinkCompat) == 28) ? 1 : -1];
typedef char AssertContestantStatusCurrMoveOffset[(((u32)&((struct ContestantStatusLinkCompat *)0)->currMove) == 6) ? 1 : -1];
typedef char AssertContestAppealMoveResultsLinkCompatSize[(sizeof(struct ContestAppealMoveResultsLinkCompat) == 20) ? 1 : -1];
typedef char AssertContestExcitementLinkCompatSize[(sizeof(struct ContestExcitementLinkCompat) == 4) ? 1 : -1];
typedef char AssertContestResourcesStatusOffset[(((u32)&((struct ContestResourcesLinkCompat *)0)->status) == 4) ? 1 : -1];
typedef char AssertContestResourcesAppealOffset[(((u32)&((struct ContestResourcesLinkCompat *)0)->appealResults) == 8) ? 1 : -1];
typedef char AssertContestResourcesExcitementOffset[(((u32)&((struct ContestResourcesLinkCompat *)0)->excitement) == 16) ? 1 : -1];

extern struct ContestResourcesLinkCompat *gContestResources;
extern s16 gContestMonTotalPoints[4];
extern s16 gContestMonAppealPointTotals[4];
extern s16 gContestMonRound2Points[4];
extern u8 gContestFinalStandings[4];
extern u8 gContestantTurnOrder[4];


#undef tState
#undef tDelayTimer
#undef tCategories
#undef tLeaderIds
#undef tCategory
#undef tTimer
#undef tStandbyState
#undef eContestantStatus

#define tState         data[0]
#define tDelayTimer    data[1]
#define tCategories(i) data[(i) + 1]
#define tLeaderIds(i)  data[(i) + 5]
#define tCategory      data[9]
#define tTimer         data[11]
#define tStandbyState  data[12]

#define eContestantStatus (gContestResources->status)

void Task_LinkContest_StartInitFlags(u8);
void Task_LinkContest_InitFlags(u8);


u32 LinkContest_SendBlock(void *src, u16 size)
{
    memcpy(gDecompressionBuffer, src, size);
    if (SendBlock(bitmask_all_link_players_but_self(), gDecompressionBuffer, size))
        return TRUE;
    else
        return FALSE;
}

bool8 LinkContest_GetBlockReceived(u8 flag)
{
    u8 mask = (1 << flag);

    if (!(GetBlockReceivedStatus() & mask))
        return FALSE;
    else
    {
        ResetBlockReceivedFlag(flag);
        return TRUE;
    }
}

bool8 LinkContest_GetBlockReceivedFromAllPlayers(void)
{
    if (GetBlockReceivedStatus() == GetLinkPlayerCountAsBitFlags())
    {
        ResetBlockReceivedFlags();
        return TRUE;
    }
    else
        return FALSE;
}

void Task_LinkContest_Init(u8 taskId)
{
    u8 i;

    for (i = 0; i < 4; i++)
        gBlockRecvBuffer[i][0] = 0xFF;

    gTasks[taskId].tState = 0;
    gTasks[taskId].func = Task_LinkContest_StartInitFlags;
}

void Task_LinkContest_StartInitFlags(u8 taskId)
{
    gTasks[taskId].func = Task_LinkContest_InitFlags;
}

void Task_LinkContest_InitFlags(u8 taskId)
{
    int i;

    if (!sLinkWork37)
        return;

    gContestPlayerMonIndex = GetMultiplayerId();
    gNumLinkContestPlayers = GetLinkPlayerCount();
    gLinkContestFlags = 1;
    if (gWirelessCommType == 1)
        gLinkContestFlags = 3;

    for (i = 0; i < gNumLinkContestPlayers && (u32)(gLinkPlayers[i].version & 0xFF) - 1 > 1; i++)
        ;

    if (i < gNumLinkContestPlayers)
        gLinkContestFlags |= 4;

    SwitchTaskToFollowupFunc(taskId);
}

u32 LinkContest_TryLinkStandby(s16 *state)
{
    if (gLinkContestFlags & 4)
        return TRUE;

    switch (*state)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            SetLinkStandbyCallback();
            (*state)++;
        }
        return FALSE;
    case 1:
        (*state)++;
        return FALSE;
    default:
        if (IsLinkTaskFinished() != TRUE)
            return FALSE;
        else
            return TRUE;
    }
}

void Task_LinkContest_CommunicateMonsRS(u8 taskId)
{
    int i;

    if (!LinkContest_TryLinkStandby(&gTasks[taskId].tStandbyState))
        return;

    switch (gTasks[taskId].tState)
    {
    case 0:
        if (GetMultiplayerId() == 0)
        {
            if (IsLinkTaskFinished())
            {
                memcpy(gBlockSendBuffer, &gContestMons[gContestPlayerMonIndex], sizeof(struct ContestPokemon));
                gTasks[taskId].tState = 10;
            }
        }
        else
        {
            memcpy(gBlockSendBuffer, &gContestMons[gContestPlayerMonIndex], sizeof(struct ContestPokemon));
            gTasks[taskId].tState = 1;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            for (i = 0; i < gNumLinkContestPlayers; i++)
            {
                memcpy(&gContestMons[i], gBlockRecvBuffer[i], sizeof(struct ContestPokemon));

            }
            gTasks[taskId].tState++;
        }
        break;
    case 10:
        if (++gTasks[taskId].tTimer > 300)
        {
            SendBlockRequest(2);
            gTasks[taskId].tState = 1;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        gTasks[taskId].tTimer = 0;
        gTasks[taskId].tStandbyState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateRngRS(u8 taskId)
{
    switch (gTasks[taskId].tState)
    {
    case 0:
        if (GetMultiplayerId() == 0)
        {
            if (IsLinkTaskFinished() && LinkContest_SendBlock(&gRngValue, sizeof(gRngValue)) == TRUE)
                gTasks[taskId].tState++;
        }
        else
        {
            gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceived(0))
        {
            memcpy(&gRngValue, gBlockRecvBuffer[0], sizeof(gRngValue));
            memcpy(&sTaskWork8, gBlockRecvBuffer[0], sizeof(sTaskWork8));
            gTasks[taskId].tState++;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateCategoryRS(u8 taskId)
{
    int i;

    if (!LinkContest_TryLinkStandby(&gTasks[taskId].tStandbyState))
        return;

    switch (gTasks[taskId].tState)
    {
    case 0:
        gBlockSendBuffer[0] = gTasks[taskId].tCategory;
        if (GetMultiplayerId() == 0)
        {
            if (IsLinkTaskFinished())
                gTasks[taskId].tState = 10;
        }
        else
        {
            gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            for (i = 0; i < gNumLinkContestPlayers; i++)
                gTasks[taskId].tCategories(i) = gBlockRecvBuffer[i][0];

            gTasks[taskId].tState++;
        }
        break;
    case 10:
        if (++gTasks[taskId].tTimer > 10)
        {
            SendBlockRequest(2);
            gTasks[taskId].tState = 1;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        gTasks[taskId].tTimer = 0;
        gTasks[taskId].tStandbyState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateMonIdxs(u8 taskId)
{
    switch (gTasks[taskId].tState)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(&gContestPlayerMonIndex, sizeof(gContestPlayerMonIndex)) == TRUE)
                gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
            gTasks[taskId].tState++;
        break;
    default:
        gTasks[taskId].tState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateMoveSelections(u8 taskId)
{
    int i;

    switch (gTasks[taskId].tState)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(&eContestantStatus[gContestPlayerMonIndex].currMove,
                                      sizeof(eContestantStatus[gContestPlayerMonIndex].currMove)) == TRUE)
                gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            for (i = 0; i < gNumLinkContestPlayers; i++)
                eContestantStatus[i].currMove = gBlockRecvBuffer[i][0];

            gTasks[taskId].tState++;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateFinalStandings(u8 taskId)
{
    switch (gTasks[taskId].tState)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestMonTotalPoints, sizeof(gContestMonTotalPoints)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestMonTotalPoints, gBlockRecvBuffer[gContestLinkLeaderIndex], sizeof(gContestMonTotalPoints));
            gTasks[taskId].tState++;
        }
        break;
    case 2:
    case 5:
    case 8:
    case 11:
        if (gTasks[taskId].tDelayTimer++ > 10)
        {
            gTasks[taskId].tDelayTimer = 0;
            gTasks[taskId].tState++;
        }
        break;
    case 3:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestMonAppealPointTotals, sizeof(gContestMonAppealPointTotals)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 4:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestMonAppealPointTotals, gBlockRecvBuffer[gContestLinkLeaderIndex], sizeof(gContestMonAppealPointTotals));
            gTasks[taskId].tState++;
        }
        break;
    case 6:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestMonRound2Points, sizeof(gContestMonRound2Points)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 7:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestMonRound2Points, gBlockRecvBuffer[gContestLinkLeaderIndex], sizeof(gContestMonRound2Points));
            gTasks[taskId].tState++;
        }
        break;
    case 9:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestFinalStandings, sizeof(gContestFinalStandings)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 10:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestFinalStandings, gBlockRecvBuffer[gContestLinkLeaderIndex], sizeof(gContestFinalStandings));
            gTasks[taskId].tState++;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateAppealsState(u8 taskId)
{
    switch (gTasks[taskId].tState)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(eContestantStatus, 4 * sizeof(struct ContestantStatusLinkCompat)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(eContestantStatus, gBlockRecvBuffer[gContestLinkLeaderIndex],
                   4 * sizeof(struct ContestantStatusLinkCompat));
            gTasks[taskId].tState++;
        }
        break;
    case 2:
    case 5:
    case 8:
    case 11:
        if (gTasks[taskId].tDelayTimer++ > 10)
        {
            gTasks[taskId].tDelayTimer = 0;
            gTasks[taskId].tState++;
        }
        break;
    case 3:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestResources->appealResults,
                                      sizeof(struct ContestAppealMoveResultsLinkCompat)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 4:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestResources->appealResults, gBlockRecvBuffer[gContestLinkLeaderIndex],
                   sizeof(struct ContestAppealMoveResultsLinkCompat));
            gTasks[taskId].tState++;
        }
        break;
    case 6:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestResources->excitement,
                                      sizeof(struct ContestExcitementLinkCompat)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 7:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestResources->excitement, gBlockRecvBuffer[gContestLinkLeaderIndex],
                   sizeof(struct ContestExcitementLinkCompat));
            gTasks[taskId].tState++;
        }
        break;
    case 9:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestantTurnOrder, sizeof(gContestantTurnOrder)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 10:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestantTurnOrder, gBlockRecvBuffer[gContestLinkLeaderIndex], sizeof(gContestantTurnOrder));
            gTasks[taskId].tState++;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateLeaderIdsRS(u8 taskId)
{
    int i;

    if (!LinkContest_TryLinkStandby(&gTasks[taskId].tStandbyState))
        return;

    switch (gTasks[taskId].tState)
    {
    case 0:
        gBlockSendBuffer[0] = 0x6E;
        if (GetMultiplayerId() == 0)
        {
            if (IsLinkTaskFinished())
                gTasks[taskId].tState = 10;
        }
        else
        {
            gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            for (i = 0; i < 4; i++)
                gTasks[taskId].tLeaderIds(i) = gBlockRecvBuffer[i][0];

            gTasks[taskId].tState++;
        }
        break;
    case 10:
        if (++gTasks[taskId].tTimer > 10)
        {
            SendBlockRequest(2);
            gTasks[taskId].tState = 1;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        gTasks[taskId].tTimer = 0;
        gTasks[taskId].tStandbyState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateRound1Points(u8 taskId)
{
    if (!LinkContest_TryLinkStandby(&gTasks[taskId].tStandbyState))
        return;

    switch (gTasks[taskId].tState)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestMonRound1Points, sizeof(gContestMonRound1Points)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestMonRound1Points,
                   gBlockRecvBuffer[gContestLinkLeaderIndex],
                   sizeof(gContestMonRound1Points));
            gTasks[taskId].tState++;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        gTasks[taskId].tStandbyState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}

void Task_LinkContest_CommunicateRngJP(u8 taskId)
{
    if (!LinkContest_TryLinkStandby(&gTasks[taskId].tStandbyState))
        return;

    switch (gTasks[taskId].tState)
    {
    case 0:
        if (IsLinkTaskFinished())
        {
            if (LinkContest_SendBlock(gContestantTurnOrder, sizeof(gContestantTurnOrder)) == 1)
                gTasks[taskId].tState++;
        }
        break;
    case 1:
        if (LinkContest_GetBlockReceivedFromAllPlayers())
        {
            memcpy(gContestantTurnOrder,
                   gBlockRecvBuffer[gContestLinkLeaderIndex],
                   sizeof(gContestantTurnOrder));
            gTasks[taskId].tState++;
        }
        break;
    default:
        gTasks[taskId].tState = 0;
        gTasks[taskId].tStandbyState = 0;
        SwitchTaskToFollowupFunc(taskId);
        break;
    }
}
#endif /* CONTEST_SET_LINK_AI_CONTESTANTS */
#endif /* CONTEST_SET_CONTESTANTS */
#endif /* CONTEST_CREATE_CONTEST_MON_FROM_PARTY */
#endif /* CONTEST_TASK_SHOW_MOVE_SELECT_SCREEN / CONTEST_GET_MOVE_EFFECT_SYMBOL_TILE_OFFSET */
#endif /* CONTEST_TASK_HANDLE_MOVE_SELECT_INPUT */
#endif /* CONTEST_TASK_RAISE_CURTAIN_AT_START */
#endif /* CONTEST_CB2_START_CONTEST / CONTEST_CREATE_CONTESTANT_SPRITE */
