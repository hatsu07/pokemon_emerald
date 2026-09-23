#include "core/task.h"

struct RankingHall1PLayout {
  u8 pad00[4];
  u16 winStreak;
  u8 pad06[10];
};

struct RankingHall2PLayout {
  u8 pad00[8];
  u16 winStreak;
  u8 pad0A[18];
};

void FillWinStreakRecords1P(struct RankingHall1PLayout *playerRecords, struct RankingHall1PLayout *mixRecords) {
  s32 i;
  s32 j;

  for (i = 0; i < 3; i++) {
    s32 highestWinStreak = 0;
    s32 highestId = -1;

    for (j = 0; j < 6; j++) {
      if (mixRecords[j].winStreak > highestWinStreak) {
        highestId = j;
        highestWinStreak = mixRecords[j].winStreak;
      }
    }
    if (highestId >= 0) {
      playerRecords[i] = mixRecords[highestId];
      mixRecords[highestId].winStreak = 0;
    }
  }
}

void FillWinStreakRecords2P(struct RankingHall2PLayout *playerRecords, struct RankingHall2PLayout *mixRecords) {
  s32 i;
  s32 j;

  for (i = 0; i < 3; i++) {
    s32 highestWinStreak = 0;
    s32 highestId = -1;

    for (j = 0; j < 6; j++) {
      if (mixRecords[j].winStreak > highestWinStreak) {
        highestId = j;
        highestWinStreak = mixRecords[j].winStreak;
      }
    }
    if (highestId >= 0) {
      playerRecords[i] = mixRecords[highestId];
      mixRecords[highestId].winStreak = 0;
    }
  }
}
