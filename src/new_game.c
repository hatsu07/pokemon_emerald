typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;
typedef volatile unsigned short vu16;
typedef volatile unsigned int vu32;

#define FALSE 0
#define TRUE 1

#define TRAINER_ID_LENGTH 4

#define OPTIONS_TEXT_SPEED_MID 1
#define OPTIONS_SOUND_MONO 0
#define OPTIONS_BATTLE_STYLE_SHIFT 0

#define SAVE_STATUS_EMPTY 0
#define SAVE_STATUS_CORRUPT 2

#define MUSEUM_CONTEST_WINNERS_START 8
#define NUM_CONTEST_WINNERS 13

#define ITEM_NONE 0
#define EOS 0xFF

#define MAP_INSIDE_OF_TRUCK 0
#define MAP_GROUP(map) 0x19
#define MAP_NUM(map) 0x28
#define WARP_ID_NONE (-1)

#define CPU_SET_SRC_FIXED 0x01000000
#define CPU_SET_32BIT 0x04000000

#define CpuFill16(value, dest, size)                                           \
  do {                                                                         \
    vu16 fillValue = (value);                                                  \
    CpuSet(&fillValue, (dest), CPU_SET_SRC_FIXED | ((size) / 2));              \
  } while (0)

#define CpuFill32(value, dest, size)                                           \
  do {                                                                         \
    vu32 fillValue = (value);                                                  \
    CpuSet(&fillValue, (dest),                                                 \
           CPU_SET_SRC_FIXED | CPU_SET_32BIT | ((size) / 4));                  \
  } while (0)

struct ContestWinner {
  u8 data[0x20];
};

struct BerryCrush {
  u8 filler00[8];
  u32 berryPowderAmount;
  u8 filler0C[4];
};

struct BerryPickingResults {
  u8 data[0x10];
};

struct PokedexCompat {
  u8 owned[0x34];
  u8 seen[0x34];
};

struct BattleFrontierCompat {
  u8 filler000[0x895];
  u8 opponentNames[2][8];
  u8 filler8A5[0x8E0 - 0x8A5];
};

struct SaveBlock2 {
  u8 filler000[9];
  u8 specialSaveWarpFlags;
  u8 playerTrainerId[4];
  u8 filler00E[6];

  u8 optionsTextSpeed : 3;
  u8 optionsWindowFrameType : 5;

  u8 optionsSound : 1;
  u8 optionsBattleStyle : 1;
  u8 optionsBattleSceneOff : 1;
  u8 regionMapZoom : 1;
  u8 optionsFiller : 4;

  u8 filler016[0x28 - 0x16];
  struct PokedexCompat pokedex;
  u8 filler090[0xA8 - 0x90];
  u32 gcnLinkFlags;
  u32 encryptionKey;
  u8 filler0B0[0x1EC - 0xB0];

  struct BerryCrush berryCrush;
  u8 filler1FC[0x20C - 0x1FC];
  struct BerryPickingResults berryPick;
  u8 filler21C[0x64C - 0x21C];

  struct BattleFrontierCompat frontier;
};

struct SaveBlock1 {
  u8 filler000[0x490];
  u32 money;
  u8 filler494[2];
  u16 registeredItem;
  u8 filler498[0x2E90 - 0x498];
  struct ContestWinner contestWinners[NUM_CONTEST_WINNERS];
};

typedef char Check_Save2TrainerId
    [((u32) & ((struct SaveBlock2 *)0)->playerTrainerId == 0xA) ? 1 : -1];
typedef char Check_Save2Pokedex
    [((u32) & ((struct SaveBlock2 *)0)->pokedex == 0x28) ? 1 : -1];
typedef char Check_Save2GcnLinkFlags
    [((u32) & ((struct SaveBlock2 *)0)->gcnLinkFlags == 0xA8) ? 1 : -1];
typedef char Check_Save2EncryptionKey
    [((u32) & ((struct SaveBlock2 *)0)->encryptionKey == 0xAC) ? 1 : -1];
typedef char Check_Save2BerryCrush
    [((u32) & ((struct SaveBlock2 *)0)->berryCrush == 0x1EC) ? 1 : -1];
typedef char Check_Save2BerryPick
    [((u32) & ((struct SaveBlock2 *)0)->berryPick == 0x20C) ? 1 : -1];
typedef char Check_Save2Frontier
    [((u32) & ((struct SaveBlock2 *)0)->frontier == 0x64C) ? 1 : -1];
typedef char
    Check_FrontierSize[(sizeof(struct BattleFrontierCompat) == 0x8E0) ? 1 : -1];
typedef char Check_FrontierOpponentNames
    [((u32) & ((struct BattleFrontierCompat *)0)->opponentNames == 0x895) ? 1
                                                                          : -1];
typedef char Check_Save1Money[((u32) & ((struct SaveBlock1 *)0)->money == 0x490)
                                  ? 1
                                  : -1];
typedef char Check_Save1RegisteredItem
    [((u32) & ((struct SaveBlock1 *)0)->registeredItem == 0x496) ? 1 : -1];
typedef char Check_Save1ContestWinners
    [((u32) & ((struct SaveBlock1 *)0)->contestWinners == 0x2E90) ? 1 : -1];
typedef char
    Check_ContestWinnerSize[(sizeof(struct ContestWinner) == 0x20) ? 1 : -1];
typedef char Check_BerryCrushSize[(sizeof(struct BerryCrush) == 0x10) ? 1 : -1];
typedef char Check_BerryPowderOffset
    [((u32) & ((struct BerryCrush *)0)->berryPowderAmount == 8) ? 1 : -1];
typedef char
    Check_BerryPickSize[(sizeof(struct BerryPickingResults) == 0x10) ? 1 : -1];

extern struct SaveBlock1 *gSaveBlock1Ptr;
extern struct SaveBlock2 *gSaveBlock2Ptr;
extern u8 gUnusedPokedexU8;
extern u8 gDifferentSaveFile;
extern u8 gPlayerPartyCount;
extern u16 gSaveFileStatus;

extern const u8 EventScript_ResetAllMapFlags[];
extern const struct ContestWinner sContestWinnerPicDummy;

void ResetMiniGamesResults(void);

extern u16 Random(void);
extern u16 GetGeneratedTrainerIdLower(void);
extern void *memset(void *dest, int value, unsigned long size);

extern void ClearContestWinnerPicsInContestHall(void);
extern void CpuSet(const volatile void *src, void *dest, u32 control);

extern void SetWarpDestination(u8 group, u8 map, s8 warpId, s8 x, s8 y);
extern void WarpIntoMap(void);

extern void ClearSav1(void);
extern void ClearSav2(void);
extern void ClearMailData(void);

extern void ResetPokedexScrollPositions(void);
extern void ZeroPlayerPartyMons(void);
extern void ZeroEnemyPartyMons(void);
extern void ResetBagScrollPositions(void);
extern void ResetPokeblockScrollPositions(void);

extern void RtcReset(void);
extern void ResetPokedex(void);
extern void PlayTimeCounter_Reset(void);
extern void InitEventData(void);
extern void ClearTVShowData(void);
extern void ResetGabbyAndTy(void);
extern void ClearSecretBases(void);
extern void ClearBerryTrees(void);
extern void SetMoney(u32 *money, u32 value);
extern void SetCoins(u16 coins);
extern void ResetLinkContestBoolean(void);
extern void ResetGameStats(void);
extern void ClearPlayerLinkBattleRecords(void);
extern void InitSeedotSizeRecord(void);
extern void InitLotadSizeRecord(void);
extern void ResetPokemonStorageSystem(void);
extern void ClearRoamerData(void);
extern void ClearRoamerLocationData(void);
extern void ClearBag(void);
extern void NewGameInitPCItems(void);
extern void ClearPokeblocks(void);
extern void ClearDecorationInventories(void);
extern void InitEasyChatPhrases(void);
extern void SetMauvilleOldMan(void);
extern void InitDewfordTrend(void);
extern void ResetFanClub(void);
extern void ResetLotteryCorner(void);
extern void ScriptContext2_RunNewScript(const u8 *script);
extern void copy_strings_to_sav1(void);
extern void SetLilycoveLady(void);
extern void ResetAllApprenticeData(void);
extern void ClearRankingHallRecords(void);
extern void InitMatchCallCounters(void);
extern void ClearMysteryGift(void);
extern void WipeTrainerNameRecords(void);
extern void ResetTrainerHillResults(void);
extern void ResetContestLinkResults(void);

extern void SetBerryPowder(u32 *powder, u32 value);
extern void ResetPokeJumpResults(void);

extern const u8 EventScript_ResetAllMapFlags[];
extern const struct ContestWinner sContestWinnerPicDummy;

void SetTrainerId(u32 trainerId, u8 *dst) {
  dst[0] = trainerId;
  dst[1] = trainerId >> 8;
  dst[2] = trainerId >> 16;
  dst[3] = trainerId >> 24;
}

u32 GetTrainerId(u8 *trainerId) {
  return (trainerId[3] << 24) | (trainerId[2] << 16) | (trainerId[1] << 8) |
         trainerId[0];
}

void CopyTrainerId(u8 *dst, u8 *src) {
  s32 i;
  for (i = 0; i < TRAINER_ID_LENGTH; i++)
    dst[i] = src[i];
}

void InitPlayerTrainerId(void) {
  u32 trainerId = (Random() << 16) | GetGeneratedTrainerIdLower();
  SetTrainerId(trainerId, gSaveBlock2Ptr->playerTrainerId);
}

void SetDefaultOptions(void) {
  gSaveBlock2Ptr->optionsTextSpeed = OPTIONS_TEXT_SPEED_MID;
  gSaveBlock2Ptr->optionsWindowFrameType = 0;
  gSaveBlock2Ptr->optionsSound = OPTIONS_SOUND_MONO;
  gSaveBlock2Ptr->optionsBattleStyle = OPTIONS_BATTLE_STYLE_SHIFT;
  gSaveBlock2Ptr->optionsBattleSceneOff = FALSE;
  gSaveBlock2Ptr->regionMapZoom = FALSE;
}

void ClearPokedexFlags(void) {
  gUnusedPokedexU8 = 0;
  memset(&gSaveBlock2Ptr->pokedex.owned, 0,
         sizeof(gSaveBlock2Ptr->pokedex.owned));
  memset(&gSaveBlock2Ptr->pokedex.seen, 0,
         sizeof(gSaveBlock2Ptr->pokedex.seen));
}

void ClearAllContestWinnerPics(void) {
  s32 i;

  ClearContestWinnerPicsInContestHall();
  for (i = MUSEUM_CONTEST_WINNERS_START; i < NUM_CONTEST_WINNERS; i++)
    gSaveBlock1Ptr->contestWinners[i] = sContestWinnerPicDummy;
}

void ClearFrontierRecord(void) {
  CpuFill32(0, &gSaveBlock2Ptr->frontier, sizeof(gSaveBlock2Ptr->frontier));
  gSaveBlock2Ptr->frontier.opponentNames[0][0] = EOS;
  gSaveBlock2Ptr->frontier.opponentNames[1][0] = EOS;
}

void WarpToTruck(void) {
  SetWarpDestination(MAP_GROUP(MAP_INSIDE_OF_TRUCK),
                     MAP_NUM(MAP_INSIDE_OF_TRUCK), WARP_ID_NONE, -1, -1);
  WarpIntoMap();
}

void Sav2_ClearSetDefault(void) {
  ClearSav1();
  SetDefaultOptions();
}

void ResetMenuAndMonGlobals(void) {
  gDifferentSaveFile = FALSE;
  ResetPokedexScrollPositions();
  ZeroPlayerPartyMons();
  ZeroEnemyPartyMons();
  ResetBagScrollPositions();
  ResetPokeblockScrollPositions();
}

void NewGameInitData(void) {
  if (gSaveFileStatus == SAVE_STATUS_EMPTY ||
      gSaveFileStatus == SAVE_STATUS_CORRUPT)
    RtcReset();

  gDifferentSaveFile = TRUE;
  gSaveBlock2Ptr->encryptionKey = 0;
  ZeroPlayerPartyMons();
  ZeroEnemyPartyMons();
  ResetPokedex();
  ClearFrontierRecord();
  ClearSav2();
  ClearMailData();
  gSaveBlock2Ptr->specialSaveWarpFlags = 0;
  gSaveBlock2Ptr->gcnLinkFlags = 0;
  InitPlayerTrainerId();
  PlayTimeCounter_Reset();
  ClearPokedexFlags();
  InitEventData();
  ClearTVShowData();
  ResetGabbyAndTy();
  ClearSecretBases();
  ClearBerryTrees();
  SetMoney(&gSaveBlock1Ptr->money, 3000);
  SetCoins(0);
  ResetLinkContestBoolean();
  ResetGameStats();
  ClearAllContestWinnerPics();
  ClearPlayerLinkBattleRecords();
  InitSeedotSizeRecord();
  InitLotadSizeRecord();
  gPlayerPartyCount = 0;
  ZeroPlayerPartyMons();
  ResetPokemonStorageSystem();
  ClearRoamerData();
  ClearRoamerLocationData();
  gSaveBlock1Ptr->registeredItem = ITEM_NONE;
  ClearBag();
  NewGameInitPCItems();
  ClearPokeblocks();
  ClearDecorationInventories();
  InitEasyChatPhrases();
  SetMauvilleOldMan();
  InitDewfordTrend();
  ResetFanClub();
  ResetLotteryCorner();
  WarpToTruck();
  ScriptContext2_RunNewScript(EventScript_ResetAllMapFlags);
  ResetMiniGamesResults();
  copy_strings_to_sav1();
  SetLilycoveLady();
  ResetAllApprenticeData();
  ClearRankingHallRecords();
  InitMatchCallCounters();
  ClearMysteryGift();
  WipeTrainerNameRecords();
  ResetTrainerHillResults();
  ResetContestLinkResults();
}

void ResetMiniGamesResults(void) {
  CpuFill16(0, &gSaveBlock2Ptr->berryCrush, sizeof(struct BerryCrush));
  SetBerryPowder(&gSaveBlock2Ptr->berryCrush.berryPowderAmount, 0);
  ResetPokeJumpResults();
  CpuFill16(0, &gSaveBlock2Ptr->berryPick, sizeof(struct BerryPickingResults));
}
