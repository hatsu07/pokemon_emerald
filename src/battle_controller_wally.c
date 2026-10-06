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
    u8 otherFlags:7;
    u8 afterFlagsProof;
    u8 rest[10];
};

struct WallyBattleAnimationInfoCompat
{
    u8 beforeIntroFlags[9];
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
    u8 filler0[0x95];
    u8 wallyMovesState;
    u8 filler96;
    u8 wallyMoveFrames;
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
typedef char WallyBattleAnimationIntroFlagsByteProof[
    ((u32)&((struct WallyBattleAnimationInfoCompat *)0)->afterIntroFlagsProof == 10) ? 1 : -1];
typedef char WallyCompressedSpritePaletteSizeMustBe8[
    (sizeof(struct WallyCompressedSpritePaletteCompat) == 8) ? 1 : -1];
typedef char WallyBattleStructMovesStateOffsetMustBe0x95[
    ((u32)&((struct WallyBattleStructCompat *)0)->wallyMovesState == 0x95) ? 1 : -1];
typedef char WallyBattleStructMoveFramesOffsetMustBe0x97[
    ((u32)&((struct WallyBattleStructCompat *)0)->wallyMoveFrames == 0x97) ? 1 : -1];

typedef void (*WallyControllerFunc)(void);

extern u8 gBattleBufferA[][LOCAL_BATTLE_BUFFER_STRIDE];
extern u8 gActiveBattler;
extern u8 gBattleOutcome;
extern u32 gBattleTypeFlags;
extern WallyControllerFunc sRuntimeWork6[];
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
