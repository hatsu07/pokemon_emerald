#include "core/task.h"

#define MAX_LINK_PLAYERS 4
#define APPRENTICE_COUNT 4
#define HALL_FACILITIES_COUNT 9
#define FRONTIER_LVL_MODE_COUNT 2
#define HALL_RECORDS_COUNT 3
#define EOS 0xFF

struct ApprenticeCompat
{
    u8 raw00[0x38];
    u8 playerName[7];
    u8 language;
    u32 checksum;
};

struct PlayersApprenticeCompat
{
    u8 id;
    u8 mode;
    u8 party:3;
    u8 saveId:2;
    u8 padding:3;
    u8 raw03[0x29];
};

struct RankingHall1PCompat
{
    u8 id[4];
    u16 winStreak;
    u8 name[8];
    u8 language;
};

struct RankingHall2PCompat
{
    u8 id1[4];
    u8 id2[4];
    u16 winStreak;
    u8 name1[8];
    u8 name2[8];
    u8 language;
};

struct PlayerHallRecordsCompat
{
    struct RankingHall1PCompat onePlayer[HALL_FACILITIES_COUNT][FRONTIER_LVL_MODE_COUNT];
    struct RankingHall2PCompat twoPlayers[FRONTIER_LVL_MODE_COUNT];
};

struct RecordMixingHallRecordsCompat
{
    struct RankingHall1PCompat hallRecords1P[HALL_FACILITIES_COUNT][FRONTIER_LVL_MODE_COUNT][HALL_RECORDS_COUNT * 2];
    struct RankingHall2PCompat hallRecords2P[FRONTIER_LVL_MODE_COUNT][HALL_RECORDS_COUNT * 2];
};

struct SaveBlock2RecordMixingCompat
{
    u8 raw000[0xB0];
    struct PlayersApprenticeCompat playerApprentice;
    struct ApprenticeCompat apprentices[APPRENTICE_COUNT];
    u8 raw1EC[0x30];
    struct RankingHall1PCompat hallRecords1P[HALL_FACILITIES_COUNT][FRONTIER_LVL_MODE_COUNT][HALL_RECORDS_COUNT];
    struct RankingHall2PCompat hallRecords2P[FRONTIER_LVL_MODE_COUNT][HALL_RECORDS_COUNT];
};

typedef char AssertApprenticeSize[(sizeof(struct ApprenticeCompat) == 0x44) ? 1 : -1];
typedef char AssertApprenticePlayerNameOffset[(((u32)&((struct ApprenticeCompat *)0)->playerName) == 0x38) ? 1 : -1];
typedef char AssertPlayersApprenticeSize[(sizeof(struct PlayersApprenticeCompat) == 0x2C) ? 1 : -1];
typedef char AssertRanking1PSize[(sizeof(struct RankingHall1PCompat) == 0x10) ? 1 : -1];
typedef char AssertRanking2PSize[(sizeof(struct RankingHall2PCompat) == 0x1C) ? 1 : -1];
typedef char AssertPlayerHallRecordsSize[(sizeof(struct PlayerHallRecordsCompat) == 0x158) ? 1 : -1];
typedef char AssertMixHallRecordsSize[(sizeof(struct RecordMixingHallRecordsCompat) == 0x810) ? 1 : -1];
typedef char AssertPlayerApprenticeOffset[(((u32)&((struct SaveBlock2RecordMixingCompat *)0)->playerApprentice) == 0xB0) ? 1 : -1];
typedef char AssertApprenticesOffset[(((u32)&((struct SaveBlock2RecordMixingCompat *)0)->apprentices) == 0xDC) ? 1 : -1];
typedef char AssertHall1POffset[(((u32)&((struct SaveBlock2RecordMixingCompat *)0)->hallRecords1P) == 0x21C) ? 1 : -1];
typedef char AssertHall2POffset[(((u32)&((struct SaveBlock2RecordMixingCompat *)0)->hallRecords2P) == 0x57C) ? 1 : -1];

extern struct SaveBlock2RecordMixingCompat *gSaveBlock2Ptr;
extern void ShufflePlayerIndices(u32 *);
extern u32 IsApprenticeAlreadySaved(struct ApprenticeCompat *, struct ApprenticeCompat *);
extern u32 GetTrainerId(const u8 *);
extern struct PlayerHallRecordsCompat *sRecordMixingWork14[HALL_RECORDS_COUNT];
#define sPartnerHallRecords sRecordMixingWork14

void ReceiveApprenticeData(struct ApprenticeCompat *records, u32 recordSize, u32 multiplayerId)
{
    s32 i, numApprentices, apprenticeId;
    struct ApprenticeCompat *mixApprentice;
    u32 mixIndices[MAX_LINK_PLAYERS];
    u32 apprenticeSaveId;

    ShufflePlayerIndices(mixIndices);
    mixApprentice = (void *)records + (recordSize * mixIndices[multiplayerId]);
    numApprentices = 0;
    apprenticeId = 0;
    for (i = 0; i < 2; i++)
    {
        if (mixApprentice[i].playerName[0] != EOS
         && !IsApprenticeAlreadySaved(&mixApprentice[i], &gSaveBlock2Ptr->apprentices[0]))
        {
            numApprentices++;
            apprenticeId = i;
        }
    }

    switch (numApprentices)
    {
    case 1:
        apprenticeSaveId = gSaveBlock2Ptr->playerApprentice.saveId + 1;
        gSaveBlock2Ptr->apprentices[apprenticeSaveId] = mixApprentice[apprenticeId];
        gSaveBlock2Ptr->playerApprentice.saveId = (gSaveBlock2Ptr->playerApprentice.saveId + 1) % (APPRENTICE_COUNT - 1);
        break;
    case 2:
        for (i = 0; i < 2; i++)
        {
            apprenticeSaveId = ((i ^ 1) + gSaveBlock2Ptr->playerApprentice.saveId) % (APPRENTICE_COUNT - 1) + 1;
            gSaveBlock2Ptr->apprentices[apprenticeSaveId] = mixApprentice[i];
        }
        gSaveBlock2Ptr->playerApprentice.saveId = (gSaveBlock2Ptr->playerApprentice.saveId + 2) % (APPRENTICE_COUNT - 1);
        break;
    }
}

void GetNewHallRecords(struct RecordMixingHallRecordsCompat *dst, void *records, u32 recordSize, u32 multiplayerId, s32 linkPlayerCount)
{
    s32 i, j, k, l;
    s32 repeatTrainers;

    k = 0;
    for (i = 0; i < linkPlayerCount; i++)
    {
        if (i != multiplayerId)
            sPartnerHallRecords[k++] = records;
        if (k == HALL_RECORDS_COUNT)
            break;
        records += recordSize;
    }

    for (i = 0; i < HALL_FACILITIES_COUNT; i++)
    {
        for (j = 0; j < FRONTIER_LVL_MODE_COUNT; j++)
        {
            for (k = 0; k < HALL_RECORDS_COUNT; k++)
                dst->hallRecords1P[i][j][k] = gSaveBlock2Ptr->hallRecords1P[i][j][k];

            for (k = 0; k < linkPlayerCount - 1; k++)
            {
                repeatTrainers = 0;
                for (l = 0; l < HALL_RECORDS_COUNT; l++)
                {
                    if (GetTrainerId(dst->hallRecords1P[i][j][l].id) == GetTrainerId(sPartnerHallRecords[k]->onePlayer[i][j].id))
                    {
                        repeatTrainers++;
                        if (dst->hallRecords1P[i][j][l].winStreak < sPartnerHallRecords[k]->onePlayer[i][j].winStreak)
                            dst->hallRecords1P[i][j][l] = sPartnerHallRecords[k]->onePlayer[i][j];
                    }
                }

                if (repeatTrainers == 0)
                    dst->hallRecords1P[i][j][k + HALL_RECORDS_COUNT] = sPartnerHallRecords[k]->onePlayer[i][j];
            }
        }
    }

    for (j = 0; j < FRONTIER_LVL_MODE_COUNT; j++)
    {
        for (k = 0; k < HALL_RECORDS_COUNT; k++)
            dst->hallRecords2P[j][k] = gSaveBlock2Ptr->hallRecords2P[j][k];

        for (k = 0; k < linkPlayerCount - 1; k++)
        {
            repeatTrainers = 0;
            for (l = 0; l < HALL_RECORDS_COUNT; l++)
            {
                if (GetTrainerId(dst->hallRecords2P[j][l].id1) == GetTrainerId(sPartnerHallRecords[k]->twoPlayers[j].id1)
                 && GetTrainerId(dst->hallRecords2P[j][l].id2) == GetTrainerId(sPartnerHallRecords[k]->twoPlayers[j].id2))
                {
                    repeatTrainers++;
                    if (dst->hallRecords2P[j][l].winStreak < sPartnerHallRecords[k]->twoPlayers[j].winStreak)
                        dst->hallRecords2P[j][l] = sPartnerHallRecords[k]->twoPlayers[j];
                }
            }

            if (repeatTrainers == 0)
                dst->hallRecords2P[j][k + HALL_RECORDS_COUNT] = sPartnerHallRecords[k]->twoPlayers[j];
        }
    }
}
