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

struct SaveBlock2HallRecordsLayout {
  u8 pad00[0x21C];
  struct RankingHall1PLayout hallRecords1P[9][2][3];
  struct RankingHall2PLayout hallRecords2P[2][3];
};

struct RecordMixingHallRecordsLayout {
  struct RankingHall1PLayout hallRecords1P[9][2][6];
  struct RankingHall2PLayout hallRecords2P[2][6];
};

extern struct SaveBlock2HallRecordsLayout *gSaveBlock2Ptr;
extern u8 GetLinkPlayerCount(void);
extern void *AllocZeroed(u32 size);
extern void GetNewHallRecords(void *dst, void *records, u32 recordSize, u32 multiplayerId, u32 linkPlayerCount);
extern void Free(void *ptr);
extern u8 sRecordMixMail[];
extern u8 *gSaveBlock1Ptr;
extern u8 *sRecordMixingWork7;
extern void InitDaycareMailRecordMixing(void *daycare, void *mail);
extern u32 IsStringJapanese(const u8 *str);
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern const u8 gText_SomeoneNameFallback[];
extern const u8 gText_EmeraldBattleTowerRecordPokemonFallback[];

struct EmeraldBattleTowerRecordView {
  u8 pad00[0x70];
  u32 count;
};

struct RubyBattleTowerRecordView {
  u8 pad00[2];
  u16 count;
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

void SaveHighestWinStreakRecords(struct RecordMixingHallRecordsLayout *mixHallRecords) {
  s32 i;
  s32 j;

  for (i = 0; i < 9; i++) {
    for (j = 0; j < 2; j++)
      FillWinStreakRecords1P(gSaveBlock2Ptr->hallRecords1P[i][j], mixHallRecords->hallRecords1P[i][j]);
  }
  for (j = 0; j < 2; j++)
    FillWinStreakRecords2P(gSaveBlock2Ptr->hallRecords2P[j], mixHallRecords->hallRecords2P[j]);
}

void ReceiveRankingHallRecords(void *records, u32 recordSize, u32 multiplayerId) {
  u8 linkPlayerCount = GetLinkPlayerCount();
  struct RecordMixingHallRecordsLayout *mixHallRecords = AllocZeroed(sizeof(*mixHallRecords));

  GetNewHallRecords(mixHallRecords, records, recordSize, multiplayerId, linkPlayerCount);
  SaveHighestWinStreakRecords(mixHallRecords);
  Free(mixHallRecords);
}

void GetRecordMixingDaycareMail(void *dst) {
  memcpy(sRecordMixMail, gSaveBlock1Ptr + 0x3080, 0x38);
  {
    register u8 *src asm("r1") = gSaveBlock1Ptr + 0x310C;
    register u8 *dest asm("r0") = sRecordMixMail + 0x38;

    memcpy(dest, src, 0x38);
  }
  InitDaycareMailRecordMixing(gSaveBlock1Ptr + 0x3030, sRecordMixMail);
  memcpy(dst, sRecordMixingWork7, 0x78);
}

void SanitizeEmeraldBattleTowerRecord(struct EmeraldBattleTowerRecordView *record) {
  s32 i = 0;
  u8 *name;
  u8 *pokemonName;

  if (i < record->count) {
    pokemonName = (u8 *)record + 0x2C;
    name = (u8 *)record + 0x24;
    do {
      if (IsStringJapanese(name))
        StringCopy(name, gText_SomeoneNameFallback);
      if (IsStringJapanese(pokemonName))
        StringCopy(name, gText_EmeraldBattleTowerRecordPokemonFallback);
      pokemonName += 0x38;
      name += 0x38;
      i++;
    } while (i < record->count);
  }
}

void SanitizeRubyBattleTowerRecord(struct RubyBattleTowerRecordView *recordParam) {
  register struct RubyBattleTowerRecordView *record asm("r6") = recordParam;
  register s32 i asm("r4");
  u32 shouldClear;
  u32 stringResult;

  if (record->count != 0) {
    stringResult = IsStringJapanese((u8 *)record + 4);
    shouldClear = (-stringResult | stringResult) >> 31;
    if (!shouldClear) {
      i = 0;
      goto CheckRubyTowerPokemon;
NextRubyTowerPokemon:
      i++;
CheckRubyTowerPokemon:
      if (i <= 2) {
        register u32 offset asm("r0") = 0x2C;

        offset *= i;
        offset += (u32)record;
        offset += 0x3C;
        if (!IsStringJapanese((u8 *)offset))
          goto NextRubyTowerPokemon;
        shouldClear++;
      }
    }
    if (shouldClear)
      memset(record, 0, 0xA4);
  }
}
