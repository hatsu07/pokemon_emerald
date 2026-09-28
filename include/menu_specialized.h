#ifndef GUARD_MENU_SPECIALIZED_H
#define GUARD_MENU_SPECIALIZED_H

#include "core/global.h"

struct PokemonCompat;
struct Sprite;
struct SpriteSheet;
struct SpritePalette;
struct SpriteTemplate;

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


u32 GetBoxOrPartyMonData(
    u16 boxId, u16 monId, s32 field, u8 *dst);
void GetConditionMenuMonNameAndLocString(
    u8 *locationDst, u8 *nameDst,
    u16 boxId, u16 monId, u16 partyId,
    u16 numMons, bool8 excludesCancel);
void GetConditionMenuMonConditions(
    struct ConditionGraphCompat *graph,
    u8 *numSparkles,
    u16 boxId, u16 monId, u16 partyId,
    u16 id, u16 numMons, bool8 excludesCancel);
void GetConditionMenuMonGfx(
    void *tilesDst, void *palDst,
    u16 boxId, u16 monId, u16 partyId,
    u16 numMons, bool8 excludesCancel);


bool8 MoveConditionMonOnscreen(s16 *x);
bool8 MoveConditionMonOffscreen(s16 *x);
bool8 ConditionMenu_UpdateMonEnter(
    struct ConditionGraphCompat *graph,
    s16 *x);
bool8 ConditionMenu_UpdateMonExit(
    struct ConditionGraphCompat *graph,
    s16 *x);
void LoadConditionMonPicTemplate(
    struct SpriteSheet *sheet,
    struct SpriteTemplate *template,
    struct SpritePalette *pal);
void LoadConditionSelectionIcons(
    struct SpriteSheet *sheets,
    struct SpriteTemplate *template,
    struct SpritePalette *pals);
void LoadConditionSparkle(
    struct SpriteSheet *sheet,
    struct SpritePalette *pal);
void ResetConditionSparkleSprites(
    struct Sprite **sprites);
void CreateConditionSparkleSprites(
    struct Sprite **sprites,
    u8 monSpriteId,
    u8 count);
void DestroyConditionSparkleSprites(
    struct Sprite **sprites);
void FreeConditionSparkles(
    struct Sprite **sprites);


void DrawLevelUpWindowPg1(
    u16 windowId,
    u16 *statsBefore,
    u16 *statsAfter,
    u8 bgClr,
    u8 fgClr,
    u8 shadowClr);
void DrawLevelUpWindowPg2(
    u16 windowId,
    u16 *currStats,
    u8 bgClr,
    u8 fgClr,
    u8 shadowClr);
void GetMonLevelUpWindowStats(
    struct PokemonCompat *mon,
    u16 *currStats);

#endif
