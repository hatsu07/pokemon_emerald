typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned short vu16;
typedef u8 bool8;

#define FALSE 0
#define REG_BASE (0x4 << 24)
#define REG_IME (*(vu16 *)(REG_BASE + 0x208))

struct MainResetJP
{
    u8 pad0[0x439];
    u8 unused0:1;
    u8 inBattle:1;
    u8 rest:6;
};

struct SaveBlock2ResetJP
{
    u8 pad0[0x15];
    u8 optionsSound:1;
    u8 rest:7;
};

extern struct MainResetJP gMain;
extern struct SaveBlock2ResetJP *gSaveBlock2Ptr;
extern u16 gSaveFileStatus;
extern u8 gHeap[];

void RegisterRamReset(u32 flags);
void ClearGpuRegBits(u8 regOffset, u16 mask);
u16 GetSaveBlocksPointersBaseOffset(void);
void SetSaveBlocksPointers(u16 offset);
void ResetMenuAndMonGlobals(void);
void Save_ResetSaveCounters(void);
void Save_LoadGameData(u8 saveType);
void Sav2_ClearSetDefault(void);
void SetPokemonCryStereo(bool8 stereo);
void InitHeap(void *heap, u32 size);
void SetMainCallback2(void (*callback)(void));
void CB2_ContinueSavedGame(void);

void ReloadSave(void)
{
    u16 imeBackup = REG_IME;

    REG_IME = 0;
    RegisterRamReset(1);
    ClearGpuRegBits(0, 0x80);
    REG_IME = imeBackup;

    gMain.inBattle = FALSE;

    SetSaveBlocksPointers(GetSaveBlocksPointersBaseOffset());
    ResetMenuAndMonGlobals();
    Save_ResetSaveCounters();
    Save_LoadGameData(0);

    if (gSaveFileStatus == 0 || gSaveFileStatus == 2)
        Sav2_ClearSetDefault();

    SetPokemonCryStereo(gSaveBlock2Ptr->optionsSound);
    InitHeap(gHeap, 0x1C000);
    SetMainCallback2(CB2_ContinueSavedGame);
}
