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

extern u16 SetFlashTimerIntr(u8 timerNum, void (**intrFunc)(void));
extern void m4aSoundVSync(void);
extern void m4aSoundVSyncOff(void);
extern void ScanlineEffect_Stop(void);
extern void SiiRtcProtect(void);
extern void SoftReset(u32 resetFlags);
extern u8 gPokemonCrySongs[MAIN_POKEMON_CRY_SONG_BYTES];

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
