#include "core/global.h"
#include "battle_controller_safari.h"
#include "pokemon/pokemon_api_compat.h"

#define LOCAL_BATTLE_BUFFER_STRIDE 0x200
#define LOCAL_BATTLE_TYPE_LINK (1 << 1)
#define LOCAL_BATTLE_TYPE_IS_MASTER (1 << 2)
#define LOCAL_MON_DATA_SPECIES 11
#define LOCAL_HEALTHBOX_SAFARI_ALL_TEXT 10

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
