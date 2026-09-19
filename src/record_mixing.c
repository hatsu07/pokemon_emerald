/* Consolidated record_mixing C source. */

#include "core/task.h"

#define FALSE 0
#define TRUE 1

extern u8 sRecordMixingWork1;
extern void ReceiveExchangePacket(u32 multiplayerId);

void Task_WaitReceivePacket(u8 taskId) {
  struct Task *task = &gTasks[taskId];

  if (!gTasks[task->data[10]].isActive)
    DestroyTask(taskId);
}

void Task_ReceivePacket(u8 taskId) {
  struct Task *task = &gTasks[taskId];

  task->func = Task_WaitReceivePacket;
  if (sRecordMixingWork1 == TRUE)
    ReceiveExchangePacket(task->data[5]);
}

void Task_SendPacket_SwitchToReceive(u8 taskId) {
  gTasks[taskId].func = Task_ReceivePacket;
  sRecordMixingWork1 = TRUE;
}

void *LoadPtrFromTaskData(const u16 *asShort) {
  return (void *)(asShort[0] | (asShort[1] << 16));
}

void StorePtrInTaskData(void *records, u16 *asShort) {
  asShort[0] = (u32)records;
  asShort[1] = ((u32)records >> 16);
}

#define MAX_LINK_PLAYERS 4

struct RecordMixingLinkPlayerLayout {
  u8 version;
  u8 pad01[0x19];
  u16 language;
};

extern u8 GetMultiplayerId(void);
extern u8 GetLinkPlayerCount(void);
extern u32 GetLinkPlayerTrainerId(u8 multiplayerId);
extern u32 Link_AnyPartnersPlayingRubyOrSapphire(void);

extern u8 gBlockRecvBuffer[][0x100];
extern struct RecordMixingLinkPlayerLayout gLinkPlayers[];

extern const u8 sPlayerIdxOrders_2Player[2];
extern const u8 sPlayerIdxOrders_3Player[2][3];
extern const u8 sPlayerIdxOrders_4Player[9][4];

extern void *sRecordMixingWork5;
extern void *sRecordMixingWork9;

extern void SetMauvilleOldManLanguage(void *oldMan, u8 language, u16 version,
                                      u16 linkLanguage);
extern void ResetMauvilleOldManFlag(void);

extern u32 RubyBattleTowerRecordToEmerald(void *src, void *dst);
extern u32 IsStringJapanese(const u8 *str);
extern void CalcEmeraldBattleTowerChecksum(void *record);
extern void PutNewBattleTowerRecord(void *record);

extern u8 GetLilycoveLadyId(void);
extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern void ResetLilycoveLadyForRecordMix(void);
extern void QuizLadyClearQuestionForRecordMix(void *lady);

u8 GetMultiplayerId_(void) { return GetMultiplayerId(); }

void *GetPlayerRecvBuffer(u8 id) { return gBlockRecvBuffer[id]; }

void ShufflePlayerIndices(u32 *data) {
  u32 i;
  u32 linkTrainerId;
  u32 players = GetLinkPlayerCount();

  switch (players) {
  case 2:
    for (i = 0; i < 2; i++)
      data[i] = sPlayerIdxOrders_2Player[i];
    break;
  case 3:
    linkTrainerId = GetLinkPlayerTrainerId(0) % 2;
    for (i = 0; i < 3; i++)
      data[i] = sPlayerIdxOrders_3Player[linkTrainerId][i];
    break;
  case 4:
    linkTrainerId = GetLinkPlayerTrainerId(0) % 9;
    for (i = 0; i < 4; i++)
      data[i] = sPlayerIdxOrders_4Player[linkTrainerId][i];
    break;
  }
}

void ReceiveOldManData(void *records, u32 recordSize, u8 multiplayerId) {
  u32 sourceId;
  struct RecordMixingLinkPlayerLayout *linkPlayers;
  u32 mixIndices[MAX_LINK_PLAYERS];

  ShufflePlayerIndices(mixIndices);

  linkPlayers = gLinkPlayers;
  sourceId = mixIndices[multiplayerId];

  if ((u16)(linkPlayers[sourceId].version - 1) <= 1) {
    if (linkPlayers[sourceId].language == 1) {
      SetMauvilleOldManLanguage((u8 *)records + recordSize * sourceId, 1, 2,
                                linkPlayers[sourceId].language);
    } else {
      SetMauvilleOldManLanguage((u8 *)records + recordSize * sourceId, 1,
                                linkPlayers[sourceId].language,
                                linkPlayers[sourceId].language);
    }
  }

  memcpy(sRecordMixingWork5,
         (u8 *)records + recordSize * mixIndices[multiplayerId], 0x40);
  ResetMauvilleOldManFlag();
}

void ReceiveBattleTowerData(void *records, u32 recordSize, u8 multiplayerId) {
  u8 *battleTowerRecord;
  u32 mixIndices[MAX_LINK_PLAYERS];

  ShufflePlayerIndices(mixIndices);

  if (Link_AnyPartnersPlayingRubyOrSapphire()) {
    if (RubyBattleTowerRecordToEmerald(
            (u8 *)records + recordSize * mixIndices[multiplayerId],
            (u8 *)records + recordSize * multiplayerId) == TRUE) {
      battleTowerRecord = (u8 *)records + recordSize * multiplayerId;

      if (gLinkPlayers[mixIndices[multiplayerId]].language == 1) {
        if (!IsStringJapanese(battleTowerRecord + 4))
          battleTowerRecord[0xE4] = 2;
        else
          battleTowerRecord[0xE4] = 1;
      } else {
        if (IsStringJapanese(battleTowerRecord + 4)) {
          battleTowerRecord[0xE4] = 1;
        } else {
          u16 language = gLinkPlayers[mixIndices[multiplayerId]].language;
          battleTowerRecord[0xE4] = language;
        }
      }

      CalcEmeraldBattleTowerChecksum(battleTowerRecord);
    }
  } else {
    memcpy((u8 *)records + recordSize * multiplayerId,
           (u8 *)records + recordSize * mixIndices[multiplayerId], 0xEC);
  }

  PutNewBattleTowerRecord((u8 *)records + recordSize * multiplayerId);
}

void ReceiveLilycoveLadyData(void *records, u32 recordSize, u8 multiplayerId) {
  void *savedLady;
  u32 mixIndices[MAX_LINK_PLAYERS];

  ShufflePlayerIndices(mixIndices);

  memcpy((u8 *)records + recordSize * multiplayerId, sRecordMixingWork9, 0x40);

  if (GetLilycoveLadyId() == 0) {
    savedLady = Alloc(0x40);
    if (savedLady == 0)
      return;

    memcpy(savedLady, sRecordMixingWork9, 0x40);
  } else {
    savedLady = 0;
  }

  memcpy(sRecordMixingWork9,
         (u8 *)records + recordSize * mixIndices[multiplayerId], 0x40);

  ResetLilycoveLadyForRecordMix();

  if (savedLady != 0) {
    QuizLadyClearQuestionForRecordMix(savedLady);
    Free(savedLady);
  }
}

struct DaycareMailMessageLayout {
  u8 pad00[0x20];
  u16 itemId;
};

struct DaycareMailLayout {
  struct DaycareMailMessageLayout message;
};

u8 GetDaycareMailItemId(struct DaycareMailLayout *mail) {
  return mail->message.itemId;
}
