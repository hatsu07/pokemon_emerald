#ifndef GUARD_POKENAV_H
#define GUARD_POKENAV_H

#include "core/global.h"

#define POKENAV_SUBSTRUCT_COUNT 19

void CB2_InitPokeNav(void);
void OpenPokenavForTutorial(void);
void InitKeys_(void);
void SetVBlankCallback_(void (*callback)(void));
void SetPokenavVBlankCallback(void);
void *AllocSubstruct(u32 index, u32 size);
void *GetSubstructPtr(u32 index);
void FreePokenavSubstruct(u32 index);
u32 GetPokenavMode(void);
void SetPokenavMode(u16 mode);
void SetSelectedConditionSearch(u32 cursorPos);
u32 GetSelectedConditionSearch(void);
u32 PokenavHasAnyRibbonMon(void);

#endif
