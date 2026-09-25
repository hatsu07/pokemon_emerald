#include "core/global.h"
#include "hardware/gba.h"

#define FALSE 0
#define TRUE 1
#define VERSION_MASK 0x200
#define MEVENT_STATUS_LOAD_OK 0
#define MEVENT_STATUS_LOAD_ERROR 1
#define MEVENT_STATUS_SUCCESS 2
#define MEVENT_STATUS_FAILURE 3
#define MEVENT_STATUS_FF 0xFF
#define SPECIES_EGG 0x19C

typedef u32 bool32;

struct ScriptContext {
  u8 raw00[8];
  u8 *scriptPtr;
  u8 raw0C[0x58];
  u32 mScriptBase;
  u32 mOffset;
  u32 mStatus;
  u32 mValid;
};

struct RecordMixingGiftData {
  u8 unk0;
  u8 quantity;
  u16 itemId;
  u8 bytes[8];
};

struct RecordMixingGift {
  u32 checksum;
  struct RecordMixingGiftData data;
};

struct SaveBlock1MysteryEvent {
  u8 raw00[0x31F8];
  u8 enigmaBerryName[7];
  u8 raw31FF[0x915];
  struct RecordMixingGift recordMixingGift;
};

struct SaveBlock2MysteryEvent {
  u8 raw00[0xBEC];
  u8 ereaderTrainer[0xBC];
};

struct PokemonMysteryEvent {
  u8 raw[0x64];
};

struct MailMysteryEvent {
  u8 raw[0x24];
};

typedef char AssertScriptContextSize[(sizeof(struct ScriptContext) == 0x74) ? 1 : -1];
typedef char AssertGiftDataSize[(sizeof(struct RecordMixingGiftData) == 12) ? 1 : -1];
typedef char AssertGiftSize[(sizeof(struct RecordMixingGift) == 16) ? 1 : -1];
typedef char AssertPokemonSize[(sizeof(struct PokemonMysteryEvent) == 0x64) ? 1 : -1];
typedef char AssertMailSize[(sizeof(struct MailMysteryEvent) == 0x24) ? 1 : -1];

#define ScriptReadByte(ctx) (*((ctx)->scriptPtr++))

extern struct ScriptContext sMysteryEventScriptContext;
extern struct SaveBlock1MysteryEvent *gSaveBlock1Ptr;
extern struct SaveBlock2MysteryEvent *gSaveBlock2Ptr;
extern struct PokemonMysteryEvent gPlayerParty[];
extern u8 gPlayerPartyCount;
extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar4[];
extern void *gMysteryEventScriptCmdTable[];
extern void *gMysteryEventScriptCmdTableEnd[];
extern const u8 gText_MysteryEventIncompatibleVersionMessage[];
extern const u8 gText_MysteryEventBerry[];
extern const u8 gText_MysteryEventBerryTransform[];
extern const u8 gText_MysteryEventBerryObtained[];
extern const u8 gText_MysteryEventRibbonReceivedMessage[];
extern const u8 gText_MysteryEventNationalDexAddedMessage[];
extern const u8 gText_MysteryEventRareWordAddedMessage[];
extern const u8 gText_MysteryEventPartyFullPokemonNotReceived[];
extern const u8 gText_MysteryEventPokemonReceivedMessage[];
extern const u8 gText_MysteryEventTrainerArrivedMessage[];
extern const u8 gText_InGameClockUsable[];
extern const u8 gEasyChatWord_Egg_Copy1[];
extern const u8 gEasyChatWord_Pokemon_Copy1[];

extern void StringExpandPlaceholders(u8 *dst, const u8 *src);
extern void StringCopyN(u8 *dst, const u8 *src, u32 n);
extern s32 StringCompare(const u8 *a, const u8 *b);
extern void InitScriptContext(struct ScriptContext *ctx, void *const *table,
                              void *const *tableEnd);
extern void SetupBytecodeScript(struct ScriptContext *ctx, u8 *script);
extern bool8 RunScriptCommand(struct ScriptContext *ctx);
extern void StopScript(struct ScriptContext *ctx);
extern u32 ScriptReadWord(struct ScriptContext *ctx);
extern u16 ScriptReadHalfword(struct ScriptContext *ctx);
extern void ScriptContext2_RunNewScript(u8 *script);
extern bool32 IsEnigmaBerryValid(void);
extern void SetEnigmaBerry(u8 *berry);
extern void VarSet(u16 var, u16 value);
extern void GiveGiftRibbonToParty(u8 index, u8 ribbonId);
extern void InitRamScript(u8 *script, u16 size, u8 mapGroup, u8 mapNum,
                          u8 objectId);
extern void EnableNationalPokedex(void);
extern void EnableResetRTC(void);
extern void UnlockTrendySaying(u8 index);
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern u32 GetMonData(void *mon, s32 field);
extern u16 HoennToNationalOrder(u16 species);
extern void GetSetPokedexFlag(u16 nationalNum, u8 caseId);
extern bool8 ItemIsMail(u16 itemId);
extern void GiveMailToMon2(void *mon, void *mail);
extern void CompactPartySlots(void);
extern void CalculatePlayerPartyCount(void);
extern void ValidateEReaderTrainer(void);
extern u32 CalcByteArraySum(const u8 *data, u32 size);
extern u16 CalcCRC16(const u8 *data, u32 size);

bool32 CheckCompatibility(u16 unk0, u32 unk1, u16 unk2, u32 version);
void SetIncompatible(void);
void InitMysteryEventScript(struct ScriptContext *ctx, u8 *script);
bool32 RunMysteryEventScriptCommand(struct ScriptContext *ctx);
void SetMysteryEventScriptStatus(u32 status);
int CalcRecordMixingGiftChecksum(void);
bool32 IsRecordMixingGiftValid(void);
void ClearRecordMixingGift(void);
void SetRecordMixingGift(u8 unk, u8 quantity, u16 itemId);

bool32 CheckCompatibility(u16 unk0, u32 unk1, u16 unk2, u32 version)
{
  if (!(unk0 & 1))
    return FALSE;
  if (!(unk1 & 1))
    return FALSE;
  if (!(unk2 & 4))
    return FALSE;
  if (!(version & VERSION_MASK))
    return FALSE;
  return TRUE;
}

void SetIncompatible(void)
{
  StringExpandPlaceholders(gStringVar4,
                           gText_MysteryEventIncompatibleVersionMessage);
  SetMysteryEventScriptStatus(MEVENT_STATUS_FAILURE);
}

void InitMysteryEventScript(struct ScriptContext *ctx, u8 *script)
{
  InitScriptContext(ctx, gMysteryEventScriptCmdTable,
                    gMysteryEventScriptCmdTableEnd);
  SetupBytecodeScript(ctx, script);
  ctx->mScriptBase = (u32)script;
  ctx->mOffset = 0;
  ctx->mStatus = MEVENT_STATUS_LOAD_OK;
  ctx->mValid = FALSE;
}

bool32 RunMysteryEventScriptCommand(struct ScriptContext *ctx)
{
  if (RunScriptCommand(ctx) && ctx->mValid)
    return TRUE;
  return FALSE;
}

void InitMysteryEventScriptContext(u8 *script)
{
  InitMysteryEventScript(&sMysteryEventScriptContext, script);
}

bool32 RunMysteryEventScriptContextCommand(u32 *status)
{
  bool32 ret = RunMysteryEventScriptCommand(&sMysteryEventScriptContext);
  *status = sMysteryEventScriptContext.mStatus;
  return ret;
}

u32 RunMysteryEventScript(u8 *script)
{
  struct ScriptContext *ctx = &sMysteryEventScriptContext;
  InitMysteryEventScript(ctx, script);
  while (RunMysteryEventScriptCommand(ctx))
    ;
  return ctx->mStatus;
}

void SetMysteryEventScriptStatus(u32 status)
{
  sMysteryEventScriptContext.mStatus = status;
}

int CalcRecordMixingGiftChecksum(void)
{
  u32 i;
  int sum = 0;
  u8 *data = gSaveBlock1Ptr->recordMixingGift.data.bytes - 4;

  for (i = 0; i < 12; i++)
    sum += data[i];
  return sum;
}

bool32 IsRecordMixingGiftValid(void)
{
  struct RecordMixingGiftData *data = &gSaveBlock1Ptr->recordMixingGift.data;
  int checksum = CalcRecordMixingGiftChecksum();

  if (data->unk0 == 0 || data->quantity == 0 || data->itemId == 0 ||
      checksum == 0 || checksum != gSaveBlock1Ptr->recordMixingGift.checksum)
    return FALSE;
  return TRUE;
}

void ClearRecordMixingGift(void)
{
  CpuFill16(0, &gSaveBlock1Ptr->recordMixingGift,
            sizeof(gSaveBlock1Ptr->recordMixingGift));
}

void SetRecordMixingGift(u8 unk, u8 quantity, u16 itemId)
{
  if (!unk || !quantity || !itemId) {
    ClearRecordMixingGift();
  } else {
    gSaveBlock1Ptr->recordMixingGift.data.unk0 = unk;
    gSaveBlock1Ptr->recordMixingGift.data.quantity = quantity;
    gSaveBlock1Ptr->recordMixingGift.data.itemId = itemId;
    gSaveBlock1Ptr->recordMixingGift.checksum = CalcRecordMixingGiftChecksum();
  }
}

u16 GetRecordMixingGift(void)
{
  struct RecordMixingGiftData *data = &gSaveBlock1Ptr->recordMixingGift.data;

  if (!IsRecordMixingGiftValid()) {
    ClearRecordMixingGift();
    return 0;
  }
  {
    u16 itemId = data->itemId;
    data->quantity--;
    if (data->quantity == 0)
      ClearRecordMixingGift();
    else
      gSaveBlock1Ptr->recordMixingGift.checksum = CalcRecordMixingGiftChecksum();
    return itemId;
  }
}

bool8 MEScrCmd_end(struct ScriptContext *ctx)
{
  StopScript(ctx);
  return TRUE;
}

bool8 MEScrCmd_checkcompat(struct ScriptContext *ctx)
{
  u16 unk0;
  u32 unk1;
  u16 unk2;
  u32 version;

  ctx->mOffset = ScriptReadWord(ctx);
  unk0 = ScriptReadHalfword(ctx);
  unk1 = ScriptReadWord(ctx);
  unk2 = ScriptReadHalfword(ctx);
  version = ScriptReadWord(ctx);
  if (CheckCompatibility(unk0, unk1, unk2, version) == TRUE)
    ctx->mValid = TRUE;
  else
    SetIncompatible();
  return TRUE;
}

bool8 MEScrCmd_nop(struct ScriptContext *ctx)
{
  (void)ctx;
  return FALSE;
}

bool8 MEScrCmd_setstatus(struct ScriptContext *ctx)
{
  u8 status = ScriptReadByte(ctx);
  ctx->mStatus = status;
  return FALSE;
}

bool8 MEScrCmd_setmsg(struct ScriptContext *ctx)
{
  u8 status = ScriptReadByte(ctx);
  u8 *str = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  if (status == MEVENT_STATUS_FF || status == ctx->mStatus)
    StringExpandPlaceholders(gStringVar4, str);
  return FALSE;
}

bool8 MEScrCmd_runscript(struct ScriptContext *ctx)
{
  u8 *script = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  ScriptContext2_RunNewScript(script);
  return FALSE;
}

bool8 MEScrCmd_setenigmaberry(struct ScriptContext *ctx)
{
  u8 *str;
  const u8 *message;
  bool32 haveBerry = IsEnigmaBerryValid();
  u8 *berry = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);

  StringCopyN(gStringVar1, gSaveBlock1Ptr->enigmaBerryName, 7);
  SetEnigmaBerry(berry);
  StringCopyN(gStringVar2, gSaveBlock1Ptr->enigmaBerryName, 7);
  if (!haveBerry) {
    str = gStringVar4;
    message = gText_MysteryEventBerry;
  } else if (StringCompare(gStringVar1, gStringVar2)) {
    str = gStringVar4;
    message = gText_MysteryEventBerryTransform;
  } else {
    str = gStringVar4;
    message = gText_MysteryEventBerryObtained;
  }
  StringExpandPlaceholders(str, message);
  ctx->mStatus = MEVENT_STATUS_SUCCESS;
  if (IsEnigmaBerryValid() == TRUE)
    VarSet(0x402D, 1);
  else
    ctx->mStatus = MEVENT_STATUS_LOAD_ERROR;
  return FALSE;
}

bool8 MEScrCmd_giveribbon(struct ScriptContext *ctx)
{
  u8 index = ScriptReadByte(ctx);
  u8 ribbonId = ScriptReadByte(ctx);
  GiveGiftRibbonToParty(index, ribbonId);
  StringExpandPlaceholders(gStringVar4, gText_MysteryEventRibbonReceivedMessage);
  ctx->mStatus = MEVENT_STATUS_SUCCESS;
  return FALSE;
}

bool8 MEScrCmd_initramscript(struct ScriptContext *ctx)
{
  u8 mapGroup = ScriptReadByte(ctx);
  u8 mapNum = ScriptReadByte(ctx);
  u8 objectId = ScriptReadByte(ctx);
  u8 *script = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  u8 *scriptEnd = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  InitRamScript(script, scriptEnd - script, mapGroup, mapNum, objectId);
  return FALSE;
}

bool8 MEScrCmd_enableresetrtc(struct ScriptContext *ctx)
{
  EnableNationalPokedex();
  StringExpandPlaceholders(gStringVar4,
                           gText_MysteryEventNationalDexAddedMessage);
  ctx->mStatus = MEVENT_STATUS_SUCCESS;
  return FALSE;
}

bool8 MEScrCmd_addrareword(struct ScriptContext *ctx)
{
  UnlockTrendySaying(ScriptReadByte(ctx));
  StringExpandPlaceholders(gStringVar4,
                           gText_MysteryEventRareWordAddedMessage);
  ctx->mStatus = MEVENT_STATUS_SUCCESS;
  return FALSE;
}

bool8 MEScrCmd_setrecordmixinggift(struct ScriptContext *ctx)
{
  u8 unk = ScriptReadByte(ctx);
  u8 quantity = ScriptReadByte(ctx);
  u16 itemId = ScriptReadHalfword(ctx);
  SetRecordMixingGift(unk, quantity, itemId);
  return FALSE;
}

bool8 MEScrCmd_givepokemon(struct ScriptContext *ctx)
{
  struct MailMysteryEvent mail;
  struct PokemonMysteryEvent pokemon;
  u16 species;
  u16 heldItem;
  u8 *data = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  u8 *mailPtr = data + sizeof(struct PokemonMysteryEvent);

  memcpy(&pokemon, data, sizeof(pokemon));
  species = GetMonData(&pokemon, 0x41);
  if (species == SPECIES_EGG)
    StringCopyN(gStringVar1, gEasyChatWord_Egg_Copy1, 11);
  else
    StringCopyN(gStringVar1, gEasyChatWord_Pokemon_Copy1, 11);
  if (gPlayerPartyCount == 6) {
    StringExpandPlaceholders(gStringVar4,
                             gText_MysteryEventPartyFullPokemonNotReceived);
    ctx->mStatus = MEVENT_STATUS_FAILURE;
  } else {
    memcpy(&gPlayerParty[5], data, sizeof(struct PokemonMysteryEvent));
    memcpy(&mail, mailPtr, sizeof(mail));
    if (species != SPECIES_EGG) {
      u16 nationalNum = HoennToNationalOrder(species);
      GetSetPokedexFlag(nationalNum, 2);
      GetSetPokedexFlag(nationalNum, 3);
    }
    heldItem = GetMonData(&gPlayerParty[5], 0xC);
    if (ItemIsMail(heldItem))
      GiveMailToMon2(&gPlayerParty[5], &mail);
    CompactPartySlots();
    CalculatePlayerPartyCount();
    StringExpandPlaceholders(gStringVar4,
                             gText_MysteryEventPokemonReceivedMessage);
    ctx->mStatus = MEVENT_STATUS_SUCCESS;
  }
  return FALSE;
}

bool8 MEScrCmd_addtrainer(struct ScriptContext *ctx)
{
  u8 *data = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  memcpy(gSaveBlock2Ptr->ereaderTrainer, data, 0xBC);
  ValidateEReaderTrainer();
  StringExpandPlaceholders(gStringVar4, gText_MysteryEventTrainerArrivedMessage);
  ctx->mStatus = MEVENT_STATUS_SUCCESS;
  return FALSE;
}

bool8 MEScrCmd_givenationaldex(struct ScriptContext *ctx)
{
  EnableResetRTC();
  StringExpandPlaceholders(gStringVar4, gText_InGameClockUsable);
  ctx->mStatus = MEVENT_STATUS_SUCCESS;
  return FALSE;
}

bool8 MEScrCmd_checksum(struct ScriptContext *ctx)
{
  u32 checksum = ScriptReadWord(ctx);
  u8 *data = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  u8 *dataEnd = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  if (checksum != CalcByteArraySum(data, dataEnd - data)) {
    ctx->mValid = FALSE;
    ctx->mStatus = MEVENT_STATUS_LOAD_ERROR;
  }
  return TRUE;
}

bool8 MEScrCmd_crc(struct ScriptContext *ctx)
{
  u32 crc = ScriptReadWord(ctx);
  u8 *data = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  u8 *dataEnd = (u8 *)(ScriptReadWord(ctx) - ctx->mOffset + ctx->mScriptBase);
  if (crc != CalcCRC16(data, dataEnd - data)) {
    ctx->mValid = FALSE;
    ctx->mStatus = MEVENT_STATUS_LOAD_ERROR;
  }
  return TRUE;
}
