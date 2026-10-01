#include "pokemon/pokemon_api_compat.h"

#define MON_DATA_PERSONALITY 0x00
#define MON_DATA_LEVEL 0x38
#define MON_DATA_SPECIES_OR_EGG 0x41
#define SPECIES_EGG_JP 0x019C
#define UNION_ROOM_MAX_LEVEL 30
#define UNION_ROOM_MAP_ID_JP 0x3C19
#define UNION_ROOM_ACTIVITY_NONE 0x40


/*
 * Union Room compatibility layouts below are derived from the Japanese owner.
 * Keep these field offsets aligned with the matching game data.
 */
struct UnionRoomSaveBlock1MapCompat
{
    unsigned char pad00[4];
    unsigned short mapId;
};

struct UnionRoomTrade
{
    unsigned short state;              /* +0x00 */
    unsigned short type;               /* +0x02 */
    unsigned int playerPersonality;    /* +0x04 */
    unsigned char offerPlayerId;       /* +0x08 */
    unsigned char pad09;               /* +0x09 */
    unsigned short playerSpecies;      /* +0x0A */
    unsigned short playerLevel;        /* +0x0C */
    unsigned short species;            /* +0x0E */
    unsigned short level;              /* +0x10 */
    unsigned short pad12;              /* +0x12 */
    unsigned int personality;          /* +0x14 */
};

extern struct UnionRoomSaveBlock1MapCompat *gSaveBlock1Ptr;
extern unsigned char gPlayerPartyCount;
extern struct UnionRoomTrade sUnionRoomPlayerList;
extern unsigned char sUnionRoomMainState;

extern void UR_ClearBg0(void);
extern void ScriptContext2_Disable(void);
extern void ReleaseSelectedObjectAndPlayer(void);
extern void SetTradeBoardRegisteredMonInfo(unsigned short type,
                                           unsigned short species,
                                           unsigned short level);
extern void UpdateGameData_SetActivity(unsigned int activity,
                                       unsigned int partnerInfo,
                                       unsigned int startedActivity);

unsigned int InUnionRoom(void)
{
    return gSaveBlock1Ptr->mapId == UNION_ROOM_MAP_ID_JP ? 1 : 0;
}

unsigned int HasAtLeastTwoMonsOfLevel30OrLower(void)
{
    int i;
    int count = 0;

    for (i = 0; i < gPlayerPartyCount; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_LEVEL) <= UNION_ROOM_MAX_LEVEL
         && GetMonData(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG) != SPECIES_EGG_JP)
            count++;
    }

    if (count > 1)
        return 1;
    else
        return 0;
}

void ResetUnionRoomTrade(struct UnionRoomTrade *trade)
{
    trade->state = 0;
    trade->type = 0;
    trade->playerPersonality = 0;
    trade->playerSpecies = 0;
    trade->playerLevel = 0;
    trade->species = 0;
    trade->level = 0;
    trade->personality = 0;
}

void Script_ResetUnionRoomTrade(void)
{
    ResetUnionRoomTrade(&sUnionRoomPlayerList);
}

unsigned int RegisterTradeMonAndGetIsEgg(unsigned int monId,
                                         struct UnionRoomTrade *trade)
{
    trade->playerSpecies = GetMonData(&gPlayerParty[monId], MON_DATA_SPECIES_OR_EGG);
    trade->playerLevel = GetMonData(&gPlayerParty[monId], MON_DATA_LEVEL);
    trade->playerPersonality = GetMonData(&gPlayerParty[monId], MON_DATA_PERSONALITY);
    if (trade->playerSpecies == SPECIES_EGG_JP)
        return 1;
    else
        return 0;
}

void RegisterTradeMon(unsigned int monId, struct UnionRoomTrade *trade)
{
    trade->species = GetMonData(&gPlayerParty[monId], MON_DATA_SPECIES_OR_EGG);
    trade->level = GetMonData(&gPlayerParty[monId], MON_DATA_LEVEL);
    trade->personality = GetMonData(&gPlayerParty[monId], MON_DATA_PERSONALITY);
}

unsigned int GetPartyPositionOfRegisteredMon(struct UnionRoomTrade *trade,
                                             unsigned char multiplayerId)
{
    unsigned short response = 0;
    unsigned short species;
    unsigned int personality;
    unsigned int curPersonality;
    unsigned short curSpecies;
    int i;

    if (multiplayerId == 0)
    {
        species = trade->playerSpecies;
        personality = trade->playerPersonality;
    }
    else
    {
        species = trade->species;
        personality = trade->personality;
    }

    for (i = 0; i < gPlayerPartyCount; i++)
    {
        curPersonality = GetMonData(&gPlayerParty[i], MON_DATA_PERSONALITY);
        if (curPersonality != personality)
            continue;
        curSpecies = GetMonData(&gPlayerParty[i], MON_DATA_SPECIES_OR_EGG);
        if (curSpecies != species)
            continue;
        response = i;
        break;
    }

    return response;
}

void HandleCancelActivity(unsigned int setData)
{
    UR_ClearBg0();
    ScriptContext2_Disable();
    ReleaseSelectedObjectAndPlayer();
    sUnionRoomMainState = 0;
    if (setData)
    {
        SetTradeBoardRegisteredMonInfo(sUnionRoomPlayerList.type,
                                       sUnionRoomPlayerList.playerSpecies,
                                       sUnionRoomPlayerList.playerLevel);
        UpdateGameData_SetActivity(UNION_ROOM_ACTIVITY_NONE, 0, 0);
    }
}


#include "script.h"
extern void ScriptFreezeEventObjects(void);

void StartScriptInteraction(void) {
  ScriptContext2_Enable();
  ScriptFreezeEventObjects();
}
/*
 * Layout-compatible subset used by GetActivePartnersInfo.
 * Upstream fields:
 *   WirelessLink_URoom.incomingParentList @ +0x0C
 *   RfuIncomingPlayer size              = 0x1C
 *   compatibility.playerTrainerId[0]    @ +0x02
 *   RfuGameData.playerGender bit        @ +0x0B bit 0
 *   RfuIncomingPlayer.active bit        @ +0x18 bit 0
 */
struct ActivePartnersIncomingPlayer {
  unsigned char pad00[2];
  unsigned char trainerIdLow;
  unsigned char pad03[8];
  unsigned char playerGender : 1;
  unsigned char pad0C[12];
  unsigned char active : 1;
  unsigned char pad19[3];
};

struct ActivePartnersIncomingList {
  struct ActivePartnersIncomingPlayer players[5];
};

struct ActivePartnersURoom {
  void *playerList;
  void *incomingChildList;
  void *spawnPlayer;
  struct ActivePartnersIncomingList *incomingParentList;
};

unsigned char GetActivePartnersInfo(struct ActivePartnersURoom *data) {
  unsigned char retVal = 0x80;
  unsigned char i;

  for (i = 0; i < 4; i++) {
    if (data->incomingParentList->players[i].active) {
      retVal |= data->incomingParentList->players[i].playerGender << 3;
      retVal |= data->incomingParentList->players[i].trainerIdLow & 7;
      break;
    }
  }

  return retVal;
}

#define TRUE 1
#define FALSE 0
#define STR_CONV_MODE_LEFT_ALIGN 0
#define STR_CONV_MODE_LEADING_ZEROS 2
#define TRAINER_CARD_PROFILE_LENGTH 4

struct TrainerCardJP {
  u8 gender;
  u8 stars;
  u8 filler02[0x0A];
  u16 caughtMonsCount;
  u16 filler0E;
  u16 playTimeHours;
  u16 playTimeMinutes;
  u16 linkBattleWins;
  u16 linkBattleLosses;
  u8 filler18[0x08];
  u16 pokemonTrades;
  u8 filler22[0x06];
  u16 easyChatProfile[4];
  u8 playerName[8];
  u8 filler38[0x2C];
};

struct WirelessLink_URoomJP {
  u8 filler00[0xA8];
  u8 trainerCardStrBuffer[12][15];
  u8 trainerCardMsgStrBuffer[200];
};

extern u8 GetMultiplayerId(void);
extern void DynamicPlaceholderTextUtil_Reset(void);
extern u16 GetUnionRoomTrainerClass(void);
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(u8 idx, const u8 *ptr);
extern u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
extern void DynamicPlaceholderTextUtil_ExpandPlaceholders(u8 *dest,
                                                          const u8 *src);
extern u8 *CopyEasyChatWord(u8 *dest, u16 easyChatWord);
extern u8 *StringAppend(u8 *dest, const u8 *src);

extern struct TrainerCardJP gTrainerCards[];
extern const u8 gTrainerClassNames[][11];
extern const u8 *const sCardColorTexts[];
extern const u8 sText_TrainerCardInfoPage1[];
extern u8 gStringVar4[];
extern const u8 sText_TrainerCardInfoPage2[];
extern const u8 *const sGladToMeetYouTexts[];
extern const u8 sText_FinishedCheckingPlayersTrainerCard[];

void ViewURoomPartnerTrainerCard(u8 *unused, struct WirelessLink_URoomJP *data,
                                 bool8 isParent) {
  struct TrainerCardJP *trainerCard = &gTrainerCards[GetMultiplayerId() ^ 1];
  s32 i;
  s32 n;

  DynamicPlaceholderTextUtil_Reset();

  StringCopy(data->trainerCardStrBuffer[0],
             gTrainerClassNames[GetUnionRoomTrainerClass()]);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(0,
                                               data->trainerCardStrBuffer[0]);

  DynamicPlaceholderTextUtil_SetPlaceholderPtr(1, trainerCard->playerName);

  StringCopy(data->trainerCardStrBuffer[1],
             sCardColorTexts[trainerCard->stars]);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(2,
                                               data->trainerCardStrBuffer[1]);

  ConvertIntToDecimalStringN(data->trainerCardStrBuffer[2],
                             trainerCard->caughtMonsCount,
                             STR_CONV_MODE_LEFT_ALIGN, 3);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(3,
                                               data->trainerCardStrBuffer[2]);

  ConvertIntToDecimalStringN(data->trainerCardStrBuffer[3],
                             trainerCard->playTimeHours,
                             STR_CONV_MODE_LEFT_ALIGN, 3);
  ConvertIntToDecimalStringN(data->trainerCardStrBuffer[4],
                             trainerCard->playTimeMinutes,
                             STR_CONV_MODE_LEADING_ZEROS, 2);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(4,
                                               data->trainerCardStrBuffer[3]);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(5,
                                               data->trainerCardStrBuffer[4]);

  DynamicPlaceholderTextUtil_ExpandPlaceholders(data->trainerCardMsgStrBuffer,
                                                sText_TrainerCardInfoPage1);
  StringCopy(gStringVar4, data->trainerCardMsgStrBuffer);

  n = trainerCard->linkBattleWins;
  if (n > 9999)
    n = 9999;
  ConvertIntToDecimalStringN(data->trainerCardStrBuffer[0], n,
                             STR_CONV_MODE_LEFT_ALIGN, 4);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(0,
                                               data->trainerCardStrBuffer[0]);

  n = trainerCard->linkBattleLosses;
  if (n > 9999)
    n = 9999;
  ConvertIntToDecimalStringN(data->trainerCardStrBuffer[1], n,
                             STR_CONV_MODE_LEFT_ALIGN, 4);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(2,
                                               data->trainerCardStrBuffer[1]);

  ConvertIntToDecimalStringN(data->trainerCardStrBuffer[2],
                             trainerCard->pokemonTrades,
                             STR_CONV_MODE_LEFT_ALIGN, 5);
  DynamicPlaceholderTextUtil_SetPlaceholderPtr(3,
                                               data->trainerCardStrBuffer[2]);

  for (i = 0; i < TRAINER_CARD_PROFILE_LENGTH; i++) {
    CopyEasyChatWord(data->trainerCardStrBuffer[i + 3],
                     trainerCard->easyChatProfile[i]);
    DynamicPlaceholderTextUtil_SetPlaceholderPtr(
        i + 4, data->trainerCardStrBuffer[i + 3]);
  }

  DynamicPlaceholderTextUtil_ExpandPlaceholders(data->trainerCardMsgStrBuffer,
                                                sText_TrainerCardInfoPage2);
  StringAppend(gStringVar4, data->trainerCardMsgStrBuffer);

  if (isParent == TRUE) {
    DynamicPlaceholderTextUtil_ExpandPlaceholders(
        data->trainerCardMsgStrBuffer,
        sText_FinishedCheckingPlayersTrainerCard);
    StringAppend(gStringVar4, data->trainerCardMsgStrBuffer);
  } else if (isParent == FALSE) {
    DynamicPlaceholderTextUtil_ExpandPlaceholders(
        data->trainerCardMsgStrBuffer,
        sGladToMeetYouTexts[trainerCard->gender]);
    StringAppend(gStringVar4, data->trainerCardMsgStrBuffer);
  }
}
