#ifndef GUARD_CONTEST_UTIL_H
#define GUARD_CONTEST_UTIL_H

#include "core/global.h"

void SetContestTrainerGfxIds(void);
void GetNpcContestantLocalId(void);
void BufferContestTrainerAndMonNames(void);
void DoesContestCategoryHaveMuseumPainting(void);
void SaveMuseumContestPainting(void);
void ShouldReadyContestArtist(void);
u8 CountPlayerContestPaintings(void);
void GetContestantNamesAtRank(void);
void ShowContestWinnerCleanup(void);
void ShowContestWinner(void);
void SetLinkContestPlayerGfx(void);
void LoadLinkContestPlayerPalettes(void);
bool8 GiveMonArtistRibbon(void);
bool8 IsContestDebugActive(void);
void ShowContestEntryMonPic(void);
void HideContestEntryMonPic(void);
void Task_ShowContestEntryMonPic(u8 taskId);
void ScriptGetMultiplayerId(void);
void ScriptRandom(void);
u16 GetContestRand(void);
bool8 LinkContestWaitForConnection(void);
void Task_LinkContestWaitForConnection(u8 taskId);
void LinkContestTryShowWirelessIndicator(void);
void LinkContestTryHideWirelessIndicator(void);
bool8 IsContestWithRSPlayer(void);
void ClearLinkContestFlags(void);
bool8 IsWirelessContest(void);
void HealPlayerParty(void);
u8 ScriptGiveMon(u16 species, u8 level, u16 item, u32 unused1, u32 unused2, u8 unused3);
u8 ScriptGiveEgg(u16 species);
void HasEnoughMonsForDoubleBattle(void);
bool8 CheckPartyMonHasHeldItem(u16 item);
bool8 DoesPartyHaveEnigmaBerry(void);
void CreateScriptedWildMon(u16 species, u8 level, u16 item);
void ScriptSetMonMoveSlot(u8 monIndex, u16 move, u8 slot);
void ChooseHalfPartyForBattle(void);
void CB2_ReturnFromChooseHalfParty(void);
void ChoosePartyForBattleFrontier(void);
void CB2_ReturnFromChooseBattleFrontierParty(void);
void ReducePlayerPartyToSelectedMons(void);

struct Sprite;
void StartTextBoxSlideIn(s16 x, s16 y, u16 duration, s16 speed);
void StartTextBoxSlideOut(u16 speed);
void EndTextBoxSlideOut(struct Sprite *sprite);

u16 GetResultsTextWindowX(const u8 *str);
void SpriteCB_TextBoxSlideOut(struct Sprite *sprite);

void SpriteCB_TextBoxSlideIn(struct Sprite *sprite);

void SpriteCB_EndTextBoxSlideIn(struct Sprite *sprite);

#endif // GUARD_CONTEST_UTIL_H
