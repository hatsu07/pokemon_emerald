#include "core/global.h"
#include "battle_controller_safari.h"

#define LOCAL_BATTLE_BUFFER_STRIDE 0x200
#define LOCAL_BATTLE_TYPE_LINK (1 << 1)
#define LOCAL_BATTLE_TYPE_IS_MASTER (1 << 2)

typedef void (*SafariControllerFunc)(void);

extern u8 gBattleBufferA[][LOCAL_BATTLE_BUFFER_STRIDE];
extern u8 gActiveBattler;
extern u8 gBattleOutcome;
extern u32 gBattleTypeFlags;
extern SafariControllerFunc sRuntimeWork6[];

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
