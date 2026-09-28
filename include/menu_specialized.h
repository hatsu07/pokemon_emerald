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

#endif
