#include "core/task.h"

extern void VarSet(u16 varId, u16 value);
extern u8 GetPocketByItemId(u16 itemId);
extern u8 CheckBagHasItem(u16 itemId, u16 count);
extern u8 CheckPCHasItem(u16 itemId, u16 count);
extern u8 AddBagItem(u16 itemId, u16 count);
extern u8 gStringVar1[];
extern const u8 gLinkPlayers_Player0Name[];
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern u8 FlagSet(u16 flagId);
extern u32 Link_AnyPartnersPlayingRubyOrSapphire(void);
extern void SetContinueGameWarpStatusToDynamicWarp(void);
extern void FullSaveGame(void);
extern u8 CheckSaveFile(void);
extern void ClearContinueGameWarpStatus(void);
extern void SetCloseLinkCallback(void);
extern u8 sLinkWork37;
extern u8 Rfu_SetLinkRecovery(u8 value);
extern void Task_LinkFullSave(u8 taskId);
extern u8 FuncIsActiveTask(TaskFunc func);
extern u8 gWirelessCommType;
extern void SetLinkStandbyCallback(void);
extern u8 IsLinkTaskFinished(void);
extern u16 Random2(void);
extern u32 GetTrainerId(const u8 *trainerId);

struct ApprenticeLayout {
  u8 pad00[0x34];
  u8 playerId[4];
  u8 playerName[12];
};

struct SaveBlock2ApprenticeLayout {
  u8 pad00[0xB2];
  u8 playerApprentice;
};

extern struct SaveBlock2ApprenticeLayout *gSaveBlock2Ptr;

#define PLAYER_APPRENTICE_SAVE_ID ((s32)(((u32)gSaveBlock2Ptr->playerApprentice << 27) >> 30))

void ReceiveGiftItem(u16 *item, u8 multiplayerId) {
  if (multiplayerId != 0 && *item != 0 && GetPocketByItemId(*item) == 5) {
    if (!CheckBagHasItem(*item, 1) && !CheckPCHasItem(*item, 1) && AddBagItem(*item, 1)) {
      VarSet(0x4001, *item);
      StringCopy(gStringVar1, gLinkPlayers_Player0Name);
      if (*item == 0x113)
        FlagSet(0x8B3);
    } else {
      VarSet(0x4001, 0);
    }
  }
}

void Task_DoRecordMixing(u8 taskId) {
  struct Task *task = &gTasks[taskId];

  switch (task->data[0]) {
  case 0:
    task->data[0]++;
    break;
  case 1:
    if (Link_AnyPartnersPlayingRubyOrSapphire())
      task->data[0]++;
    else
      task->data[0] = 6;
    break;
  case 2:
    SetContinueGameWarpStatusToDynamicWarp();
    FullSaveGame();
    task->data[0]++;
    break;
  case 3:
    if (CheckSaveFile()) {
      ClearContinueGameWarpStatus();
      task->data[0] = 4;
      task->data[1] = 0;
    }
    break;
  case 4:
    if (++task->data[1] > 10) {
      SetCloseLinkCallback();
      task->data[0]++;
    }
    break;
  case 5:
    if (sLinkWork37 == 0)
      DestroyTask(taskId);
    break;
  case 6:
    if (Rfu_SetLinkRecovery(0) == 0) {
      CreateTask(Task_LinkFullSave, 5);
      task->data[0]++;
    }
    break;
  case 7:
    if (FuncIsActiveTask(Task_LinkFullSave) == 0) {
      if (gWirelessCommType) {
        Rfu_SetLinkRecovery(1);
        task->data[0] = 8;
      } else {
        task->data[0] = 4;
      }
    }
    break;
  case 8:
    SetLinkStandbyCallback();
    task->data[0]++;
    break;
  case 9:
    if (IsLinkTaskFinished())
      DestroyTask(taskId);
    break;
  }
}

void GetSavedApprentices(struct ApprenticeLayout *dst, struct ApprenticeLayout *src) {
  s32 i;
  s32 id;
  s32 apprenticeSaveId;
  s32 oldPlayerApprenticeSaveId;
  s32 numOldPlayerApprentices;
  s32 numMixApprentices;

  dst[0].playerName[0] = 0xFF;
  dst[1].playerName[0] = 0xFF;
  memcpy(dst, src, 0x44);

  oldPlayerApprenticeSaveId = 0;
  numOldPlayerApprentices = 0;
  apprenticeSaveId = 0;
  numMixApprentices = 0;
  for (i = 0; i < 2; i++) {
    id = (i + PLAYER_APPRENTICE_SAVE_ID) % 3 + 1;
    if (src[id].playerName[0] != 0xFF) {
      if (GetTrainerId(src[id].playerId) != GetTrainerId((u8 *)gSaveBlock2Ptr + 0xA)) {
        numMixApprentices++;
        apprenticeSaveId = id;
      }
      if (GetTrainerId(src[id].playerId) == GetTrainerId((u8 *)gSaveBlock2Ptr + 0xA)) {
        numOldPlayerApprentices++;
        oldPlayerApprenticeSaveId = id;
      }
    }
  }

  if (numMixApprentices == 0 && numOldPlayerApprentices != 0) {
    numMixApprentices = numOldPlayerApprentices;
    apprenticeSaveId = oldPlayerApprenticeSaveId;
  }

  switch (numMixApprentices) {
  case 1:
    memcpy(&dst[1], &src[apprenticeSaveId], 0x44);
    break;
  case 2:
    if (Random2() > 0x3333)
      memcpy(&dst[1], &src[PLAYER_APPRENTICE_SAVE_ID + 1], 0x44);
    else
      memcpy(&dst[1], &src[((PLAYER_APPRENTICE_SAVE_ID + 1) % 3) + 1], 0x44);
    break;
  }
}
