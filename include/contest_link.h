#ifndef GUARD_CONTEST_LINK_H
#define GUARD_CONTEST_LINK_H

#include "core/task.h"

u32 LinkContest_SendBlock(void *src, u16 size);
bool8 LinkContest_GetBlockReceived(u8 flag);
bool8 LinkContest_GetBlockReceivedFromAllPlayers(void);
void Task_LinkContest_Init(u8 taskId);
void Task_LinkContest_StartInitFlags(u8 taskId);
void Task_LinkContest_InitFlags(u8 taskId);
u32 LinkContest_TryLinkStandby(s16 *state);
void Task_LinkContest_CommunicateMonsRS(u8 taskId);
void Task_LinkContest_CommunicateRngRS(u8 taskId);
void Task_LinkContest_CommunicateCategoryRS(u8 taskId);
void Task_LinkContest_CommunicateMonIdxs(u8 taskId);
void Task_LinkContest_CommunicateMoveSelections(u8 taskId);
void Task_LinkContest_CommunicateFinalStandings(u8 taskId);
void Task_LinkContest_CommunicateAppealsState(u8 taskId);
void Task_LinkContest_CommunicateLeaderIdsRS(u8 taskId);
void Task_LinkContest_CommunicateRound1Points(u8 taskId);
void Task_LinkContest_CommunicateRngJP(u8 taskId);

#endif // GUARD_CONTEST_LINK_H
