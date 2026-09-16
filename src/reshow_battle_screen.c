typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define MAX_BATTLERS_COUNT 4
#define PARTY_SIZE 6

#define B_SIDE_PLAYER 0
#define B_POSITION_PLAYER_LEFT 0
#define B_POSITION_OPPONENT_LEFT 1
#define B_POSITION_PLAYER_RIGHT 2
#define B_POSITION_OPPONENT_RIGHT 3

#define BATTLE_TYPE_SAFARI 0x00000080
#define BATTLE_TYPE_WALLY_TUTORIAL 0x00000200

#define BATTLER_COORD_X_2 2
#define BG_ATTR_CHARBASEINDEX 1

#define MON_DATA_SPECIES 0x0B
#define MON_DATA_HP 0x39
#define SPECIES_CASTFORM 0x0181
#define TRAINER_BACK_PIC_WALLY 6

#define HEALTHBOX_ALL 0
#define HEALTHBOX_SAFARI_ALL_TEXT 10

#define REG_OFFSET_MOSAIC 0x4C
#define VRAM ((void *)0x06000000)
#define VRAM_FAST_FILL_CONTROL 0x01006000

#define REG_BG1CNT (*(volatile u16 *)0x0400000A)
#define REG_BG2CNT (*(volatile u16 *)0x0400000C)

struct BgCntCompat
{
    u16 priority:2;
    u16 charBaseBlock:2;
    u16 dsCharBaseBlock:2;
    u16 mosaic:1;
    u16 palettes:1;
    u16 screenBaseBlock:5;
    u16 areaOverflowMode:1;
    u16 screenSize:2;
};
typedef volatile struct BgCntCompat vBgCntCompat;

struct PokemonCompat
{
    u8 raw[100];
};

struct PaletteFadeCompat
{
    u8 raw00[8];
    u8 raw8Low:7;
    u8 bufferTransferDisabled:1;
};

struct BattleScriptingCompat
{
    u8 raw00[0x21];
    u8 reshowMainState;
    u8 reshowHelperState;
};

struct BattleSpriteInfoCompat
{
    u16 invisible:1;
    u16 lowHpSong:1;
    u16 behindSubstitute:1;
    u16 flag_x8:1;
    u16 hpNumbersNoBars:1;
    u16 unusedBits:11;
    u16 transformSpecies;
};

struct BattleSpriteDataCompat
{
    struct BattleSpriteInfoCompat *battlerData;
    void *healthBoxesData;
    void *animationData;
    void *battleBars;
};

struct SaveBlock2Compat
{
    u8 raw00[8];
    u8 playerGender;
};

struct TrainerBackPicCoordsCompat
{
    u8 size;
    u8 yOffset;
    u8 raw02[2];
};

struct SpriteCompat;
typedef void (*SpriteCallback)(struct SpriteCompat *);

struct SpriteCompat
{
    u8 raw00[5];
    u8 oamAttr2Low:4;
    u8 paletteNum:4;
    u8 raw06[2];
    const void *anims;
    u8 raw0C[0x10];
    SpriteCallback callback;
    u8 raw20[0x0E];
    s16 data[8];
    u8 animEnded:1;
    u8 affineAnimEnded:1;
    u8 invisible:1;
    u8 flagsRest:5;
    u8 raw3F[5];
};

struct SpriteTemplateCompat
{
    u8 raw[24];
};

extern struct PaletteFadeCompat gPaletteFade;
extern struct BattleScriptingCompat gBattleScripting;
extern struct BattleSpriteDataCompat *gBattleSpritesDataPtr;
extern struct SaveBlock2Compat *gSaveBlock2Ptr;

extern u32 gBattleTypeFlags;
extern u8 gBattlersCount;
extern u16 gBattlerPartyIndexes[MAX_BATTLERS_COUNT];
extern u8 gBattlerSpriteIds[MAX_BATTLERS_COUNT];
extern u8 gBattleMonForms[MAX_BATTLERS_COUNT];
extern u8 gActionSelectionCursor[MAX_BATTLERS_COUNT];
extern u8 gBattlerInMenuId;
extern u8 gWirelessCommType;
extern u8 sLinkWork37;
extern u8 sRuntimeWork7[MAX_BATTLERS_COUNT];
extern u8 gReservedSpritePaletteCount;

extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u16 gBattle_BG1_X;
extern u16 gBattle_BG1_Y;
extern u16 gBattle_BG2_X;
extern u16 gBattle_BG2_Y;
extern u16 gBattle_BG3_X;
extern u16 gBattle_BG3_Y;

extern struct PokemonCompat gEnemyParty[PARTY_SIZE];
extern struct PokemonCompat gPlayerParty[PARTY_SIZE];

extern struct SpriteTemplateCompat gMultiuseSpriteTemplate;
extern struct SpriteCompat gSprites[64];
extern struct TrainerBackPicCoordsCompat gTrainerBackPicCoords[];
extern const void *gMonFrontPicAnimTable[];

extern void gPriorityABattleAnimSpriteCallbackDummy(
    struct SpriteCompat *sprite);

extern void SetHBlankCallback(void (*callback)(void));
extern void SetVBlankCallback(void (*callback)(void));
extern void SetMainCallback2(void (*callback)(void));
extern void SetGpuReg(u8 regOffset, u16 value);

extern void ScanlineEffect_Clear(void);
extern void BattleInitBgsAndWindows(void);
extern void SetBgAttribute(u8 bg, u8 attributeId, u8 value);
extern void ShowBg(u8 bg);
extern void ResetPaletteFade(void);
extern void CpuFastSet(const void *src, void *dst, u32 control);
extern void LoadBattleTextboxAndBackground(void);
extern void ResetSpriteData(void);
extern void FreeAllSpritePalettes(void);
extern void ClearSpritesHealthboxAnimData(void);

extern bool8 BattleLoadAllHealthBoxesGfx(u8 state);
extern void LoadAndCreateEnemyShadowSprites(void);
extern u8 GetBattlerAtPosition(u8 position);
extern u32 GetMonData(struct PokemonCompat *mon, s32 field);
extern void SetBattlerShadowSpriteCallback(u8 battler, u16 species);
extern bool8 IsDoubleBattle(void);
extern void SetCB2ToReshowScreenAfterMenu(u8 cursor, u8 unused);
extern void LoadWirelessStatusIndicatorSpriteGfx(void);
extern void CreateWirelessStatusIndicatorSprite(u8 x, u8 y);

extern void BeginHardwarePaletteFade(
    u8 blendCnt,
    u8 delay,
    u8 startY,
    u8 targetY,
    u16 blendColor);
extern void FillAroundBattleWindows(void);
extern void VBlankCB_Battle(void);
extern void BattleMainCB2(void);

extern u8 GetBattlerSide(u8 battler);
extern void BattleLoadOpponentMonSpriteGfx(
    struct PokemonCompat *mon,
    u8 battler);
extern void BattleLoadPlayerMonSpriteGfx(
    struct PokemonCompat *mon,
    u8 battler);
extern void BattleLoadSubstituteOrMonSpriteGfx(
    u8 battler,
    bool8 loadMonSprite);
extern void DecompressTrainerBackPic(u16 trainerPic, u8 battler);

extern u8 GetSubstituteSpriteDefault_Y(u8 battler);
extern u8 GetBattlerSpriteDefault_Y(u8 battler);
extern u8 GetBattlerPosition(u8 battler);
extern void SetMultiuseSpriteTemplateToPokemon(
    u16 species,
    u8 battlerPosition);
extern void SetMultiuseSpriteTemplateToTrainerBack(
    u16 trainerBackPic,
    u8 battlerPosition);
extern u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
extern u8 GetBattlerSpriteSubpriority(u8 battler);
extern u8 CreateSprite(
    const struct SpriteTemplateCompat *template,
    s16 x,
    s16 y,
    u8 subpriority);
extern void StartSpriteAnim(struct SpriteCompat *sprite, u8 animNum);

extern u8 CreateSafariPlayerHealthboxSprites(void);
extern u8 CreateBattlerHealthboxSprites(u8 battler);
extern void InitBattlerHealthboxCoords(u8 battler);
extern void SetHealthboxSpriteVisible(u8 spriteId);
extern void SetHealthboxSpriteInvisible(u8 spriteId);
extern void UpdateHealthboxAttribute(
    u8 healthboxSpriteId,
    struct PokemonCompat *mon,
    u8 attribute);
extern void DummyBattleInterfaceFunc(u8 healthboxSpriteId, bool8 isRight);

void nullsub_35(void);
void ReshowBattleScreenAfterMenu(void);
void CB2_ReshowBattleScreenAfterMenu(void);
void ClearBattleBgCntBaseBlocks(void);
bool8 LoadBattlerSpriteGfx(u8 battler);
void CreateBattlerSprite(u8 battler);
void CreateHealthboxSprite(u8 battler);

void nullsub_35(void)
{
}

void ReshowBattleScreenAfterMenu(void)
{
    gPaletteFade.bufferTransferDisabled = TRUE;
    SetHBlankCallback(NULL);
    SetVBlankCallback(NULL);
    SetGpuReg(REG_OFFSET_MOSAIC, 0);
    gBattleScripting.reshowMainState = 0;
    gBattleScripting.reshowHelperState = 0;
    SetMainCallback2(CB2_ReshowBattleScreenAfterMenu);
}

void CB2_ReshowBattleScreenAfterMenu(void)
{
    u32 zero;

    switch (gBattleScripting.reshowMainState)
    {
    case 0:
        ScanlineEffect_Clear();
        BattleInitBgsAndWindows();
        SetBgAttribute(1, BG_ATTR_CHARBASEINDEX, 0);
        SetBgAttribute(2, BG_ATTR_CHARBASEINDEX, 0);
        ShowBg(0);
        ShowBg(1);
        ShowBg(2);
        ShowBg(3);
        ResetPaletteFade();
        gBattle_BG0_X = 0;
        gBattle_BG0_Y = 0;
        gBattle_BG1_X = 0;
        gBattle_BG1_Y = 0;
        gBattle_BG2_X = 0;
        gBattle_BG2_Y = 0;
        gBattle_BG3_X = 0;
        gBattle_BG3_Y = 0;
        break;

    case 1:
        zero = 0;
        CpuFastSet(
            &zero,
            VRAM,
            VRAM_FAST_FILL_CONTROL);
        break;

    case 2:
        LoadBattleTextboxAndBackground();
        break;

    case 3:
        ResetSpriteData();
        break;

    case 4:
        FreeAllSpritePalettes();
        gReservedSpritePaletteCount = MAX_BATTLERS_COUNT;
        break;

    case 5:
        ClearSpritesHealthboxAnimData();
        break;

    case 6:
        if (BattleLoadAllHealthBoxesGfx(
                gBattleScripting.reshowHelperState))
        {
            gBattleScripting.reshowHelperState = 0;
        }
        else
        {
            gBattleScripting.reshowHelperState++;
            gBattleScripting.reshowMainState--;
        }
        break;

    case 7:
        if (!LoadBattlerSpriteGfx(0))
            gBattleScripting.reshowMainState--;
        break;

    case 8:
        if (!LoadBattlerSpriteGfx(1))
            gBattleScripting.reshowMainState--;
        break;

    case 9:
        if (!LoadBattlerSpriteGfx(2))
            gBattleScripting.reshowMainState--;
        break;

    case 10:
        if (!LoadBattlerSpriteGfx(3))
            gBattleScripting.reshowMainState--;
        break;

    case 11:
        CreateBattlerSprite(0);
        break;

    case 12:
        CreateBattlerSprite(1);
        break;

    case 13:
        CreateBattlerSprite(2);
        break;

    case 14:
        CreateBattlerSprite(3);
        break;

    case 15:
        CreateHealthboxSprite(0);
        break;

    case 16:
        CreateHealthboxSprite(1);
        break;

    case 17:
        CreateHealthboxSprite(2);
        break;

    case 18:
        CreateHealthboxSprite(3);
        break;

    case 19:
    {
        u8 opponentBattler;
        u16 species;

        LoadAndCreateEnemyShadowSprites();

        opponentBattler =
            GetBattlerAtPosition(B_POSITION_OPPONENT_LEFT);
        species =
            GetMonData(
                &gEnemyParty[gBattlerPartyIndexes[opponentBattler]],
                MON_DATA_SPECIES);
        SetBattlerShadowSpriteCallback(
            opponentBattler,
            species);

        if (IsDoubleBattle())
        {
            opponentBattler =
                GetBattlerAtPosition(B_POSITION_OPPONENT_RIGHT);
            species =
                GetMonData(
                    &gEnemyParty[
                        gBattlerPartyIndexes[opponentBattler]],
                    MON_DATA_SPECIES);
            SetBattlerShadowSpriteCallback(
                opponentBattler,
                species);
        }

        SetCB2ToReshowScreenAfterMenu(
            gActionSelectionCursor[gBattlerInMenuId],
            0);

        if (gWirelessCommType != 0 && sLinkWork37 != 0)
        {
            LoadWirelessStatusIndicatorSpriteGfx();
            CreateWirelessStatusIndicatorSprite(0, 0);
        }
        break;
    }

    default:
        SetVBlankCallback(VBlankCB_Battle);
        ClearBattleBgCntBaseBlocks();
        BeginHardwarePaletteFade(
            0xFF,
            0,
            0x10,
            0,
            1);
        gPaletteFade.bufferTransferDisabled = FALSE;
        SetMainCallback2(BattleMainCB2);
        FillAroundBattleWindows();
        break;
    }

    gBattleScripting.reshowMainState++;
}

void ClearBattleBgCntBaseBlocks(void)
{
    vBgCntCompat *regBgcnt1;
    vBgCntCompat *regBgcnt2;

    regBgcnt1 = (vBgCntCompat *)(&REG_BG1CNT);
    regBgcnt1->charBaseBlock = 0;

    regBgcnt2 = (vBgCntCompat *)(&REG_BG2CNT);
    regBgcnt2->charBaseBlock = 0;
}

bool8 LoadBattlerSpriteGfx(u8 battler)
{
    if (battler < gBattlersCount)
    {
        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
        {
            if (!gBattleSpritesDataPtr
                    ->battlerData[battler]
                    .behindSubstitute)
            {
                BattleLoadOpponentMonSpriteGfx(
                    &gEnemyParty[
                        gBattlerPartyIndexes[battler]],
                    battler);
            }
            else
            {
                BattleLoadSubstituteOrMonSpriteGfx(
                    battler,
                    FALSE);
            }
        }
        else if ((gBattleTypeFlags & BATTLE_TYPE_SAFARI)
              && battler == B_POSITION_PLAYER_LEFT)
        {
            DecompressTrainerBackPic(
                gSaveBlock2Ptr->playerGender,
                battler);
        }
        else if ((gBattleTypeFlags & BATTLE_TYPE_WALLY_TUTORIAL)
              && battler == B_POSITION_PLAYER_LEFT)
        {
            DecompressTrainerBackPic(
                TRAINER_BACK_PIC_WALLY,
                battler);
        }
        else if (!gBattleSpritesDataPtr
                        ->battlerData[battler]
                        .behindSubstitute)
        {
            BattleLoadPlayerMonSpriteGfx(
                &gPlayerParty[
                    gBattlerPartyIndexes[battler]],
                battler);
        }
        else
        {
            BattleLoadSubstituteOrMonSpriteGfx(
                battler,
                FALSE);
        }

        gBattleScripting.reshowHelperState = 0;
    }

    return TRUE;
}

void CreateBattlerSprite(u8 battler)
{
    if (battler < gBattlersCount)
    {
        u8 posY;

        if (gBattleSpritesDataPtr
                ->battlerData[battler]
                .behindSubstitute)
            posY = GetSubstituteSpriteDefault_Y(battler);
        else
            posY = GetBattlerSpriteDefault_Y(battler);

        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
        {
            if (GetMonData(
                    &gEnemyParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_HP) == 0)
                return;

            SetMultiuseSpriteTemplateToPokemon(
                GetMonData(
                    &gEnemyParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_SPECIES),
                GetBattlerPosition(battler));

            gBattlerSpriteIds[battler] =
                CreateSprite(
                    &gMultiuseSpriteTemplate,
                    GetBattlerSpriteCoord(
                        battler,
                        BATTLER_COORD_X_2),
                    posY,
                    GetBattlerSpriteSubpriority(battler));

            gSprites[
                gBattlerSpriteIds[battler]
            ].paletteNum = battler;

            gSprites[
                gBattlerSpriteIds[battler]
            ].callback =
                gPriorityABattleAnimSpriteCallbackDummy;

            gSprites[
                gBattlerSpriteIds[battler]
            ].data[0] = battler;

            gSprites[
                gBattlerSpriteIds[battler]
            ].data[2] =
                GetMonData(
                    &gEnemyParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_SPECIES);

            StartSpriteAnim(
                &gSprites[
                    gBattlerSpriteIds[battler]],
                gBattleMonForms[battler]);

            if (gBattleSpritesDataPtr
                    ->battlerData[battler]
                    .transformSpecies == SPECIES_CASTFORM)
            {
                gSprites[
                    gBattlerSpriteIds[battler]
                ].anims =
                    gMonFrontPicAnimTable[
                        SPECIES_CASTFORM];
            }
        }
        else if ((gBattleTypeFlags & BATTLE_TYPE_SAFARI)
              && battler == B_POSITION_PLAYER_LEFT)
        {
            SetMultiuseSpriteTemplateToTrainerBack(
                gSaveBlock2Ptr->playerGender,
                GetBattlerPosition(
                    B_POSITION_PLAYER_LEFT));

            gBattlerSpriteIds[battler] =
                CreateSprite(
                    &gMultiuseSpriteTemplate,
                    0x50,
                    (8 - gTrainerBackPicCoords[
                        gSaveBlock2Ptr->playerGender
                    ].size) * 4 + 80,
                    GetBattlerSpriteSubpriority(0));

            gSprites[
                gBattlerSpriteIds[battler]
            ].paletteNum = battler;

            gSprites[
                gBattlerSpriteIds[battler]
            ].callback =
                gPriorityABattleAnimSpriteCallbackDummy;

            gSprites[
                gBattlerSpriteIds[battler]
            ].data[0] = battler;
        }
        else if ((gBattleTypeFlags
                    & BATTLE_TYPE_WALLY_TUTORIAL)
              && battler == B_POSITION_PLAYER_LEFT)
        {
            SetMultiuseSpriteTemplateToTrainerBack(
                TRAINER_BACK_PIC_WALLY,
                GetBattlerPosition(
                    B_POSITION_PLAYER_LEFT));

            gBattlerSpriteIds[battler] =
                CreateSprite(
                    &gMultiuseSpriteTemplate,
                    0x50,
                    (8 - gTrainerBackPicCoords[
                        TRAINER_BACK_PIC_WALLY
                    ].size) * 4 + 80,
                    GetBattlerSpriteSubpriority(0));

            gSprites[
                gBattlerSpriteIds[battler]
            ].paletteNum = battler;

            gSprites[
                gBattlerSpriteIds[battler]
            ].callback =
                gPriorityABattleAnimSpriteCallbackDummy;

            gSprites[
                gBattlerSpriteIds[battler]
            ].data[0] = battler;
        }
        else
        {
            if (GetMonData(
                    &gPlayerParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_HP) == 0)
                return;

            SetMultiuseSpriteTemplateToPokemon(
                GetMonData(
                    &gPlayerParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_SPECIES),
                GetBattlerPosition(battler));

            gBattlerSpriteIds[battler] =
                CreateSprite(
                    &gMultiuseSpriteTemplate,
                    GetBattlerSpriteCoord(
                        battler,
                        BATTLER_COORD_X_2),
                    posY,
                    GetBattlerSpriteSubpriority(battler));

            gSprites[
                gBattlerSpriteIds[battler]
            ].paletteNum = battler;

            gSprites[
                gBattlerSpriteIds[battler]
            ].callback =
                gPriorityABattleAnimSpriteCallbackDummy;

            gSprites[
                gBattlerSpriteIds[battler]
            ].data[0] = battler;

            gSprites[
                gBattlerSpriteIds[battler]
            ].data[2] =
                GetMonData(
                    &gPlayerParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_SPECIES);

            StartSpriteAnim(
                &gSprites[
                    gBattlerSpriteIds[battler]],
                gBattleMonForms[battler]);

            if (gBattleSpritesDataPtr
                    ->battlerData[battler]
                    .transformSpecies == SPECIES_CASTFORM)
            {
                gSprites[
                    gBattlerSpriteIds[battler]
                ].anims =
                    gMonFrontPicAnimTable[
                        SPECIES_CASTFORM];
            }
        }

        gSprites[
            gBattlerSpriteIds[battler]
        ].invisible =
            gBattleSpritesDataPtr
                ->battlerData[battler]
                .invisible;
    }
}

void CreateHealthboxSprite(u8 battler)
{
    if (battler < gBattlersCount)
    {
        u8 healthboxSpriteId;

        if ((gBattleTypeFlags & BATTLE_TYPE_SAFARI)
         && battler == B_POSITION_PLAYER_LEFT)
        {
            healthboxSpriteId =
                CreateSafariPlayerHealthboxSprites();
        }
        else if ((gBattleTypeFlags & BATTLE_TYPE_WALLY_TUTORIAL)
              && battler == B_POSITION_PLAYER_LEFT)
        {
            return;
        }
        else
        {
            healthboxSpriteId =
                CreateBattlerHealthboxSprites(battler);
        }

        sRuntimeWork7[battler] = healthboxSpriteId;

        InitBattlerHealthboxCoords(battler);
        SetHealthboxSpriteVisible(healthboxSpriteId);

        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
        {
            UpdateHealthboxAttribute(
                sRuntimeWork7[battler],
                &gEnemyParty[
                    gBattlerPartyIndexes[battler]],
                HEALTHBOX_ALL);
        }
        else if (gBattleTypeFlags & BATTLE_TYPE_SAFARI)
        {
            UpdateHealthboxAttribute(
                sRuntimeWork7[battler],
                &gPlayerParty[
                    gBattlerPartyIndexes[battler]],
                HEALTHBOX_SAFARI_ALL_TEXT);
        }
        else
        {
            UpdateHealthboxAttribute(
                sRuntimeWork7[battler],
                &gPlayerParty[
                    gBattlerPartyIndexes[battler]],
                HEALTHBOX_ALL);
        }

        if (GetBattlerPosition(battler)
                == B_POSITION_OPPONENT_RIGHT
         || GetBattlerPosition(battler)
                == B_POSITION_PLAYER_RIGHT)
        {
            DummyBattleInterfaceFunc(
                sRuntimeWork7[battler],
                TRUE);
        }
        else
        {
            DummyBattleInterfaceFunc(
                sRuntimeWork7[battler],
                FALSE);
        }

        if (GetBattlerSide(battler) != B_SIDE_PLAYER)
        {
            if (GetMonData(
                    &gEnemyParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_HP) == 0)
            {
                SetHealthboxSpriteInvisible(
                    healthboxSpriteId);
            }
        }
        else if (!(gBattleTypeFlags & BATTLE_TYPE_SAFARI))
        {
            if (GetMonData(
                    &gPlayerParty[
                        gBattlerPartyIndexes[battler]],
                    MON_DATA_HP) == 0)
            {
                SetHealthboxSpriteInvisible(
                    healthboxSpriteId);
            }
        }
    }
}
