#ifndef GUARD_MENU_SPECIALIZED_H
#define GUARD_MENU_SPECIALIZED_H

#include "core/global.h"

struct MailboxPageCompat;

bool8 MailboxMenu_Alloc(u8 count);
u8 MailboxMenu_AddWindow(u8 windowIdx);
void MailboxMenu_RemoveWindow(u8 windowIdx);
u8 MailboxMenu_GetWindowId(u8 windowIdx);
u8 MailboxMenu_CreateList(struct MailboxPageCompat *page);
void MailboxMenu_MoveCursorFunc(s32 itemIndex, bool8 onInit, void *list);
void MailboxMenu_AddScrollArrows(struct MailboxPageCompat *page);
void MailboxMenu_Free(void);


struct ConditionGraphCompat;
struct ConditionGraphPositionCompat;

void ConditionGraph_Init(
    struct ConditionGraphCompat *graph);
void ConditionGraph_SetNewPositions(
    struct ConditionGraphCompat *graph,
    struct ConditionGraphPositionCompat *old,
    struct ConditionGraphPositionCompat *new);
bool8 ConditionGraph_TryUpdate(
    struct ConditionGraphCompat *graph);
void ConditionGraph_InitResetScanline(
    struct ConditionGraphCompat *graph);
bool8 ConditionGraph_ResetScanline(
    struct ConditionGraphCompat *graph);
void ConditionGraph_Draw(
    struct ConditionGraphCompat *graph);
void ConditionGraph_InitWindow(u8 bg);
void ConditionGraph_Update(
    struct ConditionGraphCompat *graph);
void ConditionGraph_CalcPositions(
    u8 *conditions,
    struct ConditionGraphPositionCompat *positions);


struct ListMenuItemCompat;

void InitMoveRelearnerWindows(bool8 useContestWindow);
u8 LoadMoveRelearnerMovesList(
    const struct ListMenuItemCompat *items,
    u16 numChoices);
void MoveRelearnerPrintMessage(u8 *str);
u16 MoveRelearnerRunTextPrinters(void);
void MoveRelearnerCreateYesNoMenu(void);

#endif
