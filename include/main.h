#ifndef GUARD_MAIN_H
#define GUARD_MAIN_H

#include "core/global.h"

#define INTR_FLAG_VBLANK 0x0001
#define INTR_FLAG_HBLANK 0x0002
#define INTR_FLAG_VCOUNT 0x0004
#define INTR_FLAG_SERIAL 0x0080

/*
 * Canonical main-loop owner. The layout is introduced incrementally as
 * asm/main.s is converted; intrCheck is known at offset 0x1C.
 */
typedef void (*IntrCallback)(void);
typedef void (*IntrFunc)(void);

struct Main
{
    IntrCallback callback1;
    IntrCallback callback2;
    IntrCallback savedCallback;
    IntrCallback vblankCallback;
    IntrCallback hblankCallback;
    IntrCallback vcountCallback;
    IntrCallback serialCallback;
    vu16 intrCheck;
    u8 filler1E[2];
    u32 vblankCounter1;
    u32 vblankCounter2;
    u16 heldKeysRaw;
    u16 newKeysRaw;
    u16 heldKeys;
    u16 newKeys;
    u16 newAndRepeatedKeys;
    u16 keyRepeatCounter;
    u16 watchedKeysPressed;
    u16 watchedKeysMask;
    u8 filler38[0x438 - 0x38];
    u8 state;
    u8 flags;
};

extern struct Main gMain;
extern IntrFunc gIntrTable[];
extern u32 *gTrainerHillVBlankCounter;

void AgbMain(void);
void UpdateLinkAndCallCallbacks(void);
void InitMainCallbacks(void);
void CallCallbacks(void);
void SetMainCallback2(IntrCallback callback);
void StartTimer1(void);
void SeedRngAndSetTrainerId(void);
u16 GetGeneratedTrainerIdLower(void);
void EnableVCountIntrAtLine150(void);
void InitKeys(void);
void ReadKeys(void);
void InitIntrHandlers(void);
void SetVBlankCallback(IntrCallback callback);
void SetHBlankCallback(IntrCallback callback);
void SetVCountCallback(IntrCallback callback);
void RestoreSerialTimer3IntrHandlers(void);
void SetSerialCallback(IntrCallback callback);
void InitFlashTimer(void);
void WaitForVBlank(void);
void SetTrainerHillVBlankCounter(u32 *counter);
void ClearTrainerHillVBlankCounter(void);
void DoSoftReset(void);
void ClearPokemonCrySongs(void);

typedef char MainCallback1Offset[
    ((u32)&((struct Main *)0)->callback1 == 0x00) ? 1 : -1];
typedef char MainCallback2Offset[
    ((u32)&((struct Main *)0)->callback2 == 0x04) ? 1 : -1];
typedef char MainSavedCallbackOffset[
    ((u32)&((struct Main *)0)->savedCallback == 0x08) ? 1 : -1];
typedef char MainVBlankCallbackOffset[
    ((u32)&((struct Main *)0)->vblankCallback == 0x0C) ? 1 : -1];
typedef char MainHBlankCallbackOffset[
    ((u32)&((struct Main *)0)->hblankCallback == 0x10) ? 1 : -1];
typedef char MainVCountCallbackOffset[
    ((u32)&((struct Main *)0)->vcountCallback == 0x14) ? 1 : -1];
typedef char MainSerialCallbackOffset[
    ((u32)&((struct Main *)0)->serialCallback == 0x18) ? 1 : -1];
typedef char MainIntrCheckOffset[
    ((u32)&((struct Main *)0)->intrCheck == 0x1C) ? 1 : -1];
typedef char MainVBlankCounter1Offset[
    ((u32)&((struct Main *)0)->vblankCounter1 == 0x20) ? 1 : -1];
typedef char MainVBlankCounter2Offset[
    ((u32)&((struct Main *)0)->vblankCounter2 == 0x24) ? 1 : -1];
typedef char MainHeldKeysRawOffset[
    ((u32)&((struct Main *)0)->heldKeysRaw == 0x28) ? 1 : -1];
typedef char MainNewKeysRawOffset[
    ((u32)&((struct Main *)0)->newKeysRaw == 0x2A) ? 1 : -1];
typedef char MainHeldKeysOffset[
    ((u32)&((struct Main *)0)->heldKeys == 0x2C) ? 1 : -1];
typedef char MainNewKeysOffset[
    ((u32)&((struct Main *)0)->newKeys == 0x2E) ? 1 : -1];
typedef char MainNewAndRepeatedKeysOffset[
    ((u32)&((struct Main *)0)->newAndRepeatedKeys == 0x30) ? 1 : -1];
typedef char MainKeyRepeatCounterOffset[
    ((u32)&((struct Main *)0)->keyRepeatCounter == 0x32) ? 1 : -1];
typedef char MainWatchedKeysPressedOffset[
    ((u32)&((struct Main *)0)->watchedKeysPressed == 0x34) ? 1 : -1];
typedef char MainWatchedKeysMaskOffset[
    ((u32)&((struct Main *)0)->watchedKeysMask == 0x36) ? 1 : -1];
typedef char MainStateOffset[
    ((u32)&((struct Main *)0)->state == 0x438) ? 1 : -1];
typedef char MainFlagsOffset[
    ((u32)&((struct Main *)0)->flags == 0x439) ? 1 : -1];

#endif
