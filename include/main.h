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
    u8 filler00[0x0C];
    IntrCallback vblankCallback;
    IntrCallback hblankCallback;
    IntrCallback vcountCallback;
    IntrCallback serialCallback;
    vu16 intrCheck;
    u8 filler1E[2];
    u32 vblankCounter1;
    u32 vblankCounter2;
    u8 filler28[0x439 - 0x28];
    u8 flags;
};

extern struct Main gMain;
extern IntrFunc gIntrTable[];
extern u32 *gTrainerHillVBlankCounter;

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
typedef char MainFlagsOffset[
    ((u32)&((struct Main *)0)->flags == 0x439) ? 1 : -1];

#endif
