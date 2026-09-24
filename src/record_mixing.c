/* Consolidated record_mixing C source. */

#include "core/task.h"
#include "record_mixing/receive_daycare_mail_data.h"

#define FALSE 0
#define TRUE 1

extern u8 sRecordMixingWork1;
extern u32 sRecordMixingWork12;
extern u8 gBlockSendBuffer[];
extern u8 GetBlockReceivedStatus(void);
extern u8 GetLinkPlayerCountAsBitFlags(void);
extern u8 sLinkWork37;
extern s16 sTaskWork1[][20];
extern u8 gSpecialVar_0x8005;
extern u8 gWirelessCommType;
extern const u8 gText_RecordMixingComplete[];
extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern void SetLocalLinkPlayerId(u8 id);
extern void VarSet(u16 varId, u16 value);
extern void PrepareExchangePacket(void);
extern void SetPlayerSecretBaseParty(void);
extern void DeactivateAllNormalTVShows(void);
extern void SetSrcLookupPointers(void);
extern void *sRecordMixingWork7;
extern void *sRecordMixingWork11;
extern u8 sRecordMixMail;
extern void *gSaveBlock1Ptr;
extern void *gSaveBlock2Ptr;
extern u32 AreAnyLinkPlayersNotJapanese(void);
extern void PrepareExchangePacketForJapaneseRubySapphire(void *record);
extern void SanitizeTVShowLocationsForRuby(void *shows);
extern void PrepareExchangePacketForRubySapphire(void *record);
extern void ClearJapaneseSecretBases(void *record);
extern void TranslateShowNames(void *shows, u32 language);
extern void StorytellerDisplayStory(void *oldMan);
extern void SanitizeEmeraldBattleTowerRecord(void *record);
extern void EmeraldBattleTowerRecordToRuby(void *dest, void *src);
extern void SanitizeRubyBattleTowerRecord(void *record);
extern void GetRecordMixingDaycareMail(void *mail);
extern u16 GetRecordMixingGift(void);
extern void GetSavedApprentices(void *dest, void *src);
extern void GetPlayerHallRecords(void *dest);
extern void *sRecordMixingWork2;
extern void *sRecordMixingWork3;
extern void *sRecordMixingWork4;
extern void *sRecordMixingWork5;
extern void *sRecordMixingWork6;
extern void *sRecordMixingWork8;
extern void *sRecordMixingWork9;
extern void *sRecordMixingWork10;
extern u8 sRecordMixingWork13;
extern void CreateRecordMixingSprite(void);
extern void DestroyRecordMixingSprite(void);
void Task_RecordMixing_Main(u8 taskId);
void Task_MixingRecordsRecv(u8 taskId);
extern void Task_RecordMixing_SoundEffect(u8 taskId);
extern void Task_DoRecordMixing(u8 taskId);
extern u8 FlagSet(u16 flagId);
extern void CreateTask_EnterCableClubSeat(TaskFunc followupFunc);
extern u8 CreateTask_ReestablishCableClubLink(void);
extern void SetLinkWaitingForScript(void);
extern void Task_ReturnToFieldRecordMixing(u8 taskId);
extern void DrawDialogueFrame(u8 windowId, u8 copyToVram);
extern void ClearDialogWindowAndFrame(u8 windowId, u8 copyToVram);
extern u16 AddTextPrinterParameterized(u8 windowId, u8 fontId, const u8 *text, u8 x, u8 y, u8 speed, void *callback);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void EnableBothScriptContexts(void);
extern u8 gStringVar1[];
extern const u8 gText_MixingRecords[];
extern void *sSentRecord;
extern void *sReceivedRecords;
extern void PrintTextOnRecordMixing(const u8 *text);
extern void ClearLinkCallback_2(void);
extern u8 GetLinkPlayerCount_2(void);
extern u8 IsLinkMaster(void);
extern u8 GetSavedPlayerCount(void);
extern void PlaySE(u16 songNum);
extern void CheckShouldAdvanceLinkState(void);
extern u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
extern u32 Link_AnyPartnersPlayingRubyOrSapphire(void);
u8 GetMultiplayerId_(void);
void StorePtrInTaskData(void *records, u16 *asShort);
void Task_SendPacket(u8 taskId);
void Task_CopyReceiveBuffer(u8 taskId);
extern void ResetBlockReceivedFlag(u8 playerId);
extern void SendBlockRequest(u8 requestType);
extern u8 GetMultiplayerId(void);
extern u8 GetLinkPlayerCount(void);
void *GetPlayerRecvBuffer(u8 id);
void *LoadPtrFromTaskData(const u16 *asShort);
void Task_SendPacket_SwitchToReceive(u8 taskId);
extern void ReceiveExchangePacket(u32 multiplayerId);
void CalculateDaycareMailRandSum(const u8 *src);
extern void ReceiveSecretBasesData(void *records, u32 recordSize, u8 multiplayerId);
extern void ReceiveTvShowsData(void *records, u32 recordSize, u8 multiplayerId);
extern void ReceivePokeNewsData(void *records, u32 recordSize, u8 multiplayerId);
extern void ReceiveEasyChatPairsData(void *records, u32 recordSize, u8 multiplayerId);
extern void ReceiveGiftItem(void *item, u8 multiplayerId);
extern void ReceiveApprenticeData(void *records, u32 recordSize, u8 multiplayerId);
extern void ReceiveRankingHallRecords(void *records, u32 recordSize, u8 multiplayerId);
void ReceiveOldManData(void *records, u32 recordSize, u8 multiplayerId);
void ReceiveBattleTowerData(void *records, u32 recordSize, u8 multiplayerId);
void ReceiveLilycoveLadyData(void *records, u32 recordSize, u8 multiplayerId);

#define BUFFER_CHUNK_SIZE 200
#define BLOCK_REQ_SIZE_200 1

#define tState data[0]
#define tSentRecord data[2]
#define tNumChunksSent data[4]
#define tCopyTaskId data[10]
#define tParentTaskId data[0]
#define tNumChunksRecv(i) data[1 + (i)]
#define tRecvRecords data[5]

void RecordMixingPlayerSpotTriggered(void) {
  CreateTask_EnterCableClubSeat(Task_RecordMixing_Main);
}

void SetSrcLookupPointers(void) {
  sRecordMixingWork2 = (u8 *)gSaveBlock1Ptr + 0x1A9C;
  sRecordMixingWork3 = (u8 *)gSaveBlock1Ptr + 0x27CC;
  sRecordMixingWork4 = (u8 *)gSaveBlock1Ptr + 0x2B50;
  sRecordMixingWork5 = (u8 *)gSaveBlock1Ptr + 0x2E28;
  sRecordMixingWork6 = (u8 *)gSaveBlock1Ptr + 0x2E68;
  sRecordMixingWork7 = &sRecordMixMail;
  sRecordMixingWork8 = (u8 *)gSaveBlock2Ptr + 0x64C;
  sRecordMixingWork9 = (u8 *)gSaveBlock1Ptr + 0x3B58;
  sRecordMixingWork10 = (u8 *)gSaveBlock2Ptr + 0xDC;
  sRecordMixingWork11 = (u8 *)gSaveBlock2Ptr + 0x64C;
}

void PrepareExchangePacketForJapaneseRubySapphire(void *record) {
  memcpy((u8 *)record + 0x0000, sRecordMixingWork2, 0xC80);
  memcpy((u8 *)record + 0x0C80, sRecordMixingWork3, 0x384);
  SanitizeTVShowLocationsForRuby((u8 *)record + 0x0C80);
  memcpy((u8 *)record + 0x1004, sRecordMixingWork4, 0x40);
  memcpy((u8 *)record + 0x1044, sRecordMixingWork5, 0x40);
  memcpy((u8 *)record + 0x1084, sRecordMixingWork6, 0x28);
  GetRecordMixingDaycareMail((u8 *)record + 0x10AC);
  EmeraldBattleTowerRecordToRuby(sRecordMixingWork8, (u8 *)record + 0x1124);
  if (GetMultiplayerId() == 0)
    *(u16 *)((u8 *)record + 0x11C8) = GetRecordMixingGift();
}

void PrepareExchangePacketForRubySapphire(void *record) {
  memcpy((u8 *)record + 0x0000, sRecordMixingWork2, 0xC80);
  ClearJapaneseSecretBases((u8 *)record + 0x0000);
  memcpy((u8 *)record + 0x0C80, sRecordMixingWork3, 0x384);
  TranslateShowNames((u8 *)record + 0x0C80, 2);
  memcpy((u8 *)record + 0x1004, sRecordMixingWork4, 0x40);
  memcpy((u8 *)record + 0x1044, sRecordMixingWork5, 0x40);
  StorytellerDisplayStory((u8 *)record + 0x1044);
  memcpy((u8 *)record + 0x1084, sRecordMixingWork6, 0x28);
  GetRecordMixingDaycareMail((u8 *)record + 0x10AC);
  SanitizeEmeraldBattleTowerRecord((u8 *)record + 0x10AC);
  EmeraldBattleTowerRecordToRuby((u8 *)record + 0x1124, sRecordMixingWork8);
  SanitizeRubyBattleTowerRecord((u8 *)record + 0x1124);
  if (GetMultiplayerId() == 0)
    *(u16 *)((u8 *)record + 0x11C8) = GetRecordMixingGift();
}

void PrepareExchangePacket(void) {
  SetPlayerSecretBaseParty();
  DeactivateAllNormalTVShows();
  SetSrcLookupPointers();

  if (Link_AnyPartnersPlayingRubyOrSapphire()) {
    if (!AreAnyLinkPlayersNotJapanese())
      PrepareExchangePacketForJapaneseRubySapphire(sSentRecord);
    else
      PrepareExchangePacketForRubySapphire(sSentRecord);
  } else {
    memcpy((u8 *)sSentRecord + 0x0000, sRecordMixingWork2, 0xC80);
    memcpy((u8 *)sSentRecord + 0x0C80, sRecordMixingWork3, 0x384);
    memcpy((u8 *)sSentRecord + 0x1004, sRecordMixingWork4, 0x40);
    memcpy((u8 *)sSentRecord + 0x1044, sRecordMixingWork5, 0x40);
    memcpy((u8 *)sSentRecord + 0x1214, sRecordMixingWork9, 0x40);
    memcpy((u8 *)sSentRecord + 0x1084, sRecordMixingWork6, 0x28);
    GetRecordMixingDaycareMail((u8 *)sSentRecord + 0x10AC);
    memcpy((u8 *)sSentRecord + 0x1124, sRecordMixingWork8, 0xEC);
    if (GetMultiplayerId() == 0)
      *(u16 *)((u8 *)sSentRecord + 0x1210) = GetRecordMixingGift();
    GetSavedApprentices((u8 *)sSentRecord + 0x1254, sRecordMixingWork10);
    GetPlayerHallRecords((u8 *)sSentRecord + 0x12DC);
  }
}

void ReceiveExchangePacket(u32 multiplayerId) {
  if (Link_AnyPartnersPlayingRubyOrSapphire()) {
    // Ruby/Sapphire record: size 0x1230.
    CalculateDaycareMailRandSum((u8 *)sReceivedRecords + 0xC80);
    ReceiveSecretBasesData((u8 *)sReceivedRecords + 0x0000, 0x1230, (u8)multiplayerId);
    ReceiveDaycareMailData((struct ReceiveRecordMixingDaycareMailLayout *)((u8 *)sReceivedRecords + 0x10AC), 0x1230, (u8)multiplayerId,
                           (u8 *)sReceivedRecords + 0xC80);
    ReceiveBattleTowerData((u8 *)sReceivedRecords + 0x1124, 0x1230, (u8)multiplayerId);
    ReceiveTvShowsData((u8 *)sReceivedRecords + 0x0C80, 0x1230, (u8)multiplayerId);
    ReceivePokeNewsData((u8 *)sReceivedRecords + 0x1004, 0x1230, (u8)multiplayerId);
    ReceiveOldManData((u8 *)sReceivedRecords + 0x1044, 0x1230, (u8)multiplayerId);
    ReceiveEasyChatPairsData((u8 *)sReceivedRecords + 0x1084, 0x1230, (u8)multiplayerId);
    ReceiveGiftItem((u8 *)sReceivedRecords + 0x11C8, (u8)multiplayerId);
  } else {
    // Emerald record: size 0x1444.
    CalculateDaycareMailRandSum((u8 *)sReceivedRecords + 0xC80);
    ReceiveSecretBasesData((u8 *)sReceivedRecords + 0x0000, 0x1444, (u8)multiplayerId);
    ReceiveTvShowsData((u8 *)sReceivedRecords + 0x0C80, 0x1444, (u8)multiplayerId);
    ReceivePokeNewsData((u8 *)sReceivedRecords + 0x1004, 0x1444, (u8)multiplayerId);
    ReceiveOldManData((u8 *)sReceivedRecords + 0x1044, 0x1444, (u8)multiplayerId);
    ReceiveEasyChatPairsData((u8 *)sReceivedRecords + 0x1084, 0x1444, (u8)multiplayerId);
    ReceiveDaycareMailData((struct ReceiveRecordMixingDaycareMailLayout *)((u8 *)sReceivedRecords + 0x10AC), 0x1444, (u8)multiplayerId,
                           (u8 *)sReceivedRecords + 0xC80);
    ReceiveBattleTowerData((u8 *)sReceivedRecords + 0x1124, 0x1444, (u8)multiplayerId);
    ReceiveGiftItem((u8 *)sReceivedRecords + 0x1210, (u8)multiplayerId);
    ReceiveLilycoveLadyData((u8 *)sReceivedRecords + 0x1214, 0x1444, (u8)multiplayerId);
    ReceiveApprenticeData((u8 *)sReceivedRecords + 0x1254, 0x1444, (u8)multiplayerId);
    ReceiveRankingHallRecords((u8 *)sReceivedRecords + 0x12DC, 0x1444, (u8)multiplayerId);
  }
}

void PrintTextOnRecordMixing(const u8 *text) {
  ClearDialogWindowAndFrame(0, FALSE);
  AddTextPrinterParameterized(0, 1, text, 0, 2, 0, 0);
  CopyWindowToVram(0, 3);
}

void Task_RecordMixing_SoundEffect(u8 taskId) {
  if (++gTasks[taskId].data[0] == 50) {
    PlaySE(0xE2);
    gTasks[taskId].data[0] = 0;
  }
}

void Task_RecordMixing_Main(u8 taskId) {
  register u8 id asm("r4") = taskId;
  s16 *data = sTaskWork1[id];

  switch (tState) {
  case 0: {
    void **recordPtr;

    recordPtr = &sSentRecord;
    *recordPtr = Alloc(0x1444);
    recordPtr = &sReceivedRecords;
    *recordPtr = Alloc(0x5110);
    SetLocalLinkPlayerId(gSpecialVar_0x8005);
    VarSet(0x4000, 1);
    sRecordMixingWork1 = FALSE;
    PrepareExchangePacket();
    CreateRecordMixingSprite();
    tState = 1;
    data[10] = CreateTask(Task_MixingRecordsRecv, 80);
    data[15] = CreateTask(Task_RecordMixing_SoundEffect, 81);
    break;
  }
  case 1:
    if (!gTasks[data[10]].isActive) {
      tState = 2;
      FlagSet(0x894);
      DestroyRecordMixingSprite();
      DestroyTask(data[15]);
    }
    break;
  case 2:
    data[10] = CreateTask(Task_DoRecordMixing, 10);
    tState = 3;
    PlaySE(0xE0);
    break;
  case 3:
    if (!gTasks[data[10]].isActive) {
      tState = 4;
      if (gWirelessCommType == 0)
        data[10] = CreateTask_ReestablishCableClubLink();

      PrintTextOnRecordMixing(gText_RecordMixingComplete);
      data[8] = 0;
    }
    break;
  case 4:
    if (++data[8] > 60)
      tState = 5;
    break;
  case 5:
    if (!gTasks[data[10]].isActive) {
      Free(sReceivedRecords);
      Free(sSentRecord);
      SetLinkWaitingForScript();
      if (gWirelessCommType != 0)
        CreateTask(Task_ReturnToFieldRecordMixing, 10);
      DrawDialogueFrame(0, TRUE);
      DestroyTask(id);
      EnableBothScriptContexts();
    }
    break;
  }
}

void Task_MixingRecordsRecv(u8 taskId) {
  struct Task *task = &gTasks[taskId];

  switch (task->tState) {
  case 0:
    PrintTextOnRecordMixing(gText_MixingRecords);
    task->data[8] = 0x708;
    task->tState = 400;
    ClearLinkCallback_2();
    break;
  case 100:
    if (++task->data[12] > 20) {
      task->data[12] = 0;
      task->tState = 101;
    }
    break;
  case 101: {
    u8 players = GetLinkPlayerCount_2();
    if (IsLinkMaster() == TRUE) {
      if (players == GetSavedPlayerCount()) {
        PlaySE(0x15);
        task->tState = 201;
        task->data[12] = 0;
      }
    } else {
      PlaySE(0x16);
      task->tState = 301;
    }
  } break;
  case 201:
    if (GetSavedPlayerCount() == GetLinkPlayerCount_2() &&
        ++task->data[12] > GetLinkPlayerCount_2() * 30) {
      CheckShouldAdvanceLinkState();
      task->tState = 1;
    }
    break;
  case 301:
    if (GetSavedPlayerCount() == GetLinkPlayerCount_2())
      task->tState = 1;
    break;
  case 400:
    if (++task->data[12] > 20) {
      task->tState = 1;
      task->data[12] = 0;
    }
    break;
  case 1:
    if (sLinkWork37) {
      ConvertIntToDecimalStringN(gStringVar1, GetMultiplayerId_(), 2, 2);
      task->tState = 5;
    }
    break;
  case 2: {
    u8 subTaskId;
    task->data[6] = GetLinkPlayerCount_2();
    task->tState = 0;
    task->data[5] = GetMultiplayerId_();
    task->func = Task_SendPacket;
    if (Link_AnyPartnersPlayingRubyOrSapphire()) {
      StorePtrInTaskData(sSentRecord, &task->tSentRecord);
      subTaskId = CreateTask(Task_CopyReceiveBuffer, 80);
      task->tCopyTaskId = subTaskId;
      gTasks[subTaskId].data[0] = taskId;
      StorePtrInTaskData(sReceivedRecords, &gTasks[subTaskId].data[5]);
      sRecordMixingWork12 = 0x1230;
    } else {
      StorePtrInTaskData(sSentRecord, &task->tSentRecord);
      subTaskId = CreateTask(Task_CopyReceiveBuffer, 80);
      task->tCopyTaskId = subTaskId;
      gTasks[subTaskId].data[0] = taskId;
      StorePtrInTaskData(sReceivedRecords, &gTasks[subTaskId].data[5]);
      sRecordMixingWork12 = 0x1444;
    }
  } break;
  case 5:
    if (++task->data[10] > 60) {
      task->data[10] = 0;
      task->tState = 2;
    }
    break;
  }
}

void Task_SendPacket(u8 taskId) {
  struct Task *task = &gTasks[taskId];

  switch (task->tState) {
  case 0: {
    void *recordData =
        LoadPtrFromTaskData(&task->tSentRecord) +
        task->tNumChunksSent * BUFFER_CHUNK_SIZE;

    memcpy(gBlockSendBuffer, recordData, BUFFER_CHUNK_SIZE);
    task->tState++;
  } break;
  case 1:
    if (GetMultiplayerId() == 0)
      SendBlockRequest(BLOCK_REQ_SIZE_200);
    task->tState++;
    break;
  case 2:
    break;
  case 3:
    task->tNumChunksSent++;
    if (task->tNumChunksSent == sRecordMixingWork12 / BUFFER_CHUNK_SIZE + 1)
      task->tState++;
    else
      task->tState = 0;
    break;
  case 4:
    if (!gTasks[task->tCopyTaskId].isActive)
      task->func = Task_SendPacket_SwitchToReceive;
    break;
  }
}

void Task_CopyReceiveBuffer(u8 taskId) {
  struct Task *task = &gTasks[taskId];
  u8 status = GetBlockReceivedStatus();
  u8 handledPlayers = 0;

  if (status == GetLinkPlayerCountAsBitFlags()) {
    u8 i;
    for (i = 0; i < GetLinkPlayerCount(); i++) {
      if ((status >> i) & 1) {
        void *dest = LoadPtrFromTaskData(&task->tRecvRecords) +
                     task->tNumChunksRecv(i) * BUFFER_CHUNK_SIZE +
                     sRecordMixingWork12 * i;
        void *src = GetPlayerRecvBuffer(i);
        if ((task->tNumChunksRecv(i) + 1) * BUFFER_CHUNK_SIZE >
            sRecordMixingWork12)
          memcpy(dest, src,
                 sRecordMixingWork12 -
                     task->tNumChunksRecv(i) * BUFFER_CHUNK_SIZE);
        else
          memcpy(dest, src, BUFFER_CHUNK_SIZE);
        ResetBlockReceivedFlag(i);
        task->tNumChunksRecv(i)++;
        if (task->tNumChunksRecv(i) ==
            sRecordMixingWork12 / BUFFER_CHUNK_SIZE + 1)
          handledPlayers++;
      }
    }
    gTasks[task->tParentTaskId].tState++;
  }

  if (handledPlayers == GetLinkPlayerCount())
    DestroyTask(taskId);
}

#undef tRecvRecords
#undef tNumChunksRecv
#undef tParentTaskId
#undef tCopyTaskId
#undef tNumChunksSent
#undef tSentRecord
#undef tState
#undef BLOCK_REQ_SIZE_200
#undef BUFFER_CHUNK_SIZE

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

void SwapDaycareMail(void *records, u32 recordSize, u8 (*idxs)[2], u8 playerSlot1, u8 playerSlot2) {
  u8 temp[0x38];
  u8 *mixMail1;
  u8 *mixMail2;
  u8 *mail1;

  mixMail1 = (u8 *)records + recordSize * idxs[playerSlot1][0];
  mail1 = mixMail1;
  mail1 += idxs[playerSlot1][1] * 0x38;
  memcpy(temp, mail1, 0x38);

  mixMail2 = (u8 *)records + recordSize * idxs[playerSlot2][0];
  mixMail1 += idxs[playerSlot1][1] * 0x38;
  memcpy(mixMail1, mixMail2 + idxs[playerSlot2][1] * 0x38, 0x38);

  mixMail2 += idxs[playerSlot2][1] * 0x38;
  memcpy(mixMail2, temp, 0x38);
}

void CalculateDaycareMailRandSum(const u8 *src) {
  u8 sum;
  s32 i;

  sum = 0;
  for (i = 0; i < 256; i++)
    sum += src[i];

  sRecordMixingWork13 = sum;
}

u8 GetDaycareMailRandSum(void) {
  return sRecordMixingWork13;
}


extern const u8 sDaycareMailSwapIds_3Player[][2];
extern const u8 sDaycareMailSwapIds_4Player[][4];
extern u16 Random2(void);
extern void SeedRng2(u16 seed);
extern void SeedRng(u16 seed);

void ReceiveDaycareMailData(struct ReceiveRecordMixingDaycareMailLayout *records, u32 recordSize, u8 multiplayerId, void *tvShows) {
  u16 i, j;
  u16 linkPlayerCount[1];
  u8 linkPlayerCountScalar;
  u8 tableId;
  struct ReceiveRecordMixingDaycareMailLayout *mixMail;

  u8 unusedArr1[MAX_LINK_PLAYERS];
  u8 unusedArr2[MAX_LINK_PLAYERS];
  struct ReceiveRecordMixingDaycareMailLayout *unusedMixMail[MAX_LINK_PLAYERS];
  u8 canHoldItem[MAX_LINK_PLAYERS][2];
  u8 idxs[MAX_LINK_PLAYERS][2];
  u8 numDaycareCanHold;
  u16 oldSeed;
  struct ReceiveDaycareMailUnitLayout *recordMixingMail;
  u8 item1;
  u8 item2;
  u8 playerSlot1, playerSlot2;

  oldSeed = Random2();
  SeedRng2(((struct ReceiveLinkPlayerSeedLayout *)gLinkPlayers)->trainerId);
  linkPlayerCount[0] = (u8)GetLinkPlayerCount();
  linkPlayerCountScalar = linkPlayerCount[0];

  for (i = 0; i < MAX_LINK_PLAYERS; i++) {
    unusedArr1[i] = 0xFF;
    unusedArr2[i] = 0;
    canHoldItem[i][0] = 0;
    canHoldItem[i][1] = 0;
  }

  for (i = 0; i < GetLinkPlayerCount(); i++) {
    mixMail = (void *)records + i * recordSize;
    if (gLinkPlayers[i].language == 1) {
      for (j = 0; j < 2; j++) {
        if (IsStringJapanese(mixMail->mail[j].otName))
          mixMail->mail[j].gameLanguage = 1;
        else
          mixMail->mail[j].gameLanguage = 2;
        if (IsStringJapanese(mixMail->mail[j].monName))
          mixMail->mail[j].monLanguage = 1;
        else
          mixMail->mail[j].monLanguage = 2;
      }
    } else {
      for (j = 0; j < 2; j++) {
        if (IsStringJapanese(mixMail->mail[j].otName))
          mixMail->mail[j].gameLanguage = 1;
        else
          mixMail->mail[j].gameLanguage = gLinkPlayers[i].language;
        if (IsStringJapanese(mixMail->mail[j].monName))
          mixMail->mail[j].monLanguage = 1;
        else
          mixMail->mail[j].monLanguage = gLinkPlayers[i].language;
      }
    }
  }

  numDaycareCanHold = 0;
  for (i = 0; i < linkPlayerCountScalar; i++) {
    mixMail = (void *)records + i * recordSize;
    if (mixMail->numDaycareMons != 0) {
      for (j = 0; j < mixMail->numDaycareMons; j++) {
        if (mixMail->cantHoldItem[j] == 0)
          canHoldItem[i][j] = 1;
      }
    }
  }

  j = 0;
  for (i = 0; i < linkPlayerCountScalar; i++) {
    mixMail = (void *)records + i * recordSize;

    if (canHoldItem[i][0] == 1 || canHoldItem[i][1] == 1)
      numDaycareCanHold = (u8)(numDaycareCanHold + 1);

    if (canHoldItem[i][0] == 1 && canHoldItem[i][1] == 0) {
      idxs[j][0] = i;
      idxs[j][1] = 0;
      j++;
    } else if (canHoldItem[i][0] == 0 && canHoldItem[i][1] == 1) {
      idxs[j][0] = i;
      idxs[j][1] = 1;
      j++;
    } else if (canHoldItem[i][0] == 1 && canHoldItem[i][1] == 1) {
      idxs[j][0] = i;
      item1 = GetDaycareMailItemId((struct DaycareMailLayout *)&mixMail->mail[0]);
      item2 = GetDaycareMailItemId((struct DaycareMailLayout *)&mixMail->mail[1]);

      if (!item1 && item2)
      {
        register u8 one asm("r0") = 1;
        idxs[j][1] = one;
      }
      else if ((item1 && item2) || (!item1 && !item2))
        idxs[j][1] = Random2() % 2;
      else if (item1 && !item2)
        idxs[j][1] = 0;
      j++;
    }
  }

  for (i = 0; i < MAX_LINK_PLAYERS; i++) {
    mixMail = &records[multiplayerId * recordSize];
    unusedMixMail[i] = mixMail;
  }

  tableId = GetDaycareMailRandSum() % 3;
  switch (numDaycareCanHold) {
  case 2:
    SwapDaycareMail(records, recordSize, idxs, 0, 1);
    break;
  case 3:
    playerSlot1 = sDaycareMailSwapIds_3Player[tableId][0];
    playerSlot2 = sDaycareMailSwapIds_3Player[tableId][1];
    SwapDaycareMail(records, recordSize, idxs, playerSlot1, playerSlot2);
    break;
  case 4:
    SwapDaycareMail(records, recordSize, idxs,
                    sDaycareMailSwapIds_4Player[tableId][0],
                    sDaycareMailSwapIds_4Player[tableId][1]);
    SwapDaycareMail(records, recordSize, idxs,
                    sDaycareMailSwapIds_4Player[tableId][2],
                    sDaycareMailSwapIds_4Player[tableId][3]);
    break;
  }

  mixMail = (void *)records + multiplayerId * recordSize;
  memcpy((u8 *)gSaveBlock1Ptr + 0x3080, &mixMail->mail[0], 0x38);
  memcpy((u8 *)gSaveBlock1Ptr + 0x310C, &mixMail->mail[1], 0x38);
  SeedRng(oldSeed);
}
