#include "core/global.h"
#include "battle_controller_safari.h"
#include "pokemon/pokemon_api_compat.h"

#define LOCAL_BATTLE_BUFFER_STRIDE 0x200
#define LOCAL_BATTLE_TYPE_LINK (1 << 1)
#define LOCAL_BATTLE_TYPE_IS_MASTER (1 << 2)
#define LOCAL_MON_DATA_SPECIES 11
#define LOCAL_HEALTHBOX_SAFARI_ALL_TEXT 10
#define LOCAL_HEALTHBOX_SAFARI_BALLS_TEXT 11

typedef void (*SafariControllerFunc)(void);

extern u8 gBattleBufferA[][LOCAL_BATTLE_BUFFER_STRIDE];
extern u8 gActiveBattler;
extern u8 gBattleOutcome;
extern u32 gBattleTypeFlags;
extern SafariControllerFunc sRuntimeWork6[];
extern u8 sRuntimeWork7[];
extern u16 gBattlerPartyIndexes[];
extern struct PokemonCompat gPlayerParty[];
extern u16 gIntroSlideFlags;
extern u8 gBattlerInMenuId;
extern u16 gBattle_BG0_X;
extern u16 gBattle_BG0_Y;
extern u8 gDisplayedStringBattle[];
extern u8 gActionSelectionCursor[];
extern const u8 gText_SafariZoneMenu[];
extern const u8 gText_WhatWillPkmnDo2[];

bool8 TryHandleLaunchBattleTableAnimation(
    u8 activeBattler,
    u8 atkBattler,
    u8 defBattler,
    u8 tableId,
    u16 argument);
void SafariBufferExecCompleted(void);
void SafariHandleSuccessBallThrowAnim(void);
void SafariSetBattleEndCallbacks(void);
void FadeOutMapMusic(u8 speed);
void BeginFastPaletteFade(u8 delay);
void PlayCry1(u16 species, s8 pan);
void HandleIntroSlide(u8 terrain);
void UpdateHealthboxAttribute(u8 healthboxSpriteId, struct PokemonCompat *mon, u8 elementId);
void StartHealthboxSlideIn(u8 battler);
void SetHealthboxSpriteVisible(u8 spriteId);
void CompleteWhenChosePokeblock(void);
u8 GetBattlerSide(u8 battler);
void PlaySE12WithPanning(u16 songNum, s8 pan);
void BattleStopLowHpSound(void);
void PlayBGM(u16 songNum);
void PlayFanfare(u16 songNum);
void BeginNormalPaletteFade(u32 selectedPalettes, s8 delay, u8 startY, u8 targetY, u16 blendColor);
void SafariOpenPokeblockCase(void);
void BufferStringBattle(u16 stringId);
void BattleMessage_BattlePutTextOnWindow(const u8 *text, u8 windowId);
void SafariCompleteOnInactiveTextPrinter(void);
bool8 IsDma3ManagerBusyWithBgCopy(void);
void HandleInputChooseAction(void);
void ActionSelectionDestroyCursorAt(u8 cursorPosition);
void SetCB2ToReshowScreenAfterMenu(u8 cursor, u8 unused);
void TryGetStatusString(const u8 *src);

void SafariHandlePause(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleMoveAnimation(void)
{
    SafariBufferExecCompleted();
}

void SafariHandlePrintString(void)
{
    u16 *stringId;

    gBattle_BG0_X = 0;
    gBattle_BG0_Y = 0;
    stringId = (u16 *)&gBattleBufferA[gActiveBattler][2];
    BufferStringBattle(*stringId);
    BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 0);
    sRuntimeWork6[gActiveBattler] = SafariCompleteOnInactiveTextPrinter;
}

void SafariHandlePrintSelectionString(void)
{
    if (GetBattlerSide(gActiveBattler) == 0)
        SafariHandlePrintString();
    else
        SafariBufferExecCompleted();
}

void SafariHandleChooseActionAfterDma3(void)
{
    if (!IsDma3ManagerBusyWithBgCopy())
    {
        gBattle_BG0_X = 0;
        gBattle_BG0_Y = 160;
        sRuntimeWork6[gActiveBattler] = HandleInputChooseAction;
    }
}

void SafariHandleChooseAction(void)
{
    s32 i;

    sRuntimeWork6[gActiveBattler] = SafariHandleChooseActionAfterDma3;
    BattleMessage_BattlePutTextOnWindow(gText_SafariZoneMenu, 2);

    for (i = 0; i < 4; i++)
        ActionSelectionDestroyCursorAt(i);

    SetCB2ToReshowScreenAfterMenu(gActionSelectionCursor[gActiveBattler], 0);
    TryGetStatusString(gText_WhatWillPkmnDo2);
    BattleMessage_BattlePutTextOnWindow(gDisplayedStringBattle, 1);
}

void SafariHandleYesNoBox(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleChooseMove(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleChooseItem(void)
{
    BeginNormalPaletteFade((u32)-1, 0, 0, 16, 0);
    sRuntimeWork6[gActiveBattler] = SafariOpenPokeblockCase;
    gBattlerInMenuId = gActiveBattler;
}

void SafariHandleChoosePokemon(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleCmd23(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleHealthBarUpdate(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleExpUpdate(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleStatusIconUpdate(void)
{
    UpdateHealthboxAttribute(
        sRuntimeWork7[gActiveBattler],
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        LOCAL_HEALTHBOX_SAFARI_BALLS_TEXT);
    SafariBufferExecCompleted();
}

void SafariHandleStatusAnimation(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleStatusXor(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleDataTransfer(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleDMA3Transfer(void)
{
    SafariBufferExecCompleted();
}

void SafariHandlePlayBGM(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleCmd32(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleTwoReturnValues(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleChosenMonReturnValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleOneReturnValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleOneReturnValue_Duplicate(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleClearUnusedControllerStateValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleSetUnusedControllerStateValue(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleClearUnusedControllerStateFlag(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleToggleUnusedControllerStateFlag(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleHitAnimation(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleCmd42(void)
{
    SafariBufferExecCompleted();
}

void SafariHandlePlaySE(void)
{
    s8 pan;

    if (GetBattlerSide(gActiveBattler) == 0)
        pan = -64;
    else
        pan = 63;

    PlaySE12WithPanning(
        gBattleBufferA[gActiveBattler][1]
            | (gBattleBufferA[gActiveBattler][2] << 8),
        pan);
    SafariBufferExecCompleted();
}

void SafariHandlePlayFanfareOrBGM(void)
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

    SafariBufferExecCompleted();
}

void SafariHandleFaintingCry(void)
{
    u16 species = GetMonData(
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        LOCAL_MON_DATA_SPECIES);

    PlayCry1(species, 25);
    SafariBufferExecCompleted();
}

void SafariHandleIntroSlide(void)
{
    HandleIntroSlide(gBattleBufferA[gActiveBattler][1]);
    gIntroSlideFlags |= 1;
    SafariBufferExecCompleted();
}

void SafariHandleIntroTrainerBallThrow(void)
{
    UpdateHealthboxAttribute(
        sRuntimeWork7[gActiveBattler],
        &gPlayerParty[gBattlerPartyIndexes[gActiveBattler]],
        LOCAL_HEALTHBOX_SAFARI_ALL_TEXT);
    StartHealthboxSlideIn(gActiveBattler);
    SetHealthboxSpriteVisible(sRuntimeWork7[gActiveBattler]);
    sRuntimeWork6[gActiveBattler] = CompleteWhenChosePokeblock;
}

void SafariHandleDrawPartyStatusSummary(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleHidePartyStatusSummary(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleEndBounceEffect(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleSpriteInvisibility(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleBattleAnimation(void)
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
        SafariBufferExecCompleted();
    }
    else
    {
        // JP ASM uses this local callback symbol here; preserve it exactly.
        sRuntimeWork6[gActiveBattler] = SafariHandleSuccessBallThrowAnim;
    }
}

void SafariHandleLinkStandbyMsg(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleResetActionMoveSelection(void)
{
    SafariBufferExecCompleted();
}

void SafariHandleEndLinkBattle(void)
{
    gBattleOutcome = gBattleBufferA[gActiveBattler][1];
    FadeOutMapMusic(5);
    BeginFastPaletteFade(3);
    SafariBufferExecCompleted();

    if ((gBattleTypeFlags & LOCAL_BATTLE_TYPE_LINK)
     && !(gBattleTypeFlags & LOCAL_BATTLE_TYPE_IS_MASTER))
    {
        sRuntimeWork6[gActiveBattler] = SafariSetBattleEndCallbacks;
    }
}

void SafariCmdEnd(void)
{
}
