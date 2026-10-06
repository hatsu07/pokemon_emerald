#include "core/global.h"
#include "core/task.h"
#include "graphics/oam_data_u32.h"
#include "pokemon/pokemon_api_compat.h"

#define LOCAL_BATTLE_BUFFER_STRIDE 0x200
#define LOCAL_BATTLE_TYPE_LINK (1 << 1)
#define LOCAL_BATTLE_TYPE_IS_MASTER (1 << 2)
#define LOCAL_MON_DATA_SPECIES 11
#define LOCAL_BATTLER_COORD_X_2 2
#define LOCAL_TRAINER_BACK_PIC_WALLY 6
#define LOCAL_OBJ_PLTT_BASE 0x100
#define LOCAL_PLTT_SIZE_4BPP 0x20
#define LOCAL_POKEBALL_PLAYER_SENDOUT 0xFF
#define LOCAL_MON_DATA_HP 0x39
#define LOCAL_MON_DATA_MAX_HP 0x3A
#define LOCAL_INSTANT_HP_BAR_DROP 0x7FFF
#define LOCAL_SE_SELECT 5
#define LOCAL_B_COMM_TO_ENGINE 1
#define LOCAL_B_ACTION_EXEC_SCRIPT 10
#define LOCAL_DISPLAY_HEIGHT_X2 320
#define LOCAL_DISPLAY_WIDTH 240
#define LOCAL_DISPLAY_HEIGHT 160
#define LOCAL_B_SIDE_PLAYER 0
#define LOCAL_B_POSITION_OPPONENT_LEFT 1
#define LOCAL_B_ANIM_SWITCH_OUT_PLAYER_MON 1
#define LOCAL_B_ANIM_BALL_THROW_WITH_TRAINER 4
#define LOCAL_BALL_3_SHAKES_SUCCESS 4
#define LOCAL_B_ANIM_SUBSTITUTE_TO_MON 5
#define LOCAL_B_ANIM_MON_TO_SUBSTITUTE 6
#define LOCAL_ST_OAM_AFFINE_OFF 0
#define LOCAL_ST_OAM_AFFINE_NORMAL 1
#define LOCAL_B_WIN_MSG 0
#define LOCAL_B_WIN_ACTION_PROMPT 1
#define LOCAL_B_WIN_ACTION_MENU 2

struct Sprite;
typedef void (*SpriteCallback)(struct Sprite *);
union AnimCmd;
union AffineAnimCmd;

struct SpriteFrameImage
{
    const u8 *data;
    u16 size;
    u16 pad;
};

struct SpriteTemplate
{
    u16 tileTag;
    u16 paletteTag;
    const struct OamData *oam;
    const union AnimCmd *const *anims;
    const struct SpriteFrameImage *images;
    const union AffineAnimCmd *const *affineAnims;
    SpriteCallback callback;
};

#include "graphics/sprite_full_compat.h"

struct WallyTrainerBackPicCoordsCompat
{
    u8 size;
    u8 yOffset;
    u8 filler2[2];
};

struct WallyCompressedSpritePaletteCompat
{
    const void *data;
    u16 tag;
    u16 pad;
};

struct WallyBattleSpriteInfoCompat
{
    u16 invisible:1;
    u16 lowHpSong:1;
    u16 behindSubstitute:1;
    u16 flag_x8:1;
    u16 hpNumbersNoBars:1;
    u16 unusedBits:11;
    u16 transformSpecies;
};

struct WallyBattleHealthboxInfoCompat
{
    u8 partyStatusSummaryShown:1;
    u8 otherFlags1To5:5;
    u8 specialAnimActive:1;
    u8 otherFlag7:1;
    u8 afterFlagsProof;
    u8 filler2[2];
    u8 animationState;
    u8 rest[7];
};

struct WallyBattleAnimationInfoCompat
{
    u8 beforeBallThrowCase[8];
    u8 ballThrowCaseId;
    u8 introAnimActive:1;
    u8 otherIntroFlags:7;
    u8 afterIntroFlagsProof;
};

struct WallyBattleSpriteDataCompat
{
    struct WallyBattleSpriteInfoCompat *battlerData;
    struct WallyBattleHealthboxInfoCompat *healthBoxesData;
    struct WallyBattleAnimationInfoCompat *animationData;
    void *battleBars;
};

struct WallyBattleStructCompat
{
    u8 filler0[0x94];
    u8 wallyActionsState;
    u8 wallyMovesState;
    u8 filler96;
    u8 wallyMoveFrames;
};

struct WallyDisableStructCompat
{
    u32 transformedMonPersonality;
};


typedef char WallySpriteSizeMustBe0x44[
    (sizeof(struct Sprite) == 0x44) ? 1 : -1];
typedef char WallySpriteCallbackOffsetMustBe0x1C[
    ((u32)&((struct Sprite *)0)->callback == 0x1C) ? 1 : -1];
typedef char WallySpriteYOffsetMustBe0x22[
    ((u32)&((struct Sprite *)0)->y == 0x22) ? 1 : -1];
typedef char WallySpriteDataOffsetMustBe0x2E[
    ((u32)&((struct Sprite *)0)->data == 0x2E) ? 1 : -1];
typedef char WallyBattleSpriteInfoSizeMustBe4[
    (sizeof(struct WallyBattleSpriteInfoCompat) == 4) ? 1 : -1];
typedef char WallyBattleSpriteTransformSpeciesOffsetMustBe2[
    ((u32)&((struct WallyBattleSpriteInfoCompat *)0)->transformSpecies == 2) ? 1 : -1];
typedef char WallyBattleHealthboxInfoSizeMustBe12[
    (sizeof(struct WallyBattleHealthboxInfoCompat) == 12) ? 1 : -1];
typedef char WallyBattleHealthboxFlagsByteProof[
    ((u32)&((struct WallyBattleHealthboxInfoCompat *)0)->afterFlagsProof == 1) ? 1 : -1];
typedef char WallyBattleHealthboxAnimationStateOffsetMustBe4[
    ((u32)&((struct WallyBattleHealthboxInfoCompat *)0)->animationState == 4) ? 1 : -1];
typedef char WallyBattleAnimationIntroFlagsByteProof[
    ((u32)&((struct WallyBattleAnimationInfoCompat *)0)->afterIntroFlagsProof == 10) ? 1 : -1];
typedef char WallyBattleAnimationBallThrowCaseOffsetMustBe8[
    ((u32)&((struct WallyBattleAnimationInfoCompat *)0)->ballThrowCaseId == 8) ? 1 : -1];
typedef char WallyCompressedSpritePaletteSizeMustBe8[
    (sizeof(struct WallyCompressedSpritePaletteCompat) == 8) ? 1 : -1];
typedef char WallyTrainerBackPicCoordsSizeMustBe4[
    (sizeof(struct WallyTrainerBackPicCoordsCompat) == 4) ? 1 : -1];
typedef char WallyBattleStructMovesStateOffsetMustBe0x95[
    ((u32)&((struct WallyBattleStructCompat *)0)->wallyMovesState == 0x95) ? 1 : -1];
typedef char WallyBattleStructMoveFramesOffsetMustBe0x97[
    ((u32)&((struct WallyBattleStructCompat *)0)->wallyMoveFrames == 0x97) ? 1 : -1];

typedef void (*WallyControllerFunc)(void);

extern u8 gBattleBufferA[][LOCAL_BATTLE_BUFFER_STRIDE];
extern u8 gActiveBattler;
extern u8 gBattleOutcome;
extern u32 gBattleControllerExecFlags;
extern const u32 gBitTable[];
extern u32 gBattleTypeFlags;
extern WallyControllerFunc sRuntimeWork6[];
extern const WallyControllerFunc sWallyBufferCommands[];
extern u8 sRuntimeWork10[];
extern u8 gBattlerSpriteIds[];
extern u16 gBattlerPartyIndexes[];
extern u8 gBattlerStatusSummaryTaskId[];
extern u8 gBattleMonForms[];
extern struct Sprite gSprites[];
extern struct PokemonCompat gPlayerParty[];
extern struct SpriteTemplate gMultiuseSpriteTemplate;
extern const struct WallyCompressedSpritePaletteCompat gTrainerBackPicPaletteTable[];
extern struct WallyBattleSpriteDataCompat *gBattleSpritesDataPtr;
extern u16 gIntroSlideFlags;
extern bool8 gDoingBattleAnim;
extern struct WallyBattleStructCompat *gBattleStruct;
extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u8 gBattlerInMenuId;
extern u8 sRuntimeWork7[];
extern const struct WallyTrainerBackPicCoordsCompat gTrainerBackPicCoords[];
extern u8 gAnimMoveTurn;
extern u16 gAnimMovePower;
extern s32 gAnimMoveDmg;
extern u8 gAnimFriendship;
extern u16 gWeatherMoveAnim;
extern struct WallyDisableStructCompat *gAnimDisableStructPtr;
extern u32 gTransformedPersonalities[];
extern void (*gAnimScriptCallback)(void);
extern bool8 gAnimScriptActive;
extern u8 gActionSelectionCursor[];
extern const u8 gText_BattleMenu[];
extern const u8 gText_WhatWillWallyDo[];
extern u8 gDisplayedStringBattle[];

void WallyBufferExecCompleted(void);
void WallyCompleteOnFinishedBattleAnimation(void);
void SetBattleEndCallbacks(void);
u8 TryHandleLaunchBattleTableAnimation(
    u8 activeBattler,
    u8 attacker,
    u8 target,
    u8 animationId,
    u16 argument);
void FadeOutMapMusic(u8 speed);
void BeginFastPaletteFade(u8 submode);
u32 GetMonData(struct PokemonCompat *mon, s32 field);
void SetSpritePrimaryCoordsFromSecondaryCoords(struct Sprite *sprite);
void StoreSpriteCallbackInData6(struct Sprite *sprite, SpriteCallback callback);
void InitAndRunAnimFastLinearTranslation(struct Sprite *sprite);
void SpriteCB_FreePlayerSpriteLoadMonSprite(struct Sprite *sprite);
void StartSpriteAnim(struct Sprite *sprite, u8 animNum);
u8 AllocSpritePalette(u16 tag);
void LoadCompressedPalette(const void *src, u16 offset, u16 size);
void Task_HidePartyStatusSummary(u8 taskId);
void nullsub_21(void);
u8 CreateInvisibleSpriteWithCallback(SpriteCallback callback);
void SpriteCB_WaitForBattlerBallReleaseAnim(struct Sprite *sprite);
u8 GetBattlerPosition(u8 battler);
void SetMultiuseSpriteTemplateToPokemon(u16 species, u8 battlerPosition);
u8 GetBattlerSpriteCoord(u8 battler, u8 coordType);
u8 GetBattlerSpriteDefault_Y(u8 battler);
u8 GetBattlerSpriteSubpriority(u8 battler);
u8 CreateSprite(const struct SpriteTemplate *template, s16 x, s16 y, u8 subpriority);
void gPriorityABattleAnimSpriteCallbackDummy(struct Sprite *sprite);
u8 DoPokeballSendOutAnimation(u8 mode, u8 ballId);
void WallyIntro_TryShinyAnimShowHealthbox(void);
void WallyTask_StartSendOutAnim(u8 taskId);
u8 GetBattlerSide(u8 battler);
u8 CreatePartyStatusSummarySprites(u8 battler, const void *partyInfo, u8 arg2, u8 arg3);
void PlaySE(u16 songNum);
void BattleStopLowHpSound(void);
void PlayBGM(u16 songNum);
void PlayFanfare(u16 songNum);
void PlayCry1(u16 species, u8 mode);
void HandleIntroSlide(u8 terrain);
void DoHitAnimHealthboxEffect(u8 battler);
void WallyHandleGetRawMonData(void);
void InitMoveSelectionsVarsAndStrings(void);
bool8 IsDma3ManagerBusyWithBgCopy(void);
void BtlController_EmitTwoReturnValues(u8 bufferId, u8 arg1, u16 arg2);
void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 color);
void OpenBagAfterPaletteFade(void);
void LoadBattleBarGfx(u8 unused);
void SetBattleBarStruct(u8 battler, u8 healthboxSpriteId, s32 maxVal, s32 oldVal, s32 receivedValue);
void UpdateHpTextInHealthbox(u8 healthboxSpriteId, s16 value, u8 maxOrCurrent);
void WallyCompleteOnHealthbarDone(void);
void FreeSpriteOamMatrix(struct Sprite *sprite);
void DestroySprite(struct Sprite *sprite);
void SetHealthboxSpriteInvisible(u8 healthboxSpriteId);
void WallyFreeMonSpriteAfterSwitchOutAnim(void);
void InitAndLaunchSpecialAnimation(u8 activeBattler, u8 atkBattler, u8 defBattler, u8 tableId);
void DecompressTrainerBackPic(u16 backPicId, u8 battler);
void SetMultiuseSpriteTemplateToTrainerBack(u16 backPicId, u8 battlerPosition);
void SpriteCB_TrainerSlideIn(struct Sprite *sprite);
void CompleteOnChosenItem(void);
void WallyCompleteOnBattlerSpriteCallbackDummy(void);
u8 GetBattlerAtPosition(u8 position);
void CompleteOnFinishedAnimation(void);
bool8 IsMoveWithoutAnimation(u16 move, u8 animationTurn);
void SetBattlerSpriteAffineMode(u8 affineMode);
void DoMoveAnim(u16 move);
void CopyAllBattleSpritesInvisibilities(void);
void TrySetBehindSubstituteSpriteBit(u8 battler, u16 move);
void BufferStringBattle(u16 stringId);
void BattleMessage_BattlePutTextOnWindow(const u8 *text, u8 windowId);
void WallyHandleChosenMonReturnValue(void);
void ActionSelectionDestroyCursorAt(u8 cursorPosition);
void SetCB2ToReshowScreenAfterMenu(u8 cursor, u8 unused);
void TryGetStatusString(const u8 *src);
u16 IsTextPrinterActive(u8 windowId);
void WallyHandleActions(void);
void WallyDoMoveAnimation(void);
void WallyHandlePrintString(void);
void HandleChooseActionAfterDma3(void);
void WallyBufferRunCommand(void);

#if !defined(WALLY_CONTROLLER_FUNCTION_MODE) || defined(WALLY_CONTROLLER_WALLY_CMD_END)
void WallyCmdEnd(void)
{
}
#endif

#if !defined(WALLY_CONTROLLER_FUNCTION_MODE) || defined(WALLY_CONTROLLER_SET_CONTROLLER_TO_WALLY)
void SetControllerToWally(void)
{
    sRuntimeWork6[gActiveBattler] = WallyBufferRunCommand;
    gBattleStruct->wallyActionsState = 0;
    gBattleStruct->wallyMovesState = 0;
    gBattleStruct->filler96 = 0;
    gBattleStruct->wallyMoveFrames = 0;
}
#endif

#if !defined(WALLY_CONTROLLER_FUNCTION_MODE) || defined(WALLY_CONTROLLER_WALLY_BUFFER_RUN_COMMAND)
void WallyBufferRunCommand(void)
{
    if (gBattleControllerExecFlags & gBitTable[gActiveBattler])
    {
        if (gBattleBufferA[gActiveBattler][0] <= 0x38)
            sWallyBufferCommands[gBattleBufferA[gActiveBattler][0]]();
        else
            WallyBufferExecCompleted();
    }
}
#endif

#if !defined(WALLY_CONTROLLER_FUNCTION_MODE) || defined(WALLY_CONTROLLER_COMPLETE_ON_CHOSEN_ITEM)
void CompleteOnChosenItem(void)
{
    if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback
     == gPriorityABattleAnimSpriteCallbackDummy)
        WallyBufferExecCompleted();
}
#endif

#if !defined(WALLY_CONTROLLER_FUNCTION_MODE) || defined(WALLY_CONTROLLER_WALLY_HANDLE_CHOSEN_MON_RETURN_VALUE)
void WallyHandleChosenMonReturnValue(void)
{
    if (!IsTextPrinterActive(0))
        WallyBufferExecCompleted();
}
#endif

#if !defined(WALLY_CONTROLLER_FUNCTION_MODE) || defined(WALLY_CONTROLLER_SUFFIX)
void WallyHandleSetRawMonData(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleLoadMonSprite(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleSwitchInAnim(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleReturnMonToBall(void)
{
    if (gBattleBufferA[gActiveBattler][1] == 0)
    {
        InitAndLaunchSpecialAnimation(
            gActiveBattler,
            gActiveBattler,
            gActiveBattler,
            LOCAL_B_ANIM_SWITCH_OUT_PLAYER_MON);
        sRuntimeWork6[gActiveBattler] = WallyFreeMonSpriteAfterSwitchOutAnim;
    }
    else
    {
        FreeSpriteOamMatrix(&gSprites[gBattlerSpriteIds[gActiveBattler]]);
        DestroySprite(&gSprites[gBattlerSpriteIds[gActiveBattler]]);
        SetHealthboxSpriteInvisible(sRuntimeWork7[gActiveBattler]);
        WallyBufferExecCompleted();
    }
}

void WallyHandleDrawTrainerPic(void)
{
    DecompressTrainerBackPic(LOCAL_TRAINER_BACK_PIC_WALLY, gActiveBattler);
    SetMultiuseSpriteTemplateToTrainerBack(
        LOCAL_TRAINER_BACK_PIC_WALLY,
        GetBattlerPosition(gActiveBattler));

    gBattlerSpriteIds[gActiveBattler] = CreateSprite(
        &gMultiuseSpriteTemplate,
        80,
        80 + 4 * (8 - gTrainerBackPicCoords[LOCAL_TRAINER_BACK_PIC_WALLY].size),
        30);
    gSprites[gBattlerSpriteIds[gActiveBattler]].oam.paletteNum = gActiveBattler;
    gSprites[gBattlerSpriteIds[gActiveBattler]].x2 = LOCAL_DISPLAY_WIDTH;
    gSprites[gBattlerSpriteIds[gActiveBattler]].data[0] = -2;
    gSprites[gBattlerSpriteIds[gActiveBattler]].callback = SpriteCB_TrainerSlideIn;
    sRuntimeWork6[gActiveBattler] = CompleteOnChosenItem;
}

void WallyHandleTrainerSlide(void)
{
    DecompressTrainerBackPic(LOCAL_TRAINER_BACK_PIC_WALLY, gActiveBattler);
    SetMultiuseSpriteTemplateToTrainerBack(
        LOCAL_TRAINER_BACK_PIC_WALLY,
        GetBattlerPosition(gActiveBattler));

    gBattlerSpriteIds[gActiveBattler] = CreateSprite(
        &gMultiuseSpriteTemplate,
        80,
        80 + 4 * (8 - gTrainerBackPicCoords[LOCAL_TRAINER_BACK_PIC_WALLY].size),
        30);
    gSprites[gBattlerSpriteIds[gActiveBattler]].oam.paletteNum = gActiveBattler;
    gSprites[gBattlerSpriteIds[gActiveBattler]].x2 = -96;
    gSprites[gBattlerSpriteIds[gActiveBattler]].data[0] = 2;
    gSprites[gBattlerSpriteIds[gActiveBattler]].callback = SpriteCB_TrainerSlideIn;
    sRuntimeWork6[gActiveBattler] = WallyCompleteOnBattlerSpriteCallbackDummy;
}

void WallyHandleTrainerSlideBack(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleFaintAnimation(void)
{
    WallyBufferExecCompleted();
}

void WallyHandlePaletteFade(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleSuccessBallThrowAnim(void)
{
    gBattleSpritesDataPtr->animationData->ballThrowCaseId =
        LOCAL_BALL_3_SHAKES_SUCCESS;
    gDoingBattleAnim = 1;
    InitAndLaunchSpecialAnimation(
        gActiveBattler,
        gActiveBattler,
        GetBattlerAtPosition(LOCAL_B_POSITION_OPPONENT_LEFT),
        LOCAL_B_ANIM_BALL_THROW_WITH_TRAINER);
    sRuntimeWork6[gActiveBattler] = CompleteOnFinishedAnimation;
}

void WallyHandleBallThrowAnim(void)
{
    u8 ballThrowCaseId = gBattleBufferA[gActiveBattler][1];

    gBattleSpritesDataPtr->animationData->ballThrowCaseId = ballThrowCaseId;
    gDoingBattleAnim = 1;
    InitAndLaunchSpecialAnimation(
        gActiveBattler,
        gActiveBattler,
        GetBattlerAtPosition(LOCAL_B_POSITION_OPPONENT_LEFT),
        LOCAL_B_ANIM_BALL_THROW_WITH_TRAINER);
    sRuntimeWork6[gActiveBattler] = CompleteOnFinishedAnimation;
}

void WallyHandlePause(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleMoveAnimation(void)
{
    u16 move =
        gBattleBufferA[gActiveBattler][1]
      | (gBattleBufferA[gActiveBattler][2] << 8);

    gAnimMoveTurn = gBattleBufferA[gActiveBattler][3];
    gAnimMovePower =
        gBattleBufferA[gActiveBattler][4]
      | (gBattleBufferA[gActiveBattler][5] << 8);
    gAnimMoveDmg =
        gBattleBufferA[gActiveBattler][6]
      | (gBattleBufferA[gActiveBattler][7] << 8)
      | (gBattleBufferA[gActiveBattler][8] << 16)
      | (gBattleBufferA[gActiveBattler][9] << 24);
    gAnimFriendship = gBattleBufferA[gActiveBattler][10];
    gWeatherMoveAnim =
        gBattleBufferA[gActiveBattler][12]
      | (gBattleBufferA[gActiveBattler][13] << 8);
    gAnimDisableStructPtr =
        (struct WallyDisableStructCompat *)&gBattleBufferA[gActiveBattler][16];
    gTransformedPersonalities[gActiveBattler] =
        gAnimDisableStructPtr->transformedMonPersonality;

    if (IsMoveWithoutAnimation(move, gAnimMoveTurn))
    {
        WallyBufferExecCompleted();
    }
    else
    {
        gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].animationState = 0;
        sRuntimeWork6[gActiveBattler] = WallyDoMoveAnimation;
    }
}

void WallyDoMoveAnimation(void)
{
    u16 move =
        gBattleBufferA[gActiveBattler][1]
      | (gBattleBufferA[gActiveBattler][2] << 8);

    switch (gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].animationState)
    {
    case 0:
        if (gBattleSpritesDataPtr->battlerData[gActiveBattler].behindSubstitute)
        {
            InitAndLaunchSpecialAnimation(
                gActiveBattler,
                gActiveBattler,
                gActiveBattler,
                LOCAL_B_ANIM_SUBSTITUTE_TO_MON);
        }
        gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].animationState = 1;
        break;
    case 1:
        if (!gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].specialAnimActive)
        {
            SetBattlerSpriteAffineMode(LOCAL_ST_OAM_AFFINE_OFF);
            DoMoveAnim(move);
            gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].animationState = 2;
        }
        break;
    case 2:
        gAnimScriptCallback();
        if (!gAnimScriptActive)
        {
            SetBattlerSpriteAffineMode(LOCAL_ST_OAM_AFFINE_NORMAL);
            if (gBattleSpritesDataPtr->battlerData[gActiveBattler].behindSubstitute)
            {
                InitAndLaunchSpecialAnimation(
                    gActiveBattler,
                    gActiveBattler,
                    gActiveBattler,
                    LOCAL_B_ANIM_MON_TO_SUBSTITUTE);
            }
            gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].animationState = 3;
        }
        break;
    case 3:
        if (!gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].specialAnimActive)
        {
            CopyAllBattleSpritesInvisibilities();
            TrySetBehindSubstituteSpriteBit(
                gActiveBattler,
                gBattleBufferA[gActiveBattler][1]
              | (gBattleBufferA[gActiveBattler][2] << 8));
            gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].animationState = 0;
            WallyBufferExecCompleted();
        }
        break;
    }
}

void WallyHandlePrintString(void)
{
    u16 *stringId;

    gBattle_BG0_X = 0;
    gBattle_BG0_Y = 0;
    stringId = (u16 *)&gBattleBufferA[gActiveBattler][2];
    BufferStringBattle(*stringId);
    BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, LOCAL_B_WIN_MSG);
    sRuntimeWork6[gActiveBattler] = WallyHandleChosenMonReturnValue;
}

void WallyHandlePrintSelectionString(void)
{
    if (GetBattlerSide(gActiveBattler) == LOCAL_B_SIDE_PLAYER)
        WallyHandlePrintString();
    else
        WallyBufferExecCompleted();
}

void HandleChooseActionAfterDma3(void)
{
    if (!IsDma3ManagerBusyWithBgCopy())
    {
        gBattle_BG0_X = 0;
        gBattle_BG0_Y = LOCAL_DISPLAY_HEIGHT;
        sRuntimeWork6[gActiveBattler] = WallyHandleActions;
    }
}

void WallyHandleChooseAction(void)
{
    s32 i;

    sRuntimeWork6[gActiveBattler] = HandleChooseActionAfterDma3;
    BattleMessage_BattlePutTextOnWindow(
        gText_BattleMenu,
        LOCAL_B_WIN_ACTION_MENU);

    for (i = 0; i < 4; i++)
        ActionSelectionDestroyCursorAt(i);

    SetCB2ToReshowScreenAfterMenu(gActionSelectionCursor[gActiveBattler], 0);
    TryGetStatusString(gText_WhatWillWallyDo);
    BattleMessage_BattlePutTextOnWindow(
        gDisplayedStringBattle,
        LOCAL_B_WIN_ACTION_PROMPT);
}

void WallyHandleYesNoBox(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleChooseMove(void)
{
    switch (gBattleStruct->wallyMovesState)
    {
    case 0:
        InitMoveSelectionsVarsAndStrings();
        gBattleStruct->wallyMovesState++;
        gBattleStruct->wallyMoveFrames = 80;
        break;
    case 1:
        if (!IsDma3ManagerBusyWithBgCopy())
        {
            gBattle_BG0_X = 0;
            gBattle_BG0_Y = LOCAL_DISPLAY_HEIGHT_X2;
            gBattleStruct->wallyMovesState++;
        }
        break;
    case 2:
        if (--gBattleStruct->wallyMoveFrames == 0)
        {
            PlaySE(LOCAL_SE_SELECT);
            BtlController_EmitTwoReturnValues(
                LOCAL_B_COMM_TO_ENGINE,
                LOCAL_B_ACTION_EXEC_SCRIPT,
                0x100);
            WallyBufferExecCompleted();
        }
        break;
    }
}

void WallyHandleChooseItem(void)
{
    BeginNormalPaletteFade((u32)-1, 0, 0, 16, 0);
    sRuntimeWork6[gActiveBattler] = OpenBagAfterPaletteFade;
    gBattlerInMenuId = gActiveBattler;
}

void WallyHandleChoosePokemon(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleCmd23(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleHealthBarUpdate(void)
{
    s16 hpVal;

    LoadBattleBarGfx(0);
    hpVal = gBattleBufferA[gActiveBattler][2]
          | (gBattleBufferA[gActiveBattler][3] << 8);

    if (hpVal != LOCAL_INSTANT_HP_BAR_DROP)
    {
        u32 maxHP = GetMonData(
            &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
            LOCAL_MON_DATA_MAX_HP);
        u32 curHP = GetMonData(
            &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
            LOCAL_MON_DATA_HP);

        SetBattleBarStruct(
            gActiveBattler,
            sRuntimeWork7[gActiveBattler],
            maxHP,
            curHP,
            hpVal);
    }
    else
    {
        u32 maxHP = GetMonData(
            &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
            LOCAL_MON_DATA_MAX_HP);

        SetBattleBarStruct(
            gActiveBattler,
            sRuntimeWork7[gActiveBattler],
            maxHP,
            0,
            hpVal);
        UpdateHpTextInHealthbox(
            sRuntimeWork7[gActiveBattler],
            0,
            0);
    }

    sRuntimeWork6[gActiveBattler] = WallyCompleteOnHealthbarDone;
}

void WallyHandleExpUpdate(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleStatusIconUpdate(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleStatusAnimation(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleStatusXor(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleDataTransfer(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleDMA3Transfer(void)
{
    WallyBufferExecCompleted();
}

void WallyHandlePlayBGM(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleCmd32(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleTwoReturnValues(void)
{
    WallyBufferExecCompleted();
}

void BattleControllerWally_WallyHandleChosenMonReturnValue(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleOneReturnValue(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleOneReturnValue_Duplicate(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleClearUnusedControllerStateValue(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleSetUnusedControllerStateValue(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleClearUnusedControllerStateFlag(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleToggleUnusedControllerStateFlag(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleHitAnimation(void)
{
    if (gSprites[gBattlerSpriteIds[gActiveBattler]].invisible == 1)
    {
        WallyBufferExecCompleted();
    }
    else
    {
        gDoingBattleAnim = 1;
        gSprites[gBattlerSpriteIds[gActiveBattler]].data[1] = 0;
        DoHitAnimHealthboxEffect(gActiveBattler);
        sRuntimeWork6[gActiveBattler] = WallyHandleGetRawMonData;
    }
}

void WallyHandleCmd42(void)
{
    WallyBufferExecCompleted();
}

void WallyHandlePlaySE(void)
{
    u16 songNum = gBattleBufferA[gActiveBattler][1]
                | (gBattleBufferA[gActiveBattler][2] << 8);

    PlaySE(songNum);
    WallyBufferExecCompleted();
}

void WallyHandlePlayFanfareOrBGM(void)
{
    if (gBattleBufferA[gActiveBattler][3])
    {
        BattleStopLowHpSound();
        PlayBGM(
            gBattleBufferA[gActiveBattler][1]
          | (gBattleBufferA[gActiveBattler][2] << 8));
    }
    else
    {
        PlayFanfare(
            gBattleBufferA[gActiveBattler][1]
          | (gBattleBufferA[gActiveBattler][2] << 8));
    }

    WallyBufferExecCompleted();
}

void WallyHandleFaintingCry(void)
{
    u16 species = GetMonData(
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        LOCAL_MON_DATA_SPECIES);

    PlayCry1(species, 25);
    WallyBufferExecCompleted();
}

void WallyHandleIntroSlide(void)
{
    HandleIntroSlide(gBattleBufferA[gActiveBattler][1]);
    gIntroSlideFlags |= 1;
    WallyBufferExecCompleted();
}

void WallyHandleIntroTrainerBallThrow(void)
{
    u8 paletteNum;
    u8 taskId;

    SetSpritePrimaryCoordsFromSecondaryCoords(
        &gSprites[gBattlerSpriteIds[gActiveBattler]]);

    gSprites[gBattlerSpriteIds[gActiveBattler]].data[0] = 50;
    gSprites[gBattlerSpriteIds[gActiveBattler]].data[2] = -40;
    gSprites[gBattlerSpriteIds[gActiveBattler]].data[4] =
        gSprites[gBattlerSpriteIds[gActiveBattler]].y;
    gSprites[gBattlerSpriteIds[gActiveBattler]].callback =
        InitAndRunAnimFastLinearTranslation;
    gSprites[gBattlerSpriteIds[gActiveBattler]].data[5] = gActiveBattler;

    StoreSpriteCallbackInData6(
        &gSprites[gBattlerSpriteIds[gActiveBattler]],
        SpriteCB_FreePlayerSpriteLoadMonSprite);
    StartSpriteAnim(&gSprites[gBattlerSpriteIds[gActiveBattler]], 1);

    paletteNum = AllocSpritePalette(0xD6F8);
    LoadCompressedPalette(
        gTrainerBackPicPaletteTable[LOCAL_TRAINER_BACK_PIC_WALLY].data,
        LOCAL_OBJ_PLTT_BASE + (paletteNum << 4),
        LOCAL_PLTT_SIZE_4BPP);
    gSprites[gBattlerSpriteIds[gActiveBattler]].oam.paletteNum = paletteNum;

    taskId = CreateTask(WallyTask_StartSendOutAnim, 5);
    gTasks[taskId].data[0] = gActiveBattler;

    if (gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].partyStatusSummaryShown)
        gTasks[gBattlerStatusSummaryTaskId[gActiveBattler]].func =
            Task_HidePartyStatusSummary;

    gBattleSpritesDataPtr->animationData->introAnimActive = 1;
    sRuntimeWork6[gActiveBattler] = nullsub_21;
}

void WallyStartSendOutAnim(u8 battler)
{
    u16 species;

    gBattleSpritesDataPtr->battlerData[battler].transformSpecies = 0;
    gBattlerPartyIndexes[battler] = gBattleBufferA[battler][1];
    species = GetMonData(
        &gPlayerParty[gBattlerPartyIndexes[battler]],
        LOCAL_MON_DATA_SPECIES);

    sRuntimeWork10[battler] =
        CreateInvisibleSpriteWithCallback(SpriteCB_WaitForBattlerBallReleaseAnim);

    SetMultiuseSpriteTemplateToPokemon(species, GetBattlerPosition(battler));
    gBattlerSpriteIds[battler] = CreateSprite(
        &gMultiuseSpriteTemplate,
        GetBattlerSpriteCoord(battler, LOCAL_BATTLER_COORD_X_2),
        GetBattlerSpriteDefault_Y(battler),
        GetBattlerSpriteSubpriority(battler));

    gSprites[sRuntimeWork10[battler]].data[1] = gBattlerSpriteIds[battler];
    gSprites[sRuntimeWork10[battler]].data[2] = battler;

    gSprites[gBattlerSpriteIds[battler]].data[0] = battler;
    gSprites[gBattlerSpriteIds[battler]].data[2] = species;
    gSprites[gBattlerSpriteIds[battler]].oam.paletteNum = battler;

    StartSpriteAnim(
        &gSprites[gBattlerSpriteIds[battler]],
        gBattleMonForms[battler]);
    gSprites[gBattlerSpriteIds[battler]].invisible = 1;
    gSprites[gBattlerSpriteIds[battler]].callback =
        gPriorityABattleAnimSpriteCallbackDummy;

    gSprites[sRuntimeWork10[battler]].data[0] =
        DoPokeballSendOutAnimation(0, LOCAL_POKEBALL_PLAYER_SENDOUT);
}

void WallyTask_StartSendOutAnim(u8 taskId)
{
    if (gTasks[taskId].data[1] < 31)
    {
        gTasks[taskId].data[1]++;
    }
    else
    {
        u8 savedActiveBattler = gActiveBattler;

        gActiveBattler = gTasks[taskId].data[0];
        gBattleBufferA[gActiveBattler][1] =
            gBattlerPartyIndexes[gActiveBattler];
        WallyStartSendOutAnim(gActiveBattler);
        sRuntimeWork6[gActiveBattler] =
            WallyIntro_TryShinyAnimShowHealthbox;
        gActiveBattler = savedActiveBattler;
        DestroyTask(taskId);
    }
}

void WallyHandleDrawPartyStatusSummary(void)
{
    if (gBattleBufferA[gActiveBattler][1] != 0
     && GetBattlerSide(gActiveBattler) == 0)
    {
        WallyBufferExecCompleted();
    }
    else
    {
        gBattleSpritesDataPtr
            ->healthBoxesData[gActiveBattler]
            .partyStatusSummaryShown = 1;
        gBattlerStatusSummaryTaskId[gActiveBattler] =
            CreatePartyStatusSummarySprites(
                gActiveBattler,
                &gBattleBufferA[gActiveBattler][4],
                gBattleBufferA[gActiveBattler][1],
                gBattleBufferA[gActiveBattler][2]);
        WallyBufferExecCompleted();
    }
}

void WallyHandleHidePartyStatusSummary(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleEndBounceEffect(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleSpriteInvisibility(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleBattleAnimation(void)
{
    u8 animationId = gBattleBufferA[gActiveBattler][1];
    u16 argument = gBattleBufferA[gActiveBattler][2]
                 | (gBattleBufferA[gActiveBattler][3] << 8);

    if (TryHandleLaunchBattleTableAnimation(
            gActiveBattler,
            gActiveBattler,
            gActiveBattler,
            animationId,
            argument))
    {
        WallyBufferExecCompleted();
    }
    else
    {
        sRuntimeWork6[gActiveBattler] = WallyCompleteOnFinishedBattleAnimation;
    }
}

void WallyHandleLinkStandbyMsg(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleResetActionMoveSelection(void)
{
    WallyBufferExecCompleted();
}

void WallyHandleCmd55(void)
{
    gBattleOutcome = gBattleBufferA[gActiveBattler][1];
    FadeOutMapMusic(5);
    BeginFastPaletteFade(3);
    WallyBufferExecCompleted();

    if (!(gBattleTypeFlags & LOCAL_BATTLE_TYPE_IS_MASTER)
     && (gBattleTypeFlags & LOCAL_BATTLE_TYPE_LINK))
    {
        sRuntimeWork6[gActiveBattler] = SetBattleEndCallbacks;
    }
}

void SpriteCB_Null7(void)
{
}
#endif
