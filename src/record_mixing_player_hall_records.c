#include "core/task.h"

struct SaveBlock2HallRecordsLayout;

struct GetPlayerHallRecords1PLayout {
  u8 id[4];
  u16 winStreak;
  u8 name[8];
  u8 language;
  u8 pad0F;
};

struct GetPlayerHallRecords2PLayout {
  u8 id1[4];
  u8 id2[4];
  u16 winStreak;
  u8 name1[8];
  u8 name2[8];
  u8 language;
  u8 pad1B;
};

struct GetPlayerHallRecordsDstLayout {
  struct GetPlayerHallRecords1PLayout onePlayer[9][2];
  struct GetPlayerHallRecords2PLayout twoPlayers[2];
};

struct GetPlayerHallRecordsSaveLayout {
  u8 playerName[8];
  u8 pad08[2];
  u8 playerTrainerId[4];
  u8 pad0E[0xCF0 - 0x0E];
  u16 towerRecordWinStreaks[4][2];
  u8 padD00[0xD14 - 0xD00];
  u16 domeRecordWinStreaks[2];
  u8 padD18[0xDD0 - 0xD18];
  u16 palaceRecordWinStreaks[2];
  u8 padDD4[0xDDE - 0xDD4];
  u16 arenaRecordStreaks[2];
  u8 padDE2[0xDEA - 0xDE2];
  u16 factoryRecordWinStreaks[2];
  u8 padDEE[0xE08 - 0xDEE];
  u16 pikeRecordStreaks[2];
  u8 padE0C[0xE1E - 0xE0C];
  u16 pyramidRecordStreaks[2];
  u8 padE22[0xEE1 - 0xE22];
  u8 opponentNames[2][8];
  u8 opponentTrainerIds[2][4];
};

typedef char GetPlayerHallRecords1PSizeCheck[
  sizeof(struct GetPlayerHallRecords1PLayout) == 0x10 ? 1 : -1
];
typedef char GetPlayerHallRecords2PSizeCheck[
  sizeof(struct GetPlayerHallRecords2PLayout) == 0x1C ? 1 : -1
];

extern struct SaveBlock2HallRecordsLayout *gSaveBlock2Ptr;
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern void CopyTrainerId(u8 *dst, u8 *src);

void GetPlayerHallRecords(struct GetPlayerHallRecordsDstLayout *dst) {
  s32 i, j;

  for (i = 0; i < 9; i++) {
    for (j = 0; j < 2; j++) {
      CopyTrainerId(dst->onePlayer[i][j].id, ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->playerTrainerId);
      dst->onePlayer[i][j].language = 1;
      StringCopy(dst->onePlayer[i][j].name, ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->playerName);
    }
  }

  for (j = 0; j < 2; j++) {
    dst->twoPlayers[j].language = 1;
    CopyTrainerId(dst->twoPlayers[j].id1, ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->playerTrainerId);
    CopyTrainerId(dst->twoPlayers[j].id2, ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->opponentTrainerIds[j]);
    StringCopy(dst->twoPlayers[j].name1, ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->playerName);
    StringCopy(dst->twoPlayers[j].name2, ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->opponentNames[j]);
  }

  for (i = 0; i < 2; i++) {
    dst->onePlayer[0][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->towerRecordWinStreaks[0][i];
    dst->onePlayer[1][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->towerRecordWinStreaks[1][i];
    dst->onePlayer[2][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->towerRecordWinStreaks[2][i];
    dst->onePlayer[3][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->domeRecordWinStreaks[i];
    dst->onePlayer[4][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->palaceRecordWinStreaks[i];
    dst->onePlayer[5][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->arenaRecordStreaks[i];
    dst->onePlayer[6][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->factoryRecordWinStreaks[i];
    dst->onePlayer[7][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->pikeRecordStreaks[i];
    dst->onePlayer[8][i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->pyramidRecordStreaks[i];
    dst->twoPlayers[i].winStreak = ((struct GetPlayerHallRecordsSaveLayout *)gSaveBlock2Ptr)->towerRecordWinStreaks[3][i];
  }
}
