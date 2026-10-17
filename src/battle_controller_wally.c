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

#define LOCAL_PARTY_SIZE 6
#define LOCAL_MAX_MON_MOVES 4
#define LOCAL_BATTLE_MON_NICKNAME_SIZE 11
#define LOCAL_NICKNAME_TEMP_BUFFER_SIZE 20

#define LOCAL_MON_DATA_PERSONALITY 0x00
#define LOCAL_MON_DATA_OT_ID 0x01
#define LOCAL_MON_DATA_NICKNAME 0x02
#define LOCAL_MON_DATA_OT_NAME 0x07
#define LOCAL_MON_DATA_CHECKSUM 0x09
#define LOCAL_MON_DATA_HELD_ITEM 0x0C
#define LOCAL_MON_DATA_MOVE1 0x0D
#define LOCAL_MON_DATA_PP1 0x11
#define LOCAL_MON_DATA_PP_BONUSES 0x15
#define LOCAL_MON_DATA_COOL 0x16
#define LOCAL_MON_DATA_BEAUTY 0x17
#define LOCAL_MON_DATA_CUTE 0x18
#define LOCAL_MON_DATA_EXP 0x19
#define LOCAL_MON_DATA_HP_EV 0x1A
#define LOCAL_MON_DATA_ATK_EV 0x1B
#define LOCAL_MON_DATA_DEF_EV 0x1C
#define LOCAL_MON_DATA_SPEED_EV 0x1D
#define LOCAL_MON_DATA_SPATK_EV 0x1E
#define LOCAL_MON_DATA_SPDEF_EV 0x1F
#define LOCAL_MON_DATA_FRIENDSHIP 0x20
#define LOCAL_MON_DATA_SMART 0x21
#define LOCAL_MON_DATA_POKERUS 0x22
#define LOCAL_MON_DATA_MET_LOCATION 0x23
#define LOCAL_MON_DATA_MET_LEVEL 0x24
#define LOCAL_MON_DATA_MET_GAME 0x25
#define LOCAL_MON_DATA_POKEBALL 0x26
#define LOCAL_MON_DATA_HP_IV 0x27
#define LOCAL_MON_DATA_ATK_IV 0x28
#define LOCAL_MON_DATA_DEF_IV 0x29
#define LOCAL_MON_DATA_SPEED_IV 0x2A
#define LOCAL_MON_DATA_SPATK_IV 0x2B
#define LOCAL_MON_DATA_SPDEF_IV 0x2C
#define LOCAL_MON_DATA_IS_EGG 0x2D
#define LOCAL_MON_DATA_ABILITY_NUM 0x2E
#define LOCAL_MON_DATA_TOUGH 0x2F
#define LOCAL_MON_DATA_SHEEN 0x30
#define LOCAL_MON_DATA_COOL_RIBBON 0x32
#define LOCAL_MON_DATA_BEAUTY_RIBBON 0x33
#define LOCAL_MON_DATA_CUTE_RIBBON 0x34
#define LOCAL_MON_DATA_SMART_RIBBON 0x35
#define LOCAL_MON_DATA_TOUGH_RIBBON 0x36
#define LOCAL_MON_DATA_STATUS 0x37
#define LOCAL_MON_DATA_LEVEL 0x38
#define LOCAL_MON_DATA_ATK 0x3B
#define LOCAL_MON_DATA_DEF 0x3C
#define LOCAL_MON_DATA_SPEED 0x3D
#define LOCAL_MON_DATA_SPATK 0x3E
#define LOCAL_MON_DATA_SPDEF 0x3F

#define LOCAL_REQUEST_ALL_BATTLE 0
#define LOCAL_REQUEST_SPECIES_BATTLE 1
#define LOCAL_REQUEST_HELDITEM_BATTLE 2
#define LOCAL_REQUEST_MOVES_PP_BATTLE 3
#define LOCAL_REQUEST_MOVE1_BATTLE 4
#define LOCAL_REQUEST_MOVE2_BATTLE 5
#define LOCAL_REQUEST_MOVE3_BATTLE 6
#define LOCAL_REQUEST_MOVE4_BATTLE 7
#define LOCAL_REQUEST_PP_DATA_BATTLE 8
#define LOCAL_REQUEST_PPMOVE1_BATTLE 9
#define LOCAL_REQUEST_PPMOVE2_BATTLE 10
#define LOCAL_REQUEST_PPMOVE3_BATTLE 11
#define LOCAL_REQUEST_PPMOVE4_BATTLE 12
#define LOCAL_REQUEST_OTID_BATTLE 17
#define LOCAL_REQUEST_EXP_BATTLE 18
#define LOCAL_REQUEST_HP_EV_BATTLE 19
#define LOCAL_REQUEST_ATK_EV_BATTLE 20
#define LOCAL_REQUEST_DEF_EV_BATTLE 21
#define LOCAL_REQUEST_SPEED_EV_BATTLE 22
#define LOCAL_REQUEST_SPATK_EV_BATTLE 23
#define LOCAL_REQUEST_SPDEF_EV_BATTLE 24
#define LOCAL_REQUEST_FRIENDSHIP_BATTLE 25
#define LOCAL_REQUEST_POKERUS_BATTLE 26
#define LOCAL_REQUEST_MET_LOCATION_BATTLE 27
#define LOCAL_REQUEST_MET_LEVEL_BATTLE 28
#define LOCAL_REQUEST_MET_GAME_BATTLE 29
#define LOCAL_REQUEST_POKEBALL_BATTLE 30
#define LOCAL_REQUEST_ALL_IVS_BATTLE 31
#define LOCAL_REQUEST_HP_IV_BATTLE 32
#define LOCAL_REQUEST_ATK_IV_BATTLE 33
#define LOCAL_REQUEST_DEF_IV_BATTLE 34
#define LOCAL_REQUEST_SPEED_IV_BATTLE 35
#define LOCAL_REQUEST_SPATK_IV_BATTLE 36
#define LOCAL_REQUEST_SPDEF_IV_BATTLE 37
#define LOCAL_REQUEST_PERSONALITY_BATTLE 38
#define LOCAL_REQUEST_CHECKSUM_BATTLE 39
#define LOCAL_REQUEST_STATUS_BATTLE 40
#define LOCAL_REQUEST_LEVEL_BATTLE 41
#define LOCAL_REQUEST_HP_BATTLE 42
#define LOCAL_REQUEST_MAX_HP_BATTLE 43
#define LOCAL_REQUEST_ATK_BATTLE 44
#define LOCAL_REQUEST_DEF_BATTLE 45
#define LOCAL_REQUEST_SPEED_BATTLE 46
#define LOCAL_REQUEST_SPATK_BATTLE 47
#define LOCAL_REQUEST_SPDEF_BATTLE 48
#define LOCAL_REQUEST_COOL_BATTLE 49
#define LOCAL_REQUEST_BEAUTY_BATTLE 50
#define LOCAL_REQUEST_CUTE_BATTLE 51
#define LOCAL_REQUEST_SMART_BATTLE 52
#define LOCAL_REQUEST_TOUGH_BATTLE 53
#define LOCAL_REQUEST_SHEEN_BATTLE 54
#define LOCAL_REQUEST_COOL_RIBBON_BATTLE 55
#define LOCAL_REQUEST_BEAUTY_RIBBON_BATTLE 56
#define LOCAL_REQUEST_CUTE_RIBBON_BATTLE 57
#define LOCAL_REQUEST_SMART_RIBBON_BATTLE 58
#define LOCAL_REQUEST_TOUGH_RIBBON_BATTLE 59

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

struct WallyBattlePokemonCompat
{
    u16 species;
    u16 attack;
    u16 defense;
    u16 speed;
    u16 spAttack;
    u16 spDefense;
    u16 moves[LOCAL_MAX_MON_MOVES];
    u32 hpIV:5;
    u32 attackIV:5;
    u32 defenseIV:5;
    u32 speedIV:5;
    u32 spAttackIV:5;
    u32 spDefenseIV:5;
    u32 isEgg:1;
    u32 abilityNum:1;
    s8 statStages[8];
    u8 ability;
    u8 types[2];
    u8 unknown;
    u8 pp[LOCAL_MAX_MON_MOVES];
    u16 hp;
    u8 level;
    u8 friendship;
    u16 maxHP;
    u16 item;
    u8 nickname[LOCAL_BATTLE_MON_NICKNAME_SIZE];
    u8 ppBonuses;
    u8 otName[8];
    u32 experience;
    u32 personality;
    u32 status1;
    u32 status2;
    u32 otId;
};

struct WallyMovePPInfoCompat
{
    u16 moves[LOCAL_MAX_MON_MOVES];
    u8 pp[LOCAL_MAX_MON_MOVES];
    u8 ppBonuses;
    u8 padding[3];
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

typedef char WallyBattlePokemonSizeMustBe0x58[
    (sizeof(struct WallyBattlePokemonCompat) == 0x58) ? 1 : -1];
typedef char WallyBattlePokemonNicknameOffsetMustBe0x30[
    ((u32)&((struct WallyBattlePokemonCompat *)0)->nickname == 0x30) ? 1 : -1];
typedef char WallyBattlePokemonPpBonusesOffsetMustBe0x3B[
    ((u32)&((struct WallyBattlePokemonCompat *)0)->ppBonuses == 0x3B) ? 1 : -1];
typedef char WallyBattlePokemonOtNameOffsetMustBe0x3C[
    ((u32)&((struct WallyBattlePokemonCompat *)0)->otName == 0x3C) ? 1 : -1];
typedef char WallyBattlePokemonExperienceOffsetMustBe0x44[
    ((u32)&((struct WallyBattlePokemonCompat *)0)->experience == 0x44) ? 1 : -1];
typedef char WallyBattlePokemonPersonalityOffsetMustBe0x48[
    ((u32)&((struct WallyBattlePokemonCompat *)0)->personality == 0x48) ? 1 : -1];
typedef char WallyBattlePokemonStatusOffsetMustBe0x4C[
    ((u32)&((struct WallyBattlePokemonCompat *)0)->status1 == 0x4C) ? 1 : -1];
typedef char WallyBattlePokemonOtIdOffsetMustBe0x54[
    ((u32)&((struct WallyBattlePokemonCompat *)0)->otId == 0x54) ? 1 : -1];
typedef char WallyMovePPInfoSizeMustBe0x10[
    (sizeof(struct WallyMovePPInfoCompat) == 0x10) ? 1 : -1];
typedef char WallyMovePPInfoPpOffsetMustBe8[
    ((u32)&((struct WallyMovePPInfoCompat *)0)->pp == 8) ? 1 : -1];
typedef char WallyMovePPInfoPpBonusesOffsetMustBe0xC[
    ((u32)&((struct WallyMovePPInfoCompat *)0)->ppBonuses == 0xC) ? 1 : -1];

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

extern u32 WallyGetMonDataWithDest(
    struct PokemonCompat *mon,
    s32 field,
    void *dst);
#define WallyGetMonDataWithDest ((__typeof__(&WallyGetMonDataWithDest))(void *)GetMonData)
void SetMonData(struct PokemonCompat *mon, s32 field, const void *data);
u8 *StringCopy10(u8 *dst, const u8 *src);
void PlayerHandleGetRawMonData(void);
void SetWallyMonData(u8 monId);
void BtlController_EmitDataTransfer(u8 bufferId, u16 size, const void *data);
void HandleLowHpMusicChange(struct PokemonCompat *mon, u8 battler);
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
u32 CopyWallyMonData(u8 monId, u8 *dst)
{
    struct WallyBattlePokemonCompat battleMon;
    struct WallyMovePPInfoCompat moveData;
    u8 nickname[LOCAL_NICKNAME_TEMP_BUFFER_SIZE];
    u8 *src;
    s16 data16;
    u32 data32;
    s32 size = 0;

    switch (gBattleBufferA[gActiveBattler][1])
    {
    case LOCAL_REQUEST_ALL_BATTLE:
        battleMon.species = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPECIES);
        battleMon.item = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HELD_ITEM);
        for (size = 0; size < LOCAL_MAX_MON_MOVES; size++)
        {
            battleMon.moves[size] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MOVE1 + size);
            battleMon.pp[size] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + size);
        }
        battleMon.ppBonuses = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP_BONUSES);
        battleMon.friendship = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_FRIENDSHIP);
        battleMon.experience = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_EXP);
        battleMon.hpIV = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_IV);
        battleMon.attackIV = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_IV);
        battleMon.defenseIV = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_IV);
        battleMon.speedIV = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_IV);
        battleMon.spAttackIV = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_IV);
        battleMon.spDefenseIV = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_IV);
        battleMon.personality = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PERSONALITY);
        battleMon.status1 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_STATUS);
        battleMon.level = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_LEVEL);
        battleMon.hp = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP);
        battleMon.maxHP = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MAX_HP);
        battleMon.attack = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK);
        battleMon.defense = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF);
        battleMon.speed = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED);
        battleMon.spAttack = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK);
        battleMon.spDefense = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF);
        battleMon.isEgg = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_IS_EGG);
        battleMon.abilityNum = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ABILITY_NUM);
        battleMon.otId = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_OT_ID);
        WallyGetMonDataWithDest(&gPlayerParty[monId], LOCAL_MON_DATA_NICKNAME, nickname);
        StringCopy10(battleMon.nickname, nickname);
        WallyGetMonDataWithDest(&gPlayerParty[monId], LOCAL_MON_DATA_OT_NAME, battleMon.otName);
        src = (u8 *)&battleMon;
        for (size = 0; size < sizeof(battleMon); size++)
            dst[size] = src[size];
        break;
    case LOCAL_REQUEST_SPECIES_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPECIES);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_HELDITEM_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HELD_ITEM);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_MOVES_PP_BATTLE:
        for (size = 0; size < LOCAL_MAX_MON_MOVES; size++)
        {
            moveData.moves[size] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MOVE1 + size);
            moveData.pp[size] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + size);
        }
        moveData.ppBonuses = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP_BONUSES);
        src = (u8 *)&moveData;
        for (size = 0; size < sizeof(moveData); size++)
            dst[size] = src[size];
        break;
    case LOCAL_REQUEST_MOVE1_BATTLE:
    case LOCAL_REQUEST_MOVE2_BATTLE:
    case LOCAL_REQUEST_MOVE3_BATTLE:
    case LOCAL_REQUEST_MOVE4_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId],
                            LOCAL_MON_DATA_MOVE1
                          + gBattleBufferA[gActiveBattler][1]
                          - LOCAL_REQUEST_MOVE1_BATTLE);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_PP_DATA_BATTLE:
        for (size = 0; size < LOCAL_MAX_MON_MOVES; size++)
            dst[size] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + size);
        dst[size] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP_BONUSES);
        size++;
        break;
    case LOCAL_REQUEST_PPMOVE1_BATTLE:
    case LOCAL_REQUEST_PPMOVE2_BATTLE:
    case LOCAL_REQUEST_PPMOVE3_BATTLE:
    case LOCAL_REQUEST_PPMOVE4_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId],
                            LOCAL_MON_DATA_PP1
                          + gBattleBufferA[gActiveBattler][1]
                          - LOCAL_REQUEST_PPMOVE1_BATTLE);
        size = 1;
        break;
    case LOCAL_REQUEST_OTID_BATTLE:
        data32 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_OT_ID);
        dst[0] = data32;
        dst[1] = (data32 & 0xFF00) >> 8;
        dst[2] = (data32 & 0xFF0000) >> 16;
        size = 3;
        break;
    case LOCAL_REQUEST_EXP_BATTLE:
        data32 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_EXP);
        dst[0] = data32;
        dst[1] = (data32 & 0xFF00) >> 8;
        dst[2] = (data32 & 0xFF0000) >> 16;
        size = 3;
        break;
    case LOCAL_REQUEST_HP_EV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_EV);
        size = 1;
        break;
    case LOCAL_REQUEST_ATK_EV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_EV);
        size = 1;
        break;
    case LOCAL_REQUEST_DEF_EV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_EV);
        size = 1;
        break;
    case LOCAL_REQUEST_SPEED_EV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_EV);
        size = 1;
        break;
    case LOCAL_REQUEST_SPATK_EV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_EV);
        size = 1;
        break;
    case LOCAL_REQUEST_SPDEF_EV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_EV);
        size = 1;
        break;
    case LOCAL_REQUEST_FRIENDSHIP_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_FRIENDSHIP);
        size = 1;
        break;
    case LOCAL_REQUEST_POKERUS_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_POKERUS);
        size = 1;
        break;
    case LOCAL_REQUEST_MET_LOCATION_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MET_LOCATION);
        size = 1;
        break;
    case LOCAL_REQUEST_MET_LEVEL_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MET_LEVEL);
        size = 1;
        break;
    case LOCAL_REQUEST_MET_GAME_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MET_GAME);
        size = 1;
        break;
    case LOCAL_REQUEST_POKEBALL_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_POKEBALL);
        size = 1;
        break;
    case LOCAL_REQUEST_ALL_IVS_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_IV);
        dst[1] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_IV);
        dst[2] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_IV);
        dst[3] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_IV);
        dst[4] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_IV);
        dst[5] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_IV);
        size = 6;
        break;
    case LOCAL_REQUEST_HP_IV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_IV);
        size = 1;
        break;
    case LOCAL_REQUEST_ATK_IV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_IV);
        size = 1;
        break;
    case LOCAL_REQUEST_DEF_IV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_IV);
        size = 1;
        break;
    case LOCAL_REQUEST_SPEED_IV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_IV);
        size = 1;
        break;
    case LOCAL_REQUEST_SPATK_IV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_IV);
        size = 1;
        break;
    case LOCAL_REQUEST_SPDEF_IV_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_IV);
        size = 1;
        break;
    case LOCAL_REQUEST_PERSONALITY_BATTLE:
        data32 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PERSONALITY);
        dst[0] = data32;
        dst[1] = (data32 & 0xFF00) >> 8;
        dst[2] = (data32 & 0xFF0000) >> 16;
        dst[3] = data32 >> 24;
        size = 4;
        break;
    case LOCAL_REQUEST_CHECKSUM_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_CHECKSUM);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_STATUS_BATTLE:
        data32 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_STATUS);
        dst[0] = data32;
        dst[1] = (data32 & 0xFF00) >> 8;
        dst[2] = (data32 & 0xFF0000) >> 16;
        dst[3] = data32 >> 24;
        size = 4;
        break;
    case LOCAL_REQUEST_LEVEL_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_LEVEL);
        size = 1;
        break;
    case LOCAL_REQUEST_HP_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_MAX_HP_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MAX_HP);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_ATK_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_DEF_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_SPEED_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_SPATK_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_SPDEF_BATTLE:
        data16 = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF);
        dst[0] = data16;
        dst[1] = data16 >> 8;
        size = 2;
        break;
    case LOCAL_REQUEST_COOL_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_COOL);
        size = 1;
        break;
    case LOCAL_REQUEST_BEAUTY_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_BEAUTY);
        size = 1;
        break;
    case LOCAL_REQUEST_CUTE_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_CUTE);
        size = 1;
        break;
    case LOCAL_REQUEST_SMART_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SMART);
        size = 1;
        break;
    case LOCAL_REQUEST_TOUGH_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_TOUGH);
        size = 1;
        break;
    case LOCAL_REQUEST_SHEEN_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SHEEN);
        size = 1;
        break;
    case LOCAL_REQUEST_COOL_RIBBON_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_COOL_RIBBON);
        size = 1;
        break;
    case LOCAL_REQUEST_BEAUTY_RIBBON_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_BEAUTY_RIBBON);
        size = 1;
        break;
    case LOCAL_REQUEST_CUTE_RIBBON_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_CUTE_RIBBON);
        size = 1;
        break;
    case LOCAL_REQUEST_SMART_RIBBON_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SMART_RIBBON);
        size = 1;
        break;
    case LOCAL_REQUEST_TOUGH_RIBBON_BATTLE:
        dst[0] = GetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_TOUGH_RIBBON);
        size = 1;
        break;
    }

    return size;
}

void BattleControllerWally_WallyHandleGetRawMonData(void)
{
    PlayerHandleGetRawMonData();
}

void WallyHandleSetMonData(void)
{
    u8 monToCheck;
    u8 i;

    if (gBattleBufferA[gActiveBattler][2] == 0)
    {
        SetWallyMonData(gBattlerPartyIndexes[gActiveBattler]);
    }
    else
    {
        monToCheck = gBattleBufferA[gActiveBattler][2];
        for (i = 0; i < LOCAL_PARTY_SIZE; i++)
        {
            if (monToCheck & 1)
                SetWallyMonData(i);
            monToCheck >>= 1;
        }
    }
    WallyBufferExecCompleted();
}

void SetWallyMonData(u8 monId)
{
    struct WallyBattlePokemonCompat *battlePokemon =
        (struct WallyBattlePokemonCompat *)&gBattleBufferA[gActiveBattler][3];
    struct WallyMovePPInfoCompat *moveData =
        (struct WallyMovePPInfoCompat *)&gBattleBufferA[gActiveBattler][3];
    s32 i;

    switch (gBattleBufferA[gActiveBattler][1])
    {
    case LOCAL_REQUEST_ALL_BATTLE:
        {
            u8 iv;

            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPECIES, &battlePokemon->species);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HELD_ITEM, &battlePokemon->item);
            for (i = 0; i < LOCAL_MAX_MON_MOVES; i++)
            {
                SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MOVE1 + i, &battlePokemon->moves[i]);
                SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + i, &battlePokemon->pp[i]);
            }
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP_BONUSES, &battlePokemon->ppBonuses);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_FRIENDSHIP, &battlePokemon->friendship);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_EXP, &battlePokemon->experience);

            iv = battlePokemon->hpIV;
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_IV, &iv);
            iv = battlePokemon->attackIV;
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_IV, &iv);
            iv = battlePokemon->defenseIV;
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_IV, &iv);
            iv = battlePokemon->speedIV;
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_IV, &iv);
            iv = battlePokemon->spAttackIV;
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_IV, &iv);
            iv = battlePokemon->spDefenseIV;
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_IV, &iv);

            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PERSONALITY, &battlePokemon->personality);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_STATUS, &battlePokemon->status1);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_LEVEL, &battlePokemon->level);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP, &battlePokemon->hp);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MAX_HP, &battlePokemon->maxHP);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK, &battlePokemon->attack);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF, &battlePokemon->defense);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED, &battlePokemon->speed);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK, &battlePokemon->spAttack);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF, &battlePokemon->spDefense);
        }
        break;
    case LOCAL_REQUEST_SPECIES_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPECIES, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_HELDITEM_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HELD_ITEM, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_MOVES_PP_BATTLE:
        for (i = 0; i < LOCAL_MAX_MON_MOVES; i++)
        {
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MOVE1 + i, &moveData->moves[i]);
            SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + i, &moveData->pp[i]);
        }
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP_BONUSES, &moveData->ppBonuses);
        break;
    case LOCAL_REQUEST_MOVE1_BATTLE:
    case LOCAL_REQUEST_MOVE2_BATTLE:
    case LOCAL_REQUEST_MOVE3_BATTLE:
    case LOCAL_REQUEST_MOVE4_BATTLE:
        SetMonData(&gPlayerParty[monId],
                   LOCAL_MON_DATA_MOVE1
                 + gBattleBufferA[gActiveBattler][1]
                 - LOCAL_REQUEST_MOVE1_BATTLE,
                   &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_PP_DATA_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + 0, &gBattleBufferA[gActiveBattler][3]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + 1, &gBattleBufferA[gActiveBattler][4]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + 2, &gBattleBufferA[gActiveBattler][5]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP1 + 3, &gBattleBufferA[gActiveBattler][6]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PP_BONUSES, &gBattleBufferA[gActiveBattler][7]);
        break;
    case LOCAL_REQUEST_PPMOVE1_BATTLE:
    case LOCAL_REQUEST_PPMOVE2_BATTLE:
    case LOCAL_REQUEST_PPMOVE3_BATTLE:
    case LOCAL_REQUEST_PPMOVE4_BATTLE:
        SetMonData(&gPlayerParty[monId],
                   LOCAL_MON_DATA_PP1
                 + gBattleBufferA[gActiveBattler][1]
                 - LOCAL_REQUEST_PPMOVE1_BATTLE,
                   &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_OTID_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_OT_ID, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_EXP_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_EXP, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_HP_EV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_EV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_ATK_EV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_EV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_DEF_EV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_EV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPEED_EV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_EV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPATK_EV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_EV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPDEF_EV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_EV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_FRIENDSHIP_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_FRIENDSHIP, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_POKERUS_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_POKERUS, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_MET_LOCATION_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MET_LOCATION, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_MET_LEVEL_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MET_LEVEL, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_MET_GAME_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MET_GAME, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_POKEBALL_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_POKEBALL, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_ALL_IVS_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_IV, &gBattleBufferA[gActiveBattler][3]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_IV, &gBattleBufferA[gActiveBattler][4]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_IV, &gBattleBufferA[gActiveBattler][5]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_IV, &gBattleBufferA[gActiveBattler][6]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_IV, &gBattleBufferA[gActiveBattler][7]);
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_IV, &gBattleBufferA[gActiveBattler][8]);
        break;
    case LOCAL_REQUEST_HP_IV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP_IV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_ATK_IV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK_IV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_DEF_IV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF_IV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPEED_IV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED_IV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPATK_IV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK_IV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPDEF_IV_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF_IV, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_PERSONALITY_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_PERSONALITY, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_CHECKSUM_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_CHECKSUM, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_STATUS_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_STATUS, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_LEVEL_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_LEVEL, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_HP_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_HP, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_MAX_HP_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_MAX_HP, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_ATK_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_ATK, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_DEF_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_DEF, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPEED_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPEED, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPATK_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPATK, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SPDEF_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SPDEF, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_COOL_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_COOL, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_BEAUTY_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_BEAUTY, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_CUTE_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_CUTE, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SMART_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SMART, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_TOUGH_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_TOUGH, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SHEEN_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SHEEN, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_COOL_RIBBON_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_COOL_RIBBON, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_BEAUTY_RIBBON_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_BEAUTY_RIBBON, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_CUTE_RIBBON_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_CUTE_RIBBON, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_SMART_RIBBON_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_SMART_RIBBON, &gBattleBufferA[gActiveBattler][3]);
        break;
    case LOCAL_REQUEST_TOUGH_RIBBON_BATTLE:
        SetMonData(&gPlayerParty[monId], LOCAL_MON_DATA_TOUGH_RIBBON, &gBattleBufferA[gActiveBattler][3]);
        break;
    }

    HandleLowHpMusicChange(
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        gActiveBattler);
}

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

/* BEGIN BATCH4931 REMAINING WALLY CONTROLLER */
#ifndef WALLY_CONTROLLER_REMAINING_ACTIONS
#define WALLY_CONTROLLER_REMAINING_ACTIONS 1001
#endif
#ifndef WALLY_CONTROLLER_REMAINING_CORE
#define WALLY_CONTROLLER_REMAINING_CORE 1002
#endif

struct WallyMainCallbacksCompat
{
    void (*callback1)(void);
    void (*callback2)(void);
};

/*
 * Matching-only view of BattleHealthboxInfo.
 * Keep this separate from the existing WallyBattleHealthboxInfoCompat so
 * previously converted Wally code keeps using its established compat fields.
 */
struct WallyShinyHealthboxInfoCompat
{
    u8 partyStatusSummaryShown:1;
    u8 healthboxIsBouncing:1;
    u8 battlerIsBouncing:1;
    u8 ballAnimActive:1;
    u8 statusAnimActive:1;
    u8 animFromTableActive:1;
    u8 specialAnimActive:1;
    u8 triedShinyMonAnim:1;
    u8 finishedShinyMonAnim:1;
    u8 opponentDrawPartyStatusSummaryDelay:4;
    u8 bgmRestored:1;
    u8 waitForCry:1;
    u8 healthboxSlideInStarted:1;
    u8 healthboxBounceSpriteId;
    u8 battlerBounceSpriteId;
    u8 animationState;
    u8 partyStatusDelayTimer;
    u8 matrixNum;
    u8 shadowSpriteId;
    u8 soundTimer;
    u8 introEndDelay;
    u8 field_A;
    u8 field_B;
};

typedef char WallyShinyHealthboxInfoCompatSizeMustBe12[
    sizeof(struct WallyShinyHealthboxInfoCompat) == 12 ? 1 : -1];

#define WALLY_SHINY_HEALTHBOX_INFO \
    ((struct WallyShinyHealthboxInfoCompat *)gBattleSpritesDataPtr->healthBoxesData)

/* Canonical linker symbol address, legacy view retained. */
extern unsigned char gMain[];
#define sWallyMainCallbacks (*(struct WallyMainCallbacksCompat *)(void *)&gMain)
/* Legacy C type preserved; use canonical linker name. */
extern u8 gPaletteFade [];
#define sWallyPaletteFadeRaw gPaletteFade
extern u16 gSpecialVar_ItemId;

void BattleMainCB2(void);
void nullsub_35(void);
void FreeAllWindowBuffers(void);
void DoWallyTutorialBagMenu(void);
void SetCB2ToReshowScreenAfterMenu(u8 arg0, u8 arg1);
void TryShinyAnimation(u8 battler, struct PokemonCompat *mon);
void FreeSpriteTilesByTag(u16 tag);
void FreeSpritePaletteByTag(u16 tag);
void Task_PlayerController_RestoreBgmAfterCry(u8 taskId);
s16 MoveBattleBar(u8 battler, u8 healthboxSpriteId, u8 whichBar, u8 arg3);
u8 GetMultiplayerId(void);
void PrepareBufferDataTransferLink(u8 bufferId, u16 size, const void *data);

/* Cross-mode declarations required because the remaining Wally code is built
 * as independent matching objects from this same translation unit. */
void WallyHandleCmd39(void);
void WallyIntro_WaitForShinyAnimAndHealthbox(void);
void BtlController_EmitOneReturnValue(u8 bufferId, u16 ret);
bool8 IsDoubleBattle(void);
void UpdateHealthboxAttribute(u8 healthboxSpriteId, struct PokemonCompat *mon, u8 elementId);
void StartHealthboxSlideIn(u8 battler);
void SetHealthboxSpriteVisible(u8 healthboxSpriteId);
u32 CopyWallyMonData(u8 monId, u8 *dst);

#if WALLY_CONTROLLER_FUNCTION_MODE == WALLY_CONTROLLER_REMAINING_ACTIONS
void WallyHandleActions(void)
{
    switch (gBattleStruct->wallyActionsState)
    {
    case 0:
        gBattleStruct->filler96 = 0x40;
        gBattleStruct->wallyActionsState++;
    case 1:
        if (--gBattleStruct->filler96 == 0)
        {
            PlaySE(5);
            BtlController_EmitTwoReturnValues(1, 0, 0);
            WallyBufferExecCompleted();
            gBattleStruct->wallyActionsState++;
            gBattleStruct->wallyMovesState = 0;
            gBattleStruct->filler96 = 0x40;
        }
        break;
    case 2:
        if (--gBattleStruct->filler96 == 0)
        {
            PlaySE(5);
            BtlController_EmitTwoReturnValues(1, 0, 0);
            WallyBufferExecCompleted();
            gBattleStruct->wallyActionsState++;
            gBattleStruct->wallyMovesState = 0;
            gBattleStruct->filler96 = 0x40;
        }
        break;
    case 3:
        if (--gBattleStruct->filler96 == 0)
        {
            BtlController_EmitTwoReturnValues(1, 9, 0);
            WallyBufferExecCompleted();
            gBattleStruct->wallyActionsState++;
            gBattleStruct->wallyMovesState = 0;
            gBattleStruct->filler96 = 0x40;
        }
        break;
    case 4:
        if (--gBattleStruct->filler96 == 0)
        {
            PlaySE(5);
            ActionSelectionDestroyCursorAt(0);
            SetCB2ToReshowScreenAfterMenu(1, 0);
            gBattleStruct->filler96 = 0x40;
            gBattleStruct->wallyActionsState++;
        }
        break;
    case 5:
        if (--gBattleStruct->filler96 == 0)
        {
            PlaySE(5);
            BtlController_EmitTwoReturnValues(1, 1, 0);
            WallyBufferExecCompleted();
        }
        break;
    }
}
#endif

#if WALLY_CONTROLLER_FUNCTION_MODE == WALLY_CONTROLLER_REMAINING_CORE
void CompleteOnFinishedAnimation(void)
{
    if (!gDoingBattleAnim)
        WallyBufferExecCompleted();
}

void OpenBagAfterPaletteFade(void)
{
    if (!(sWallyPaletteFadeRaw[7] & 0x80))
    {
        sRuntimeWork6[gActiveBattler] = WallyHandleCmd39;
        nullsub_35();
        FreeAllWindowBuffers();
        DoWallyTutorialBagMenu();
    }
}

void WallyHandleCmd39(void)
{
    if (sWallyMainCallbacks.callback2 == BattleMainCB2
     && !(sWallyPaletteFadeRaw[7] & 0x80))
    {
        BtlController_EmitOneReturnValue(1, gSpecialVar_ItemId);
        WallyBufferExecCompleted();
    }
}

void WallyIntro_TryShinyAnimShowHealthbox(void)
{
    if (!(((u8 *)&gBattleSpritesDataPtr->healthBoxesData[gActiveBattler])[0] & 0x88))
        TryShinyAnimation(
            gActiveBattler,
            &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]]);

    if (!(((u8 *)&gBattleSpritesDataPtr->healthBoxesData[gActiveBattler ^ 2])[0] & 0x88))
        TryShinyAnimation(
            gActiveBattler ^ 2,
            &gPlayerParty[gBattlerPartyIndexes[gActiveBattler ^ 2]]);

    if (!(((u8 *)&gBattleSpritesDataPtr->healthBoxesData[gActiveBattler])[0] & 8)
     && !(((u8 *)&gBattleSpritesDataPtr->healthBoxesData[gActiveBattler ^ 2])[0] & 8)
     && gSprites[sRuntimeWork10[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy
     && gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy)
    {
        if (IsDoubleBattle() && !(gBattleTypeFlags & 0x40))
        {
            DestroySprite(&gSprites[sRuntimeWork10[gActiveBattler ^ 2]]);
            UpdateHealthboxAttribute(
                sRuntimeWork7[gActiveBattler ^ 2],
                &gPlayerParty[gBattlerPartyIndexes[gActiveBattler ^ 2]],
                0);
            StartHealthboxSlideIn(gActiveBattler ^ 2);
            SetHealthboxSpriteVisible(sRuntimeWork7[gActiveBattler ^ 2]);
        }

        DestroySprite(&gSprites[sRuntimeWork10[gActiveBattler]]);
        UpdateHealthboxAttribute(
            sRuntimeWork7[gActiveBattler],
            &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
            0);
        StartHealthboxSlideIn(gActiveBattler);
        SetHealthboxSpriteVisible(sRuntimeWork7[gActiveBattler]);

        gBattleSpritesDataPtr->animationData->introAnimActive = 0;
        sRuntimeWork6[gActiveBattler] = WallyIntro_WaitForShinyAnimAndHealthbox;
    }
}

void WallyIntro_WaitForShinyAnimAndHealthbox(void)
{
    u32 healthboxAnimDone = FALSE;

    if (gSprites[sRuntimeWork7[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy)
        healthboxAnimDone = TRUE;

    if (healthboxAnimDone
     && WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler].finishedShinyMonAnim
     && WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler ^ 2].finishedShinyMonAnim)
    {
        WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler].triedShinyMonAnim = FALSE;
        WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler].finishedShinyMonAnim = FALSE;

        WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler ^ 2].triedShinyMonAnim = FALSE;
        WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler ^ 2].finishedShinyMonAnim = FALSE;

        FreeSpriteTilesByTag(0x27F9);
        FreeSpritePaletteByTag(0x27F9);
        CreateTask(Task_PlayerController_RestoreBgmAfterCry, 10);
        HandleLowHpMusicChange(
            &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
            gActiveBattler);
        WallyBufferExecCompleted();
    }
}

void WallyCompleteOnHealthbarDone(void)
{
    s16 hpValue = MoveBattleBar(gActiveBattler, sRuntimeWork7[gActiveBattler], 0, 0);
    SetHealthboxSpriteVisible(sRuntimeWork7[gActiveBattler]);
    if (hpValue != -1)
        UpdateHpTextInHealthbox(sRuntimeWork7[gActiveBattler], hpValue, 0);
    else
    {
        HandleLowHpMusicChange(&gPlayerParty[gBattlerPartyIndexes[gActiveBattler]], gActiveBattler);
        WallyBufferExecCompleted();
    }
}

void WallyHandleGetRawMonData(void)
{
    u8 spriteId = gBattlerSpriteIds[gActiveBattler];

    if (gSprites[spriteId].data[1] == 32)
    {
        gSprites[spriteId].data[1] = 0;
        gSprites[spriteId].invisible = FALSE;
        gDoingBattleAnim = FALSE;
        WallyBufferExecCompleted();
    }
    else
    {
        if ((gSprites[spriteId].data[1] % 4) == 0)
            gSprites[spriteId].invisible ^= 1;
        gSprites[spriteId].data[1]++;
    }
}

void WallyFreeMonSpriteAfterSwitchOutAnim(void)
{
    if (!gBattleSpritesDataPtr->healthBoxesData[gActiveBattler].specialAnimActive)
    {
        FreeSpriteOamMatrix(&gSprites[gBattlerSpriteIds[gActiveBattler]]);
        DestroySprite(&gSprites[gBattlerSpriteIds[gActiveBattler]]);
        SetHealthboxSpriteInvisible(sRuntimeWork7[gActiveBattler]);
        WallyBufferExecCompleted();
    }
}

void WallyCompleteOnBattlerSpriteCallbackDummy(void)
{
    if (gSprites[gBattlerSpriteIds[gActiveBattler]].callback == gPriorityABattleAnimSpriteCallbackDummy)
        WallyBufferExecCompleted();
}

void WallyCompleteOnFinishedBattleAnimation(void)
{
    if (!WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler].animFromTableActive)
        WallyBufferExecCompleted();
}

void WallyBufferExecCompleted(void)
{
    u8 multiplayerId;
    sRuntimeWork6[gActiveBattler] = WallyBufferRunCommand;
    if (gBattleTypeFlags & 2)
    {
        multiplayerId = GetMultiplayerId();
        PrepareBufferDataTransferLink(2, 4, &multiplayerId);
        gBattleBufferA[gActiveBattler][0] = 0x38;
    }
    else
        gBattleControllerExecFlags &= ~gBitTable[gActiveBattler];
}

void WallyCompleteOnFinishedStatusAnimation(void)
{
    if (!WALLY_SHINY_HEALTHBOX_INFO[gActiveBattler].statusAnimActive)
        WallyBufferExecCompleted();
}

void WallyHandleGetMonData(void)
{
    u8 monData[0x100];
    u32 size = 0;
    u8 monToCheck;
    s32 i;

    if (gBattleBufferA[gActiveBattler][2] == 0)
        size += CopyWallyMonData(gBattlerPartyIndexes[gActiveBattler], monData);
    else
    {
        monToCheck = gBattleBufferA[gActiveBattler][2];
        for (i = 0; i < 6; i++)
        {
            if (monToCheck & 1)
                size += CopyWallyMonData(i, monData + size);
            monToCheck >>= 1;
        }
    }
    BtlController_EmitDataTransfer(1, size, monData);
    WallyBufferExecCompleted();
}
#endif
/* END BATCH4931 REMAINING WALLY CONTROLLER */
