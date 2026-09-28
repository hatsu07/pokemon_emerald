#ifndef GUARD_POKENAV_RIBBONS_SUMMARY_H
#define GUARD_POKENAV_RIBBONS_SUMMARY_H

#include "core/global.h"

u32 PokenavCallback_Init_RibbonsSummaryMenu(void);
u32 GetRibbonsSummaryMenuCallback(void);
void FreeRibbonsSummaryScreen1(void);
u32 OpenRibbonsSummaryMenu(void);
void CreateRibbonsSummaryLoopedTask(s32 id);
u32 IsRibbonsSummaryLoopedTaskActive(void);
void FreeRibbonsSummaryScreen2(void);

#endif
