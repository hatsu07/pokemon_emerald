#ifndef GUARD_POKENAV_RIBBONS_LIST_H
#define GUARD_POKENAV_RIBBONS_LIST_H

#include "core/global.h"

u32 PokenavCallback_Init_MonRibbonList(void);
u32 PokenavCallback_Init_RibbonsMonListFromSummary(void);
u32 GetRibbonsMonListCallback(void);
void FreeRibbonsMonList(void);
u32 OpenRibbonsMonList(void);
u32 OpenRibbonsMonListFromRibbonsSummary(void);
void CreateRibbonsMonListLoopedTask(s32 idx);
u32 IsRibbonsMonListLoopedTaskActive(void);
void FreeRibbonsMonMenu(void);
u32 PlayerHasRibbonsMon(void);

#endif
