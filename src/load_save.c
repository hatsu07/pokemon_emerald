typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef volatile unsigned short vu16;
typedef u32 bool32;

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)
#define CONTINUE_GAME_WARP 1
#define SAVEBLOCK_MOVE_RANGE 128
#define PARTY_SIZE 6
#define OBJECT_EVENTS_COUNT 16
#define BAG_ITEMS_COUNT 30
#define BAG_KEYITEMS_COUNT 30
#define BAG_POKEBALLS_COUNT 16
#define BAG_TMHM_COUNT 64
#define BAG_BERRIES_COUNT 46
#define MAIL_COUNT 16
#define HEAP_SIZE 0x1C000

#define CpuFill16Exact(value, dest, size) \
{ \
    vu16 tmp = (vu16)(value); \
    CpuSet((void *)&tmp, (dest), CPU_SET_SRC_FIXED | (((size) / 2) & 0x1FFFFF)); \
}

#define CPU_SET_SRC_FIXED (1 << 24)

struct Pokemon { u8 raw[100]; };
struct ObjectEvent { u8 raw[36]; };
struct Mail { u8 raw[36]; };
struct ItemSlot { u16 itemId; u16 quantity; };

struct SaveBlock2JP
{
    u8 pad0[9];
    u8 specialSaveWarpFlags;
    u8 playerTrainerId[4];
    u8 pad0E[0xAC - 0x0E];
    u32 encryptionKey;
    u8 padB0[0xF2C - 0xB0];
};

struct SaveBlock1JP
{
    u8 pad0[0x234];
    u8 playerPartyCount;
    u8 pad235[3];
    struct Pokemon playerParty[PARTY_SIZE];
    u32 money;
    u16 coins;
    u8 pad496[0x560 - 0x496];
    struct ItemSlot bagPocket_Items[BAG_ITEMS_COUNT];
    struct ItemSlot bagPocket_KeyItems[BAG_KEYITEMS_COUNT];
    struct ItemSlot bagPocket_PokeBalls[BAG_POKEBALLS_COUNT];
    struct ItemSlot bagPocket_TMHM[BAG_TMHM_COUNT];
    struct ItemSlot bagPocket_Berries[BAG_BERRIES_COUNT];
    u8 pad848[0xA30 - 0x848];
    struct ObjectEvent objectEvents[OBJECT_EVENTS_COUNT];
    u8 padC70[0x2BE0 - 0xC70];
    struct Mail mail[MAIL_COUNT];
    u8 pad2E20[0x3D88 - 0x2E20];
};

struct PokemonStorageJP { u8 raw[0x83D0]; };

struct LoadedSaveDataJP
{
    struct ItemSlot items[BAG_ITEMS_COUNT];
    struct ItemSlot keyItems[BAG_KEYITEMS_COUNT];
    struct ItemSlot pokeBalls[BAG_POKEBALLS_COUNT];
    struct ItemSlot TMsHMs[BAG_TMHM_COUNT];
    struct ItemSlot berries[BAG_BERRIES_COUNT];
    struct Mail mail[MAIL_COUNT];
};

struct MainJP
{
    u8 pad0[0x0C];
    void *vblankCallback;
    void *hblankCallback;
};

extern bool32 gFlashMemoryPresent;
extern struct SaveBlock1JP *gSaveBlock1Ptr;
extern struct SaveBlock2JP *gSaveBlock2Ptr;
extern struct PokemonStorageJP *gPokemonStoragePtr;
extern struct MainJP gMain;
extern void *gTrainerHillVBlankCounter;
extern u8 gHeap[];

extern u8 gSaveblock2[0xFAC];
extern u8 gSaveblock1[0x3E08];
extern u8 gPokemonStorage[0x8450];

extern u8 gPlayerPartyCount;
extern struct Pokemon gPlayerParty[PARTY_SIZE];
extern struct ObjectEvent gObjectEvents[OBJECT_EVENTS_COUNT];
extern struct LoadedSaveDataJP gLoadedSaveData;
extern u32 gLastEncryptionKey;

u16 IdentifyFlash(void);
void InitFlashTimer(void);
u16 Random(void);
void SetBagItemsPointers(void);
void SetDecorationInventoriesPointers(void);
void *memcpy(void *dest, const void *src, unsigned long size);
void InitHeap(void *heap, u32 size);
void SetContinueGameWarpToDynamicWarp(u8 warpId);
void ApplyNewEncryptionKeyToBagItems(u32 encryptionKey);
void ApplyNewEncryptionKeyToGameStats(u32 encryptionKey);
void ApplyNewEncryptionKeyToBagItems_(u32 encryptionKey);
void ApplyNewEncryptionKeyToBerryPowder(u32 encryptionKey);
void CpuSet(const void *src, void *dest, u32 control);

void ApplyNewEncryptionKeyToHword(u16 *hWord, u32 newKey);
void ApplyNewEncryptionKeyToWord(u32 *word, u32 newKey);
void ApplyNewEncryptionKeyToAllEncryptedData(u32 encryptionKey);

void CheckForFlashMemory(void)
{
    if (!IdentifyFlash())
    {
        gFlashMemoryPresent = TRUE;
        InitFlashTimer();
    }
    else
    {
        gFlashMemoryPresent = FALSE;
    }
}

void ClearSav1(void)
{
    CpuFill16Exact(0, gSaveblock2, sizeof(gSaveblock2));
}

void ClearSav2(void)
{
    CpuFill16Exact(0, gSaveblock1, sizeof(gSaveblock1));
}

void SetSaveBlocksPointers(u16 offset)
{
    struct SaveBlock1JP **sav1_LocalVar = &gSaveBlock1Ptr;

    offset = (offset + Random()) & (SAVEBLOCK_MOVE_RANGE - 4);

    gSaveBlock2Ptr = (void *)gSaveblock2 + offset;
    *sav1_LocalVar = (void *)gSaveblock1 + offset;
    gPokemonStoragePtr = (void *)gPokemonStorage + offset;

    SetBagItemsPointers();
    SetDecorationInventoriesPointers();
}

void MoveSaveBlocks_ResetHeap(void)
{
    void *vblankCB, *hblankCB;
    u32 encryptionKey;
    struct SaveBlock2JP *saveBlock2Copy;
    struct SaveBlock1JP *saveBlock1Copy;
    struct PokemonStorageJP *pokemonStorageCopy;

    vblankCB = gMain.vblankCallback;
    hblankCB = gMain.hblankCallback;
    gMain.vblankCallback = NULL;
    gMain.hblankCallback = NULL;
    gTrainerHillVBlankCounter = NULL;

    saveBlock2Copy = (struct SaveBlock2JP *)gHeap;
    saveBlock1Copy = (struct SaveBlock1JP *)(gHeap + sizeof(struct SaveBlock2JP));
    pokemonStorageCopy = (struct PokemonStorageJP *)(gHeap + sizeof(struct SaveBlock2JP) + sizeof(struct SaveBlock1JP));

    *saveBlock2Copy = *gSaveBlock2Ptr;
    *saveBlock1Copy = *gSaveBlock1Ptr;
    *pokemonStorageCopy = *gPokemonStoragePtr;

    SetSaveBlocksPointers(
        saveBlock2Copy->playerTrainerId[0] +
        saveBlock2Copy->playerTrainerId[1] +
        saveBlock2Copy->playerTrainerId[2] +
        saveBlock2Copy->playerTrainerId[3]);

    *gSaveBlock2Ptr = *saveBlock2Copy;
    *gSaveBlock1Ptr = *saveBlock1Copy;
    *gPokemonStoragePtr = *pokemonStorageCopy;

    InitHeap(gHeap, HEAP_SIZE);

    gMain.hblankCallback = hblankCB;
    gMain.vblankCallback = vblankCB;

    encryptionKey = (Random() << 16) + Random();
    ApplyNewEncryptionKeyToAllEncryptedData(encryptionKey);
    gSaveBlock2Ptr->encryptionKey = encryptionKey;
}

u32 UseContinueGameWarp(void)
{
    return gSaveBlock2Ptr->specialSaveWarpFlags & CONTINUE_GAME_WARP;
}

void ClearContinueGameWarpStatus2(void)
{
    gSaveBlock2Ptr->specialSaveWarpFlags &= ~CONTINUE_GAME_WARP;
}

void SetContinueGameWarpStatus(void)
{
    gSaveBlock2Ptr->specialSaveWarpFlags |= CONTINUE_GAME_WARP;
}

void SetContinueGameWarpStatusToDynamicWarp(void)
{
    SetContinueGameWarpToDynamicWarp(0);
    gSaveBlock2Ptr->specialSaveWarpFlags |= CONTINUE_GAME_WARP;
}

void ClearContinueGameWarpStatus(void)
{
    gSaveBlock2Ptr->specialSaveWarpFlags &= ~CONTINUE_GAME_WARP;
}

void SavePlayerParty(void)
{
    int i;
    gSaveBlock1Ptr->playerPartyCount = gPlayerPartyCount;
    for (i = 0; i < PARTY_SIZE; i++)
        gSaveBlock1Ptr->playerParty[i] = gPlayerParty[i];
}

void LoadPlayerParty(void)
{
    int i;
    gPlayerPartyCount = gSaveBlock1Ptr->playerPartyCount;
    for (i = 0; i < PARTY_SIZE; i++)
        gPlayerParty[i] = gSaveBlock1Ptr->playerParty[i];
}

void SaveEventObjects(void)
{
    int i;
    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
        gSaveBlock1Ptr->objectEvents[i] = gObjectEvents[i];
}

void LoadEventObjects(void)
{
    int i;
    for (i = 0; i < OBJECT_EVENTS_COUNT; i++)
        gObjectEvents[i] = gSaveBlock1Ptr->objectEvents[i];
}

void SaveSerializedGame(void)
{
    SavePlayerParty();
    SaveEventObjects();
}

void LoadSerializedGame(void)
{
    LoadPlayerParty();
    LoadEventObjects();
}

void LoadPlayerBag(void)
{
    int i;
    for (i = 0; i < BAG_ITEMS_COUNT; i++)
        gLoadedSaveData.items[i] = gSaveBlock1Ptr->bagPocket_Items[i];
    for (i = 0; i < BAG_KEYITEMS_COUNT; i++)
        gLoadedSaveData.keyItems[i] = gSaveBlock1Ptr->bagPocket_KeyItems[i];
    for (i = 0; i < BAG_POKEBALLS_COUNT; i++)
        gLoadedSaveData.pokeBalls[i] = gSaveBlock1Ptr->bagPocket_PokeBalls[i];
    for (i = 0; i < BAG_TMHM_COUNT; i++)
        gLoadedSaveData.TMsHMs[i] = gSaveBlock1Ptr->bagPocket_TMHM[i];
    for (i = 0; i < BAG_BERRIES_COUNT; i++)
        gLoadedSaveData.berries[i] = gSaveBlock1Ptr->bagPocket_Berries[i];
    for (i = 0; i < MAIL_COUNT; i++)
        gLoadedSaveData.mail[i] = gSaveBlock1Ptr->mail[i];
    gLastEncryptionKey = gSaveBlock2Ptr->encryptionKey;
}

void SavePlayerBag(void)
{
    int i;
    u32 encryptionKeyBackup;

    for (i = 0; i < BAG_ITEMS_COUNT; i++)
        gSaveBlock1Ptr->bagPocket_Items[i] = gLoadedSaveData.items[i];
    for (i = 0; i < BAG_KEYITEMS_COUNT; i++)
        gSaveBlock1Ptr->bagPocket_KeyItems[i] = gLoadedSaveData.keyItems[i];
    for (i = 0; i < BAG_POKEBALLS_COUNT; i++)
        gSaveBlock1Ptr->bagPocket_PokeBalls[i] = gLoadedSaveData.pokeBalls[i];
    for (i = 0; i < BAG_TMHM_COUNT; i++)
        gSaveBlock1Ptr->bagPocket_TMHM[i] = gLoadedSaveData.TMsHMs[i];
    for (i = 0; i < BAG_BERRIES_COUNT; i++)
        gSaveBlock1Ptr->bagPocket_Berries[i] = gLoadedSaveData.berries[i];
    for (i = 0; i < MAIL_COUNT; i++)
        gSaveBlock1Ptr->mail[i] = gLoadedSaveData.mail[i];

    encryptionKeyBackup = gSaveBlock2Ptr->encryptionKey;
    gSaveBlock2Ptr->encryptionKey = gLastEncryptionKey;
    ApplyNewEncryptionKeyToBagItems(encryptionKeyBackup);
    gSaveBlock2Ptr->encryptionKey = encryptionKeyBackup;
}

void ApplyNewEncryptionKeyToHword(u16 *hWord, u32 newKey)
{
    *hWord ^= gSaveBlock2Ptr->encryptionKey;
    *hWord ^= newKey;
}

void ApplyNewEncryptionKeyToWord(u32 *word, u32 newKey)
{
    *word ^= gSaveBlock2Ptr->encryptionKey;
    *word ^= newKey;
}

void ApplyNewEncryptionKeyToAllEncryptedData(u32 encryptionKey)
{
    ApplyNewEncryptionKeyToGameStats(encryptionKey);
    ApplyNewEncryptionKeyToBagItems_(encryptionKey);
    ApplyNewEncryptionKeyToBerryPowder(encryptionKey);
    ApplyNewEncryptionKeyToWord(&gSaveBlock1Ptr->money, encryptionKey);
    ApplyNewEncryptionKeyToHword(&gSaveBlock1Ptr->coins, encryptionKey);
}
