#ifndef GUARD_MAIN_H
#define GUARD_MAIN_H

#include "core/global.h"

#define INTR_FLAG_VBLANK 0x0001

/*
 * Canonical main-loop owner. The layout is introduced incrementally as
 * asm/main.s is converted; intrCheck is known at offset 0x1C.
 */
struct Main
{
    u8 filler00[0x1C];
    vu16 intrCheck;
};

extern struct Main gMain;
extern u32 *gTrainerHillVBlankCounter;

void WaitForVBlank(void);
void SetTrainerHillVBlankCounter(u32 *counter);
void ClearTrainerHillVBlankCounter(void);
void DoSoftReset(void);
void ClearPokemonCrySongs(void);

typedef char MainIntrCheckOffset[
    ((u32)&((struct Main *)0)->intrCheck == 0x1C) ? 1 : -1];

#endif
