/* Consolidated Union Room C source. Each block is compiled separately by
 * cmake/agbcc_modules.cmake. */

#if defined(UNION_ROOM_START_SCRIPT_INTERACTION)
extern void ScriptContext2_Enable(void);
extern void ScriptFreezeEventObjects(void);

void StartScriptInteraction(void) {
  ScriptContext2_Enable();
  ScriptFreezeEventObjects();
}
#endif /* UNION_ROOM_START_SCRIPT_INTERACTION */

#if defined(UNION_ROOM_PARTNER_TRAINER_CARD)
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char bool8;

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
#endif /* UNION_ROOM_PARTNER_TRAINER_CARD */

#if defined(UNION_ROOM_ACTIVE_PARTNERS_INFO)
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
#endif /* UNION_ROOM_ACTIVE_PARTNERS_INFO */
