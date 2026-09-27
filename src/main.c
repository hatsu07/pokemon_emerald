#include "core/global.h"
#include "hardware/gba.h"
#include "main.h"

#define MAIN_REG_IME (*(vu16 *)0x04000208)
#define MAIN_INTR_CHECK (*(vu16 *)0x03007FF8)
/* Local hardware/gba.h provides DmaStop but not these address constants. */
#define REG_ADDR_DMA1 0x040000BC
#define REG_ADDR_DMA2 0x040000C8
#define REG_ADDR_DMA3 0x040000D4
#define MAIN_RESET_ALL 0xFF
#define MAIN_POKEMON_CRY_SONG_BYTES (2 * 52)
#define MAIN_FLAG_IN_BATTLE 0x02
#define MAIN_BATTLE_TYPE_RNG_SYNC_MASK 0x013F0102

struct MainSoundInfoCompat
{
    u8 filler00[4];
    u8 pcmDmaCounter;
};

extern u8 gWirelessCommType;
extern u8 gLinkVSyncDisabled;
extern u8 gPcmDmaCounter;
extern struct MainSoundInfoCompat gSoundInfo;
extern u32 gBattleTypeFlags;

extern void RfuVSync(void);
extern void LinkVSync(void);
extern void CopyBufferedValuesToGpuRegs(void);
extern void ProcessDma3Requests(void);
extern void m4aSoundMain(void);
extern void TryReceiveLinkBattleData(void);
extern u16 Random(void);
extern void UpdateWirelessStatusIndicatorSprite(void);
extern void Timer3Intr(void);
extern u16 SetFlashTimerIntr(u8 timerNum, void (**intrFunc)(void));
extern void m4aSoundVSync(void);
extern void m4aSoundVSyncOff(void);
extern void ScanlineEffect_Stop(void);
extern void SiiRtcProtect(void);
extern void SoftReset(u32 resetFlags);
extern u8 gPokemonCrySongs[MAIN_POKEMON_CRY_SONG_BYTES];

#if defined(MAIN_SET_VBLANK_CALLBACK)
void SetVBlankCallback(IntrCallback callback)
{
    gMain.vblankCallback = callback;
}
#endif

#if defined(MAIN_SET_HBLANK_CALLBACK)
void SetHBlankCallback(IntrCallback callback)
{
    gMain.hblankCallback = callback;
}
#endif

#if defined(MAIN_SET_VCOUNT_CALLBACK)
void SetVCountCallback(IntrCallback callback)
{
    gMain.vcountCallback = callback;
}
#endif

#if defined(MAIN_RESTORE_SERIAL_TIMER3_INTR_HANDLERS)
extern void SerialIntr(void);

void RestoreSerialTimer3IntrHandlers(void)
{
    gIntrTable[1] = SerialIntr;
    gIntrTable[2] = Timer3Intr;
}
#endif

#if defined(MAIN_SET_SERIAL_CALLBACK)
void SetSerialCallback(IntrCallback callback)
{
    gMain.serialCallback = callback;
}
#endif

#if defined(MAIN_VBLANK_INTR)
void VBlankIntr(void)
{
    if (gWirelessCommType != 0)
        RfuVSync();
    else if (gLinkVSyncDisabled == 0)
        LinkVSync();

    gMain.vblankCounter1++;

    if (gTrainerHillVBlankCounter && *gTrainerHillVBlankCounter < 0xFFFFFFFF)
        (*gTrainerHillVBlankCounter)++;

    if (gMain.vblankCallback)
        gMain.vblankCallback();

    gMain.vblankCounter2++;

    CopyBufferedValuesToGpuRegs();
    ProcessDma3Requests();

    gPcmDmaCounter = gSoundInfo.pcmDmaCounter;

    m4aSoundMain();
    TryReceiveLinkBattleData();

    if (!(gMain.flags & MAIN_FLAG_IN_BATTLE)
     || !(gBattleTypeFlags & MAIN_BATTLE_TYPE_RNG_SYNC_MASK))
        Random();

    UpdateWirelessStatusIndicatorSprite();

    MAIN_INTR_CHECK |= INTR_FLAG_VBLANK;
    gMain.intrCheck |= INTR_FLAG_VBLANK;
}
#endif

#if defined(MAIN_INIT_FLASH_TIMER)
void InitFlashTimer(void)
{
    SetFlashTimerIntr(2, gIntrTable + 7);
}
#endif

#if defined(MAIN_HBLANK_INTR)
void HBlankIntr(void)
{
    if (gMain.hblankCallback)
        gMain.hblankCallback();

    MAIN_INTR_CHECK |= INTR_FLAG_HBLANK;
    gMain.intrCheck |= INTR_FLAG_HBLANK;
}
#endif

#if defined(MAIN_VCOUNT_INTR)
void VCountIntr(void)
{
    if (gMain.vcountCallback)
        gMain.vcountCallback();

    m4aSoundVSync();
    MAIN_INTR_CHECK |= INTR_FLAG_VCOUNT;
    gMain.intrCheck |= INTR_FLAG_VCOUNT;
}
#endif

#if defined(MAIN_SERIAL_INTR)
void SerialIntr(void)
{
    if (gMain.serialCallback)
        gMain.serialCallback();

    MAIN_INTR_CHECK |= INTR_FLAG_SERIAL;
    gMain.intrCheck |= INTR_FLAG_SERIAL;
}
#endif

#if defined(MAIN_INTR_DUMMY)
void IntrDummy(void)
{
}
#endif

#if defined(MAIN_WAIT_FOR_VBLANK)
void WaitForVBlank(void)
{
    gMain.intrCheck &= ~INTR_FLAG_VBLANK;

    while (!(gMain.intrCheck & INTR_FLAG_VBLANK))
        ;
}
#endif

#if defined(MAIN_SET_TRAINER_HILL_VBLANK_COUNTER)
void SetTrainerHillVBlankCounter(u32 *counter)
{
    gTrainerHillVBlankCounter = counter;
}
#endif

#if defined(MAIN_CLEAR_TRAINER_HILL_VBLANK_COUNTER)
void ClearTrainerHillVBlankCounter(void)
{
    gTrainerHillVBlankCounter = 0;
}
#endif

#if defined(MAIN_DO_SOFT_RESET)
void DoSoftReset(void)
{
    MAIN_REG_IME = 0;
    m4aSoundVSyncOff();
    ScanlineEffect_Stop();
    DmaStop(1);
    DmaStop(2);
    DmaStop(3);
    SiiRtcProtect();
    SoftReset(MAIN_RESET_ALL);
}
#endif

#if defined(MAIN_CLEAR_POKEMON_CRY_SONGS)
void ClearPokemonCrySongs(void)
{
    CpuFill16(0, gPokemonCrySongs, sizeof(gPokemonCrySongs));
}
#endif
