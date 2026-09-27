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
#define MAIN_BG_PLTT (*(vu16 *)0x05000000)
#define MAIN_RGB_WHITE 0x7FFF
#define MAIN_REG_WAITCNT (*(vu16 *)0x04000204)
#define MAIN_WAITCNT_CONFIG 0x4014
#define MAIN_HEAP_SIZE 0x1C000
#define MAIN_UNUSED_VAR_INITIAL_VALUE 0x0FC0
#define MAIN_SOFT_RESET_OTHER_KEYS 0x000E
#define MAIN_REG_TM1CNT_L (*(vu16 *)0x04000104)
#define MAIN_REG_TM1CNT_H (*(vu16 *)0x04000106)
#define MAIN_TIMER_ENABLE 0x0080
#define MAIN_REG_KEYINPUT (*(vu16 *)0x04000130)
#define MAIN_INTR_VECTOR (*(IntrFunc *)0x03007FFC)
#define MAIN_KEYS_MASK 0x03FF
#define MAIN_KEY_A 0x0001
#define MAIN_KEY_L 0x0200
#define MAIN_KEY_REPEAT_CONTINUE_DELAY 5
#define MAIN_KEY_REPEAT_START_DELAY 40
#define MAIN_SAVE_BLOCK2_BUTTON_MODE_OFFSET 0x13
#define MAIN_BUTTON_MODE_L_EQUALS_A 2
#define MAIN_VCOUNT_LINE 150
#define MAIN_OFFSET_REG_DISPSTAT 4
#define MAIN_DISPSTAT_VCOUNT_INTR 0x20
#define MAIN_INTR_TABLE_COUNT 14
#define MAIN_INTR_COPY_BYTES 0x800
#define MAIN_INTR_DMA_CONTROL 0x84000200

struct MainSoundInfoCompat
{
    u8 filler00[4];
    u8 pcmDmaCounter;
};

extern u16 sUnusedVarCompat __asm__("sUnusedVar");
extern u8 gHeap[];
extern u8 gSoftResetDisabled;
extern u32 gFlashMemoryPresent;
extern u8 gLinkTransferringData;

extern void RegisterRamReset(u32 flags);
extern void InitGpuRegManager(void);
extern void m4aSoundInit(void);
extern void InitRFU(void);
extern void RtcInit(void);
extern void CheckForFlashMemory(void);
extern void InitMapMusic(void);
extern void ClearDma3Requests(void);
extern void ResetBgs(void);
extern void SetDefaultFontsPointer(void);
extern void InitHeap(void *heap, u32 size);
extern void rfu_REQ_stopMode(void);
extern void rfu_waitREQComplete(void);
extern u32 Overworld_SendKeysToLinkIsRunning(void);
extern u32 Overworld_RecvKeysFromLinkIsRunning(void);
extern void ClearSpriteCopyRequests(void);
extern void PlayTimeCounter_Update(void);
extern void MapMusicMain(void);

extern u16 sTrainerIdCompat __asm__("sTrainerId");
extern void SeedRng(u16 seed);
extern u8 HandleLinkConnection(void);
extern void CB2_InitCopyrightScreenAfterBootup(void);
extern u8 gSaveblock2[];
extern u8 gPokemonStorage[];
extern u8 *gPokemonStoragePtrCompat __asm__("gPokemonStoragePtr");

extern u16 gKeyRepeatContinueDelay;
extern u16 gKeyRepeatStartDelay;
extern u8 *gSaveBlock2PtrCompat __asm__("gSaveBlock2Ptr");
extern IntrFunc gIntrTableTemplateCompat[] __asm__("gIntrTableTemplate");
extern u32 IntrMain_BufferCompat[0x200] __asm__("IntrMain_Buffer");
extern void IntrMain(void);

extern u16 GetGpuReg(u16 regOffset);
extern void SetGpuReg(u16 regOffset, u16 value);
extern void EnableInterrupts(u16 mask);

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

#if defined(MAIN_AGB_MAIN)
void AgbMain(void)
{
    RegisterRamReset(MAIN_RESET_ALL);
    MAIN_BG_PLTT = MAIN_RGB_WHITE;
    InitGpuRegManager();
    MAIN_REG_WAITCNT = MAIN_WAITCNT_CONFIG;
    InitKeys();
    InitIntrHandlers();
    m4aSoundInit();
    EnableVCountIntrAtLine150();
    InitRFU();
    RtcInit();
    CheckForFlashMemory();
    InitMainCallbacks();
    InitMapMusic();
    ClearDma3Requests();
    ResetBgs();
    SetDefaultFontsPointer();
    InitHeap(gHeap, MAIN_HEAP_SIZE);

    gSoftResetDisabled = 0;

    if (gFlashMemoryPresent != 1)
        SetMainCallback2(0);

    gLinkTransferringData = 0;
    sUnusedVarCompat = MAIN_UNUSED_VAR_INITIAL_VALUE;

    for (;;)
    {
        ReadKeys();

        if (gSoftResetDisabled == 0
         && (gMain.heldKeysRaw & MAIN_KEY_A)
         && (gMain.heldKeysRaw & MAIN_SOFT_RESET_OTHER_KEYS) == MAIN_SOFT_RESET_OTHER_KEYS)
        {
            rfu_REQ_stopMode();
            rfu_waitREQComplete();
            DoSoftReset();
        }

        if (Overworld_SendKeysToLinkIsRunning() == 1)
        {
            gLinkTransferringData = 1;
            UpdateLinkAndCallCallbacks();
            gLinkTransferringData = 0;
        }
        else
        {
            gLinkTransferringData = 0;
            UpdateLinkAndCallCallbacks();

            if (Overworld_RecvKeysFromLinkIsRunning() == 1)
            {
                gMain.newKeys = 0;
                ClearSpriteCopyRequests();
                gLinkTransferringData = 1;
                UpdateLinkAndCallCallbacks();
                gLinkTransferringData = 0;
            }
        }

        PlayTimeCounter_Update();
        MapMusicMain();
        WaitForVBlank();
    }
}
#endif

#if defined(MAIN_UPDATE_LINK_AND_CALL_CALLBACKS)
void UpdateLinkAndCallCallbacks(void)
{
    if (!HandleLinkConnection())
        CallCallbacks();
}
#endif

#if defined(MAIN_INIT_MAIN_CALLBACKS)
void InitMainCallbacks(void)
{
    gMain.vblankCounter1 = 0;
    gTrainerHillVBlankCounter = 0;
    gMain.vblankCounter2 = 0;
    gMain.callback1 = 0;
    SetMainCallback2(CB2_InitCopyrightScreenAfterBootup);
    gSaveBlock2PtrCompat = gSaveblock2;
    gPokemonStoragePtrCompat = gPokemonStorage;
}
#endif

#if defined(MAIN_CALL_CALLBACKS)
void CallCallbacks(void)
{
    if (gMain.callback1)
        gMain.callback1();

    if (gMain.callback2)
        gMain.callback2();
}
#endif

#if defined(MAIN_SET_MAIN_CALLBACK2)
void SetMainCallback2(IntrCallback callback)
{
    gMain.callback2 = callback;
    gMain.state = 0;
}
#endif

#if defined(MAIN_START_TIMER1)
void StartTimer1(void)
{
    MAIN_REG_TM1CNT_H = MAIN_TIMER_ENABLE;
}
#endif

#if defined(MAIN_SEED_RNG_AND_SET_TRAINER_ID)
void SeedRngAndSetTrainerId(void)
{
    u16 val = MAIN_REG_TM1CNT_L;

    SeedRng(val);
    MAIN_REG_TM1CNT_H = 0;
    sTrainerIdCompat = val;
}
#endif

#if defined(MAIN_GET_GENERATED_TRAINER_ID_LOWER)
u16 GetGeneratedTrainerIdLower(void)
{
    return sTrainerIdCompat;
}
#endif

#if defined(MAIN_ENABLE_VCOUNT_INTR_AT_LINE_150)
void EnableVCountIntrAtLine150(void)
{
    u16 gpuReg = (GetGpuReg(MAIN_OFFSET_REG_DISPSTAT) & 0xFF)
               | (MAIN_VCOUNT_LINE << 8);

    SetGpuReg(
        MAIN_OFFSET_REG_DISPSTAT,
        gpuReg | MAIN_DISPSTAT_VCOUNT_INTR);
    EnableInterrupts(INTR_FLAG_VCOUNT);
}
#endif

#if defined(MAIN_INIT_KEYS)
void InitKeys(void)
{
    gKeyRepeatContinueDelay = MAIN_KEY_REPEAT_CONTINUE_DELAY;
    gKeyRepeatStartDelay = MAIN_KEY_REPEAT_START_DELAY;

    gMain.heldKeys = 0;
    gMain.newKeys = 0;
    gMain.newAndRepeatedKeys = 0;
    gMain.heldKeysRaw = 0;
    gMain.newKeysRaw = 0;
}
#endif

#if defined(MAIN_READ_KEYS)
void ReadKeys(void)
{
    u16 keyInput = MAIN_REG_KEYINPUT ^ MAIN_KEYS_MASK;

    gMain.newKeysRaw = keyInput & ~gMain.heldKeysRaw;
    gMain.newKeys = gMain.newKeysRaw;
    gMain.newAndRepeatedKeys = gMain.newKeysRaw;

    if (keyInput != 0 && gMain.heldKeys == keyInput)
    {
        gMain.keyRepeatCounter--;

        if (gMain.keyRepeatCounter == 0)
        {
            gMain.newAndRepeatedKeys = keyInput;
            gMain.keyRepeatCounter = gKeyRepeatContinueDelay;
        }
    }
    else
    {
        gMain.keyRepeatCounter = gKeyRepeatStartDelay;
    }

    gMain.heldKeysRaw = keyInput;
    gMain.heldKeys = gMain.heldKeysRaw;

    if (gSaveBlock2PtrCompat[MAIN_SAVE_BLOCK2_BUTTON_MODE_OFFSET]
        == MAIN_BUTTON_MODE_L_EQUALS_A)
    {
        if (gMain.newKeys & MAIN_KEY_L)
            gMain.newKeys |= MAIN_KEY_A;

        if (gMain.heldKeys & MAIN_KEY_L)
            gMain.heldKeys |= MAIN_KEY_A;
    }

    if (gMain.newKeys & gMain.watchedKeysMask)
        gMain.watchedKeysPressed = 1;
}
#endif

#if defined(MAIN_INIT_INTR_HANDLERS)
void InitIntrHandlers(void)
{
    int i;
    vu32 *dmaRegs;

    for (i = 0; i < MAIN_INTR_TABLE_COUNT; i++)
        gIntrTable[i] = gIntrTableTemplateCompat[i];

    dmaRegs = (vu32 *)REG_ADDR_DMA3;
    dmaRegs[0] = (vu32)IntrMain;
    dmaRegs[1] = (vu32)IntrMain_BufferCompat;
    dmaRegs[2] = (vu32)MAIN_INTR_DMA_CONTROL;
    dmaRegs[2];

    MAIN_INTR_VECTOR = (IntrFunc)IntrMain_BufferCompat;

    SetVBlankCallback(0);
    SetHBlankCallback(0);
    SetSerialCallback(0);

    MAIN_REG_IME = 1;
    EnableInterrupts(INTR_FLAG_VBLANK);
}
#endif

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
