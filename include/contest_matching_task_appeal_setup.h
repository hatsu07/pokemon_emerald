#ifndef CONTEST_MATCHING_TASK_APPEAL_SETUP_H
#define CONTEST_MATCHING_TASK_APPEAL_SETUP_H
/* Matching-C layout for Task_AppealSetup. Field offsets are verified from
 * the original Thumb function: Task=40, Status=28, LinkState fields 0x10/0x18.
 * Names are local to this conditional contest.c compilation branch. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
struct ContestAppealTask { void (*func)(u8); u32 unk4; s16 data[16]; };
struct ContestAppealLinkState { u8 pad00[16]; u8 flag10; u8 pad11[7]; u32 seed18; };
struct ContestAppealStatus { u8 pad00[6]; u16 currMove; u8 pad08[20]; };
struct ContestAppealResources { struct ContestAppealLinkState *linkState; struct ContestAppealStatus *status; };
extern struct ContestAppealTask gTasks[];
extern struct ContestAppealResources *gContestResources;
extern u32 gRngValue;
extern u8 gLinkContestFlags;
extern u8 gNumLinkContestPlayers;
extern u8 IsPlayerLinkLeader(void);
extern u16 GetChosenMove(u8);
extern void Task_DoAppeals(u8);
#if defined(__SIZEOF_POINTER__) && __SIZEOF_POINTER__ == 4
typedef char contest_appeal_task_size_must_be_40[(sizeof(struct ContestAppealTask)==40)?1:-1];
typedef char contest_appeal_status_size_must_be_28[(sizeof(struct ContestAppealStatus)==28)?1:-1];
#endif
#endif
