#ifdef UNION_ROOM_RFU_LISTENERS

#include "pokemon/pokemon_api_compat.h"
#include "bg.h"
#include "core/task.h"

#define FALSE 0
#define TRUE 1

#define RFU_CHILD_MAX 4
#define PLAYER_NAME_BUFFER_SIZE 8

#define LINK_GROUP_WONDER_CARD 7
#define LINK_GROUP_WONDER_NEWS 8

/*
 * Japanese Union Room RFU player layout.
 * These fields mirror the canonical union_room owner layout below.
 */
struct RfuGameDataCompat
{
    u16 compatibility;
    u8 playerTrainerId[2];
    u8 partnerInfo[RFU_CHILD_MAX];
    u16 tradeSpecies : 10;
    u16 tradeType : 6;
    u8 activity : 7;
    u8 startedActivity : 1;
    u8 playerGender : 1;
    u8 tradeLevel : 7;
    u8 filler;
} __attribute__((packed, aligned(2)));

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 pad0E[2];
    u8 name[PLAYER_NAME_BUFFER_SIZE];
} __attribute__((aligned(4)));

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    bool8 active : 1;
};

struct RfuIncomingPlayerListCompat
{
    struct RfuIncomingPlayerCompat players[RFU_CHILD_MAX];
};

typedef char AssertRfuGameDataCompatSize[
    sizeof(struct RfuGameDataCompat) == 0x0E ? 1 : -1];
typedef char AssertRfuPlayerDataCompatSize[
    sizeof(struct RfuPlayerDataCompat) == 0x18 ? 1 : -1];
typedef char AssertRfuIncomingPlayerCompatSize[
    sizeof(struct RfuIncomingPlayerCompat) == 0x1C ? 1 : -1];

/* sTaskWork1 aliases gTasks[0].data[0]; each row is one 40-byte task stride. */
extern s16 sTaskWork1[][20];

extern void Task_SearchForChildOrParent(u8 taskId);
extern bool8 Rfu_GetCompatiblePlayerData(struct RfuGameDataCompat *data,
                                         u8 *name, u8 childId);
extern bool8 Rfu_GetWonderDistributorPlayerData(
    struct RfuGameDataCompat *data, u8 *name, u8 childId);
extern bool32 IsPartnerActivityAcceptable(u32 activity, u32 linkGroup);
extern bool8 ArePlayersDifferent(struct RfuPlayerDataCompat *player1,
                                 const struct RfuPlayerDataCompat *player2);
extern const struct RfuPlayerDataCompat sUnionRoomPlayer_DummyRfu;

u8 CreateTask_SearchForChildOrParent(
    struct RfuIncomingPlayerListCompat *parentList,
    struct RfuIncomingPlayerListCompat *childList,
    u32 linkGroup)
{
    u8 taskId = CreateTask(Task_SearchForChildOrParent, 0);
    struct RfuIncomingPlayerListCompat **data = (void *)gTasks[taskId].data;

    data[0] = parentList;
    data[1] = childList;
    gTasks[taskId].data[4] = linkGroup;
    return taskId;
}

void Task_ListenForCompatiblePartners(u8 taskId)
{
    s32 i;
    s32 j;
    struct RfuIncomingPlayerListCompat **list = (void *)sTaskWork1[taskId];

    for (i = 0; i < RFU_CHILD_MAX; i++)
    {
        Rfu_GetCompatiblePlayerData(&list[0]->players[i].rfu.data,
                                    list[0]->players[i].rfu.name, i);

        if (!IsPartnerActivityAcceptable(
                list[0]->players[i].rfu.data.activity,
                gTasks[taskId].data[2]))
        {
            list[0]->players[i].rfu = sUnionRoomPlayer_DummyRfu;
        }

        for (j = 0; j < i; j++)
        {
            if (!ArePlayersDifferent(&list[0]->players[j].rfu,
                                     &list[0]->players[i].rfu))
            {
                list[0]->players[i].rfu = sUnionRoomPlayer_DummyRfu;
            }
        }

        list[0]->players[i].active =
            ArePlayersDifferent(&list[0]->players[i].rfu,
                                &sUnionRoomPlayer_DummyRfu);
    }
}

bool32 HasWonderCardOrNewsByLinkGroup(struct RfuGameDataCompat *data,
                                      s16 linkGroup)
{
    if (linkGroup == LINK_GROUP_WONDER_CARD)
    {
        if (!(((u8 *)data)[0] & 0x20))
            return FALSE;
        else
            return TRUE;
    }
    else if (linkGroup == LINK_GROUP_WONDER_NEWS)
    {
        if (!(((u8 *)data)[0] & 0x10))
            return FALSE;
        else
            return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void Task_ListenForWonderDistributor(u8 taskId)
{
    s32 i;
    s32 playerOffset;
    u32 taskOffset;
    struct RfuIncomingPlayerListCompat **list;
    u8 *taskBase;
    struct Task *task;

    taskOffset = taskId * 40;
    list = (void *)((u8 *)sTaskWork1 + taskOffset);
    i = 0;
    taskBase = (u8 *)sTaskWork1 - 8;
    playerOffset = 0;
    task = (void *)(taskBase + taskOffset);

    for (; i < RFU_CHILD_MAX; i++)
    {
        if (Rfu_GetWonderDistributorPlayerData(
                &((struct RfuIncomingPlayerCompat *)((u8 *)list[0] + playerOffset))->rfu.data,
                ((struct RfuIncomingPlayerCompat *)((u8 *)list[0] + playerOffset))->rfu.name,
                i))
        {
            HasWonderCardOrNewsByLinkGroup(
                &((struct RfuIncomingPlayerCompat *)((u8 *)list[0] + playerOffset))->rfu.data,
                task->data[2]);
        }

        ((struct RfuIncomingPlayerCompat *)((u8 *)list[0] + playerOffset))->active =
            ArePlayersDifferent(
                &((struct RfuIncomingPlayerCompat *)((u8 *)list[0] + playerOffset))->rfu,
                &sUnionRoomPlayer_DummyRfu);
        playerOffset += sizeof(struct RfuIncomingPlayerCompat);
    }
}

u8 CreateTask_ListenForCompatiblePartners(
    struct RfuIncomingPlayerListCompat *list,
    u32 linkGroup)
{
    u8 taskId = CreateTask(Task_ListenForCompatiblePartners, 0);
    struct RfuIncomingPlayerListCompat **oldList = (void *)gTasks[taskId].data;

    oldList[0] = list;
    gTasks[taskId].data[2] = linkGroup;
    return taskId;
}

u8 CreateTask_ListenForWonderDistributor(
    struct RfuIncomingPlayerListCompat *list,
    u32 linkGroup)
{
    u8 taskId = CreateTask(Task_ListenForWonderDistributor, 0);
    struct RfuIncomingPlayerListCompat **oldList = (void *)gTasks[taskId].data;

    oldList[0] = list;
    gTasks[taskId].data[2] = linkGroup;
    return taskId;
}

#elif defined(UNION_ROOM_PLAYER_LIST_BUFFER_COPY)

#include "pokemon/pokemon_api_compat.h"

#define UNION_ROOM_PLAYER_LIST_BUFFER_SIZE 0x100

struct UnionRoomPlayerListBufferStateCompat
{
    void *playerList;
};

extern u8 sUnionRoomPlayerNameBuffer[];
extern void *memcpy(void *dst, const void *src, unsigned long size);

void CopyPlayerListToBuffer(struct UnionRoomPlayerListBufferStateCompat *data)
{
    memcpy(sUnionRoomPlayerNameBuffer,
           data->playerList,
           UNION_ROOM_PLAYER_LIST_BUFFER_SIZE);
}

void CopyPlayerListFromBuffer(struct UnionRoomPlayerListBufferStateCompat *data)
{
    memcpy(data->playerList,
           sUnionRoomPlayerNameBuffer,
           UNION_ROOM_PLAYER_LIST_BUFFER_SIZE);
}

#elif defined(UNION_ROOM_CONTACT_PACKET_TAIL)

#include "pokemon/pokemon_api_compat.h"
typedef u32 bool32;
#define TRUE 1
#define FALSE 0
#define UNION_ROOM_START_MENU_RESULT 11
#define RFUCMD_MASK_COMPAT 0xFF00
#define RFUCMD_SEND_PACKET_COMPAT 0x2F00
#define UNION_ROOM_TRADE_ACTIVITY_COMPAT 0x44
#define UR_STATE_RECV_ACTIVITY_REQUEST_COMPAT 0x23
#define UR_STATE_CANCEL_REQUEST_PRINT_MSG_COMPAT 0x24
struct UnionRoomContactStateCompat
{
    u8 pad00[0x14];
    u8 state;
    u8 pad15[0x82 - 0x15];
    u16 recvActivityRequest[3];
};
typedef char AssertUnionRoomContactStateCompatSize[sizeof(struct UnionRoomContactStateCompat) == 0x88 ? 1 : -1];
struct LinkPlayerGenderCompat
{
    u8 pad00[0x13];
    u8 gender;
    u8 pad14[0x1C - 0x14];
};
typedef char AssertLinkPlayerGenderCompatSize[sizeof(struct LinkPlayerGenderCompat) == 0x1C ? 1 : -1];
extern u16 gSpecialVar_Result;
extern u8 gStringVar4[];
extern struct LinkPlayerGenderCompat gLinkPlayers[];
extern u8 sUnionRoomMainState;
extern u16 sLinkWork23[][8];
extern bool32 InUnionRoom(void);
extern s32 GetChatLeaderActionRequestMessage(u8 *dst, u32 gender, u16 *activityRequest, struct UnionRoomContactStateCompat *data);
extern void SetCloseLinkCallback(void);
void SetUsingUnionRoomStartMenu(void)
{
    if (InUnionRoom() == TRUE)
        gSpecialVar_Result = UNION_ROOM_START_MENU_RESULT;
}
void ReceiveUnionRoomActivityPacket(struct UnionRoomContactStateCompat *data)
{
    if (sLinkWork23[1][1] != 0
     && (sLinkWork23[1][0] & RFUCMD_MASK_COMPAT) == RFUCMD_SEND_PACKET_COMPAT)
    {
        data->recvActivityRequest[0] = sLinkWork23[1][1];
        if (sLinkWork23[1][1] == UNION_ROOM_TRADE_ACTIVITY_COMPAT)
        {
            data->recvActivityRequest[1] = sLinkWork23[1][2];
            data->recvActivityRequest[2] = sLinkWork23[1][3];
        }
    }
}
bool32 HandleContactFromOtherPlayer(struct UnionRoomContactStateCompat *data)
{
    if (data->recvActivityRequest[0] != 0)
    {
        s32 id = GetChatLeaderActionRequestMessage(gStringVar4, gLinkPlayers[1].gender, &data->recvActivityRequest[0], data);
        if (id == 0)
            return TRUE;
        else if (id == 1)
        {
            data->state = UR_STATE_RECV_ACTIVITY_REQUEST_COMPAT;
            sUnionRoomMainState = data->recvActivityRequest[0];
            return FALSE;
        }
        else if (id == 2)
        {
            data->state = UR_STATE_CANCEL_REQUEST_PRINT_MSG_COMPAT;
            SetCloseLinkCallback();
            return FALSE;
        }
    }
    return TRUE;
}

#elif defined(UNION_ROOM_INIT_HELPERS)


#include "pokemon/pokemon_api_compat.h"
#include "bg.h"
#include "core/task.h"

#define FALSE 0
#define TRUE 1

#define RFU_CHILD_MAX 4
#define PLAYER_NAME_BUFFER_SIZE 8

#define LINK_GROUP_WONDER_CARD 7
#define LINK_GROUP_WONDER_NEWS 8

/*
 * Japanese Union Room RFU player layout.
 * These fields mirror the canonical union_room owner layout below.
 */
struct RfuGameDataCompat
{
    u16 compatibility;
    u8 playerTrainerId[2];
    u8 partnerInfo[RFU_CHILD_MAX];
    u16 tradeSpecies : 10;
    u16 tradeType : 6;
    u8 activity : 7;
    u8 startedActivity : 1;
    u8 playerGender : 1;
    u8 tradeLevel : 7;
    u8 filler;
} __attribute__((packed, aligned(2)));

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 pad0E[2];
    u8 name[PLAYER_NAME_BUFFER_SIZE];
} __attribute__((aligned(4)));

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    bool8 active : 1;
};

struct RfuIncomingPlayerListCompat
{
    struct RfuIncomingPlayerCompat players[RFU_CHILD_MAX];
};

typedef char AssertRfuGameDataCompatSize[
    sizeof(struct RfuGameDataCompat) == 0x0E ? 1 : -1];
typedef char AssertRfuPlayerDataCompatSize[
    sizeof(struct RfuPlayerDataCompat) == 0x18 ? 1 : -1];
typedef char AssertRfuIncomingPlayerCompatSize[
    sizeof(struct RfuIncomingPlayerCompat) == 0x1C ? 1 : -1];

/* sTaskWork1 aliases gTasks[0].data[0]; each row is one 40-byte task stride. */
extern s16 sTaskWork1[][20];

extern void Task_SearchForChildOrParent(u8 taskId);
extern bool8 Rfu_GetCompatiblePlayerData(struct RfuGameDataCompat *data,
                                         u8 *name, u8 childId);
extern bool8 Rfu_GetWonderDistributorPlayerData(
    struct RfuGameDataCompat *data, u8 *name, u8 childId);
extern bool32 IsPartnerActivityAcceptable(u32 activity, u32 linkGroup);
extern bool8 ArePlayersDifferent(struct RfuPlayerDataCompat *player1,
                                 const struct RfuPlayerDataCompat *player2);
extern const struct RfuPlayerDataCompat sUnionRoomPlayer_DummyRfu;


struct RfuPlayerSearchCompat
{
    struct RfuPlayerDataCompat rfu;
    u16 timeoutCounter;
    u8 groupScheduledAnim:2;
    u8 useRedText:1;
    u8 flagsRest:5;
    u8 newPlayerCountdown;
    u8 unused;
} __attribute__((aligned(4)));

typedef char AssertRfuPlayerSearchCompatSize[
    sizeof(struct RfuPlayerSearchCompat) == 32 ? 1 : -1];

struct RfuPlayerListSearchCompat
{
    struct RfuPlayerSearchCompat players[8];
};

struct WirelessLinkURoomSearchCompat
{
    struct RfuPlayerListSearchCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingChildList;
    struct RfuPlayerListSearchCompat *spawnPlayer;
    struct RfuIncomingPlayerListCompat *incomingParentList;
};

struct RfuGameCompatibilityBitsCompat
{
    u16 language:4;
    u16 hasNews:1;
    u16 hasCard:1;
    u16 unknown:1;
    u16 canLinkNationally:1;
    u16 hasNationalDex:1;
    u16 gameClear:1;
    u16 version:4;
    u16 unused:2;
};

extern u8 sUnionRoomTradeState[];
extern struct WirelessLinkURoomSearchCompat *sUnionRoomActivityState;
extern u8 gStringVar1[];
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern bool32 ArePlayerDataDifferent(struct RfuPlayerDataCompat *player1,
                                     struct RfuPlayerDataCompat *player2);
extern u32 GetNewIncomingPlayerId(struct RfuPlayerSearchCompat *player,
                                  struct RfuIncomingPlayerCompat *incomingPlayer);
extern u8 TryAddIncomingPlayerToList(struct RfuPlayerSearchCompat *players,
                                     struct RfuIncomingPlayerCompat *incomingPlayer,
                                     u8 capacity);
extern void ClearRfuPlayerList(struct RfuPlayerSearchCompat *players, u8 count);


enum
{
    PLIST_NONE,
    PLIST_NEW_PLAYER,
    PLIST_RECENT_UPDATE,
    PLIST_UNUSED,
    PLIST_CONTACTED,
};

struct UnionRoomInitStateCompat
{
    struct RfuPlayerListSearchCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingChildList;
    struct RfuPlayerListSearchCompat *spawnPlayer;
    struct RfuIncomingPlayerListCompat *incomingParentList;
    u16 field10;
    u16 field12;
    u8 state;
    u8 pad15;
    u8 field16;
    u8 pad17[9];
    u8 searchTaskId;
    u8 pad21[0x224 - 0x21];
};

typedef char AssertUnionRoomInitStateCompatSize[
    sizeof(struct UnionRoomInitStateCompat) == 0x224 ? 1 : -1];

extern void *sUnionRoomWork3;

extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void DestroyTask(u8 taskId);
extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern void SetHostRfuGameData(u32 activity, u32 partnerInfo, bool32 param2);
extern void SetWirelessCommType1(void);
extern void OpenLink(void);
extern void InitializeRfuLinkManager_EnterUnionRoom(void);
extern void RfuSetIgnoreError(bool32 enable);
extern void ClearIncomingPlayerList(struct RfuIncomingPlayerListCompat *list, u8 count);
extern u8 CreateTask_SearchForChildOrParent(
    struct RfuIncomingPlayerListCompat *incomingParentList,
    struct RfuIncomingPlayerListCompat *incomingChildList,
    u8 linkGroup);
extern u8 HandlePlayerListUpdate(void);
extern bool32 PlayerHasMetTrainerBefore(u16 trainerId, const u8 *name);
extern u16 ReadAsU16(const void *ptr);
extern void LinkRfu_Shutdown(void);

void Task_InitUnionRoom(u8 taskId);

void InitUnionRoom(void)
{
    struct UnionRoomInitStateCompat *data;

    sUnionRoomTradeState[0] = 0xFF;
    CreateTask(Task_InitUnionRoom, 0);
    sUnionRoomActivityState = sUnionRoomActivityState; // Needed to match old agbcc register allocation.
    sUnionRoomActivityState = (void *)(data = AllocZeroed(sizeof(*data)));
    sUnionRoomWork3 = data;
    data->state = 0;
    data->field16 = 0;
    data->field10 = 0;
    data->field12 = 0;
    sUnionRoomTradeState[0] = 0xFF;
}

void Task_InitUnionRoom(u8 taskId)
{
    s32 i;
    struct UnionRoomInitStateCompat *data =
        (struct UnionRoomInitStateCompat *)sUnionRoomActivityState;

    switch (data->state)
    {
    case 0:
        data->state = 1;
        break;
    case 1:
        SetHostRfuGameData(12, 0, FALSE);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_EnterUnionRoom();
        RfuSetIgnoreError(TRUE);
        data->state = 2;
        break;
    case 2:
        data->incomingChildList =
            AllocZeroed(4 * sizeof(struct RfuIncomingPlayerCompat));
        ClearIncomingPlayerList(data->incomingChildList, 4);
        data->incomingParentList =
            AllocZeroed(4 * sizeof(struct RfuIncomingPlayerCompat));
        ClearIncomingPlayerList(data->incomingParentList, 4);
        data->playerList = AllocZeroed(sizeof(*data->playerList));
        ClearRfuPlayerList(&data->playerList->players[0], 8);
        data->spawnPlayer = AllocZeroed(sizeof(struct RfuPlayerSearchCompat));
        ClearRfuPlayerList(&data->spawnPlayer->players[0], 1);
        data->searchTaskId = CreateTask_SearchForChildOrParent(
            data->incomingParentList, data->incomingChildList, 10);
        data->state = 3;
        break;
    case 3:
        switch (HandlePlayerListUpdate())
        {
        case PLIST_NEW_PLAYER:
        case PLIST_RECENT_UPDATE:
            if (sUnionRoomTradeState[0] == 0xFF)
            {
                for (i = 0; i < 8; i++)
                {
                    if (data->playerList->players[i].groupScheduledAnim == 1)
                    {
                        if (PlayerHasMetTrainerBefore(
                                ReadAsU16(data->playerList->players[i].rfu.data.playerTrainerId),
                                data->playerList->players[i].rfu.name))
                        {
                            StringCopy(sUnionRoomTradeState,
                                       data->playerList->players[i].rfu.name);
                            break;
                        }
                    }
                }
            }
            break;
        case PLIST_UNUSED:
            break;
        }
        break;
    case 4:
        Free(data->spawnPlayer);
        Free(data->playerList);
        Free(data->incomingParentList);
        Free(data->incomingChildList);
        DestroyTask(data->searchTaskId);
        Free(sUnionRoomActivityState);
        LinkRfu_Shutdown();
        DestroyTask(taskId);
        break;
    }
}

#elif defined(UNION_ROOM_PLAYER_SEARCH_HELPERS)


#include "pokemon/pokemon_api_compat.h"
#include "bg.h"
#include "core/task.h"

#define FALSE 0
#define TRUE 1

#define RFU_CHILD_MAX 4
#define PLAYER_NAME_BUFFER_SIZE 8

#define LINK_GROUP_WONDER_CARD 7
#define LINK_GROUP_WONDER_NEWS 8

/*
 * Japanese Union Room RFU player layout.
 * These fields mirror the canonical union_room owner layout below.
 */
struct RfuGameDataCompat
{
    u16 compatibility;
    u8 playerTrainerId[2];
    u8 partnerInfo[RFU_CHILD_MAX];
    u16 tradeSpecies : 10;
    u16 tradeType : 6;
    u8 activity : 7;
    u8 startedActivity : 1;
    u8 playerGender : 1;
    u8 tradeLevel : 7;
    u8 filler;
} __attribute__((packed, aligned(2)));

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 pad0E[2];
    u8 name[PLAYER_NAME_BUFFER_SIZE];
} __attribute__((aligned(4)));

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    bool8 active : 1;
};

struct RfuIncomingPlayerListCompat
{
    struct RfuIncomingPlayerCompat players[RFU_CHILD_MAX];
};

typedef char AssertRfuGameDataCompatSize[
    sizeof(struct RfuGameDataCompat) == 0x0E ? 1 : -1];
typedef char AssertRfuPlayerDataCompatSize[
    sizeof(struct RfuPlayerDataCompat) == 0x18 ? 1 : -1];
typedef char AssertRfuIncomingPlayerCompatSize[
    sizeof(struct RfuIncomingPlayerCompat) == 0x1C ? 1 : -1];

/* sTaskWork1 aliases gTasks[0].data[0]; each row is one 40-byte task stride. */
extern s16 sTaskWork1[][20];

extern void Task_SearchForChildOrParent(u8 taskId);
extern bool8 Rfu_GetCompatiblePlayerData(struct RfuGameDataCompat *data,
                                         u8 *name, u8 childId);
extern bool8 Rfu_GetWonderDistributorPlayerData(
    struct RfuGameDataCompat *data, u8 *name, u8 childId);
extern bool32 IsPartnerActivityAcceptable(u32 activity, u32 linkGroup);
extern bool8 ArePlayersDifferent(struct RfuPlayerDataCompat *player1,
                                 const struct RfuPlayerDataCompat *player2);
extern const struct RfuPlayerDataCompat sUnionRoomPlayer_DummyRfu;


struct RfuPlayerSearchCompat
{
    struct RfuPlayerDataCompat rfu;
    u16 timeoutCounter;
    u8 groupScheduledAnim:2;
    u8 useRedText:1;
    u8 flagsRest:5;
    u8 newPlayerCountdown;
    u8 unused;
} __attribute__((aligned(4)));

typedef char AssertRfuPlayerSearchCompatSize[
    sizeof(struct RfuPlayerSearchCompat) == 32 ? 1 : -1];

struct RfuPlayerListSearchCompat
{
    struct RfuPlayerSearchCompat players[8];
};

struct WirelessLinkURoomSearchCompat
{
    struct RfuPlayerListSearchCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingChildList;
    struct RfuPlayerListSearchCompat *spawnPlayer;
    struct RfuIncomingPlayerListCompat *incomingParentList;
};

struct RfuGameCompatibilityBitsCompat
{
    u16 language:4;
    u16 hasNews:1;
    u16 hasCard:1;
    u16 unknown:1;
    u16 canLinkNationally:1;
    u16 hasNationalDex:1;
    u16 gameClear:1;
    u16 version:4;
    u16 unused:2;
};

extern u8 sUnionRoomTradeState[];
extern struct WirelessLinkURoomSearchCompat *sUnionRoomActivityState;
extern u8 gStringVar1[];
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern bool32 ArePlayerDataDifferent(struct RfuPlayerDataCompat *player1,
                                     struct RfuPlayerDataCompat *player2);
extern u32 GetNewIncomingPlayerId(struct RfuPlayerSearchCompat *player,
                                  struct RfuIncomingPlayerCompat *incomingPlayer);
extern u8 TryAddIncomingPlayerToList(struct RfuPlayerSearchCompat *players,
                                     struct RfuIncomingPlayerCompat *incomingPlayer,
                                     u8 capacity);
extern void ClearRfuPlayerList(struct RfuPlayerSearchCompat *players, u8 count);

u16 BufferUnionRoomPlayerName(void)
{
    if (sUnionRoomTradeState[0] != 0xFF)
    {
        StringCopy(gStringVar1, sUnionRoomTradeState);
        sUnionRoomTradeState[0] = 0xFF;
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

u8 HandlePlayerListUpdate(void)
{
    s32 i;
    u8 j;
    struct WirelessLinkURoomSearchCompat *data = sUnionRoomActivityState;
    s32 retVal = 0;

    for (i = 0; i < 4; i++)
    {
        if (ArePlayersDifferent(&data->incomingParentList->players[i].rfu,
                                &sUnionRoomPlayer_DummyRfu) == 1)
        {
            data->spawnPlayer->players[0].rfu =
                data->incomingParentList->players[i].rfu;
            data->spawnPlayer->players[0].timeoutCounter = 0;
            data->spawnPlayer->players[0].groupScheduledAnim = 1;
            data->spawnPlayer->players[0].newPlayerCountdown = 1;
            return 4;
        }
    }

    for (j = 0; j < 8; j++)
    {
        if (data->playerList->players[j].groupScheduledAnim != 0)
        {
            i = GetNewIncomingPlayerId(&data->playerList->players[j],
                                       &data->incomingChildList->players[0]);
            if (i != 0xFF)
            {
                if (data->playerList->players[j].groupScheduledAnim == 1)
                {
                    if (ArePlayerDataDifferent(
                            &data->playerList->players[j].rfu,
                            &data->incomingChildList->players[i].rfu))
                    {
                        data->playerList->players[j].rfu =
                            data->incomingChildList->players[i].rfu;
                        data->playerList->players[j].newPlayerCountdown = 64;
                        retVal = 1;
                    }
                    else if (data->playerList->players[j].newPlayerCountdown != 0)
                    {
                        data->playerList->players[j].newPlayerCountdown--;
                        if (data->playerList->players[j].newPlayerCountdown == 0)
                            retVal = 2;
                    }
                }
                else
                {
                    data->playerList->players[j].groupScheduledAnim = 1;
                    data->playerList->players[j].newPlayerCountdown = 0;
                    retVal = 2;
                }
                data->playerList->players[j].timeoutCounter = 0;
            }
            else if (data->playerList->players[j].groupScheduledAnim != 2)
            {
                data->playerList->players[j].timeoutCounter++;
                if (data->playerList->players[j].timeoutCounter >= 600)
                {
                    data->playerList->players[j].groupScheduledAnim = 2;
                    retVal = 2;
                }
            }
            else if (data->playerList->players[j].groupScheduledAnim == 2)
            {
                data->playerList->players[j].timeoutCounter++;
                if (data->playerList->players[j].timeoutCounter >= 900)
                    ClearRfuPlayerList(&data->playerList->players[j], 1);
            }
        }
    }

    for (i = 0; i < 4; i++)
    {
        if (TryAddIncomingPlayerToList(
                &data->playerList->players[0],
                &data->incomingChildList->players[i],
                8) != 0xFF)
            retVal = 1;
    }

    return retVal;
}

void Task_SearchForChildOrParent(u8 taskId)
{
    s32 i, j;
    struct RfuPlayerDataCompat rfu;
    struct RfuIncomingPlayerListCompat **list = (void *)gTasks[taskId].data;
    bool8 isParent;

    for (i = 0; i < 4; i++)
    {
        isParent = Rfu_GetCompatiblePlayerData(&rfu.data, rfu.name, i);

        if (!IsPartnerActivityAcceptable(rfu.data.activity,
                                         gTasks[taskId].data[4]))
            rfu = sUnionRoomPlayer_DummyRfu;

        // JP: only Japanese-language RFU entries are accepted here.
        if (((struct RfuGameCompatibilityBitsCompat *)&rfu.data.compatibility)->language != 1)
            rfu = sUnionRoomPlayer_DummyRfu;

        if (!isParent)
        {
            for (j = 0; j < i; j++)
            {
                if (!ArePlayersDifferent(&list[1]->players[j].rfu, &rfu))
                    rfu = sUnionRoomPlayer_DummyRfu;
            }
            list[1]->players[i].rfu = rfu;
            list[1]->players[i].active =
                ArePlayersDifferent(&list[1]->players[i].rfu,
                                    &sUnionRoomPlayer_DummyRfu);
        }
        else
        {
            list[0]->players[i].rfu = rfu;
            list[0]->players[i].active =
                ArePlayersDifferent(&list[0]->players[i].rfu,
                                    &sUnionRoomPlayer_DummyRfu);
        }
    }
}

#elif defined(UNION_ROOM_COMMON_UI_HELPERS)

#include "pokemon/pokemon_api_compat.h"
#include "bg.h"

#define FALSE 0
#define TRUE 1

extern u8 gStringVar4[];
extern u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
extern void LoadMessageBoxAndBorderGfx(void);
extern void ClearDialogWindowAndFrame(u8 windowId, bool8 copyToVram);
extern void AddTextPrinterWithCustomSpeedForMessage(bool8 allowSkippingDelayWithButtonPress,
                                                     u8 speed);
extern u16 RunTextPrintersAndIsPrinter0Active(void);
extern void AddTextPrinterForMessage_2(bool8 allowSkippingDelayWithButtonPress);
extern void DisplayYesNoMenuDefaultYes(void);
extern void EraseYesNoWindow(void);
extern s8 Menu_ProcessInputNoWrapClearOnChoose(void);

bool32 UR_PrintFieldMessage(const u8 *src)
{
    LoadMessageBoxAndBorderGfx();
    ClearDialogWindowAndFrame(0, TRUE);
    StringExpandPlaceholders(gStringVar4, src);
    AddTextPrinterWithCustomSpeedForMessage(FALSE, 1);
    return FALSE;
}

bool32 UR_RunTextPrinters(void)
{
    if (!RunTextPrintersAndIsPrinter0Active())
        return TRUE;
    else
        return FALSE;
}

bool8 PrintOnTextbox(u8 *textState, const u8 *str)
{
    switch (*textState)
    {
    case 0:
        LoadMessageBoxAndBorderGfx();
        ClearDialogWindowAndFrame(0, TRUE);
        StringExpandPlaceholders(gStringVar4, str);
        AddTextPrinterForMessage_2(TRUE);
        (*textState)++;
        break;
    case 1:
        if (!RunTextPrintersAndIsPrinter0Active())
        {
            *textState = 0;
            return TRUE;
        }
        break;
    }
    return FALSE;
}

s8 UnionRoomHandleYesNo(u8 *state, bool32 noDraw)
{
    s8 input;

    switch (*state)
    {
    case 0:
        if (noDraw)
            return -3;
        DisplayYesNoMenuDefaultYes();
        (*state)++;
        break;
    case 1:
        if (noDraw)
        {
            EraseYesNoWindow();
            *state = 0;
            return -3;
        }
        input = Menu_ProcessInputNoWrapClearOnChoose();
        if (input == -1 || input == 0 || input == 1)
        {
            *state = 0;
            return input;
        }
        break;
    }
    return -2;
}

#elif defined(UNION_ROOM_TRADE_BOARD_UI_HELPERS)

#include "pokemon/pokemon_api_compat.h"

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define A_BUTTON 1
#define B_BUTTON 2
#define COPYWIN_MAP 1
#define COPYWIN_GFX 2
#define FONT_NORMAL 1
#define UR_COLOR_TRADE_BOARD_OTHER 6
#define LIST_NOTHING_CHOSEN (-1)
#define LIST_CANCEL (-2)
#define SE_WALL_HIT 7

struct WindowTemplate;

struct ListMenuTemplateCompat
{
    u32 word00;
    u32 word04;
    u32 word08;
    u32 word0C;
    u8 windowId;
    u8 filler11[7];
};

struct MainCompat
{
    u8 filler00[0x2E];
    u16 newKeys;
};

struct RfuPlayerListCompat
{
    u8 players[1];
};

typedef char AssertListMenuTemplateCompatSize[
    sizeof(struct ListMenuTemplateCompat) == 24 ? 1 : -1];

extern struct MainCompat gMain;
extern struct ListMenuTemplateCompat sSaveAndFrontendWork24;
extern const struct WindowTemplate sWindowTemplate_TradingBoardHeader;
extern const u8 sText_NameWantedOfferLv[];

extern u16 AddWindow(const struct WindowTemplate *template);
extern void RemoveWindow(u8 windowId);
extern void ClearStdWindowAndFrame(u8 windowId, bool8 copyToVram);
extern void DrawStdWindowFrame(u8 windowId, bool8 copyToVram);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void PutWindowTilemap(u8 windowId);
extern u8 ListMenuInit(const struct ListMenuTemplateCompat *template,
                       u16 scrollOffset, u16 selectedRow);
extern s32 ListMenu_ProcessInput(u8 listTaskId);
extern void DestroyListMenuTask(u8 listTaskId, u16 *scrollOffset,
                                u16 *selectedRow);
extern void PlaySE(u16 songNum);
extern void PrintUnionRoomText(u8 windowId, u8 fontId, const u8 *str,
                               u8 x, u8 y, u8 colorIdx);
extern s32 GetIndexOfNthTradeBoardOffer(void *players, s32 n);

#define JOY_NEW(buttons) (gMain.newKeys & (buttons))

u8 CreateTradeBoardWindow(const struct WindowTemplate *template)
{
    u8 windowId = AddWindow(template);

    ClearStdWindowAndFrame(windowId, FALSE);
    FillWindowPixelBuffer(windowId, 0xFF);
    PrintUnionRoomText(windowId, FONT_NORMAL, sText_NameWantedOfferLv,
                       8, 1, UR_COLOR_TRADE_BOARD_OTHER);
    CopyWindowToVram(windowId, COPYWIN_GFX);
    PutWindowTilemap(windowId);
    return windowId;
}

void DeleteTradeBoardWindow(u8 windowId)
{
    RemoveWindow(windowId);
}

s32 HandleUnionRoomListMenu(u8 *state, u8 *windowId, u8 *listMenuId,
                            const struct WindowTemplate *winTemplate,
                            const struct ListMenuTemplateCompat *menuTemplate)
{
    s32 input;

    switch (*state)
    {
    case 0:
        *windowId = AddWindow(winTemplate);
        ClearStdWindowAndFrame(*windowId, FALSE);
        sSaveAndFrontendWork24 = *menuTemplate;
        sSaveAndFrontendWork24.windowId = *windowId;
        *listMenuId = ListMenuInit(&sSaveAndFrontendWork24, 0, 0);
        CopyWindowToVram(*windowId, COPYWIN_MAP);
        (*state)++;
        break;
    case 1:
        input = ListMenu_ProcessInput(*listMenuId);
        if (JOY_NEW(A_BUTTON))
        {
            DestroyListMenuTask(*listMenuId, NULL, NULL);
            DrawStdWindowFrame(*windowId, TRUE);
            RemoveWindow(*windowId);
            *state = 0;
            return input;
        }
        else if (JOY_NEW(B_BUTTON))
        {
            DestroyListMenuTask(*listMenuId, NULL, NULL);
            DrawStdWindowFrame(*windowId, TRUE);
            RemoveWindow(*windowId);
            *state = 0;
            return LIST_CANCEL;
        }
        break;
    }

    return LIST_NOTHING_CHOSEN;
}

s32 TradeBoardMenuHandler(u8 *state, u8 *mainWindowId, u8 *listMenuId,
                          u8 *headerWindowId,
                          const struct WindowTemplate *winTemplate,
                          const struct ListMenuTemplateCompat *menuTemplate,
                          struct RfuPlayerListCompat *list)
{
    s32 input;
    s32 idx;

    switch (*state)
    {
    case 0:
        *headerWindowId = CreateTradeBoardWindow(&sWindowTemplate_TradingBoardHeader);
        *mainWindowId = AddWindow(winTemplate);
        ClearStdWindowAndFrame(*mainWindowId, FALSE);
        sSaveAndFrontendWork24 = *menuTemplate;
        sSaveAndFrontendWork24.windowId = *mainWindowId;
        *listMenuId = ListMenuInit(&sSaveAndFrontendWork24, 0, 1);
        (*state)++;
        break;
    case 1:
        CopyWindowToVram(*mainWindowId, COPYWIN_MAP);
        (*state)++;
        break;
    case 2:
        input = ListMenu_ProcessInput(*listMenuId);
        if (JOY_NEW(A_BUTTON | B_BUTTON))
        {
            if (input == 8 || JOY_NEW(B_BUTTON))
            {
                DestroyListMenuTask(*listMenuId, NULL, NULL);
                RemoveWindow(*mainWindowId);
                DeleteTradeBoardWindow(*headerWindowId);
                *state = 0;
                return LIST_CANCEL;
            }
            else
            {
                idx = GetIndexOfNthTradeBoardOffer(list->players, input);
                if (idx >= 0)
                {
                    DestroyListMenuTask(*listMenuId, NULL, NULL);
                    DrawStdWindowFrame(*mainWindowId, TRUE);
                    RemoveWindow(*mainWindowId);
                    DeleteTradeBoardWindow(*headerWindowId);
                    *state = 0;
                    return idx;
                }
                else
                {
                    PlaySE(SE_WALL_HIT);
                }
            }
        }
        break;
    }

    return LIST_NOTHING_CHOSEN;
}

#elif defined(UNION_ROOM_REMAINING_COMMON_HELPERS)

#include "pokemon/pokemon_api_compat.h"

extern void FillBgTilemapBufferRect(u8 bg, u16 tileNum, u8 x, u8 y,
                                    u8 width, u8 height, u8 palette);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void EnableBothScriptContexts(void);

void UR_ClearBg0(void)
{
    FillBgTilemapBufferRect(0, 0, 0, 0, 32, 32, 0);
    CopyBgTilemapBufferToVram(0);
}

void JoinGroup_EnableScriptContexts(void)
{
    EnableBothScriptContexts();
}

#else /* UNION_ROOM_RFU_LISTENERS */

#include "pokemon/pokemon_api_compat.h"
#include "bg.h"
#include "field/player_avatar_compat.h"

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

#define TRUE 1
#define FALSE 0

#define STR_CONV_MODE_LEFT_ALIGN 0
#define STR_CONV_MODE_LEADING_ZEROS 2

#define NULL ((void *)0)

#define FONT_NORMAL 1
#define FONT_SMALL 2

#define RFU_CHILD_MAX 4
#define PLAYER_NAME_BUFFER_SIZE 8
#define MAX_UNION_ROOM_LEADERS 8

#define UR_COLOR_DEFAULT 0
#define UR_COLOR_RED 1
#define UR_COLOR_GREEN 2
#define UR_COLOR_WHITE 3
#define UR_COLOR_CANCEL 4
#define UR_COLOR_TRADE_BOARD_SELF 5
#define UR_COLOR_TRADE_BOARD_OTHER 6

#define TEXT_COLOR_WHITE 1
#define TEXT_COLOR_DARK_GRAY 2
#define TEXT_COLOR_LIGHT_GRAY 3
#define TEXT_COLOR_RED 4
#define TEXT_COLOR_LIGHT_RED 5
#define TEXT_COLOR_GREEN 6
#define TEXT_COLOR_LIGHT_GREEN 7
#define TEXT_COLOR_LIGHT_BLUE 9
#define TEXT_DYNAMIC_COLOR_5 14
#define TEXT_DYNAMIC_COLOR_6 15
#define TEXT_SKIP_DRAW 0xFF

#define UNION_ROOM_SPAWN_NONE 0
#define UNION_ROOM_SPAWN_IN 1

#define MAP_OFFSET 7
#define T_NOT_MOVING 0
#define T_TILE_CENTER 2

#define ACTIVITY_BATTLE_MULTI 3
#define ACTIVITY_TRADE 4
#define ACTIVITY_CHAT 5
#define ACTIVITY_CARD 8
#define IN_UNION_ROOM 0x40

#define LIST_HEADER (-3)
#define TRADE_BOARD_HEADER_Y 1
#define SPECIES_NONE 0

#define UR_TRADE_MATCH 0
#define UR_TRADE_NOTYPE 1
#define UR_TRADE_NOEGG 2

#define RFU_SERIAL_GAME 2

#define ACTIVITY_NONE_UR      0x40
#define ACTIVITY_BATTLE_UR    0x41
#define ACTIVITY_TRADE_UR     0x44
#define ACTIVITY_CHAT_UR      0x45
#define ACTIVITY_CARD_UR      0x48
#define ACTIVITY_ACCEPT_UR    0x51
#define ACTIVITY_DECLINE_UR   0x52

struct TextPrinterTemplate
{
    const u8 *currentChar;
    u8 windowId;
    u8 fontId;
    u8 x;
    u8 y;
    u8 currentX;
    u8 currentY;
    u8 letterSpacing;
    u8 lineSpacing;
    u8 unk : 4;
    u8 fgColor : 4;
    u8 bgColor : 4;
    u8 shadowColor : 4;
};

struct TextFlagsCompat
{
    bool8 canABSpeedUpPrint : 1;
    bool8 useAlternateDownArrow : 1;
    bool8 autoScroll : 1;
    bool8 forceMidTextSpeed : 1;
    u8 rest : 4;
};

struct RfuGameDataCompat
{
    u16 compatibility;
    u8 playerTrainerId[2];
    u8 partnerInfo[RFU_CHILD_MAX];
    u16 tradeSpecies : 10;
    u16 tradeType : 6;
    u8 activity : 7;
    u8 startedActivity : 1;
    u8 playerGender : 1;
    u8 tradeLevel : 7;
    u8 filler;
} __attribute__((packed, aligned(2)));

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 pad0E[2];
    u8 name[PLAYER_NAME_BUFFER_SIZE];
} __attribute__((aligned(4)));

struct RfuPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    u16 timeoutCounter;
    u8 groupScheduledAnim : 2;
    bool8 useRedText : 1;
    u8 flagsRest : 5;
    u8 newPlayerCountdown;
    u8 unused;
};

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    bool8 active : 1;
};

struct RfuPlayerListCompat
{
    struct RfuPlayerCompat players[MAX_UNION_ROOM_LEADERS];
};

struct TradeBoardActivityStateCompat
{
    struct RfuPlayerListCompat *playerList;
};

struct SaveBlock2TradeBoardCompat
{
    u8 playerName[PLAYER_NAME_BUFFER_SIZE];
};

struct UnionRoomSpeciesInfoCompat
{
    u8 pad00[6];
    u8 types[2];
    u8 pad08[20];
};

struct LinkPlayerUnionRoomCompat
{
    u8 filler00[0x13];
    u8 gender;
    u8 filler14[0x08];
};

struct RfuPartnerStatusCompat
{
    u8 filler00[0x18];
    u16 serialNo;
    u8 filler1A[0x06];
};

struct RfuManagerStatusCompat
{
    struct RfuPartnerStatusCompat *partner;
};

struct WirelessLinkURoomMessageCompat
{
    u8 filler00[0x58];
    u8 activityRequestStrbufs[RFU_CHILD_MAX][10];
    u16 partnerYesNoResponse;
};

extern struct TextFlagsCompat gTextFlags;
extern const struct RfuPlayerDataCompat sUnionRoomPlayer_DummyRfu;

extern struct PlayerAvatar gPlayerAvatar;

extern u8 gStringVar1[];
extern u8 gStringVar4[];

extern const u8 gText_UnionRoomGroupMemberColon[];
extern const u8 sText_ID[];

extern const u8 *const sJoinChatTexts[2][2];
extern const u8 *const sCommunicatingWaitTexts[3];
extern const u8 *const sBattleReactionTexts[2][4];
extern const u8 *const sTradeReactionTexts[2][4];
extern const u8 *const sChatReactionTexts[2][4];
extern const u8 *const sTrainerCardReactionTexts[2][2];
extern const u8 sText_TrainerAppearsBusy[];

extern struct TradeBoardActivityStateCompat *sUnionRoomActivityState;
extern struct SaveBlock2TradeBoardCompat *gSaveBlock2Ptr;
extern const struct UnionRoomSpeciesInfoCompat gSpeciesInfo[];
extern const u8 gSpeciesNames[][6];
extern const u8 sText_EggTrade[];

extern struct LinkPlayerUnionRoomCompat gLinkPlayers[];
extern struct RfuManagerStatusCompat sRfuManagerStatus;
extern u16 sLinkWork23[];

extern const u8 *const sBattleDeclinedTexts[];
extern const u8 *const sChatDeclinedTexts[];
extern const u8 sText_TradeOfferRejected[];
extern const u8 *const sShowTrainerCardDeclinedTexts[];
extern const u8 *const sStartActivityTexts[2][2][3];
extern const u8 sText_BattleChallenge[];
extern const u8 sText_ChatInvitation[];
extern const u8 sText_OfferToTradeEgg[];
extern const u8 sText_OfferToTradeMon[];
extern const u8 sText_ShowTrainerCard[];
extern const u8 sText_ChatDropped[];

extern void AddTextPrinter(struct TextPrinterTemplate *template, u8 speed,
                           void *callback);
extern u8 *ConvertIntToDecimalStringN(u8 *dest, s32 value, u8 mode, u8 n);
extern u8 *StringCopy(u8 *dest, const u8 *src);
extern u8 *StringAppend(u8 *dest, const u8 *src);
extern u8 *StringCopyN_Multibyte(u8 *dest, u8 *src, u32 n);
extern u8 *StringExpandPlaceholders(u8 *dest, const u8 *src);
extern u16 ReadAsU16(const u8 *ptr);
extern u16 GetStringWidth(u8 fontId, const u8 *str, s16 letterSpacing);
extern void blit_move_info_icon(u8 windowId, u8 iconId, u16 x, u16 y);
extern struct RfuGameDataCompat *GetHostRfuGameData(void);
extern void GetXYCoordsOneStepInFrontOfPlayer(s16 *x, s16 *y);
extern bool32 PlayerHasMetTrainerBefore(u16 trainerId, const u8 *name);
extern bool32 UR_PrintFieldMessage(const u8 *str);
extern u16 Random(void);
extern u8 GetMultiplayerId(void);
extern void DynamicPlaceholderTextUtil_SetPlaceholderPtr(u8 idx,
                                                          const u8 *ptr);
extern void DynamicPlaceholderTextUtil_ExpandPlaceholders(u8 *dest,
                                                           const u8 *src);

void PrintUnionRoomText(u8 windowId, u8 fontId, const u8 *str,
                        u8 x, u8 y, u8 colorIdx)
{
    struct TextPrinterTemplate printerTemplate;

    printerTemplate.currentChar = str;
    printerTemplate.windowId = windowId;
    printerTemplate.fontId = fontId;
    printerTemplate.x = x;
    printerTemplate.y = y;
    printerTemplate.currentX = x;
    printerTemplate.currentY = y;
    printerTemplate.unk = 0;

    gTextFlags.useAlternateDownArrow = FALSE;

    switch (colorIdx)
    {
    case UR_COLOR_DEFAULT:
        printerTemplate.letterSpacing = 0;
        printerTemplate.lineSpacing = 0;
        printerTemplate.fgColor = TEXT_COLOR_DARK_GRAY;
        printerTemplate.bgColor = TEXT_COLOR_WHITE;
        printerTemplate.shadowColor = TEXT_COLOR_LIGHT_GRAY;
        break;
    case UR_COLOR_RED:
        printerTemplate.letterSpacing = 0;
        printerTemplate.lineSpacing = 0;
        printerTemplate.fgColor = TEXT_COLOR_RED;
        printerTemplate.bgColor = TEXT_COLOR_WHITE;
        printerTemplate.shadowColor = TEXT_COLOR_LIGHT_RED;
        break;
    case UR_COLOR_GREEN:
        printerTemplate.letterSpacing = 0;
        printerTemplate.lineSpacing = 0;
        printerTemplate.fgColor = TEXT_COLOR_GREEN;
        printerTemplate.bgColor = TEXT_COLOR_WHITE;
        printerTemplate.shadowColor = TEXT_COLOR_LIGHT_GREEN;
        break;
    case UR_COLOR_WHITE:
        printerTemplate.letterSpacing = 0;
        printerTemplate.lineSpacing = 0;
        printerTemplate.fgColor = TEXT_COLOR_WHITE;
        printerTemplate.bgColor = TEXT_COLOR_WHITE;
        printerTemplate.shadowColor = TEXT_COLOR_LIGHT_GRAY;
        break;
    case UR_COLOR_CANCEL:
        printerTemplate.letterSpacing = 0;
        printerTemplate.lineSpacing = 0;
        printerTemplate.fgColor = TEXT_COLOR_WHITE;
        printerTemplate.bgColor = TEXT_COLOR_DARK_GRAY;
        printerTemplate.shadowColor = TEXT_COLOR_LIGHT_GRAY;
        break;
    case UR_COLOR_TRADE_BOARD_SELF:
        printerTemplate.letterSpacing = 0;
        printerTemplate.lineSpacing = 0;
        printerTemplate.fgColor = TEXT_COLOR_LIGHT_GREEN;
        printerTemplate.bgColor = TEXT_DYNAMIC_COLOR_6;
        printerTemplate.shadowColor = TEXT_COLOR_LIGHT_BLUE;
        break;
    case UR_COLOR_TRADE_BOARD_OTHER:
        printerTemplate.letterSpacing = 0;
        printerTemplate.lineSpacing = 0;
        printerTemplate.fgColor = TEXT_DYNAMIC_COLOR_5;
        printerTemplate.bgColor = TEXT_DYNAMIC_COLOR_6;
        printerTemplate.shadowColor = TEXT_COLOR_LIGHT_BLUE;
        break;
    }

    AddTextPrinter(&printerTemplate, TEXT_SKIP_DRAW, NULL);
}

void ClearRfuPlayerList(struct RfuPlayerCompat *players, u8 count)
{
    s32 i;

    for (i = 0; i < count; i++)
    {
        players[i].rfu = sUnionRoomPlayer_DummyRfu;
        players[i].timeoutCounter = 255;
        players[i].groupScheduledAnim = UNION_ROOM_SPAWN_NONE;
        players[i].useRedText = FALSE;
        players[i].newPlayerCountdown = 0;
    }
}

void ClearIncomingPlayerList(struct RfuIncomingPlayerCompat *list, u8 count)
{
    s32 i;

    for (i = 0; i < RFU_CHILD_MAX; i++)
    {
        list[i].rfu = sUnionRoomPlayer_DummyRfu;
        list[i].active = FALSE;
    }
}

bool8 ArePlayersDifferent(struct RfuPlayerDataCompat *player1,
                          const struct RfuPlayerDataCompat *player2)
{
    s32 i;

    for (i = 0; i < 2; i++)
    {
        if (player1->data.playerTrainerId[i] != player2->data.playerTrainerId[i])
            return TRUE;
    }

    for (i = 0; i < PLAYER_NAME_BUFFER_SIZE; i++)
    {
        if (player1->name[i] != player2->name[i])
            return TRUE;
    }

    return FALSE;
}

bool32 ArePlayerDataDifferent(struct RfuPlayerDataCompat *player1,
                              struct RfuPlayerDataCompat *player2)
{
    s32 i;

    if (player1->data.activity != player2->data.activity)
        return TRUE;

    if (player1->data.startedActivity != player2->data.startedActivity)
        return TRUE;

    for (i = 0; i < RFU_CHILD_MAX; i++)
    {
        if (player1->data.partnerInfo[i] != player2->data.partnerInfo[i])
            return TRUE;
    }

    if (player1->data.tradeSpecies != player2->data.tradeSpecies)
        return TRUE;

    if (player1->data.tradeType != player2->data.tradeType)
        return TRUE;

    return FALSE;
}

u32 GetNewIncomingPlayerId(struct RfuPlayerCompat *player,
                           struct RfuIncomingPlayerCompat *incomingPlayer)
{
    u8 result = 0xFF;
    s32 i;

    for (i = 0; i < RFU_CHILD_MAX; i++)
    {
        if (incomingPlayer[i].active
         && !ArePlayersDifferent(&player->rfu, &incomingPlayer[i].rfu))
        {
            result = i;
            incomingPlayer[i].active = FALSE;
        }
    }

    return result;
}

u8 TryAddIncomingPlayerToList(struct RfuPlayerCompat *players,
                              struct RfuIncomingPlayerCompat *incomingPlayer,
                              u8 max)
{
    s32 i;

    if (incomingPlayer->active)
    {
        for (i = 0; i < max; i++)
        {
            if (players[i].groupScheduledAnim == UNION_ROOM_SPAWN_NONE)
            {
                players[i].rfu = incomingPlayer->rfu;
                players[i].timeoutCounter = 0;
                players[i].groupScheduledAnim = UNION_ROOM_SPAWN_IN;
                players[i].newPlayerCountdown = 64;
                incomingPlayer->active = FALSE;
                return i;
            }
        }
    }

    return 0xFF;
}

void PrintGroupMemberOnWindow(u8 windowId, u8 x, u8 y,
                              struct RfuPlayerCompat *player,
                              u8 colorIdx, u8 id)
{
    u8 activity;
    u8 trainerId[6];

    ConvertIntToDecimalStringN(gStringVar4, id + 1,
                               STR_CONV_MODE_LEADING_ZEROS, 2);
    StringAppend(gStringVar4, gText_UnionRoomGroupMemberColon);
    PrintUnionRoomText(windowId, FONT_NORMAL, gStringVar4,
                       x, y, UR_COLOR_DEFAULT);
    x += 24;
    activity = player->rfu.data.activity;
    if (player->groupScheduledAnim == UNION_ROOM_SPAWN_IN
     && !(activity & IN_UNION_ROOM))
    {
        StringCopyN_Multibyte(gStringVar4, player->rfu.name, 5);
        PrintUnionRoomText(windowId, FONT_SMALL, gStringVar4,
                           x, y, colorIdx);
        ConvertIntToDecimalStringN(
            trainerId,
            player->rfu.data.playerTrainerId[0]
                | (player->rfu.data.playerTrainerId[1] << 8),
            STR_CONV_MODE_LEADING_ZEROS,
            5);
        StringCopy(gStringVar4, sText_ID);
        StringAppend(gStringVar4, trainerId);
        PrintUnionRoomText(windowId, FONT_NORMAL, gStringVar4,
                           x + 0x38, y, colorIdx);
    }
}

void PrintGroupCandidateOnWindow(u8 windowId, u8 x, u8 y,
                                 struct RfuPlayerCompat *player,
                                 u8 colorIdx, u8 id)
{
    u8 trainerId[6];

    if (player->groupScheduledAnim == UNION_ROOM_SPAWN_IN)
    {
        StringCopyN_Multibyte(gStringVar4, player->rfu.name, 5);
        PrintUnionRoomText(windowId, FONT_SMALL, gStringVar4,
                           x, y, colorIdx);
        ConvertIntToDecimalStringN(
            trainerId,
            player->rfu.data.playerTrainerId[0]
                | (player->rfu.data.playerTrainerId[1] << 8),
            STR_CONV_MODE_LEADING_ZEROS,
            5);
        StringCopy(gStringVar4, sText_ID);
        StringAppend(gStringVar4, trainerId);
        PrintUnionRoomText(windowId, FONT_NORMAL, gStringVar4,
                           x + 0x38, y, colorIdx);
    }
}

bool32 IsPlayerFacingTradingBoard(void)
{
    s16 x;
    s16 y;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);

    if (x != 2 + MAP_OFFSET)
        return FALSE;

    if (y != 1 + MAP_OFFSET)
        return FALSE;

    if (gPlayerAvatar.tileTransitionState == T_TILE_CENTER
     || gPlayerAvatar.tileTransitionState == T_NOT_MOVING)
        return TRUE;

    return FALSE;
}

u32 GetResponseIdx_InviteToURoomActivity(s32 activity)
{
    switch (activity)
    {
    case ACTIVITY_CHAT:
        return 1;
    case ACTIVITY_TRADE:
        return 2;
    case ACTIVITY_CARD:
        return 3;
    case ACTIVITY_BATTLE_MULTI:
    default:
        return 0;
    }
}

u32 HasMetUnionRoomPlayerTrainer(struct RfuPlayerCompat *player)
{
    return PlayerHasMetTrainerBefore(
        ReadAsU16(player->rfu.data.playerTrainerId),
        player->rfu.name);
}

s32 UnionRoomGetPlayerInteractionResponse(struct RfuPlayerListCompat *list,
                                          bool8 overrideGender,
                                          u8 playerIdx,
                                          u32 playerGender)
{
    bool32 metBefore;
    struct RfuPlayerCompat *player = &list->players[playerIdx];

    if (!player->rfu.data.startedActivity && !overrideGender)
    {
        StringCopy(gStringVar1, player->rfu.name);
        metBefore = PlayerHasMetTrainerBefore(
            ReadAsU16(player->rfu.data.playerTrainerId),
            gStringVar1);
        if (player->rfu.data.activity == (ACTIVITY_CHAT | IN_UNION_ROOM))
        {
            StringExpandPlaceholders(
                gStringVar4,
                sJoinChatTexts[metBefore][playerGender]);
            return 2;
        }
        else
        {
            UR_PrintFieldMessage(sCommunicatingWaitTexts[metBefore]);
            return 1;
        }
    }
    else
    {
        StringCopy(gStringVar1, player->rfu.name);
        if (overrideGender)
        {
            playerGender =
                (player->rfu.data.playerTrainerId[overrideGender + 1] >> 3) & 1;
        }

        switch (player->rfu.data.activity & 0x3F)
        {
        case 1:
            StringExpandPlaceholders(
                gStringVar4,
                sBattleReactionTexts[playerGender][Random() % 4]);
            break;
        case ACTIVITY_TRADE:
            StringExpandPlaceholders(
                gStringVar4,
                sTradeReactionTexts[playerGender][Random() % 2]);
            break;
        case ACTIVITY_CHAT:
            StringExpandPlaceholders(
                gStringVar4,
                sChatReactionTexts[playerGender][Random() % 4]);
            break;
        case ACTIVITY_CARD:
            StringExpandPlaceholders(
                gStringVar4,
                sTrainerCardReactionTexts[playerGender][Random() % 2]);
            break;
        default:
            StringExpandPlaceholders(gStringVar4,
                                     sText_TrainerAppearsBusy);
            break;
        }
        return 0;
    }
}

void nullsub_89(void)
{
}

void TradeBoardPrintItemInfo(u8 windowId, u8 y,
                             struct RfuGameDataCompat *data,
                             const u8 *playerName, u8 colorIdx)
{
    u8 levelStr[4];
    u16 species = data->tradeSpecies;
    u8 type = data->tradeType;
    u8 level = data->tradeLevel;
    u16 textWidth;

    PrintUnionRoomText(windowId, FONT_NORMAL, playerName,
                       10, y, colorIdx);
    if (species == SPECIES_EGG_JP)
    {
        PrintUnionRoomText(windowId, FONT_NORMAL, sText_EggTrade,
                           70, y, colorIdx);
    }
    else
    {
        blit_move_info_icon(windowId, type + 1, 70, y);
        PrintUnionRoomText(windowId, FONT_NORMAL, gSpeciesNames[species],
                           120, y, colorIdx);
        ConvertIntToDecimalStringN(levelStr, level,
                                   STR_CONV_MODE_LEFT_ALIGN, 3);
        textWidth = GetStringWidth(FONT_NORMAL, levelStr, 0);
        PrintUnionRoomText(windowId, FONT_NORMAL, levelStr,
                           220 - textWidth, y, colorIdx);
    }
}

void TradeBoardListMenuItemPrintFunc(u8 windowId, u32 itemId, u8 y)
{
    struct TradeBoardActivityStateCompat *state = sUnionRoomActivityState;
    struct RfuGameDataCompat *gameData;
    s32 i;
    s32 j;
    u8 playerName[PLAYER_NAME_BUFFER_SIZE];

    if (itemId == LIST_HEADER && y == TRADE_BOARD_HEADER_Y)
    {
        gameData = GetHostRfuGameData();
        if (gameData->tradeSpecies != SPECIES_NONE)
        {
            TradeBoardPrintItemInfo(windowId, y, gameData,
                                    gSaveBlock2Ptr->playerName,
                                    UR_COLOR_TRADE_BOARD_SELF);
        }
    }
    else
    {
        j = 0;
        for (i = 0; i < MAX_UNION_ROOM_LEADERS; i++)
        {
            if (state->playerList->players[i].groupScheduledAnim
                    == UNION_ROOM_SPAWN_IN
             && state->playerList->players[i].rfu.data.tradeSpecies
                    != SPECIES_NONE)
            {
                j++;
            }

            if (j == itemId + 1)
            {
                StringCopy(playerName,
                           state->playerList->players[i].rfu.name);
                TradeBoardPrintItemInfo(
                    windowId,
                    y,
                    &state->playerList->players[i].rfu.data,
                    playerName,
                    UR_COLOR_TRADE_BOARD_OTHER);
                break;
            }
        }
    }
}

s32 GetIndexOfNthTradeBoardOffer(struct RfuPlayerCompat *players, s32 n)
{
    s32 i;
    s32 j = 0;

    for (i = 0; i < MAX_UNION_ROOM_LEADERS; i++)
    {
        if (players[i].groupScheduledAnim == UNION_ROOM_SPAWN_IN
         && players[i].rfu.data.tradeSpecies != SPECIES_NONE)
        {
            j++;
        }

        if (j == n + 1)
            return i;
    }

    return -1;
}

s32 GetUnionRoomPlayerGender(s32 playerIdx, struct RfuPlayerListCompat *list)
{
    return list->players[playerIdx].rfu.data.playerGender;
}

s32 IsRequestedTradeInPlayerParty(u32 type, u32 species)
{
    s32 i;

    if (species == SPECIES_EGG_JP)
    {
        for (i = 0; i < gPlayerPartyCount; i++)
        {
            species = GetMonData(&gPlayerParty[i],
                                 MON_DATA_SPECIES_OR_EGG);
            if (species == SPECIES_EGG_JP)
                return UR_TRADE_MATCH;
        }
        return UR_TRADE_NOEGG;
    }
    else
    {
        for (i = 0; i < gPlayerPartyCount; i++)
        {
            species = GetMonData(&gPlayerParty[i],
                                 MON_DATA_SPECIES_OR_EGG);
            if (gSpeciesInfo[species].types[0] == type
             || gSpeciesInfo[species].types[1] == type)
            {
                return UR_TRADE_MATCH;
            }
        }
        return UR_TRADE_NOTYPE;
    }
}

void GetURoomActivityRejectMsg(u8 *dst, s32 activity, u32 playerGender)
{
    switch (activity)
    {
    case ACTIVITY_BATTLE_UR:
        StringExpandPlaceholders(dst, sBattleDeclinedTexts[playerGender]);
        break;
    case ACTIVITY_CHAT_UR:
        StringExpandPlaceholders(dst, sChatDeclinedTexts[playerGender]);
        break;
    case ACTIVITY_TRADE_UR:
        StringExpandPlaceholders(dst, sText_TradeOfferRejected);
        break;
    case ACTIVITY_CARD_UR:
        StringExpandPlaceholders(dst, sShowTrainerCardDeclinedTexts[playerGender]);
        break;
    }
}

void GetURoomActivityStartMsg(u8 *dst, u8 activity)
{
    u8 mpId = GetMultiplayerId();
    u8 gender = gLinkPlayers[mpId ^ 1].gender;

    switch (activity)
    {
    case ACTIVITY_BATTLE_UR:
        StringCopy(dst, sStartActivityTexts[mpId][gender][0]);
        break;
    case ACTIVITY_TRADE_UR:
        StringCopy(dst, sStartActivityTexts[mpId][gender][2]);
        break;
    case ACTIVITY_CHAT_UR:
        StringCopy(dst, sStartActivityTexts[mpId][gender][1]);
        break;
    }
}

s32 GetChatLeaderActionRequestMessage(
    u8 *dst,
    u32 gender,
    u16 *activityData,
    struct WirelessLinkURoomMessageCompat *uroom)
{
    s32 result = 0;
    u16 species = SPECIES_NONE;
    s32 i;

    switch (activityData[0])
    {
    case ACTIVITY_BATTLE_UR:
        StringExpandPlaceholders(dst, sText_BattleChallenge);
        result = 1;
        break;
    case ACTIVITY_CHAT_UR:
        StringExpandPlaceholders(dst, sText_ChatInvitation);
        result = 1;
        break;
    case ACTIVITY_TRADE_UR:
        ConvertIntToDecimalStringN(
            uroom->activityRequestStrbufs[0],
            sUnionRoomPlayerList.playerLevel,
            STR_CONV_MODE_LEFT_ALIGN,
            3);
        StringCopy(
            uroom->activityRequestStrbufs[1],
            gSpeciesNames[sUnionRoomPlayerList.playerSpecies]);

        for (i = 0; i < RFU_CHILD_MAX; i++)
        {
            if (sRfuManagerStatus.partner[i].serialNo == RFU_SERIAL_GAME)
            {
                ConvertIntToDecimalStringN(
                    uroom->activityRequestStrbufs[2],
                    activityData[2],
                    STR_CONV_MODE_LEFT_ALIGN,
                    3);
                StringCopy(
                    uroom->activityRequestStrbufs[3],
                    gSpeciesNames[activityData[1]]);
                species = activityData[1];
                break;
            }
        }

        if (species == SPECIES_EGG_JP)
        {
            StringCopy(dst, sText_OfferToTradeEgg);
        }
        else
        {
            for (i = 0; i < RFU_CHILD_MAX; i++)
                DynamicPlaceholderTextUtil_SetPlaceholderPtr(
                    i, uroom->activityRequestStrbufs[i]);
            DynamicPlaceholderTextUtil_ExpandPlaceholders(
                dst, sText_OfferToTradeMon);
        }
        result = 1;
        break;
    case ACTIVITY_CARD_UR:
        StringExpandPlaceholders(dst, sText_ShowTrainerCard);
        result = 1;
        break;
    case ACTIVITY_NONE_UR:
        StringExpandPlaceholders(dst, sText_ChatDropped);
        result = 2;
        break;
    }

    return result;
}

bool32 PollPartnerYesNoResponse(struct WirelessLinkURoomMessageCompat *data)
{
    if (sLinkWork23[1] != 0)
    {
        if (sLinkWork23[1] == ACTIVITY_ACCEPT_UR)
        {
            data->partnerYesNoResponse = ACTIVITY_ACCEPT_UR;
            return TRUE;
        }
        else if (sLinkWork23[1] == ACTIVITY_DECLINE_UR)
        {
            data->partnerYesNoResponse = ACTIVITY_DECLINE_UR;
            return TRUE;
        }
    }
    return FALSE;
}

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

#endif /* UNION_ROOM_RFU_LISTENERS */
