#ifndef GUARD_FLDEFF_MISC_H
#define GUARD_FLDEFF_MISC_H

#include "core/global.h"

void PlaySecretBaseMusicNoteMatSound(s16 metatileId);

bool8 FldEff_SandPillar(void);
void InteractWithShieldOrTVDecoration(void);
bool8 IsLargeBreakableDecoration(u16 metatileId, bool8 checkBase);

#endif // GUARD_FLDEFF_MISC_H
