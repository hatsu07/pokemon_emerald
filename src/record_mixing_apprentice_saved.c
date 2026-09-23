#include "core/task.h"

extern u32 GetTrainerId(const u8 *trainerId);

struct ApprenticeLayout {
  u8 pad00[2];
  u8 number;
  u8 pad03[0x31];
  u8 playerId[4];
  u8 playerName[12];
};

u32 IsApprenticeAlreadySaved(struct ApprenticeLayout *mixApprentice, struct ApprenticeLayout *apprentices) {
  s32 i;

  for (i = 0; i < 4; i++) {
    if (GetTrainerId(mixApprentice->playerId) == GetTrainerId(apprentices[i].playerId)
     && mixApprentice->number == apprentices[i].number)
      return 1;
  }

  return 0;
}
