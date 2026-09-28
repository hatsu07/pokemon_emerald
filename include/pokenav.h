#ifndef GUARD_POKENAV_H
#define GUARD_POKENAV_H

#include "core/global.h"

#define POKENAV_SUBSTRUCT_COUNT 19

u32 CreateLoopedTask(u32 (*loopedTask)(s32), u32 priority);
u32 IsLoopedTaskActive(u32 taskId);
u32 FuncIsActiveLoopedTask(u32 (*func)(s32));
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

struct SpritePalette;
void Pokenav_AllocAndLoadPalettes(const struct SpritePalette *palettes);

u32 OpenMatchCall(void);
void CreateMatchCallLoopedTask(s32 index);
u32 IsMatchCallLoopedTaskActive(void);
void FreeMatchCallSubstruct2(void);

#endif
