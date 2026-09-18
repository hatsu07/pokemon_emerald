/* Consolidated record_mixing C source. Each block is compiled separately by cmake/agbcc_modules.cmake. */

#if defined(RECORD_MIXING_STORE_PTR_IN_TASK_DATA)
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

void StorePtrInTaskData(void *records, u16 *asShort)
{
    asShort[0] = (u32)records;
    asShort[1] = ((u32)records >> 16);
}
#endif /* RECORD_MIXING_STORE_PTR_IN_TASK_DATA */

#if defined(RECORD_MIXING_RECEIVE_PREFIX)

typedef unsigned char u8;
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef u8 bool8;

#define FALSE 0
#define TRUE 1
#define MAX_LINK_PLAYERS 4

struct RecordMixingLinkPlayerLayout
{
    u8 version;
    u8 pad01[0x19];
    u16 language;
};

extern u8 GetMultiplayerId(void);
extern u8 GetLinkPlayerCount(void);
extern u32 GetLinkPlayerTrainerId(u8 multiplayerId);
extern u32 Link_AnyPartnersPlayingRubyOrSapphire(void);

extern u8 gBlockRecvBuffer[][0x100];
extern struct RecordMixingLinkPlayerLayout gLinkPlayers[];

extern const u8 sPlayerIdxOrders_2Player[2];
extern const u8 sPlayerIdxOrders_3Player[2][3];
extern const u8 sPlayerIdxOrders_4Player[9][4];

extern void *sRecordMixingWork5;
extern void *sRecordMixingWork9;

extern void SetMauvilleOldManLanguage(void *oldMan, u8 language, u16 version, u16 linkLanguage);
extern void ResetMauvilleOldManFlag(void);

extern u32 RubyBattleTowerRecordToEmerald(void *src, void *dst);
extern u32 IsStringJapanese(const u8 *str);
extern void CalcEmeraldBattleTowerChecksum(void *record);
extern void PutNewBattleTowerRecord(void *record);

extern u8 GetLilycoveLadyId(void);
extern void *Alloc(u32 size);
extern void Free(void *ptr);
extern void ResetLilycoveLadyForRecordMix(void);
extern void QuizLadyClearQuestionForRecordMix(void *lady);


u8 GetMultiplayerId_(void)
{
    return GetMultiplayerId();
}

void *GetPlayerRecvBuffer(u8 id)
{
    return gBlockRecvBuffer[id];
}

void ShufflePlayerIndices(u32 *data)
{
    u32 i;
    u32 linkTrainerId;
    u32 players = GetLinkPlayerCount();

    switch (players)
    {
    case 2:
        for (i = 0; i < 2; i++)
            data[i] = sPlayerIdxOrders_2Player[i];
        break;
    case 3:
        linkTrainerId = GetLinkPlayerTrainerId(0) % 2;
        for (i = 0; i < 3; i++)
            data[i] = sPlayerIdxOrders_3Player[linkTrainerId][i];
        break;
    case 4:
        linkTrainerId = GetLinkPlayerTrainerId(0) % 9;
        for (i = 0; i < 4; i++)
            data[i] = sPlayerIdxOrders_4Player[linkTrainerId][i];
        break;
    }
}

void ReceiveOldManData(void *records, u32 recordSize, u8 multiplayerId)
{
    u32 sourceId;
    struct RecordMixingLinkPlayerLayout *linkPlayers;
    u32 mixIndices[MAX_LINK_PLAYERS];

    ShufflePlayerIndices(mixIndices);

    linkPlayers = gLinkPlayers;
    sourceId = mixIndices[multiplayerId];

    if ((u16)(linkPlayers[sourceId].version - 1) <= 1)
    {
        if (linkPlayers[sourceId].language == 1)
        {
            SetMauvilleOldManLanguage(
                (u8 *)records + recordSize * sourceId,
                1,
                2,
                linkPlayers[sourceId].language);
        }
        else
        {
            SetMauvilleOldManLanguage(
                (u8 *)records + recordSize * sourceId,
                1,
                linkPlayers[sourceId].language,
                linkPlayers[sourceId].language);
        }
    }

    memcpy(sRecordMixingWork5,
           (u8 *)records + recordSize * mixIndices[multiplayerId],
           0x40);
    ResetMauvilleOldManFlag();
}

void ReceiveBattleTowerData(void *records, u32 recordSize, u8 multiplayerId)
{
    u8 *battleTowerRecord;
    u32 mixIndices[MAX_LINK_PLAYERS];

    ShufflePlayerIndices(mixIndices);

    if (Link_AnyPartnersPlayingRubyOrSapphire())
    {
        if (RubyBattleTowerRecordToEmerald(
                (u8 *)records + recordSize * mixIndices[multiplayerId],
                (u8 *)records + recordSize * multiplayerId) == TRUE)
        {
            battleTowerRecord = (u8 *)records + recordSize * multiplayerId;

            if (gLinkPlayers[mixIndices[multiplayerId]].language == 1)
            {
                if (!IsStringJapanese(battleTowerRecord + 4))
                    battleTowerRecord[0xE4] = 2;
                else
                    battleTowerRecord[0xE4] = 1;
            }
            else
            {
                if (IsStringJapanese(battleTowerRecord + 4))
                {
                    battleTowerRecord[0xE4] = 1;
                }
                else
                {
                    u16 language = gLinkPlayers[mixIndices[multiplayerId]].language;
                    battleTowerRecord[0xE4] = language;
                }
            }

            CalcEmeraldBattleTowerChecksum(battleTowerRecord);
        }
    }
    else
    {
        memcpy((u8 *)records + recordSize * multiplayerId,
               (u8 *)records + recordSize * mixIndices[multiplayerId],
               0xEC);
    }

    PutNewBattleTowerRecord((u8 *)records + recordSize * multiplayerId);
}

void ReceiveLilycoveLadyData(void *records, u32 recordSize, u8 multiplayerId)
{
    void *savedLady;
    u32 mixIndices[MAX_LINK_PLAYERS];

    ShufflePlayerIndices(mixIndices);

    memcpy((u8 *)records + recordSize * multiplayerId,
           sRecordMixingWork9,
           0x40);

    if (GetLilycoveLadyId() == 0)
    {
        savedLady = Alloc(0x40);
        if (savedLady == 0)
            return;

        memcpy(savedLady, sRecordMixingWork9, 0x40);
    }
    else
    {
        savedLady = 0;
    }

    memcpy(sRecordMixingWork9,
           (u8 *)records + recordSize * mixIndices[multiplayerId],
           0x40);

    ResetLilycoveLadyForRecordMix();

    if (savedLady != 0)
    {
        QuizLadyClearQuestionForRecordMix(savedLady);
        Free(savedLady);
    }
}

#endif /* RECORD_MIXING_RECEIVE_PREFIX */

#if defined(RECORD_MIXING_GET_DAYCARE_MAIL_ITEM_ID)
typedef unsigned char u8;
typedef unsigned short u16;

struct DaycareMailMessageLayout
{
    u8 pad00[0x20];
    u16 itemId;
};

struct DaycareMailLayout
{
    struct DaycareMailMessageLayout message;
};

u8 GetDaycareMailItemId(struct DaycareMailLayout *mail)
{
    return mail->message.itemId;
}
#endif /* RECORD_MIXING_GET_DAYCARE_MAIL_ITEM_ID */
