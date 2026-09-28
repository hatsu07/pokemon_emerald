#ifndef GUARD_FARAWAY_ISLAND_H
#define GUARD_FARAWAY_ISLAND_H

#include "core/global.h"

struct ObjectEvent;

u8 GetMewMoveDirection(void);
void UpdateFarawayIslandStepCounter(void);
bool8 EventObjectIsFarawayIslandMew(struct ObjectEvent *objectEvent);
bool8 IsMewPlayingHideAndSeek(void);
bool8 ShouldMewShakeGrass(struct ObjectEvent *objectEvent);
void SetMewAboveGrass(void);
void DestroyMewEmergingGrassSprite(void);

#endif
