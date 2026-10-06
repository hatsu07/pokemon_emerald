#include "core/global.h"

#define LOCAL_BATTLE_BUFFER_STRIDE 0x200
#define LOCAL_BATTLE_TYPE_LINK (1 << 1)
#define LOCAL_BATTLE_TYPE_IS_MASTER (1 << 2)

typedef void (*WallyControllerFunc)(void);

extern u8 gBattleBufferA[][LOCAL_BATTLE_BUFFER_STRIDE];
extern u8 gActiveBattler;
extern u8 gBattleOutcome;
extern u32 gBattleTypeFlags;
extern WallyControllerFunc sRuntimeWork6[];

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
