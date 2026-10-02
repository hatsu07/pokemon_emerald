#if defined(UNION_ROOM_COMMON_RUNTIME)
/*
 * Common Union Room entry/message helpers.
 *
 * This split-build section remains in the canonical union_room.c owner.
 * The self-assignment in UnionRoomSpecial is required for the original
 * agbcc register allocation and has been proven byte/relocation exact.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

struct WirelessLinkURoomCommonRuntime
{
    u8 filler00[0x10];
    u16 unknown;
    u16 unreadPlayerId;
    u8 state;
    u8 stateAfterPrint;
    u8 textState;
    u8 filler17[0x224 - 0x17];
};

typedef char AssertWirelessLinkURoomCommonRuntimeSize[
    sizeof(struct WirelessLinkURoomCommonRuntime) == 0x224 ? 1 : -1];

extern struct WirelessLinkURoomCommonRuntime *sUnionRoomActivityState;
extern struct WirelessLinkURoomCommonRuntime *sUnionRoomWork3;
extern u16 gSpecialVar_Result;
extern u8 gStringVar4[];

extern void ResetHostRfuGameData(void);
extern u8 CreateTask(void (*func)(u8), u8 priority);
extern void *AllocZeroed(u32 size);
extern void ListMenuLoadStdPalAt(u16 palOffset, u8 palId);
extern void StringExpandPlaceholders(u8 *dest, const u8 *src);
extern void Task_RunUnionRoom(u8 taskId);

void UnionRoomSpecial(void)
{
    struct WirelessLinkURoomCommonRuntime *uroom;

    ResetHostRfuGameData();
    CreateTask(Task_RunUnionRoom, 10);

    sUnionRoomActivityState = sUnionRoomActivityState;

    uroom = AllocZeroed(sizeof(*uroom));
    sUnionRoomActivityState = uroom;
    sUnionRoomWork3 = uroom;

    uroom->state = 0;
    uroom->textState = 0;
    uroom->unknown = 0;
    uroom->unreadPlayerId = 0;

    gSpecialVar_Result = 0;
    ListMenuLoadStdPalAt(0xD0, 1);
}

u16 ReadAsU16(const u8 *ptr)
{
    return (ptr[1] << 8) | ptr[0];
}

void ScheduleFieldMessageWithFollowupState(u32 nextState, const u8 *src)
{
    struct WirelessLinkURoomCommonRuntime *uroom = sUnionRoomActivityState;

    uroom->state = 8;
    uroom->stateAfterPrint = nextState;
    if (src != gStringVar4)
        StringExpandPlaceholders(gStringVar4, src);
}

void ScheduleFieldMessageAndExit(const u8 *src)
{
    struct WirelessLinkURoomCommonRuntime *uroom = sUnionRoomActivityState;

    uroom->state = 26;
    if (src != gStringVar4)
        StringExpandPlaceholders(gStringVar4, src);
}

#else /* UNION_ROOM_COMMON_RUNTIME */
#if defined(UNION_ROOM_MYSTERY_GIFT)
/*
 * Wireless Mystery Gift flow.  The declarations below mirror the existing
 * Japanese Union Room split-owner ABI used by the matching build.
 */
#include "pokemon/pokemon_api_compat.h"

typedef u32 bool32;
typedef void (*TaskFuncCompat)(u8);
#define UNUSED __attribute__((unused))

#define FALSE 0
#define TRUE 1

#define RFU_CHILD_MAX 4
#define MAX_RFU_PLAYER_LIST_SIZE 16

#define UNION_ROOM_SPAWN_NONE 0
#define UNION_ROOM_SPAWN_IN   1
#define UNION_ROOM_SPAWN_OUT  2

#define ACTIVITY_NONE               0
#define ACTIVITY_BATTLE_SINGLE      1
#define ACTIVITY_BATTLE_DOUBLE      2
#define ACTIVITY_BATTLE_MULTI       3
#define ACTIVITY_TRADE              4
#define ACTIVITY_CHAT               5
#define ACTIVITY_WONDER_CARD        6
#define ACTIVITY_WONDER_NEWS        7
#define ACTIVITY_CARD               8
#define ACTIVITY_POKEMON_JUMP       9
#define ACTIVITY_BERRY_CRUSH       10
#define ACTIVITY_BERRY_PICK        11
#define ACTIVITY_SPIN_TRADE        13
#define ACTIVITY_BATTLE_TOWER_OPEN 14
#define ACTIVITY_RECORD_CORNER     15
#define ACTIVITY_BERRY_BLENDER     16
#define ACTIVITY_CONTEST_COOL      23
#define ACTIVITY_CONTEST_BEAUTY    24
#define ACTIVITY_CONTEST_CUTE      25
#define ACTIVITY_CONTEST_SMART     26
#define ACTIVITY_CONTEST_TOUGH     27
#define ACTIVITY_BATTLE_TOWER      28

#define LINK_GROUP_BATTLE_TOWER 20
#define FRONTIER_LVL_OPEN 1

#define RFU_STATUS_OK                  0
#define RFU_STATUS_FATAL_ERROR         1
#define RFU_STATUS_CONNECTION_ERROR    2
#define RFU_STATUS_JOIN_GROUP_OK       5
#define RFU_STATUS_JOIN_GROUP_NO       6
#define RFU_STATUS_WAIT_ACK_JOIN_GROUP 7
#define RFU_STATUS_LEAVE_GROUP         9
#define RFU_STATUS_ACK_JOIN_GROUP     12

#define LINKUP_ONGOING            0
#define LINKUP_FAILED             5
#define LINKUP_CONNECTION_ERROR   6
#define LINKUP_RETRY_ROLE_ASSIGN  8

#define UR_TRADE_READY             0
#define UR_TRADE_PLAYER_NOT_READY  1
#define UR_TRADE_PARTNER_NOT_READY 2

#define VERSION_EMERALD 3
#define CHAMPION_SAVEWARP 0x80

#define MENU_B_PRESSED (-1)
#define LIST_NOTHING_CHOSEN (-1)

#define A_BUTTON 0x1
#define B_BUTTON 0x2

#define FONT_SMALL 1
#define COPYWIN_GFX 2

#define UR_COLOR_DEFAULT 0
#define UR_COLOR_RED     1
#define UR_COLOR_GREEN   2
#define UR_COLOR_WHITE   3
#define UR_COLOR_CANCEL  4

#define SE_PC_LOGIN   2
#define SE_WALL_HIT   7
#define SE_POKENAV_ON 110

#define PIXEL_FILL(n) ((n) | ((n) << 4))

enum
{
    LG_STATE_INIT,
    LG_STATE_CHOOSE_LEADER_MSG,
    LG_STATE_INIT_WINDOWS,
    LG_STATE_CHOOSE_LEADER_HANDLE_INPUT,
    LG_STATE_ASK_JOIN_GROUP = 5,
    LG_STATE_MAIN,
    LG_STATE_ASK_LEAVE_GROUP,
    LG_STATE_ASK_LEAVE_GROUP_HANDLE_INPUT,
    LG_STATE_WAIT_LEAVE_GROUP,
    LG_STATE_CANCEL_CHOOSE_LEADER,
    LG_STATE_CANCELED,
    LG_STATE_RFU_ERROR,
    LG_STATE_RFU_ERROR_SHUTDOWN,
    LG_STATE_DISCONNECTED,
    LG_STATE_RETRY_CONNECTION,
    LG_STATE_TRADE_NOT_READY = 18,
    LG_STATE_TRADE_NOT_READY_RETRY,
    LG_STATE_READY_START_ACTIVITY,
    LG_STATE_START_ACTIVITY,
    LG_STATE_SHUTDOWN = 23,
};

struct RfuGameCompatibilityDataCompat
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
    u8 playerTrainerId[2];
};

struct __attribute__((packed, aligned(2))) RfuGameDataCompat
{
    struct RfuGameCompatibilityDataCompat compatibility;
    u8 partnerInfo[RFU_CHILD_MAX];
    u16 tradeSpecies:10;
    u16 tradeType:6;
    u8 activity:7;
    u8 startedActivity:1;
    u8 playerGender:1;
    u8 tradeLevel:7;
    u8 filler;
};

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 name[8] __attribute__((aligned(4)));
};

struct RfuPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    u16 timeoutCounter;
    u8 groupScheduledAnim:2;
    bool8 useRedText:1;
    u8 newPlayerCountdown;
    u8 unused;
};

struct RfuPlayerListCompat
{
    struct RfuPlayerCompat players[MAX_RFU_PLAYER_LIST_SIZE];
};

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    bool8 active:1;
};

struct RfuIncomingPlayerListCompat
{
    struct RfuIncomingPlayerCompat players[RFU_CHILD_MAX];
};

struct WirelessLinkGroupCompat
{
    struct RfuPlayerListCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingPlayerList;
    u8 state;
    u8 textState;
    u8 delayTimerAfterOk;
    u8 listWindowId;
    u8 bButtonCancelWindowId;
    u8 playerNameAndIdWindowId;
    u8 listTaskId;
    u8 leaderId;
    u8 unused;
    u8 listenTaskId;
    bool8 isWonderNews;
    bool8 showListMenu;
    u8 refreshTimer;
    u8 delayBeforePrint;
};

struct TaskDataStrideCompat
{
    s16 data[16];
    u8 nextTaskHeader[8];
};

struct TaskCompat
{
    TaskFuncCompat func;
    bool8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct SaveBlock2JoinCompat
{
    u8 filler0[9];
    u8 specialSaveWarpFlags;
    u8 filler1[0xCA9 - 0xA];
    u8 lvlMode:2;
    u8 lvlModePadding:6;
};

struct MainCompat
{
    u8 filler[0x2E];
    u16 newKeys;
};

struct ListMenuTemplateCompat
{
    u32 words[4];
    u8 windowId;
    u8 tail[7];
};

typedef char AssertCompatibilitySize[sizeof(struct RfuGameCompatibilityDataCompat) == 4 ? 1 : -1];
typedef char AssertGameDataSize[sizeof(struct RfuGameDataCompat) == 14 ? 1 : -1];
typedef char AssertPlayerDataSize[sizeof(struct RfuPlayerDataCompat) == 24 ? 1 : -1];
typedef char AssertPlayerSize[sizeof(struct RfuPlayerCompat) == 32 ? 1 : -1];
typedef char AssertIncomingSize[sizeof(struct RfuIncomingPlayerCompat) == 28 ? 1 : -1];
typedef char AssertPlayerListSize[sizeof(struct RfuPlayerListCompat) == 512 ? 1 : -1];
typedef char AssertIncomingListSize[sizeof(struct RfuIncomingPlayerListCompat) == 112 ? 1 : -1];
typedef char AssertGroupSize[sizeof(struct WirelessLinkGroupCompat) == 24 ? 1 : -1];
typedef char AssertTaskDataStrideSize[sizeof(struct TaskDataStrideCompat) == 40 ? 1 : -1];
typedef char AssertTaskSize[sizeof(struct TaskCompat) == 40 ? 1 : -1];
typedef char AssertListMenuTemplateSize[sizeof(struct ListMenuTemplateCompat) == 24 ? 1 : -1];

extern struct WirelessLinkGroupCompat *sUnionRoomActivityState;
extern struct WirelessLinkGroupCompat *sUnionRoomWork2;
extern struct TaskDataStrideCompat sTaskWork1[];
extern struct TaskCompat gTasks[];

extern u8 sUnionRoomMainState;
extern u8 sLinkWork37;
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_Result;
extern struct SaveBlock2JoinCompat *gSaveBlock2Ptr;
extern struct MainCompat gMain;
extern struct ListMenuTemplateCompat sSaveAndFrontendWork24;

extern u8 gStringVar1[];
extern u8 gStringVar4[];

extern const u8 sLinkGroupToURoomActivity[];
extern const u8 *const sChooseTrainerTexts[];
extern const u8 *const sCantTransmitToTrainerTexts[];
extern const u8 *const sLinkGroupActivityNameTexts[];
extern const u8 *const sPlayerDisconnectedTexts[];
extern const u8 *const sAcceptedActivityIds[];

extern const u8 sWindowTemplate_BButtonCancel[];
extern const u8 sWindowTemplate_GroupList[];
extern const u8 sWindowTemplate_PlayerNameAndId[];
extern const struct ListMenuTemplateCompat sListMenuTemplate_UnionRoomGroups;

extern const u8 sText_ChooseJoinCancel[];
extern const u8 sText_AwaitingOtherMembers[];
extern const u8 sText_QuitBeingMember[];

extern u8 CreateTask(TaskFuncCompat func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);

extern void SetHostRfuGameData(u8 activity, u32 partnerInfo, bool32 startedActivity);
extern void SetWirelessCommType1(void);
extern void OpenLink(void);
extern void InitializeRfuLinkManager_JoinGroup(void);
extern void RfuSetIgnoreError(bool8 ignore);
extern void LinkRfu_Shutdown(void);
extern void RfuSetStatus(u8 status, u16 param);
extern u8 RfuGetStatus(void);
extern void SendLeaveGroupNotice(void);

extern void ClearIncomingPlayerList(struct RfuIncomingPlayerListCompat *list, u8 count);
extern void ClearRfuPlayerList(struct RfuPlayerCompat *players, u8 count);
extern u8 CreateTask_ListenForCompatiblePartners(struct RfuIncomingPlayerListCompat *list, u32 serialNo);
extern u32 GetNewIncomingPlayerId(struct RfuPlayerCompat *player, struct RfuIncomingPlayerCompat *incoming);
extern u8 TryAddIncomingPlayerToList(struct RfuPlayerCompat *players, struct RfuIncomingPlayerCompat *incoming, u8 count);
extern bool32 ArePlayerDataDifferent(struct RfuPlayerDataCompat *a, struct RfuPlayerDataCompat *b);

extern u8 AddWindow(const void *template);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PrintUnionRoomText(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 color);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void ClearStdWindowAndFrame(u8 windowId, bool8 copyToVram);
extern void DrawStdWindowFrame(u8 windowId, bool8 copyToVram);
extern void ClearWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);
extern u8 ListMenuInit(struct ListMenuTemplateCompat *template, u16 scrollOffset, u16 selectedRow);
extern s32 ListMenu_ProcessInput(u8 listTaskId);
extern void DestroyListMenuTask(u8 listTaskId, u16 *scrollOffset, u16 *selectedRow);
extern void RedrawListMenu(u8 listTaskId);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void PrintLinkPartnerNameAndLevel(u8 windowId);
extern void PrintGroupMemberOnWindow(u8 windowId, u8 x, u8 y, struct RfuPlayerCompat *player, u8 colorId, u8 id);

extern u8 *StringCopy(u8 *dst, const u8 *src);
extern u8 *StringCopy7(u8 *dst, const u8 *src);
extern u8 *StringExpandPlaceholders(u8 *dst, const u8 *src);
extern u16 ReadAsU16(const u8 *ptr);

extern bool8 PrintOnTextbox(u8 *state, const u8 *text);
extern s8 UnionRoomHandleYesNo(u8 *state, bool32 noDraw);
extern void GetYouAskedToJoinGroupPleaseWaitMessage(u8 *dst, u8 activity);
extern void GetGroupLeaderSentAnOKMessage(u8 *dst, u8 activity);
extern void JoinGroup_EnableScriptContexts(void);
extern void CreateTask_RunScriptAndFadeToActivity(void);

extern void LoadWirelessStatusIndicatorSpriteGfx(void);
extern void CreateWirelessStatusIndicatorSprite(u8 x, u8 y);
extern void DestroyWirelessStatusIndicatorSprite(void);
extern void PlaySE(u16 songNum);

extern void UpdateGameData_SetActivity(u8 activity, u32 partnerInfo, bool32 startedActivity);
extern void CreateTask_RfuReconnectWithParent(const u8 *name, u16 trainerId);

#define JOY_NEW(button) (gMain.newKeys & (button))

void Task_TryJoinLinkGroup(u8 taskId);
u32 IsTryingToTradeAcrossVersionTooSoon(struct WirelessLinkGroupCompat *data, s32 id);
void AskToJoinRfuGroup(struct WirelessLinkGroupCompat *data, s32 id);
void Task_ListenToWireless(u8 taskId);
u8 GetNewLeaderCandidate(void);



/* Mystery Gift-specific compatibility declarations for this split build. */
#define MAX_RFU_PLAYERS 5
#define LINK_GROUP_WONDER_CARD 7

struct WirelessLinkLeaderCompat
{
    struct RfuPlayerListCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingPlayerList;
    struct RfuPlayerListCompat *playerListBackup;
    u8 state;
    u8 textState;
    u8 delayTimerAfterOk;
    u8 listWindowId;
    u8 bButtonCancelWindowId;
    u8 nPlayerModeWindowId;
    u8 listTaskId;
    u8 playerCount;
    u16 yesNoWindowId;
    u8 unused;
    u8 listenTaskId;
    u8 activity;
    u8 joinRequestAnswer;
    u16 memberConfirmTimeout;
};

struct WindowTemplateCompat
{
    u8 bg;
    u8 tilemapLeft;
    u8 tilemapTop;
    u8 width;
    u8 height;
    u8 paletteNum;
    u16 baseBlock;
};

typedef char UnionRoomMysteryGiftAssertLeaderSize[
    sizeof(struct WirelessLinkLeaderCompat) == 28 ? 1 : -1];
typedef char UnionRoomMysteryGiftAssertWindowTemplateSize[
    sizeof(struct WindowTemplateCompat) == 8 ? 1 : -1];

extern const u8 sWindowTemplate_PlayerList[];
extern const struct ListMenuTemplateCompat sListMenuTemplate_PossibleGroupMembers;

extern const u8 sText_LinkWithFriendDropped[];
extern const u8 gText_UnionRoomRestartProcedureMessage[];
extern const u8 sText_AnOKWasSentToPlayer[];
extern const u8 sText_ChooseTrainer[];
extern const u8 sText_AwaitingPlayersResponse[];
extern const u8 sText_PlayerSentBackOK[];
extern const u8 sText_SearchingForWirelessSystemWait[];
extern const u8 sText_AwaitingResponseFromWirelessSystem[];
extern const u8 sText_WirelessLinkEstablished[];
extern const u8 sText_WirelessLinkDropped[];
extern const u8 sText_WirelessSearchCanceled[];
extern const u8 *const sNoWonderSharedTexts[];
extern const u8 *const sLinkDroppedTexts[];

extern u8 sLinkWork37;
extern struct WirelessLinkGroupCompat *sUnionRoomWork2;
extern u8 sUnionRoomMainState;
extern u8 sUnionRoomMainStatePadding;

extern void SetHostRfuWonderFlags(bool8 hasCard, bool8 hasNews);
extern void InitializeRfuLinkManager_LinkLeader(u32 groupMax);
extern bool8 Leader_SetStateIfMemberListChanged(
    struct WirelessLinkLeaderCompat *data, u32 joinedState, u32 droppedState);
extern u8 LeaderPrunePlayerList(struct RfuPlayerListCompat *list);
extern u8 CreateTask_ListenForWonderDistributor(
    struct RfuIncomingPlayerListCompat *list, u32 linkGroup);
extern bool32 HasWonderCardOrNewsByLinkGroup(
    struct RfuGameDataCompat *data, s16 linkGroup);
extern u16 GetMysteryGiftBaseBlock(void);
extern void AddTextPrinterToWindow1(const u8 *text);
extern void MG_DrawTextBorder(u8 windowId);
extern bool32 MG_PrintTextOnWindow1AndWaitButton(u8 *textState, const u8 *text);
extern s8 mevent_message_print_and_prompt_yes_no(
    u8 *textState, u16 *windowId, bool8 noDraw, const u8 *text);
extern void UpdateGameData_GroupLockedIn(bool8 startedActivity);
extern void CopyHostRfuGameDataAndUsername(
    struct RfuGameDataCompat *data, u8 *name);

/*
 * Declarations required by the Mystery Gift state machines but owned by
 * other existing Union Room / RFU compile sections.
 */
extern void GetAwaitingCommunicationText(u8 *dst, u8 activity);
extern void SendRfuStatusToPartner(u8 status, u16 trainerId, const u8 *name);
extern u32 WaitSendRfuStatusToPartner(u16 trainerId, const u8 *name);
extern void LinkRfu_StopManagerAndFinalizeSlots(void);
extern void RequestDisconnectSlotByTrainerNameAndId(const u8 *name, u16 id);
extern bool8 LmanAcceptSlotFlagIsNotZero(void);
extern bool32 WaitRfuState(bool32 force);
extern void SetLinkStandbyCallback(void);
extern bool8 IsLinkTaskFinished(void);

#define WirelessLink_Leader WirelessLinkLeaderCompat
#define WirelessLink_Group WirelessLinkGroupCompat
#define RfuPlayer RfuPlayerCompat
#define RfuIncomingPlayer RfuIncomingPlayerCompat
#define WindowTemplate WindowTemplateCompat
#define gMultiuseListMenuTemplate sSaveAndFrontendWork24

static void Task_SendMysteryGift(u8 taskId);
static void Task_CardOrNewsWithFriend(u8 taskId);
static void Task_CardOrNewsOverWireless(u8 taskId);

#define SE_BOO 0x16

void MEvent_CreateTask_Leader(u32 activity)
{
    u8 taskId;
    struct WirelessLink_Leader *data;

    taskId = CreateTask(Task_SendMysteryGift, 0);
    sUnionRoomActivityState = (void *)(data = (void *)(sTaskWork1[taskId].data));

    data->state = 0;
    data->textState = 0;
    data->activity = activity;
    gSpecialVar_Result = LINKUP_ONGOING;
}

static void Task_SendMysteryGift(u8 taskId)
{
    struct WirelessLink_Leader *data = (void *)sUnionRoomActivityState;
    struct WindowTemplate winTemplate;
    s32 val;

    switch (data->state)
    {
    case 0:
        sUnionRoomMainState = data->activity;
        sUnionRoomMainStatePadding = 2;
        SetHostRfuGameData(data->activity, 0, FALSE);
        SetHostRfuWonderFlags(FALSE, FALSE);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_LinkLeader(2);
        data->state = 1;
        break;
    case 1:
        data->incomingPlayerList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayer));
        data->playerList = AllocZeroed(MAX_RFU_PLAYERS * sizeof(struct RfuPlayer));
        data->playerListBackup = AllocZeroed(MAX_RFU_PLAYERS * sizeof(struct RfuPlayer));
        ClearIncomingPlayerList(data->incomingPlayerList, RFU_CHILD_MAX);
        ClearRfuPlayerList(data->playerList->players, MAX_RFU_PLAYERS);
        CopyHostRfuGameDataAndUsername(&data->playerList->players[0].rfu.data, data->playerList->players[0].rfu.name);
        data->playerList->players[0].timeoutCounter = 0;
        data->playerList->players[0].groupScheduledAnim = UNION_ROOM_SPAWN_IN;
        data->playerList->players[0].useRedText = FALSE;
        data->playerList->players[0].newPlayerCountdown = 0;
        data->listenTaskId = CreateTask_ListenForCompatiblePartners(data->incomingPlayerList, 0xFF);

        winTemplate = *(const struct WindowTemplate *)sWindowTemplate_PlayerList;
        winTemplate.baseBlock = GetMysteryGiftBaseBlock();
        winTemplate.paletteNum = 12;
        data->listWindowId = AddWindow(&winTemplate);
        MG_DrawTextBorder(data->listWindowId);
        sSaveAndFrontendWork24 = sListMenuTemplate_PossibleGroupMembers;
        sSaveAndFrontendWork24.windowId = data->listWindowId;
        data->listTaskId = ListMenuInit(&sSaveAndFrontendWork24, 0, 0);

        CopyBgTilemapBufferToVram(0);
        data->playerCount = 1;
        data->state = 2;
        break;
    case 2:
        StringCopy(gStringVar1, sLinkGroupActivityNameTexts[sUnionRoomMainState]);
        GetAwaitingCommunicationText(gStringVar4, sUnionRoomMainState);
        data->state = 3;
        break;
    case 3:
        AddTextPrinterToWindow1(gStringVar4);
        data->state = 4;
        break;
    case 4:
        Leader_SetStateIfMemberListChanged(data, 5, 6);
        if (JOY_NEW(B_BUTTON))
        {
            data->state = 13;
            DestroyWirelessStatusIndicatorSprite();
        }
        break;
    case 6:
        if (MG_PrintTextOnWindow1AndWaitButton(&data->textState, sText_LinkWithFriendDropped))
        {
            data->playerCount = LeaderPrunePlayerList(data->playerList);
            RedrawListMenu(data->listTaskId);
            data->state = 2;
        }
        break;
    case 5:
        data->state = 7;
        break;
    case 7:
        switch (mevent_message_print_and_prompt_yes_no(&data->textState, &data->yesNoWindowId, FALSE, gStringVar4))
        {
        case 0:
            LoadWirelessStatusIndicatorSpriteGfx();
            CreateWirelessStatusIndicatorSprite(0, 0);
            data->playerList->players[data->playerCount].newPlayerCountdown = 0;
            RedrawListMenu(data->listTaskId);
            data->joinRequestAnswer = RFU_STATUS_JOIN_GROUP_OK;
            SendRfuStatusToPartner(data->joinRequestAnswer,
                                   ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId),
                                   data->playerList->players[data->playerCount].rfu.name);
            data->state = 8;
            break;
        case 1:
        case MENU_B_PRESSED:
            data->joinRequestAnswer = RFU_STATUS_JOIN_GROUP_NO;
            SendRfuStatusToPartner(data->joinRequestAnswer,
                                   ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId),
                                   data->playerList->players[data->playerCount].rfu.name);
            data->state = 8;
            break;
        }
        break;
    case 8:
        val = WaitSendRfuStatusToPartner(
            ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId),
            data->playerList->players[data->playerCount].rfu.name);
        if (val == 1)
        {
            if (data->joinRequestAnswer == RFU_STATUS_JOIN_GROUP_OK)
            {
                data->playerList->players[data->playerCount].newPlayerCountdown = 0;
                RedrawListMenu(data->listTaskId);
                data->playerCount++;
                StringCopy7(gStringVar1, data->playerList->players[data->playerCount - 1].rfu.name);
                StringExpandPlaceholders(gStringVar4, sText_AnOKWasSentToPlayer);
                data->state = 9;
                LinkRfu_StopManagerAndFinalizeSlots();
            }
            else
            {
                RequestDisconnectSlotByTrainerNameAndId(
                    data->playerList->players[data->playerCount].rfu.name,
                    ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId));
                data->playerList->players[data->playerCount].groupScheduledAnim = UNION_ROOM_SPAWN_NONE;
                LeaderPrunePlayerList(data->playerList);
                RedrawListMenu(data->listTaskId);
                data->state = 2;
            }
            data->joinRequestAnswer = 0;
        }
        else if (val == 2)
        {
            RfuSetStatus(RFU_STATUS_OK, 0);
            data->state = 2;
        }
        break;
    case 9:
        AddTextPrinterToWindow1(gStringVar4);
        data->state = 10;
        break;
    case 10:
        if (++data->delayTimerAfterOk > 120)
            data->state = 11;
        break;
    case 11:
        if (!Leader_SetStateIfMemberListChanged(data, 5, 6))
            data->state = 12;
        break;
    case 12:
        if (LmanAcceptSlotFlagIsNotZero())
        {
            WaitRfuState(FALSE);
            data->state = 15;
        }
        else
        {
            data->state = 6;
        }
        break;
    case 13:
        DestroyWirelessStatusIndicatorSprite();
        LinkRfu_Shutdown();
        DestroyListMenuTask(data->listTaskId, 0, 0);
        CopyBgTilemapBufferToVram(0);
        RemoveWindow(data->listWindowId);
        DestroyTask(data->listenTaskId);
        Free(data->playerListBackup);
        Free(data->playerList);
        Free(data->incomingPlayerList);
        data->state++;
        break;
    case 14:
        if (MG_PrintTextOnWindow1AndWaitButton(&data->textState, gText_UnionRoomRestartProcedureMessage))
        {
            DestroyTask(taskId);
            gSpecialVar_Result = LINKUP_FAILED;
        }
        break;
    case 15:
        if (RfuGetStatus() == RFU_STATUS_FATAL_ERROR || RfuGetStatus() == RFU_STATUS_CONNECTION_ERROR)
        {
            data->state = 13;
        }
        else if (sLinkWork37)
        {
            UpdateGameData_GroupLockedIn(TRUE);
            data->state++;
        }
        break;
    case 16:
        DestroyListMenuTask(data->listTaskId, 0, 0);
        CopyBgTilemapBufferToVram(0);
        RemoveWindow(data->listWindowId);
        DestroyTask(data->listenTaskId);
        Free(data->playerListBackup);
        Free(data->playerList);
        Free(data->incomingPlayerList);
        SetLinkStandbyCallback();
        data->state++;
        break;
    case 17:
        if (IsLinkTaskFinished())
            DestroyTask(taskId);
        break;
    }
}

void MEvent_CreateTask_CardOrNewsWithFriend(u32 activity)
{
    u8 taskId;
    struct WirelessLink_Group *data;

    taskId = CreateTask(Task_CardOrNewsWithFriend, 0);
    sUnionRoomActivityState = data = (void *)(sTaskWork1[taskId].data);
    sUnionRoomWork2 = data;

    data->state = 0;
    data->textState = 0;
    data->isWonderNews = activity - ACTIVITY_WONDER_CARD;
    gSpecialVar_Result = LINKUP_ONGOING;
}

static void Task_CardOrNewsWithFriend(u8 taskId)
{
    s32 id;
    struct WindowTemplate listWinTemplate, playerNameWinTemplate;
    struct WirelessLink_Group *data = sUnionRoomActivityState;

    switch (data->state)
    {
    case 0:
        SetHostRfuGameData(data->isWonderNews + ACTIVITY_WONDER_CARD, 0, FALSE);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_JoinGroup();
        data->incomingPlayerList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayer));
        data->playerList = AllocZeroed(MAX_RFU_PLAYER_LIST_SIZE * sizeof(struct RfuPlayer));
        data->state = 1;
        break;
    case 1:
        AddTextPrinterToWindow1(sText_ChooseTrainer);
        data->state = 2;
        break;
    case 2:
        ClearIncomingPlayerList(data->incomingPlayerList, RFU_CHILD_MAX);
        ClearRfuPlayerList(data->playerList->players, MAX_RFU_PLAYER_LIST_SIZE);
        data->listenTaskId = CreateTask_ListenForCompatiblePartners(
            data->incomingPlayerList, data->isWonderNews + LINK_GROUP_WONDER_CARD);

        listWinTemplate = *(const struct WindowTemplate *)sWindowTemplate_GroupList;
        listWinTemplate.baseBlock = GetMysteryGiftBaseBlock();
        listWinTemplate.paletteNum = 12;
        data->listWindowId = AddWindow(&listWinTemplate);

        playerNameWinTemplate = *(const struct WindowTemplate *)sWindowTemplate_PlayerNameAndId;
        playerNameWinTemplate.paletteNum = 12;
        data->playerNameAndIdWindowId = AddWindow(&playerNameWinTemplate);

        MG_DrawTextBorder(data->listWindowId);
        sSaveAndFrontendWork24 = sListMenuTemplate_UnionRoomGroups;
        sSaveAndFrontendWork24.windowId = data->listWindowId;
        data->listTaskId = ListMenuInit(&sSaveAndFrontendWork24, 0, 0);

        MG_DrawTextBorder(data->playerNameAndIdWindowId);
        FillWindowPixelBuffer(data->playerNameAndIdWindowId, PIXEL_FILL(1));
        PutWindowTilemap(data->playerNameAndIdWindowId);
        PrintLinkPartnerNameAndLevel(data->playerNameAndIdWindowId);
        CopyWindowToVram(data->playerNameAndIdWindowId, COPYWIN_GFX);

        CopyBgTilemapBufferToVram(0);
        data->leaderId = 0;
        data->state = 3;
        break;
    case 3:
        id = GetNewLeaderCandidate();
        switch (id)
        {
        case 1:
            PlaySE(SE_PC_LOGIN);
        default:
            RedrawListMenu(data->listTaskId);
            break;
        case 0:
            id = ListMenu_ProcessInput(data->listTaskId);
            if (JOY_NEW(A_BUTTON) && id != LIST_NOTHING_CHOSEN)
            {
                u32 UNUSED activity2 = data->playerList->players[id].rfu.data.activity;

                if (data->playerList->players[id].groupScheduledAnim == UNION_ROOM_SPAWN_IN
                 && !data->playerList->players[id].rfu.data.startedActivity)
                {
                    data->leaderId = id;
                    LoadWirelessStatusIndicatorSpriteGfx();
                    CreateWirelessStatusIndicatorSprite(0, 0);
                    RedrawListMenu(data->listTaskId);
                    StringCopy(gStringVar1, data->playerList->players[data->leaderId].rfu.name);
                    CreateTask_RfuReconnectWithParent(
                        data->playerList->players[data->leaderId].rfu.name,
                        ReadAsU16(data->playerList->players[data->leaderId].rfu.data.compatibility.playerTrainerId));
                    PlaySE(SE_POKENAV_ON);
                    data->state = 4;
                }
                else
                {
                    PlaySE(SE_WALL_HIT);
                }
            }
            else if (JOY_NEW(B_BUTTON))
            {
                data->state = 6;
            }
            break;
        }
        break;
    case 4:
        AddTextPrinterToWindow1(sText_AwaitingPlayersResponse);
        StringCopy(gStringVar1, data->playerList->players[data->leaderId].rfu.name);
        data->state = 5;
        break;
    case 5:
        if (sLinkWork37)
        {
            sUnionRoomMainState = data->playerList->players[data->leaderId].rfu.data.activity;
            data->state = 10;
        }

        switch (RfuGetStatus())
        {
        case RFU_STATUS_FATAL_ERROR:
        case RFU_STATUS_CONNECTION_ERROR:
        case RFU_STATUS_JOIN_GROUP_NO:
            data->state = 8;
            break;
        case RFU_STATUS_JOIN_GROUP_OK:
            AddTextPrinterToWindow1(sText_PlayerSentBackOK);
            RfuSetStatus(RFU_STATUS_OK, 0);
            break;
        }
        break;
    case 6:
    case 8:
    case 10:
        DestroyListMenuTask(data->listTaskId, 0, 0);
        CopyBgTilemapBufferToVram(0);
        RemoveWindow(data->playerNameAndIdWindowId);
        RemoveWindow(data->listWindowId);
        DestroyTask(data->listenTaskId);
        Free(data->playerList);
        Free(data->incomingPlayerList);
        data->state++;
        break;
    case 9:
        if (MG_PrintTextOnWindow1AndWaitButton(&data->textState, sLinkDroppedTexts[RfuGetStatus()]))
        {
            DestroyWirelessStatusIndicatorSprite();
            DestroyTask(taskId);
            LinkRfu_Shutdown();
            gSpecialVar_Result = LINKUP_FAILED;
        }
        break;
    case 7:
        DestroyWirelessStatusIndicatorSprite();
        AddTextPrinterToWindow1(gText_UnionRoomRestartProcedureMessage);
        DestroyTask(taskId);
        LinkRfu_Shutdown();
        gSpecialVar_Result = LINKUP_FAILED;
        break;
    case 11:
        data->state++;
        SetLinkStandbyCallback();
        break;
    case 12:
        if (IsLinkTaskFinished())
            DestroyTask(taskId);
        break;
    }
}

void MEvent_CreateTask_CardOrNewsOverWireless(u32 activity)
{
    u8 taskId;
    struct WirelessLink_Group *data;

    taskId = CreateTask(Task_CardOrNewsOverWireless, 0);
    sUnionRoomActivityState = data = (void *)(sTaskWork1[taskId].data);
    sUnionRoomWork2 = data;

    data->state = 0;
    data->textState = 0;
    data->isWonderNews = activity - ACTIVITY_WONDER_CARD;
    gSpecialVar_Result = LINKUP_ONGOING;
}

static void Task_CardOrNewsOverWireless(u8 taskId)
{
    s32 id;
    struct WindowTemplate winTemplate;
    struct WirelessLink_Group *data = sUnionRoomActivityState;

    switch (data->state)
    {
    case 0:
        SetHostRfuGameData(ACTIVITY_NONE, 0, FALSE);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_JoinGroup();
        data->incomingPlayerList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayer));
        data->playerList = AllocZeroed(MAX_RFU_PLAYER_LIST_SIZE * sizeof(struct RfuPlayer));
        data->state = 1;
        break;
    case 1:
        AddTextPrinterToWindow1(sText_SearchingForWirelessSystemWait);
        data->state = 2;
        break;
    case 2:
        ClearIncomingPlayerList(data->incomingPlayerList, RFU_CHILD_MAX);
        ClearRfuPlayerList(data->playerList->players, MAX_RFU_PLAYER_LIST_SIZE);
        data->listenTaskId = CreateTask_ListenForWonderDistributor(
            data->incomingPlayerList, data->isWonderNews + LINK_GROUP_WONDER_CARD);

        if (data->showListMenu)
        {
            winTemplate = *(const struct WindowTemplate *)sWindowTemplate_GroupList;
            winTemplate.baseBlock = GetMysteryGiftBaseBlock();
            data->listWindowId = AddWindow(&winTemplate);

            MG_DrawTextBorder(data->listWindowId);
            sSaveAndFrontendWork24 = sListMenuTemplate_UnionRoomGroups;
            sSaveAndFrontendWork24.windowId = data->listWindowId;
            data->listTaskId = ListMenuInit(&sSaveAndFrontendWork24, 0, 0);
            CopyBgTilemapBufferToVram(0);
        }

        data->leaderId = 0;
        data->state = 3;
        break;
    case 3:
        id = GetNewLeaderCandidate();
        switch (id)
        {
        case 1:
            PlaySE(SE_PC_LOGIN);
        default:
            if (data->showListMenu)
                RedrawListMenu(data->listTaskId);
            break;
        case 0:
            if (data->showListMenu)
                id = ListMenu_ProcessInput(data->listTaskId);
            if (data->refreshTimer > 120)
            {
                if (data->playerList->players[0].groupScheduledAnim == UNION_ROOM_SPAWN_IN
                 && !data->playerList->players[0].rfu.data.startedActivity)
                {
                    if (HasWonderCardOrNewsByLinkGroup(
                            &data->playerList->players[0].rfu.data,
                            data->isWonderNews + LINK_GROUP_WONDER_CARD))
                    {
                        data->leaderId = 0;
                        data->refreshTimer = 0;
                        LoadWirelessStatusIndicatorSpriteGfx();
                        CreateWirelessStatusIndicatorSprite(0, 0);
                        CreateTask_RfuReconnectWithParent(
                            data->playerList->players[0].rfu.name,
                            ReadAsU16(data->playerList->players[0].rfu.data.compatibility.playerTrainerId));
                        PlaySE(SE_POKENAV_ON);
                        data->state = 4;
                    }
                    else
                    {
                        PlaySE(SE_BOO);
                        data->state = 10;
                    }
                }
            }
            else if (JOY_NEW(B_BUTTON))
            {
                data->state = 6;
                data->refreshTimer = 0;
            }
            data->refreshTimer++;
            break;
        }
        break;
    case 4:
        AddTextPrinterToWindow1(sText_AwaitingResponseFromWirelessSystem);
        StringCopy(gStringVar1, data->playerList->players[data->leaderId].rfu.name);
        data->state = 5;
        break;
    case 5:
        if (sLinkWork37)
        {
            sUnionRoomMainState = data->playerList->players[data->leaderId].rfu.data.activity;
            data->state = 12;
        }

        switch (RfuGetStatus())
        {
        case RFU_STATUS_FATAL_ERROR:
        case RFU_STATUS_CONNECTION_ERROR:
        case RFU_STATUS_JOIN_GROUP_NO:
            data->state = 8;
            break;
        case RFU_STATUS_JOIN_GROUP_OK:
            AddTextPrinterToWindow1(sText_WirelessLinkEstablished);
            RfuSetStatus(RFU_STATUS_OK, 0);
            break;
        }
        break;
    case 6:
    case 8:
    case 10:
    case 12:
        if (data->showListMenu)
        {
            DestroyListMenuTask(data->listTaskId, 0, 0);
            CopyBgTilemapBufferToVram(0);
            RemoveWindow(data->listWindowId);
        }
        DestroyTask(data->listenTaskId);
        Free(data->playerList);
        Free(data->incomingPlayerList);
        data->state++;
        break;
    case 9:
        if (MG_PrintTextOnWindow1AndWaitButton(&data->textState, sText_WirelessLinkDropped))
        {
            DestroyWirelessStatusIndicatorSprite();
            DestroyTask(taskId);
            LinkRfu_Shutdown();
            gSpecialVar_Result = LINKUP_FAILED;
        }
        break;
    case 7:
        if (MG_PrintTextOnWindow1AndWaitButton(&data->textState, sText_WirelessSearchCanceled))
        {
            DestroyWirelessStatusIndicatorSprite();
            DestroyTask(taskId);
            LinkRfu_Shutdown();
            gSpecialVar_Result = LINKUP_FAILED;
        }
        break;
    case 11:
        if (MG_PrintTextOnWindow1AndWaitButton(&data->textState, sNoWonderSharedTexts[data->isWonderNews]))
        {
            DestroyWirelessStatusIndicatorSprite();
            DestroyTask(taskId);
            LinkRfu_Shutdown();
            gSpecialVar_Result = LINKUP_FAILED;
        }
        break;
    case 13:
        data->state++;
        SetLinkStandbyCallback();
        break;
    case 14:
        if (IsLinkTaskFinished())
            DestroyTask(taskId);
        break;
    }
}

#else /* UNION_ROOM_MYSTERY_GIFT */
#if defined(UNION_ROOM_ACTIVITY_TRADE)
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char bool8;
typedef u32 bool32;
typedef void (*TaskFuncCompat)(u8);
typedef void (*MainCallbackCompat)(void);

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define PARTY_SIZE 6
#define TRADE_PLAYER 0
#define TRADE_PARTNER 1

#define ACTIVITY_NONE               0
#define ACTIVITY_BATTLE_SINGLE      1
#define ACTIVITY_BATTLE_DOUBLE      2
#define ACTIVITY_BATTLE_MULTI       3
#define ACTIVITY_TRADE              4
#define ACTIVITY_CHAT               5
#define ACTIVITY_CARD               8
#define ACTIVITY_POKEMON_JUMP       9
#define ACTIVITY_BERRY_CRUSH       10
#define ACTIVITY_BERRY_PICK        11
#define ACTIVITY_SPIN_TRADE        13
#define ACTIVITY_BATTLE_TOWER_OPEN 14
#define ACTIVITY_RECORD_CORNER     15
#define ACTIVITY_BERRY_BLENDER     16
#define ACTIVITY_ACCEPT            17
#define ACTIVITY_CONTEST_COOL      23
#define ACTIVITY_CONTEST_BEAUTY    24
#define ACTIVITY_CONTEST_CUTE      25
#define ACTIVITY_CONTEST_SMART     26
#define ACTIVITY_CONTEST_TOUGH     27
#define ACTIVITY_BATTLE_TOWER      28
#define ACTIVITY_29                29
#define IN_UNION_ROOM              0x40

#define LINKTYPE_BATTLE 0x2211
#define LINKUP_SUCCESS 1
#define LINKUP_FAILED_BATTLE_TOWER 11

#define BLOCK_REQ_SIZE_100 2
#define GAME_STAT_NUM_UNION_ROOM_BATTLES 50
#define MON_DATA_SPECIES 11

#define VAR_CABLE_CLUB_STATE 0x4087
#define WARP_ID_NONE (-1)

#define USING_SINGLE_BATTLE 1
#define USING_DOUBLE_BATTLE 2
#define USING_TRADE_CENTER 3
#define USING_RECORD_CORNER 4
#define USING_MULTI_BATTLE 5
#define USING_BERRY_CRUSH 7
#define USING_MINIGAME 8

#define MAP_GROUP_BATTLE_COLOSSEUM_2P 25
#define MAP_NUM_BATTLE_COLOSSEUM_2P 24
#define MAP_GROUP_TRADE_CENTER 25
#define MAP_NUM_TRADE_CENTER 25
#define MAP_GROUP_RECORD_CORNER 25
#define MAP_NUM_RECORD_CORNER 26
#define MAP_GROUP_BATTLE_COLOSSEUM_4P 25
#define MAP_NUM_BATTLE_COLOSSEUM_4P 27

#define FADE_TO_BLACK 1

struct PokemonCompat
{
    u8 raw[100];
};

struct MailCompat
{
    u8 raw[36];
};

struct TrainerCardCompat
{
    u8 filler00[0x60];
    u16 hasAllFrontierSymbols;
    u8 filler62[100 - 0x62];
};

struct UnionRoomTradeCompat
{
    u16 state;
    u16 type;
    u32 playerPersonality;
    u8 offerPlayerId;
    u8 pad09;
    u16 playerSpecies;
    u16 playerLevel;
    u16 species;
    u16 level;
    u16 pad12;
    u32 personality;
};

struct LinkPlayerCompat
{
    u16 version;
    u16 field2;
    u32 trainerId;
    u8 name[8];
    u8 progressFlags;
    u8 neverRead;
    u8 progressFlagsCopy;
    u8 gender;
    u32 linkType;
    u16 id;
    u16 language;
};

struct TaskCompat
{
    TaskFuncCompat func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct TaskDataStrideCompat
{
    s16 data[16];
    u8 nextTaskHeader[8];
};

struct MainActivityCompat
{
    u8 filler00[8];
    MainCallbackCompat savedCallback;
    u8 filler0C[0x438 - 0x0C];
    u8 state;
};

struct PaletteFadeCompat
{
    u8 filler00[7];
    u8 fillerBits:7;
    u8 active:1;
};

struct SaveBlock1ActivityCompat
{
    u8 filler00[4];
    s8 mapGroup;
    s8 mapNum;
    u8 filler06[0x2BE0 - 6];
    struct MailCompat mail[PARTY_SIZE];
};

typedef char AssertPokemonSize[sizeof(struct PokemonCompat) == 100 ? 1 : -1];
typedef char AssertMailSize[sizeof(struct MailCompat) == 36 ? 1 : -1];
typedef char AssertTrainerCardSize[sizeof(struct TrainerCardCompat) == 100 ? 1 : -1];
typedef char AssertUnionRoomTradeSize[sizeof(struct UnionRoomTradeCompat) == 0x18 ? 1 : -1];
typedef char AssertLinkPlayerSize[sizeof(struct LinkPlayerCompat) == 0x1C ? 1 : -1];
typedef char AssertTaskSize[sizeof(struct TaskCompat) == 40 ? 1 : -1];
typedef char AssertTaskDataStrideSize[sizeof(struct TaskDataStrideCompat) == 40 ? 1 : -1];

extern struct UnionRoomTradeCompat sUnionRoomPlayerList;
extern struct TaskCompat gTasks[];
extern struct TaskDataStrideCompat sTaskWork1[];
extern struct PokemonCompat gPlayerParty[];
extern struct PokemonCompat gEnemyParty[];
extern u8 gBlockRecvBuffer[][0x100];
extern u8 gBlockSendBuffer[];
extern struct MailCompat gTradeMail[];
extern u8 gSelectedTradeMonPositions[];
extern struct TrainerCardCompat gTrainerCards[];
extern struct LinkPlayerCompat gLinkPlayers[];
extern struct SaveBlock1ActivityCompat *gSaveBlock1Ptr;
extern struct MainActivityCompat gMain;
extern struct PaletteFadeCompat gPaletteFade;
extern u32 gBattleTypeFlags;
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_Result;
extern u8 sUnionRoomMainState;
extern u8 sLinkWork37;
extern u8 sRuntimeWork18;
extern u8 sRuntimeWork17;
extern u8 gSelectedOrderFromParty[];

extern void *memcpy(void *dst, const void *src, unsigned long size);

extern void CB2_StartCreateTradeMenu(void);
extern u8 CreateTask(TaskFuncCompat func, u8 priority);
extern void DestroyTask(u8 taskId);
extern u8 GetMultiplayerId(void);
extern u32 GetPartyPositionOfRegisteredMon(struct UnionRoomTradeCompat *trade, u8 multiplayerId);
extern bool8 SendBlock(u8 unused, const void *src, u16 size);
extern u8 GetBlockReceivedStatus(void);
extern void IncrementGameStat(u8 statId);
extern void ResetBlockReceivedFlags(void);
extern void SetMainCallback2(MainCallbackCompat callback);
extern void ResetUnionRoomTrade(struct UnionRoomTradeCompat *trade);
extern void CB2_ReturnToField(void);
extern void CB2_LinkTrade(void);

extern void SendBlockRequest(u8 type);
extern u8 GetLinkPlayerCountAsBitFlags(void);
extern u8 GetLinkPlayerCount(void);
extern void CopyTrainerCardData(struct TrainerCardCompat *dst, struct TrainerCardCompat *src, u8 version);
extern void MysteryGift_TryEnableStatsByFlagId(u16 flagId);
extern void MysteryGift_DisableStats(void);

extern bool8 FuncIsActiveTask(TaskFuncCompat func);
extern void ShowTrainerCardInLink(u8 multiplayerId, MainCallbackCompat callback);
extern void RunTasks(void);
extern void RunTextPrinters(void);
extern void AnimateSprites(void);
extern void BuildOamBuffer(void);

extern void HealPlayerParty(void);
extern void SavePlayerParty(void);
extern void LoadPlayerBag(void);
extern void CB2_ReturnFromCableClubBattle(void);
extern void PlayBattleBGM(void);

extern void VarSet(u16 varId, u16 value);
extern void SetWarpDestination(s8 mapGroup, s8 mapNum, s8 warpId, s8 x, s8 y);
extern void SetDynamicWarpWithCoords(u8 dynamicWarpId, s8 mapGroup, s8 mapNum, s8 warpId, s8 x, s8 y);
extern void WarpIntoMap(void);

extern void SetCableClubWarp(void);
extern void CB2_ReturnToFieldCableClub(void);

extern void TrainerCard_GenerateCardForPlayer(struct TrainerCardCompat *card);
extern u16 GetWonderCardFlagID(void);

extern void RecordMixTrainerNames(void);
extern void CleanupOverworldWindowsAndTilemaps(void);
extern void CB2_UnionRoomBattle(void);
extern void InitChooseHalfPartyForBattle(u8 arg);
extern void LinkRfu_CreateConnectionAsParent(void);
extern void LinkRfu_StopManagerBeforeEnteringChat(void);
extern void SetHostRfuGameData(u8 activity, u32 partnerInfo, bool32 startedActivity);
extern void EnterUnionRoomChat(void);
extern void CB2_LoadMap(void);
extern u8 GetCursorSelectionMonId(void);
extern void StartPokemonJump(u8 monId, MainCallbackCompat callback);
extern void StartBerryCrush(MainCallbackCompat callback);
extern void StartDodrioBerryPicking(u8 monId, MainCallbackCompat callback);
extern void ScriptContext2_Disable(void);

extern u32 GetMonData(void *mon, s32 field, ...);
extern void EnableBothScriptContexts(void);
extern bool8 ScriptContext1_IsScriptSetUp(void);
extern void FadeScreen(u8 mode, s8 delay);
extern void SetLinkStandbyCallback(void);
extern bool8 IsLinkTaskFinished(void);
extern bool32 AreBattleTowerLinkSpeciesSame(const void *a, const void *b);
extern void SetCloseLinkCallback(void);
extern void DestroyWirelessStatusIndicatorSprite(void);

void Task_CreateTradeMenu(u8 taskId);
u8 CreateTask_CreateTradeMenu(void);
void Task_StartUnionRoomTrade(u8 taskId);
void Task_ExchangeCards(u8 taskId);
void CB2_ShowCard(void);
void StartUnionRoomBattle(u16 battleFlags);
void WarpForWirelessMinigame(u16 linkService, u16 x, u16 y);
void WarpForCableClubActivity(s8 mapGroup, s8 mapNum, s32 x, s32 y, u16 linkService);
void CB2_TransitionToCableClub(void);
void CreateTrainerCardInBuffer(void *dest, bool32 setWonderCard);
void Task_StartActivity(u8 taskId);
void Task_RunScriptAndFadeToActivity(u8 taskId);
void CreateTask_RunScriptAndFadeToActivity(void);
void CreateTask_StartActivity(void);

void Task_CreateTradeMenu(u8 taskId)
{
    CB2_StartCreateTradeMenu();
    DestroyTask(taskId);
}

u8 CreateTask_CreateTradeMenu(void)
{
    return CreateTask(Task_CreateTradeMenu, 0);
}

void Task_StartUnionRoomTrade(u8 taskId)
{
    u32 monId = GetPartyPositionOfRegisteredMon(&sUnionRoomPlayerList, GetMultiplayerId());

    switch (gTasks[taskId].data[0])
    {
    case 0:
        gTasks[taskId].data[0]++;
        SendBlock(0, &gPlayerParty[monId], sizeof(struct PokemonCompat));
        break;
    case 1:
        if (GetBlockReceivedStatus() == 3)
        {
            gEnemyParty[0] = *(struct PokemonCompat *)(gBlockRecvBuffer[GetMultiplayerId() ^ 1]);
            IncrementGameStat(GAME_STAT_NUM_UNION_ROOM_BATTLES);
            ResetBlockReceivedFlags();
            gTasks[taskId].data[0]++;
        }
        break;
    case 2:
        memcpy(gBlockSendBuffer, gSaveBlock1Ptr->mail, sizeof(struct MailCompat) * PARTY_SIZE + 4);
        if (SendBlock(0, gBlockSendBuffer, sizeof(struct MailCompat) * PARTY_SIZE + 4))
            gTasks[taskId].data[0]++;
        break;
    case 3:
        if (GetBlockReceivedStatus() == 3)
        {
            memcpy(gTradeMail, gBlockRecvBuffer[GetMultiplayerId() ^ 1], sizeof(struct MailCompat) * PARTY_SIZE);
            ResetBlockReceivedFlags();
            gSelectedTradeMonPositions[TRADE_PLAYER] = monId;
            gSelectedTradeMonPositions[TRADE_PARTNER] = PARTY_SIZE;
            gMain.savedCallback = CB2_ReturnToField;
            SetMainCallback2(CB2_LinkTrade);
            ResetUnionRoomTrade(&sUnionRoomPlayerList);
            DestroyTask(taskId);
        }
        break;
    }
}

void Task_ExchangeCards(u8 taskId)
{
    switch (gTasks[taskId].data[0])
    {
    case 0:
        if (GetMultiplayerId() == 0)
            SendBlockRequest(BLOCK_REQ_SIZE_100);
        gTasks[taskId].data[0]++;
        break;
    case 1:
        if (GetBlockReceivedStatus() == GetLinkPlayerCountAsBitFlags())
        {
            s32 i;
            u16 *recvBuff;

            for (i = 0; i < GetLinkPlayerCount(); i++)
            {
                recvBuff = (u16 *)gBlockRecvBuffer[i];
                CopyTrainerCardData(&gTrainerCards[i], (struct TrainerCardCompat *)recvBuff, gLinkPlayers[i].version);
            }

            if (GetLinkPlayerCount() == 2)
            {
                recvBuff = (u16 *)gBlockRecvBuffer[GetMultiplayerId() ^ 1];
                MysteryGift_TryEnableStatsByFlagId(((struct TrainerCardCompat *)recvBuff)->hasAllFrontierSymbols);
            }
            else
            {
                MysteryGift_DisableStats();
            }

            ResetBlockReceivedFlags();
            DestroyTask(taskId);
        }
        break;
    }
}

void CB2_ShowCard(void)
{
    switch (gMain.state)
    {
    case 0:
        CreateTask(Task_ExchangeCards, 5);
        gMain.state++;
        break;
    case 1:
        if (!FuncIsActiveTask(Task_ExchangeCards))
            ShowTrainerCardInLink(GetMultiplayerId() ^ 1, CB2_ReturnToField);
        break;
    }

    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
}

void StartUnionRoomBattle(u16 battleFlags)
{
    HealPlayerParty();
    SavePlayerParty();
    LoadPlayerBag();
    gLinkPlayers[0].linkType = LINKTYPE_BATTLE;
    gLinkPlayers[GetMultiplayerId()].id = GetMultiplayerId();
    gLinkPlayers[GetMultiplayerId() ^ 1].id = GetMultiplayerId() ^ 1;
    gMain.savedCallback = CB2_ReturnFromCableClubBattle;
    gBattleTypeFlags = battleFlags;
    PlayBattleBGM();
}

void WarpForWirelessMinigame(u16 linkService, u16 x, u16 y)
{
    VarSet(VAR_CABLE_CLUB_STATE, linkService);
    SetWarpDestination(gSaveBlock1Ptr->mapGroup, gSaveBlock1Ptr->mapNum, WARP_ID_NONE, x, y);
    SetDynamicWarpWithCoords(0, gSaveBlock1Ptr->mapGroup, gSaveBlock1Ptr->mapNum, WARP_ID_NONE, x, y);
    WarpIntoMap();
}

void WarpForCableClubActivity(s8 mapGroup, s8 mapNum, s32 x, s32 y, u16 linkService)
{
    gSpecialVar_0x8004 = linkService;
    VarSet(VAR_CABLE_CLUB_STATE, linkService);
    sRuntimeWork18 = GetLinkPlayerCount();
    sRuntimeWork17 = GetMultiplayerId();
    SetCableClubWarp();
    SetWarpDestination(mapGroup, mapNum, WARP_ID_NONE, x, y);
    WarpIntoMap();
}

void CB2_TransitionToCableClub(void)
{
    switch (gMain.state)
    {
    case 0:
        CreateTask(Task_ExchangeCards, 5);
        gMain.state++;
        break;
    case 1:
        if (!FuncIsActiveTask(Task_ExchangeCards))
            SetMainCallback2(CB2_ReturnToFieldCableClub);
        break;
    }

    RunTasks();
    RunTextPrinters();
    AnimateSprites();
    BuildOamBuffer();
}

void CreateTrainerCardInBuffer(void *dest, bool32 setWonderCard)
{
    struct TrainerCardCompat *card = (struct TrainerCardCompat *)dest;
    TrainerCard_GenerateCardForPlayer(card);

    if (setWonderCard)
        card->hasAllFrontierSymbols = GetWonderCardFlagID();
    else
        card->hasAllFrontierSymbols = 0;
}

void Task_StartActivity(u8 taskId)
{
    MysteryGift_DisableStats();
    switch (sUnionRoomMainState)
    {
    case ACTIVITY_BATTLE_SINGLE:
    case ACTIVITY_BATTLE_DOUBLE:
    case ACTIVITY_BATTLE_MULTI:
    case ACTIVITY_TRADE:
    case ACTIVITY_POKEMON_JUMP:
    case ACTIVITY_BERRY_CRUSH:
    case ACTIVITY_BERRY_PICK:
    case ACTIVITY_SPIN_TRADE:
    case ACTIVITY_RECORD_CORNER:
        RecordMixTrainerNames();
        break;
    }

    switch (sUnionRoomMainState)
    {
    case ACTIVITY_BATTLE_SINGLE | IN_UNION_ROOM:
    case ACTIVITY_ACCEPT | IN_UNION_ROOM:
        CleanupOverworldWindowsAndTilemaps();
        gMain.savedCallback = CB2_UnionRoomBattle;
        InitChooseHalfPartyForBattle(3);
        break;
    case ACTIVITY_BATTLE_SINGLE:
        CleanupOverworldWindowsAndTilemaps();
        CreateTrainerCardInBuffer(gBlockSendBuffer, TRUE);
        HealPlayerParty();
        SavePlayerParty();
        LoadPlayerBag();
        WarpForCableClubActivity(MAP_GROUP_BATTLE_COLOSSEUM_2P, MAP_NUM_BATTLE_COLOSSEUM_2P, 6, 8, USING_SINGLE_BATTLE);
        SetMainCallback2(CB2_TransitionToCableClub);
        break;
    case ACTIVITY_BATTLE_DOUBLE:
        CleanupOverworldWindowsAndTilemaps();
        HealPlayerParty();
        SavePlayerParty();
        LoadPlayerBag();
        CreateTrainerCardInBuffer(gBlockSendBuffer, TRUE);
        WarpForCableClubActivity(MAP_GROUP_BATTLE_COLOSSEUM_2P, MAP_NUM_BATTLE_COLOSSEUM_2P, 6, 8, USING_DOUBLE_BATTLE);
        SetMainCallback2(CB2_TransitionToCableClub);
        break;
    case ACTIVITY_BATTLE_MULTI:
        CleanupOverworldWindowsAndTilemaps();
        HealPlayerParty();
        SavePlayerParty();
        LoadPlayerBag();
        CreateTrainerCardInBuffer(gBlockSendBuffer, TRUE);
        WarpForCableClubActivity(MAP_GROUP_BATTLE_COLOSSEUM_4P, MAP_NUM_BATTLE_COLOSSEUM_4P, 5, 8, USING_MULTI_BATTLE);
        SetMainCallback2(CB2_TransitionToCableClub);
        break;
    case ACTIVITY_TRADE:
        CreateTrainerCardInBuffer(gBlockSendBuffer, TRUE);
        CleanupOverworldWindowsAndTilemaps();
        WarpForCableClubActivity(MAP_GROUP_TRADE_CENTER, MAP_NUM_TRADE_CENTER, 5, 8, USING_TRADE_CENTER);
        SetMainCallback2(CB2_TransitionToCableClub);
        break;
    case ACTIVITY_RECORD_CORNER:
        CreateTrainerCardInBuffer(gBlockSendBuffer, TRUE);
        CleanupOverworldWindowsAndTilemaps();
        WarpForCableClubActivity(MAP_GROUP_RECORD_CORNER, MAP_NUM_RECORD_CORNER, 8, 9, USING_RECORD_CORNER);
        SetMainCallback2(CB2_TransitionToCableClub);
        break;
    case ACTIVITY_TRADE | IN_UNION_ROOM:
        CleanupOverworldWindowsAndTilemaps();
        CreateTask(Task_StartUnionRoomTrade, 0);
        break;
    case ACTIVITY_CHAT:
    case ACTIVITY_CHAT | IN_UNION_ROOM:
        if (GetMultiplayerId() == 0)
        {
            LinkRfu_CreateConnectionAsParent();
        }
        else
        {
            LinkRfu_StopManagerBeforeEnteringChat();
            SetHostRfuGameData(ACTIVITY_CHAT | IN_UNION_ROOM, 0, TRUE);
        }
        EnterUnionRoomChat();
        break;
    case ACTIVITY_CARD:
    case ACTIVITY_CARD | IN_UNION_ROOM:
        CreateTrainerCardInBuffer(gBlockSendBuffer, FALSE);
        SetMainCallback2(CB2_ShowCard);
        break;
    case ACTIVITY_POKEMON_JUMP:
        WarpForWirelessMinigame(USING_MINIGAME, 5, 1);
        StartPokemonJump(GetCursorSelectionMonId(), CB2_LoadMap);
        break;
    case ACTIVITY_BERRY_CRUSH:
        WarpForWirelessMinigame(USING_BERRY_CRUSH, 9, 1);
        StartBerryCrush(CB2_LoadMap);
        break;
    case ACTIVITY_BERRY_PICK:
        WarpForWirelessMinigame(USING_MINIGAME, 5, 1);
        StartDodrioBerryPicking(GetCursorSelectionMonId(), CB2_LoadMap);
        break;
    }

    DestroyTask(taskId);
    gSpecialVar_Result = LINKUP_SUCCESS;
    if (sUnionRoomMainState != (ACTIVITY_TRADE | IN_UNION_ROOM))
        ScriptContext2_Disable();
}

void Task_RunScriptAndFadeToActivity(u8 taskId)
{
    s16 *data = sTaskWork1[taskId].data;
    u16 *sendBuff = (u16 *)gBlockSendBuffer;

    switch (data[0])
    {
    case 0:
        gSpecialVar_Result = LINKUP_SUCCESS;
        switch (sUnionRoomMainState)
        {
        case ACTIVITY_BATTLE_TOWER:
        case ACTIVITY_BATTLE_TOWER_OPEN:
            gLinkPlayers[0].linkType = LINKTYPE_BATTLE;
            gLinkPlayers[0].id = 0;
            gLinkPlayers[1].id = 2;
            sendBuff[0] = GetMonData(&gPlayerParty[gSelectedOrderFromParty[0] - 1], MON_DATA_SPECIES);
            sendBuff[1] = GetMonData(&gPlayerParty[gSelectedOrderFromParty[1] - 1], MON_DATA_SPECIES, NULL);
            gMain.savedCallback = NULL;
            data[0] = 4;
            RecordMixTrainerNames();
            ResetBlockReceivedFlags();
            break;
        case ACTIVITY_BERRY_BLENDER:
        case ACTIVITY_CONTEST_COOL:
        case ACTIVITY_CONTEST_BEAUTY:
        case ACTIVITY_CONTEST_CUTE:
        case ACTIVITY_CONTEST_SMART:
        case ACTIVITY_CONTEST_TOUGH:
            RecordMixTrainerNames();
            DestroyTask(taskId);
        default:
            EnableBothScriptContexts();
            data[0] = 1;
            break;
        }
        break;
    case 1:
        if (!ScriptContext1_IsScriptSetUp())
        {
            FadeScreen(FADE_TO_BLACK, 0);
            data[0] = 2;
        }
        break;
    case 2:
        if (!gPaletteFade.active)
        {
            if (sUnionRoomMainState == ACTIVITY_29)
            {
                DestroyTask(taskId);
                SetMainCallback2(CB2_StartCreateTradeMenu);
            }
            else
            {
                SetLinkStandbyCallback();
                data[0] = 3;
            }
        }
        break;
    case 3:
        if (IsLinkTaskFinished())
        {
            DestroyTask(taskId);
            CreateTask_StartActivity();
        }
        break;
    case 4:
        if (SendBlock(0, gBlockSendBuffer, 0xE))
            data[0] = 5;
        break;
    case 5:
        if (GetBlockReceivedStatus() == 3)
        {
            ResetBlockReceivedFlags();
            if (AreBattleTowerLinkSpeciesSame(gBlockRecvBuffer[0], gBlockRecvBuffer[1]))
            {
                gSpecialVar_Result = LINKUP_FAILED_BATTLE_TOWER;
                data[0] = 7;
            }
            else
            {
                data[0] = 6;
            }
        }
        break;
    case 6:
        EnableBothScriptContexts();
        DestroyTask(taskId);
        break;
    case 7:
        SetCloseLinkCallback();
        data[0] = 8;
        break;
    case 8:
        if (sLinkWork37 == 0)
        {
            DestroyWirelessStatusIndicatorSprite();
            EnableBothScriptContexts();
            DestroyTask(taskId);
        }
        break;
    }
}

void CreateTask_RunScriptAndFadeToActivity(void)
{
    CreateTask(Task_RunScriptAndFadeToActivity, 0);
}

void CreateTask_StartActivity(void)
{
    u8 taskId = CreateTask(Task_StartActivity, 0);
    gTasks[taskId].data[0] = 0;
}
#else
#if defined(UNION_ROOM_JOIN_GROUP)
#include "pokemon/pokemon_api_compat.h"

typedef u32 bool32;
typedef void (*TaskFuncCompat)(u8);
#define UNUSED __attribute__((unused))

#define FALSE 0
#define TRUE 1

#define RFU_CHILD_MAX 4
#define MAX_RFU_PLAYER_LIST_SIZE 16

#define UNION_ROOM_SPAWN_NONE 0
#define UNION_ROOM_SPAWN_IN   1
#define UNION_ROOM_SPAWN_OUT  2

#define ACTIVITY_NONE               0
#define ACTIVITY_BATTLE_SINGLE      1
#define ACTIVITY_BATTLE_DOUBLE      2
#define ACTIVITY_BATTLE_MULTI       3
#define ACTIVITY_TRADE              4
#define ACTIVITY_CHAT               5
#define ACTIVITY_WONDER_CARD        6
#define ACTIVITY_WONDER_NEWS        7
#define ACTIVITY_CARD               8
#define ACTIVITY_POKEMON_JUMP       9
#define ACTIVITY_BERRY_CRUSH       10
#define ACTIVITY_BERRY_PICK        11
#define ACTIVITY_SPIN_TRADE        13
#define ACTIVITY_BATTLE_TOWER_OPEN 14
#define ACTIVITY_RECORD_CORNER     15
#define ACTIVITY_BERRY_BLENDER     16
#define ACTIVITY_CONTEST_COOL      23
#define ACTIVITY_CONTEST_BEAUTY    24
#define ACTIVITY_CONTEST_CUTE      25
#define ACTIVITY_CONTEST_SMART     26
#define ACTIVITY_CONTEST_TOUGH     27
#define ACTIVITY_BATTLE_TOWER      28

#define LINK_GROUP_BATTLE_TOWER 20
#define FRONTIER_LVL_OPEN 1

#define RFU_STATUS_OK                  0
#define RFU_STATUS_FATAL_ERROR         1
#define RFU_STATUS_CONNECTION_ERROR    2
#define RFU_STATUS_JOIN_GROUP_OK       5
#define RFU_STATUS_JOIN_GROUP_NO       6
#define RFU_STATUS_WAIT_ACK_JOIN_GROUP 7
#define RFU_STATUS_LEAVE_GROUP         9
#define RFU_STATUS_ACK_JOIN_GROUP     12

#define LINKUP_ONGOING            0
#define LINKUP_FAILED             5
#define LINKUP_CONNECTION_ERROR   6
#define LINKUP_RETRY_ROLE_ASSIGN  8

#define UR_TRADE_READY             0
#define UR_TRADE_PLAYER_NOT_READY  1
#define UR_TRADE_PARTNER_NOT_READY 2

#define VERSION_EMERALD 3
#define CHAMPION_SAVEWARP 0x80

#define MENU_B_PRESSED (-1)
#define LIST_NOTHING_CHOSEN (-1)

#define A_BUTTON 0x1
#define B_BUTTON 0x2

#define FONT_SMALL 1
#define COPYWIN_GFX 2

#define UR_COLOR_DEFAULT 0
#define UR_COLOR_RED     1
#define UR_COLOR_GREEN   2
#define UR_COLOR_WHITE   3
#define UR_COLOR_CANCEL  4

#define SE_PC_LOGIN   2
#define SE_WALL_HIT   7
#define SE_POKENAV_ON 110

#define PIXEL_FILL(n) ((n) | ((n) << 4))

enum
{
    LG_STATE_INIT,
    LG_STATE_CHOOSE_LEADER_MSG,
    LG_STATE_INIT_WINDOWS,
    LG_STATE_CHOOSE_LEADER_HANDLE_INPUT,
    LG_STATE_ASK_JOIN_GROUP = 5,
    LG_STATE_MAIN,
    LG_STATE_ASK_LEAVE_GROUP,
    LG_STATE_ASK_LEAVE_GROUP_HANDLE_INPUT,
    LG_STATE_WAIT_LEAVE_GROUP,
    LG_STATE_CANCEL_CHOOSE_LEADER,
    LG_STATE_CANCELED,
    LG_STATE_RFU_ERROR,
    LG_STATE_RFU_ERROR_SHUTDOWN,
    LG_STATE_DISCONNECTED,
    LG_STATE_RETRY_CONNECTION,
    LG_STATE_TRADE_NOT_READY = 18,
    LG_STATE_TRADE_NOT_READY_RETRY,
    LG_STATE_READY_START_ACTIVITY,
    LG_STATE_START_ACTIVITY,
    LG_STATE_SHUTDOWN = 23,
};

struct RfuGameCompatibilityDataCompat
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
    u8 playerTrainerId[2];
};

struct __attribute__((packed, aligned(2))) RfuGameDataCompat
{
    struct RfuGameCompatibilityDataCompat compatibility;
    u8 partnerInfo[RFU_CHILD_MAX];
    u16 tradeSpecies:10;
    u16 tradeType:6;
    u8 activity:7;
    u8 startedActivity:1;
    u8 playerGender:1;
    u8 tradeLevel:7;
    u8 filler;
};

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 name[8] __attribute__((aligned(4)));
};

struct RfuPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    u16 timeoutCounter;
    u8 groupScheduledAnim:2;
    bool8 useRedText:1;
    u8 newPlayerCountdown;
    u8 unused;
};

struct RfuPlayerListCompat
{
    struct RfuPlayerCompat players[MAX_RFU_PLAYER_LIST_SIZE];
};

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    bool8 active:1;
};

struct RfuIncomingPlayerListCompat
{
    struct RfuIncomingPlayerCompat players[RFU_CHILD_MAX];
};

struct WirelessLinkGroupCompat
{
    struct RfuPlayerListCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingPlayerList;
    u8 state;
    u8 textState;
    u8 delayTimerAfterOk;
    u8 listWindowId;
    u8 bButtonCancelWindowId;
    u8 playerNameAndIdWindowId;
    u8 listTaskId;
    u8 leaderId;
    u8 unused;
    u8 listenTaskId;
    bool8 isWonderNews;
    bool8 showListMenu;
    u8 refreshTimer;
    u8 delayBeforePrint;
};

struct TaskDataStrideCompat
{
    s16 data[16];
    u8 nextTaskHeader[8];
};

struct TaskCompat
{
    TaskFuncCompat func;
    bool8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct SaveBlock2JoinCompat
{
    u8 filler0[9];
    u8 specialSaveWarpFlags;
    u8 filler1[0xCA9 - 0xA];
    u8 lvlMode:2;
    u8 lvlModePadding:6;
};

struct MainCompat
{
    u8 filler[0x2E];
    u16 newKeys;
};

struct ListMenuTemplateCompat
{
    u32 words[4];
    u8 windowId;
    u8 tail[7];
};

typedef char AssertCompatibilitySize[sizeof(struct RfuGameCompatibilityDataCompat) == 4 ? 1 : -1];
typedef char AssertGameDataSize[sizeof(struct RfuGameDataCompat) == 14 ? 1 : -1];
typedef char AssertPlayerDataSize[sizeof(struct RfuPlayerDataCompat) == 24 ? 1 : -1];
typedef char AssertPlayerSize[sizeof(struct RfuPlayerCompat) == 32 ? 1 : -1];
typedef char AssertIncomingSize[sizeof(struct RfuIncomingPlayerCompat) == 28 ? 1 : -1];
typedef char AssertPlayerListSize[sizeof(struct RfuPlayerListCompat) == 512 ? 1 : -1];
typedef char AssertIncomingListSize[sizeof(struct RfuIncomingPlayerListCompat) == 112 ? 1 : -1];
typedef char AssertGroupSize[sizeof(struct WirelessLinkGroupCompat) == 24 ? 1 : -1];
typedef char AssertTaskDataStrideSize[sizeof(struct TaskDataStrideCompat) == 40 ? 1 : -1];
typedef char AssertTaskSize[sizeof(struct TaskCompat) == 40 ? 1 : -1];
typedef char AssertListMenuTemplateSize[sizeof(struct ListMenuTemplateCompat) == 24 ? 1 : -1];

extern struct WirelessLinkGroupCompat *sUnionRoomActivityState;
extern struct WirelessLinkGroupCompat *sUnionRoomWork2;
extern struct TaskDataStrideCompat sTaskWork1[];
extern struct TaskCompat gTasks[];

extern u8 sUnionRoomMainState;
extern u8 sLinkWork37;
extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_Result;
extern struct SaveBlock2JoinCompat *gSaveBlock2Ptr;
extern struct MainCompat gMain;
extern struct ListMenuTemplateCompat sSaveAndFrontendWork24;

extern u8 gStringVar1[];
extern u8 gStringVar4[];

extern const u8 sLinkGroupToURoomActivity[];
extern const u8 *const sChooseTrainerTexts[];
extern const u8 *const sCantTransmitToTrainerTexts[];
extern const u8 *const sLinkGroupActivityNameTexts[];
extern const u8 *const sPlayerDisconnectedTexts[];
extern const u8 *const sAcceptedActivityIds[];

extern const u8 sWindowTemplate_BButtonCancel[];
extern const u8 sWindowTemplate_GroupList[];
extern const u8 sWindowTemplate_PlayerNameAndId[];
extern const struct ListMenuTemplateCompat sListMenuTemplate_UnionRoomGroups;

extern const u8 sText_ChooseJoinCancel[];
extern const u8 sText_AwaitingOtherMembers[];
extern const u8 sText_QuitBeingMember[];

extern u8 CreateTask(TaskFuncCompat func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);

extern void SetHostRfuGameData(u8 activity, u32 partnerInfo, bool32 startedActivity);
extern void SetWirelessCommType1(void);
extern void OpenLink(void);
extern void InitializeRfuLinkManager_JoinGroup(void);
extern void RfuSetIgnoreError(bool8 ignore);
extern void LinkRfu_Shutdown(void);
extern void RfuSetStatus(u8 status, u16 param);
extern u8 RfuGetStatus(void);
extern void SendLeaveGroupNotice(void);

extern void ClearIncomingPlayerList(struct RfuIncomingPlayerListCompat *list, u8 count);
extern void ClearRfuPlayerList(struct RfuPlayerCompat *players, u8 count);
extern u8 CreateTask_ListenForCompatiblePartners(struct RfuIncomingPlayerListCompat *list, u32 serialNo);
extern u32 GetNewIncomingPlayerId(struct RfuPlayerCompat *player, struct RfuIncomingPlayerCompat *incoming);
extern u8 TryAddIncomingPlayerToList(struct RfuPlayerCompat *players, struct RfuIncomingPlayerCompat *incoming, u8 count);
extern bool32 ArePlayerDataDifferent(struct RfuPlayerDataCompat *a, struct RfuPlayerDataCompat *b);

extern u8 AddWindow(const void *template);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PrintUnionRoomText(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 color);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void ClearStdWindowAndFrame(u8 windowId, bool8 copyToVram);
extern void DrawStdWindowFrame(u8 windowId, bool8 copyToVram);
extern void ClearWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);
extern u8 ListMenuInit(struct ListMenuTemplateCompat *template, u16 scrollOffset, u16 selectedRow);
extern s32 ListMenu_ProcessInput(u8 listTaskId);
extern void DestroyListMenuTask(u8 listTaskId, u16 *scrollOffset, u16 *selectedRow);
extern void RedrawListMenu(u8 listTaskId);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern void PrintLinkPartnerNameAndLevel(u8 windowId);
extern void PrintGroupMemberOnWindow(u8 windowId, u8 x, u8 y, struct RfuPlayerCompat *player, u8 colorId, u8 id);

extern u8 *StringCopy(u8 *dst, const u8 *src);
extern u8 *StringCopy7(u8 *dst, const u8 *src);
extern u8 *StringExpandPlaceholders(u8 *dst, const u8 *src);
extern u16 ReadAsU16(const u8 *ptr);

extern bool8 PrintOnTextbox(u8 *state, const u8 *text);
extern s8 UnionRoomHandleYesNo(u8 *state, bool32 noDraw);
extern void GetYouAskedToJoinGroupPleaseWaitMessage(u8 *dst, u8 activity);
extern void GetGroupLeaderSentAnOKMessage(u8 *dst, u8 activity);
extern void JoinGroup_EnableScriptContexts(void);
extern void CreateTask_RunScriptAndFadeToActivity(void);

extern void LoadWirelessStatusIndicatorSpriteGfx(void);
extern void CreateWirelessStatusIndicatorSprite(u8 x, u8 y);
extern void DestroyWirelessStatusIndicatorSprite(void);
extern void PlaySE(u16 songNum);

extern void UpdateGameData_SetActivity(u8 activity, u32 partnerInfo, bool32 startedActivity);
extern void CreateTask_RfuReconnectWithParent(const u8 *name, u16 trainerId);

#define JOY_NEW(button) (gMain.newKeys & (button))

void Task_TryJoinLinkGroup(u8 taskId);
u32 IsTryingToTradeAcrossVersionTooSoon(struct WirelessLinkGroupCompat *data, s32 id);
void AskToJoinRfuGroup(struct WirelessLinkGroupCompat *data, s32 id);
void Task_ListenToWireless(u8 taskId);
u8 GetNewLeaderCandidate(void);

void BerryBlenderLinkJoinGroup(void)
{
    u8 taskId;
    struct WirelessLinkGroupCompat *data;

    taskId = CreateTask(Task_TryJoinLinkGroup, 0);
    sUnionRoomActivityState = data = (void *)sTaskWork1[taskId].data;
    sUnionRoomWork2 = data;

    data->state = LG_STATE_INIT;
    data->textState = 0;
    gSpecialVar_Result = LINKUP_ONGOING;
}

void Task_TryJoinLinkGroup(u8 taskId)
{
    s32 id;
    struct WirelessLinkGroupCompat *data = sUnionRoomActivityState;

    switch (data->state)
    {
    case LG_STATE_INIT:
        if (gSpecialVar_0x8004 == LINK_GROUP_BATTLE_TOWER && gSaveBlock2Ptr->lvlMode == FRONTIER_LVL_OPEN)
            gSpecialVar_0x8004++;
        sUnionRoomMainState = sLinkGroupToURoomActivity[gSpecialVar_0x8004];
        SetHostRfuGameData(sUnionRoomMainState, 0, FALSE);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_JoinGroup();
        data->incomingPlayerList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayerCompat));
        data->playerList = AllocZeroed(MAX_RFU_PLAYER_LIST_SIZE * sizeof(struct RfuPlayerCompat));
        data->state = LG_STATE_CHOOSE_LEADER_MSG;
        break;
    case LG_STATE_CHOOSE_LEADER_MSG:
        if (PrintOnTextbox(&data->textState, sChooseTrainerTexts[gSpecialVar_0x8004]))
            data->state = LG_STATE_INIT_WINDOWS;
        break;
    case LG_STATE_INIT_WINDOWS:
        ClearIncomingPlayerList(data->incomingPlayerList, RFU_CHILD_MAX);
        ClearRfuPlayerList(data->playerList->players, MAX_RFU_PLAYER_LIST_SIZE);
        data->listenTaskId = CreateTask_ListenForCompatiblePartners(data->incomingPlayerList, gSpecialVar_0x8004);
        data->bButtonCancelWindowId = AddWindow(&sWindowTemplate_BButtonCancel);
        data->listWindowId = AddWindow(&sWindowTemplate_GroupList);
        data->playerNameAndIdWindowId = AddWindow(&sWindowTemplate_PlayerNameAndId);

        FillWindowPixelBuffer(data->bButtonCancelWindowId, PIXEL_FILL(2));
        PrintUnionRoomText(data->bButtonCancelWindowId, FONT_SMALL, sText_ChooseJoinCancel, 8, 2, UR_COLOR_CANCEL);
        PutWindowTilemap(data->bButtonCancelWindowId);
        CopyWindowToVram(data->bButtonCancelWindowId, COPYWIN_GFX);

        ClearStdWindowAndFrame(data->listWindowId, FALSE);
        sSaveAndFrontendWork24 = sListMenuTemplate_UnionRoomGroups;
        sSaveAndFrontendWork24.windowId = data->listWindowId;
        data->listTaskId = ListMenuInit(&sSaveAndFrontendWork24, 0, 0);

        ClearStdWindowAndFrame(data->playerNameAndIdWindowId, FALSE);
        PutWindowTilemap(data->playerNameAndIdWindowId);
        PrintLinkPartnerNameAndLevel(data->playerNameAndIdWindowId);
        CopyWindowToVram(data->playerNameAndIdWindowId, COPYWIN_GFX);

        CopyBgTilemapBufferToVram(0);
        data->leaderId = 0;
        data->state = LG_STATE_CHOOSE_LEADER_HANDLE_INPUT;
        break;
    case LG_STATE_CHOOSE_LEADER_HANDLE_INPUT:
        id = GetNewLeaderCandidate();
        switch (id)
        {
        case 1:
            PlaySE(SE_PC_LOGIN);
            RedrawListMenu(data->listTaskId);
            break;
        case 0:
            id = ListMenu_ProcessInput(data->listTaskId);
            if (JOY_NEW(A_BUTTON) && id != LIST_NOTHING_CHOSEN)
            {
                u32 UNUSED activity = data->playerList->players[id].rfu.data.activity;

                if (data->playerList->players[id].groupScheduledAnim == UNION_ROOM_SPAWN_IN
                    && !data->playerList->players[id].rfu.data.startedActivity)
                {
                    u32 readyStatus = IsTryingToTradeAcrossVersionTooSoon(data, id);
                    if (readyStatus == UR_TRADE_READY)
                    {
                        AskToJoinRfuGroup(data, id);
                        data->state = LG_STATE_ASK_JOIN_GROUP;
                        PlaySE(SE_POKENAV_ON);
                    }
                    else
                    {
                        StringCopy(gStringVar4, sCantTransmitToTrainerTexts[readyStatus - 1]);
                        data->state = LG_STATE_TRADE_NOT_READY;
                        PlaySE(SE_POKENAV_ON);
                    }
                }
                else
                {
                    PlaySE(SE_WALL_HIT);
                }
            }
            else if (JOY_NEW(B_BUTTON))
            {
                data->state = LG_STATE_CANCEL_CHOOSE_LEADER;
            }
            break;
        default:
            RedrawListMenu(data->listTaskId);
            break;
        }
        break;
    case LG_STATE_ASK_JOIN_GROUP:
        GetYouAskedToJoinGroupPleaseWaitMessage(gStringVar4, sUnionRoomMainState);
        if (PrintOnTextbox(&data->textState, gStringVar4))
        {
            StringCopy7(gStringVar1, data->playerList->players[data->leaderId].rfu.name);
            data->state = LG_STATE_MAIN;
        }
        break;
    case LG_STATE_MAIN:
        if (sLinkWork37)
        {
            sUnionRoomMainState = data->playerList->players[data->leaderId].rfu.data.activity;
            RfuSetStatus(RFU_STATUS_OK, 0);
            switch (sUnionRoomMainState)
            {
            case ACTIVITY_BATTLE_SINGLE:
            case ACTIVITY_BATTLE_DOUBLE:
            case ACTIVITY_BATTLE_MULTI:
            case ACTIVITY_TRADE:
            case ACTIVITY_CHAT:
            case ACTIVITY_WONDER_CARD:
            case ACTIVITY_WONDER_NEWS:
            case ACTIVITY_POKEMON_JUMP:
            case ACTIVITY_BERRY_CRUSH:
            case ACTIVITY_BERRY_PICK:
            case ACTIVITY_SPIN_TRADE:
            case ACTIVITY_BATTLE_TOWER_OPEN:
            case ACTIVITY_RECORD_CORNER:
            case ACTIVITY_BERRY_BLENDER:
            case ACTIVITY_CONTEST_COOL:
            case ACTIVITY_CONTEST_BEAUTY:
            case ACTIVITY_CONTEST_CUTE:
            case ACTIVITY_CONTEST_SMART:
            case ACTIVITY_CONTEST_TOUGH:
            case ACTIVITY_BATTLE_TOWER:
                data->state = LG_STATE_READY_START_ACTIVITY;
                return;
            }
        }

        switch (RfuGetStatus())
        {
        case RFU_STATUS_FATAL_ERROR:
            data->state = LG_STATE_RFU_ERROR;
            break;
        case RFU_STATUS_CONNECTION_ERROR:
        case RFU_STATUS_JOIN_GROUP_NO:
        case RFU_STATUS_LEAVE_GROUP:
            data->state = LG_STATE_DISCONNECTED;
            break;
        case RFU_STATUS_JOIN_GROUP_OK:
            GetGroupLeaderSentAnOKMessage(gStringVar4, sUnionRoomMainState);
            if (PrintOnTextbox(&data->textState, gStringVar4))
            {
                if (sUnionRoomMainState == ACTIVITY_BATTLE_TOWER
                    || sUnionRoomMainState == ACTIVITY_BATTLE_TOWER_OPEN)
                {
                    RfuSetStatus(RFU_STATUS_ACK_JOIN_GROUP, 0);
                }
                else
                {
                    RfuSetStatus(RFU_STATUS_WAIT_ACK_JOIN_GROUP, 0);
                    StringCopy(gStringVar1, sLinkGroupActivityNameTexts[sUnionRoomMainState]);
                    StringExpandPlaceholders(gStringVar4, sText_AwaitingOtherMembers);
                }
            }
            break;
        case RFU_STATUS_WAIT_ACK_JOIN_GROUP:
            if (data->delayBeforePrint > 240)
            {
                if (PrintOnTextbox(&data->textState, gStringVar4))
                {
                    RfuSetStatus(RFU_STATUS_ACK_JOIN_GROUP, 0);
                    data->delayBeforePrint = 0;
                }
            }
            else
            {
                switch (sUnionRoomMainState)
                {
                case ACTIVITY_BATTLE_SINGLE:
                case ACTIVITY_BATTLE_DOUBLE:
                case ACTIVITY_TRADE:
                case ACTIVITY_BATTLE_TOWER_OPEN:
                case ACTIVITY_BATTLE_TOWER:
                    break;
                default:
                    data->delayBeforePrint++;
                    break;
                }
            }
            break;
        }

        if (RfuGetStatus() == RFU_STATUS_OK && JOY_NEW(B_BUTTON))
            data->state = LG_STATE_ASK_LEAVE_GROUP;
        break;
    case LG_STATE_ASK_LEAVE_GROUP:
        if (PrintOnTextbox(&data->textState, sText_QuitBeingMember))
            data->state = LG_STATE_ASK_LEAVE_GROUP_HANDLE_INPUT;
        break;
    case LG_STATE_ASK_LEAVE_GROUP_HANDLE_INPUT:
        switch (UnionRoomHandleYesNo(&data->textState, RfuGetStatus()))
        {
        case 0:
            SendLeaveGroupNotice();
            data->state = LG_STATE_WAIT_LEAVE_GROUP;
            RedrawListMenu(data->listTaskId);
            break;
        case 1:
        case MENU_B_PRESSED:
            data->state = LG_STATE_ASK_JOIN_GROUP;
            RedrawListMenu(data->listTaskId);
            break;
        case -3:
            data->state = LG_STATE_MAIN;
            RedrawListMenu(data->listTaskId);
            break;
        }
        break;
    case LG_STATE_WAIT_LEAVE_GROUP:
        if (RfuGetStatus())
            data->state = LG_STATE_MAIN;
        break;
    case LG_STATE_CANCEL_CHOOSE_LEADER:
    case LG_STATE_RFU_ERROR:
    case LG_STATE_DISCONNECTED:
    case LG_STATE_TRADE_NOT_READY:
    case LG_STATE_READY_START_ACTIVITY:
        ClearWindowTilemap(data->playerNameAndIdWindowId);
        DrawStdWindowFrame(data->playerNameAndIdWindowId, FALSE);
        DestroyListMenuTask(data->listTaskId, 0, 0);
        ClearWindowTilemap(data->bButtonCancelWindowId);
        DrawStdWindowFrame(data->listWindowId, FALSE);
        CopyBgTilemapBufferToVram(0);
        RemoveWindow(data->playerNameAndIdWindowId);
        RemoveWindow(data->listWindowId);
        RemoveWindow(data->bButtonCancelWindowId);
        DestroyTask(data->listenTaskId);
        Free(data->playerList);
        Free(data->incomingPlayerList);
        data->state++;
        break;
    case LG_STATE_RFU_ERROR_SHUTDOWN:
        DestroyWirelessStatusIndicatorSprite();
        if (PrintOnTextbox(&data->textState, sPlayerDisconnectedTexts[RfuGetStatus()]))
        {
            gSpecialVar_Result = LINKUP_CONNECTION_ERROR;
            data->state = LG_STATE_SHUTDOWN;
        }
        break;
    case LG_STATE_CANCELED:
        DestroyWirelessStatusIndicatorSprite();
        gSpecialVar_Result = LINKUP_FAILED;
        data->state = LG_STATE_SHUTDOWN;
        break;
    case LG_STATE_RETRY_CONNECTION:
        DestroyWirelessStatusIndicatorSprite();
        if (PrintOnTextbox(&data->textState, sPlayerDisconnectedTexts[RfuGetStatus()]))
        {
            gSpecialVar_Result = LINKUP_RETRY_ROLE_ASSIGN;
            data->state = LG_STATE_SHUTDOWN;
        }
        break;
    case LG_STATE_TRADE_NOT_READY_RETRY:
        if (PrintOnTextbox(&data->textState, gStringVar4))
        {
            gSpecialVar_Result = LINKUP_RETRY_ROLE_ASSIGN;
            data->state = LG_STATE_SHUTDOWN;
        }
        break;
    case LG_STATE_SHUTDOWN:
        DestroyTask(taskId);
        JoinGroup_EnableScriptContexts();
        LinkRfu_Shutdown();
        break;
    case LG_STATE_START_ACTIVITY:
        CreateTask_RunScriptAndFadeToActivity();
        DestroyTask(taskId);
        break;
    }
}

u32 IsTryingToTradeAcrossVersionTooSoon(struct WirelessLinkGroupCompat *data, s32 id)
{
    struct RfuPlayerCompat *partner = &data->playerList->players[id];

    if (sUnionRoomMainState == ACTIVITY_TRADE
        && partner->rfu.data.compatibility.version != VERSION_EMERALD)
    {
        if (!(gSaveBlock2Ptr->specialSaveWarpFlags & CHAMPION_SAVEWARP))
            return UR_TRADE_PLAYER_NOT_READY;
        else if (partner->rfu.data.compatibility.canLinkNationally)
            return UR_TRADE_READY;
    }
    else
    {
        return UR_TRADE_READY;
    }

    return UR_TRADE_PARTNER_NOT_READY;
}

void AskToJoinRfuGroup(struct WirelessLinkGroupCompat *data, s32 id)
{
    data->leaderId = id;
    LoadWirelessStatusIndicatorSpriteGfx();
    CreateWirelessStatusIndicatorSprite(0, 0);
    RedrawListMenu(data->listTaskId);
    StringCopy7(gStringVar1, data->playerList->players[data->leaderId].rfu.name);
    UpdateGameData_SetActivity(sLinkGroupToURoomActivity[gSpecialVar_0x8004], 0, TRUE);
    CreateTask_RfuReconnectWithParent(
        data->playerList->players[data->leaderId].rfu.name,
        ReadAsU16(data->playerList->players[data->leaderId].rfu.data.compatibility.playerTrainerId));
}

u8 CreateTask_ListenToWireless(void)
{
    u8 taskId;
    struct WirelessLinkGroupCompat *data;

    taskId = CreateTask(Task_ListenToWireless, 0);
    sUnionRoomActivityState = data = (void *)sTaskWork1[taskId].data;

    data->state = 0;
    data->textState = 0;

    sUnionRoomWork2 = data;

    return taskId;
}

void Task_ListenToWireless(u8 taskId)
{
    struct WirelessLinkGroupCompat *data = sUnionRoomActivityState;

    switch (data->state)
    {
    case 0:
        SetHostRfuGameData(ACTIVITY_NONE, 0, FALSE);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_JoinGroup();
        RfuSetIgnoreError(TRUE);
        data->incomingPlayerList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayerCompat));
        data->playerList = AllocZeroed(MAX_RFU_PLAYER_LIST_SIZE * sizeof(struct RfuPlayerCompat));
        data->state = 2;
        break;
    case 2:
        ClearIncomingPlayerList(data->incomingPlayerList, RFU_CHILD_MAX);
        ClearRfuPlayerList(data->playerList->players, MAX_RFU_PLAYER_LIST_SIZE);
        data->listenTaskId = CreateTask_ListenForCompatiblePartners(data->incomingPlayerList, 0xFF);
        data->leaderId = 0;
        data->state = 3;
        break;
    case 3:
        if (GetNewLeaderCandidate() == 1)
            PlaySE(SE_PC_LOGIN);
        if (gTasks[taskId].data[15] == 0xFF)
            data->state = 10;
        break;
    case 10:
        DestroyTask(data->listenTaskId);
        Free(data->playerList);
        Free(data->incomingPlayerList);
        LinkRfu_Shutdown();
        data->state++;
        break;
    case 11:
        LinkRfu_Shutdown();
        DestroyTask(taskId);
        break;
    }
}

bool32 IsPartnerActivityAcceptable(u32 activity, u32 linkGroup)
{
    if (linkGroup == 0xFF)
        return TRUE;

    if (linkGroup <= 22)
    {
        const u8 *bytes = sAcceptedActivityIds[linkGroup];

        while (*bytes != 0xFF)
        {
            if (*bytes == activity)
                return TRUE;
            bytes++;
        }
    }

    return FALSE;
}

u8 GetGroupListTextColor(struct WirelessLinkGroupCompat *data, u32 id)
{
    if (data->playerList->players[id].groupScheduledAnim == UNION_ROOM_SPAWN_IN)
    {
        if (data->playerList->players[id].rfu.data.startedActivity)
            return UR_COLOR_WHITE;
        else if (data->playerList->players[id].useRedText)
            return UR_COLOR_RED;
        else if (data->playerList->players[id].newPlayerCountdown != 0)
            return UR_COLOR_GREEN;
    }

    return UR_COLOR_DEFAULT;
}

void ListMenuItemPrintFunc_UnionRoomGroups(u8 windowId, u32 id, u8 y)
{
    struct WirelessLinkGroupCompat *data = sUnionRoomActivityState;
    u8 colorId = GetGroupListTextColor(data, id);

    PrintGroupMemberOnWindow(windowId, 9, y, &data->playerList->players[id], colorId, id);
}

u8 GetNewLeaderCandidate(void)
{
    struct WirelessLinkGroupCompat *data = sUnionRoomActivityState;
    u8 ret = 0;
    u8 i;
    s32 id;

    for (i = 0; i < MAX_RFU_PLAYER_LIST_SIZE; i++)
    {
        if (data->playerList->players[i].groupScheduledAnim != UNION_ROOM_SPAWN_NONE)
        {
            id = GetNewIncomingPlayerId(&data->playerList->players[i], data->incomingPlayerList->players);
            if (id != 0xFF)
            {
                if (data->playerList->players[i].groupScheduledAnim == UNION_ROOM_SPAWN_IN)
                {
                    if (ArePlayerDataDifferent(
                        &data->playerList->players[i].rfu,
                        &data->incomingPlayerList->players[id].rfu))
                    {
                        data->playerList->players[i].rfu = data->incomingPlayerList->players[id].rfu;
                        data->playerList->players[i].newPlayerCountdown = 64;
                        ret = 1;
                    }
                    else if (data->playerList->players[i].newPlayerCountdown != 0)
                    {
                        data->playerList->players[i].newPlayerCountdown--;
                        if (data->playerList->players[i].newPlayerCountdown == 0)
                            ret = 2;
                    }
                }
                else
                {
                    data->playerList->players[i].groupScheduledAnim = UNION_ROOM_SPAWN_IN;
                    data->playerList->players[i].newPlayerCountdown = 64;
                    ret = 1;
                }

                data->playerList->players[i].timeoutCounter = 0;
            }
            else if (data->playerList->players[i].groupScheduledAnim != UNION_ROOM_SPAWN_OUT)
            {
                data->playerList->players[i].timeoutCounter++;
                if (data->playerList->players[i].timeoutCounter >= 300)
                {
                    data->playerList->players[i].groupScheduledAnim = UNION_ROOM_SPAWN_OUT;
                    ret = 2;
                }
            }
        }
    }

    for (id = 0; id < RFU_CHILD_MAX; id++)
    {
        if (TryAddIncomingPlayerToList(
            data->playerList->players,
            &data->incomingPlayerList->players[id],
            MAX_RFU_PLAYER_LIST_SIZE) != 0xFF)
        {
            ret = 1;
        }
    }

    return ret;
}
#else
#if defined(UNION_ROOM_LINK_LEADER)
#include "pokemon/pokemon_api_compat.h"

typedef u32 bool32;
typedef void (*TaskFuncCompat)(u8);

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define RFU_CHILD_MAX 4
#define MAX_RFU_PLAYERS 5

#define UNION_ROOM_SPAWN_NONE 0
#define UNION_ROOM_SPAWN_IN   1
#define UNION_ROOM_SPAWN_OUT  2

#define ACTIVITY_BATTLE_SINGLE      1
#define ACTIVITY_BATTLE_DOUBLE      2
#define ACTIVITY_BATTLE_MULTI       3
#define ACTIVITY_TRADE              4
#define ACTIVITY_WONDER_CARD        6
#define ACTIVITY_WONDER_NEWS        7
#define ACTIVITY_POKEMON_JUMP       9
#define ACTIVITY_BERRY_CRUSH        10
#define ACTIVITY_BERRY_PICK         11
#define ACTIVITY_BATTLE_TOWER_OPEN  14
#define ACTIVITY_RECORD_CORNER      15
#define ACTIVITY_BERRY_BLENDER      16
#define ACTIVITY_CONTEST_COOL       23
#define ACTIVITY_CONTEST_BEAUTY     24
#define ACTIVITY_CONTEST_CUTE       25
#define ACTIVITY_CONTEST_SMART      26
#define ACTIVITY_CONTEST_TOUGH      27
#define ACTIVITY_BATTLE_TOWER       28
#define ACTIVITY_CHAT               5
#define ACTIVITY_CARD               8
#define IN_UNION_ROOM               0x40

#define LINK_GROUP_BATTLE_TOWER 20
#define FRONTIER_LVL_OPEN 1

#define RFU_STATUS_OK             0
#define RFU_STATUS_JOIN_GROUP_OK  5
#define RFU_STATUS_JOIN_GROUP_NO  6

#define LINKUP_ONGOING           0
#define LINKUP_FAILED            5
#define LINKUP_RETRY_ROLE_ASSIGN 8

#define MENU_B_PRESSED (-1)

#define B_BUTTON     0x2
#define START_BUTTON 0x8

#define FONT_SMALL 1
#define COPYWIN_GFX 2
#define UR_COLOR_DEFAULT 0
#define UR_COLOR_RED     1
#define UR_COLOR_GREEN   2
#define UR_COLOR_CANCEL  4

#define SE_PC_LOGIN 2

#define GROUP_MAX(capacity) ((capacity) & 0x0F)
#define GROUP_MIN(capacity) ((capacity) >> 4)
#define GROUP_MIN2(capacity) ((capacity) & 0xF0)
#define PIXEL_FILL(n) ((n) | ((n) << 4))

enum
{
    LL_STATE_INIT,
    LL_STATE_INIT2 = 3,
    LL_STATE_GET_AWAITING_PLAYERS_TEXT,
    LL_STATE_PRINT_AWAITING_PLAYERS,
    LL_STATE_AWAIT_PLAYERS,
    LL_STATE_ACCEPT_NEW_MEMBER_PROMPT,
    LL_STATE_WAIT_DISCONNECT_CHILD = 9,
    LL_STATE_MEMBER_LEFT,
    LL_STATE_ACCEPT_NEW_MEMBER_PROMPT_HANDLE_INPUT,
    LL_STATE_UPDATE_AFTER_JOIN_REQUEST,
    LL_STATE_ACCEPTED_FINAL_MEMBER,
    LL_STATE_WAIT_AND_CONFIRM_MEMBERS,
    LL_STATE_MEMBERS_OK_PROMPT,
    LL_STATE_MEMBERS_OK_PROMPT_HANDLE_INPUT,
    LL_STATE_CONFIRMED_MEMBERS,
    LL_STATE_FINAL_MEMBER_CHECK,
    LL_STATE_CANCEL_PROMPT,
    LL_STATE_CANCEL_PROMPT_HANDLE_INPUT,
    LL_STATE_SHUTDOWN_AND_RETRY,
    LL_STATE_RETRY,
    LL_STATE_SHUTDOWN_AND_FAIL,
    LL_STATE_FAILED,
    LL_STATE_TRY_START_ACTIVITY = 26,
    LL_STATE_MEMBER_DISCONNECTED = 29,
    LL_STATE_CANCEL_WITH_MSG,
};

struct RfuGameCompatibilityDataCompat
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
    u8 playerTrainerId[2];
};

struct __attribute__((packed, aligned(2))) RfuGameDataCompat
{
    struct RfuGameCompatibilityDataCompat compatibility;
    u8 partnerInfo[RFU_CHILD_MAX];
    u16 tradeSpecies:10;
    u16 tradeType:6;
    u8 activity:7;
    u8 startedActivity:1;
    u8 playerGender:1;
    u8 tradeLevel:7;
    u8 filler;
};

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 name[8] __attribute__((aligned(4)));
};

struct RfuPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    u16 timeoutCounter;
    u8 groupScheduledAnim:2;
    bool8 useRedText:1;
    u8 newPlayerCountdown;
    u8 unused;
};

struct RfuPlayerListCompat
{
    struct RfuPlayerCompat players[MAX_RFU_PLAYERS];
};

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    bool8 active:1;
};

struct RfuIncomingPlayerListCompat
{
    struct RfuIncomingPlayerCompat players[RFU_CHILD_MAX];
};

struct WirelessLinkLeaderCompat
{
    struct RfuPlayerListCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingPlayerList;
    struct RfuPlayerListCompat *playerListBackup;
    u8 state;
    u8 textState;
    u8 delayTimerAfterOk;
    u8 listWindowId;
    u8 bButtonCancelWindowId;
    u8 nPlayerModeWindowId;
    u8 listTaskId;
    u8 playerCount;
    u16 yesNoWindowId;
    u8 unused;
    u8 listenTaskId;
    u8 activity;
    u8 joinRequestAnswer;
    u16 memberConfirmTimeout;
};

struct TaskDataStrideCompat
{
    s16 data[16];
    u8 nextTaskHeader[8];
};

struct SaveBlock2LeaderCompat
{
    u8 filler[0xCA9];
    u8 lvlMode:2;
    u8 lvlModePadding:6;
};

struct MainCompat
{
    u8 filler[0x2E];
    u16 newKeys;
};

struct ListMenuTemplateCompat
{
    u32 words[4];
    u8 windowId;
    u8 tail[7];
};

typedef char AssertRfuGameCompatibilitySize[sizeof(struct RfuGameCompatibilityDataCompat) == 4 ? 1 : -1];
typedef char AssertRfuGameDataSize[sizeof(struct RfuGameDataCompat) == 14 ? 1 : -1];
typedef char AssertRfuPlayerDataSize[sizeof(struct RfuPlayerDataCompat) == 24 ? 1 : -1];
typedef char AssertRfuPlayerSize[sizeof(struct RfuPlayerCompat) == 32 ? 1 : -1];
typedef char AssertRfuIncomingSize[sizeof(struct RfuIncomingPlayerCompat) == 28 ? 1 : -1];
typedef char AssertLeaderSize[sizeof(struct WirelessLinkLeaderCompat) == 28 ? 1 : -1];
typedef char AssertTaskDataStride[sizeof(struct TaskDataStrideCompat) == 40 ? 1 : -1];
typedef char AssertListMenuTemplateSize[sizeof(struct ListMenuTemplateCompat) == 24 ? 1 : -1];

extern struct TaskDataStrideCompat sTaskWork1[];
extern struct WirelessLinkLeaderCompat *sUnionRoomActivityState;
extern struct WirelessLinkLeaderCompat *sUnionRoomWork1;
extern u8 sUnionRoomMainState;
extern u8 sUnionRoomMainStatePadding;
extern u8 sLinkWork37;

extern u16 gSpecialVar_0x8004;
extern u16 gSpecialVar_Result;
extern struct SaveBlock2LeaderCompat *gSaveBlock2Ptr;
extern struct MainCompat gMain;

extern struct ListMenuTemplateCompat sSaveAndFrontendWork24;

extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar4[];

extern const u32 sLinkGroupToActivityAndCapacity[];
extern const u8 *const sLinkGroupActivityNameTexts[];
extern const u8 *const sPlayerUnavailableTexts[];

extern const u8 sWindowTemplate_BButtonCancel[];
extern const u8 sWindowTemplate_PlayerList[];
extern const u8 sWindowTemplate_5PlayerList[];
extern const u8 sWindowTemplate_NumPlayerMode[];
extern const struct ListMenuTemplateCompat sListMenuTemplate_PossibleGroupMembers;

extern const u8 sText_BButtonCancel[];
extern const u8 gText_UnionRoomWaitForPlayersStartMessage[];
extern const u8 gText_UnionRoomAwaitingFriendCommunication[];
extern const u8 sText_AnOKWasSentToPlayer[];
extern const u8 sText_AreTheseMembersOK[];
extern const u8 sText_CancelModeWithTheseMembers[];
extern const u8 sText_ModeWithTheseMembersWillBeCanceled[];
extern const u8 sText_PlayerContactedYouForXAccept[];
extern const u8 sText_PlayerContactedYouShareX[];
extern const u8 sText_PlayerContactedYouAddToMembers[];
extern const u8 sText_OfferDeclined1[];
extern const u8 sText_OfferDeclined2[];
extern const u8 sText_AwaitingPlayersResponse[];
extern const u8 sText_PlayerHasBeenAskedToRegisterYouPleaseWait[];
extern const u8 sText_PlayerSentBackOK[];
extern const u8 sText_PlayerOKdRegistration[];

extern const struct RfuPlayerDataCompat sUnionRoomPlayer_DummyRfu;

extern u8 CreateTask(TaskFuncCompat func, u8 priority);
extern void DestroyTask(u8 taskId);
extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);

extern void SetHostRfuGameData(u8 activity, u32 partnerInfo, bool32 startedActivity);
extern void SetWirelessCommType1(void);
extern void OpenLink(void);
extern void InitializeRfuLinkManager_LinkLeader(u32 groupMax);
extern bool32 IsRfuCommunicatingWithAllChildren(void);
extern void LinkRfu_StopManagerAndFinalizeSlots(void);
extern bool32 RfuTryDisconnectLeavingChildren(void);
extern bool32 HasTrainerLeftPartnersList(u16 trainerId, const u8 *name);
extern void SendRfuStatusToPartner(u8 status, u16 trainerId, const u8 *name);
extern u32 WaitSendRfuStatusToPartner(u16 trainerId, const u8 *name);
extern void RequestDisconnectSlotByTrainerNameAndId(const u8 *name, u16 id);
extern bool8 LmanAcceptSlotFlagIsNotZero(void);
extern bool32 WaitRfuState(bool32 force);
extern void GetOtherPlayersInfoFlags(void);
extern void LinkRfu_Shutdown(void);
extern void RfuSetStatus(u8 status, u16 param);
extern u32 RfuHasErrored(void);

extern void ClearIncomingPlayerList(struct RfuIncomingPlayerListCompat *list, u8 count);
extern void ClearRfuPlayerList(struct RfuPlayerCompat *players, u8 count);
extern void CopyHostRfuGameDataAndUsername(struct RfuGameDataCompat *gameData, u8 *username);
extern u8 CreateTask_ListenForCompatiblePartners(struct RfuIncomingPlayerListCompat *list, u32 serialNo);
extern u32 GetNewIncomingPlayerId(struct RfuPlayerCompat *player, struct RfuIncomingPlayerCompat *incoming);
extern u8 TryAddIncomingPlayerToList(struct RfuPlayerCompat *players, struct RfuIncomingPlayerCompat *incoming, u8 count);

extern u8 AddWindow(const void *template);
extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void PrintUnionRoomText(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 color);
extern void PutWindowTilemap(u8 windowId);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void DrawStdWindowFrame(u8 windowId, bool8 copyToVram);
extern void ClearStdWindowAndFrame(u8 windowId, bool8 copyToVram);
extern void ClearWindowTilemap(u8 windowId);
extern void RemoveWindow(u8 windowId);
extern u8 ListMenuInit(struct ListMenuTemplateCompat *template, u16 scrollOffset, u16 selectedRow);
extern void DestroyListMenuTask(u8 listTaskId, u16 *scrollOffset, u16 *selectedRow);
extern void RedrawListMenu(u8 listTaskId);
extern void CopyBgTilemapBufferToVram(u8 bg);

extern u8 *StringCopy(u8 *dst, const u8 *src);
extern u8 *StringCopy7(u8 *dst, const u8 *src);
extern u8 *StringExpandPlaceholders(u8 *dst, const u8 *src);

extern u16 ReadAsU16(const u8 *ptr);
extern bool8 PrintOnTextbox(u8 *state, const u8 *text);
extern s8 UnionRoomHandleYesNo(u8 *state, bool32 noDraw);
extern void GetAwaitingCommunicationText(u8 *dst, u8 activity);
extern u32 IsActivityWithVariableGroupSize(u32 activity);
extern void PrintNumPlayersWaitingForMsg(u8 windowId, u8 capacityCode, u8 stringId);
extern void PrintGroupCandidateOnWindow(u8 windowId, u8 x, u8 y, struct RfuPlayerCompat *player, u8 colorIdx, u8 id);

extern void LoadWirelessStatusIndicatorSpriteGfx(void);
extern void CreateWirelessStatusIndicatorSprite(u8 x, u8 y);
extern void DestroyWirelessStatusIndicatorSprite(void);
extern void PlaySE(u16 songNum);
extern void UpdateGameData_GroupLockedIn(bool32 locked);
extern void CreateTask_RunScriptAndFadeToActivity(void);
extern void EnableBothScriptContexts(void);

#define JOY_NEW(button) (gMain.newKeys & (button))

void Task_TryBecomeLinkLeader(u8 taskId);
void Leader_DestroyResources(struct WirelessLinkLeaderCompat *data);
void Leader_GetAcceptNewMemberPrompt(u8 *dst, u8 activity);
void GetYouDeclinedTheOfferMessage(u8 *dst, u8 activity);
void GetYouAskedToJoinGroupPleaseWaitMessage(u8 *dst, u8 activity);
void GetGroupLeaderSentAnOKMessage(u8 *dst, u8 activity);
bool8 Leader_SetStateIfMemberListChanged(struct WirelessLinkLeaderCompat *data, u32 joinedState, u32 droppedState);
void ItemPrintFunc_PossibleGroupMembers(u8 windowId, u32 id, u8 y);
u8 LeaderUpdateGroupMembership(struct RfuPlayerListCompat *list);
u8 LeaderPrunePlayerList(struct RfuPlayerListCompat *list);

void BerryBlenderLinkBecomeLeader(void)
{
    u8 taskId;
    struct WirelessLinkLeaderCompat *data;

    taskId = CreateTask(Task_TryBecomeLinkLeader, 0);
    sUnionRoomActivityState = data = (void *)sTaskWork1[taskId].data;
    sUnionRoomWork1 = data;

    data->state = LL_STATE_INIT;
    data->textState = 0;
    gSpecialVar_Result = LINKUP_ONGOING;
}

void Task_TryBecomeLinkLeader(u8 taskId)
{
    u32 id, val;
    struct WirelessLinkLeaderCompat *data = sUnionRoomActivityState;

    switch (data->state)
    {
    case LL_STATE_INIT:
        if (gSpecialVar_0x8004 == LINK_GROUP_BATTLE_TOWER && gSaveBlock2Ptr->lvlMode == FRONTIER_LVL_OPEN)
            gSpecialVar_0x8004++;
        sUnionRoomMainState = sLinkGroupToActivityAndCapacity[gSpecialVar_0x8004];
        sUnionRoomMainStatePadding = sLinkGroupToActivityAndCapacity[gSpecialVar_0x8004] >> 8;
        SetHostRfuGameData(sUnionRoomMainState, 0, FALSE);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_LinkLeader(GROUP_MAX(sUnionRoomMainStatePadding));
        data->state = LL_STATE_INIT2;
        break;
    case LL_STATE_INIT2:
        data->incomingPlayerList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayerCompat));
        data->playerList = AllocZeroed(MAX_RFU_PLAYERS * sizeof(struct RfuPlayerCompat));
        data->playerListBackup = AllocZeroed(MAX_RFU_PLAYERS * sizeof(struct RfuPlayerCompat));
        ClearIncomingPlayerList(data->incomingPlayerList, RFU_CHILD_MAX);
        ClearRfuPlayerList(data->playerList->players, MAX_RFU_PLAYERS);
        CopyHostRfuGameDataAndUsername(&data->playerList->players[0].rfu.data, data->playerList->players[0].rfu.name);
        data->playerList->players[0].timeoutCounter = 0;
        data->playerList->players[0].groupScheduledAnim = UNION_ROOM_SPAWN_IN;
        data->playerList->players[0].useRedText = FALSE;
        data->playerList->players[0].newPlayerCountdown = 0;
        data->listenTaskId = CreateTask_ListenForCompatiblePartners(data->incomingPlayerList, 0xFF);
        data->bButtonCancelWindowId = AddWindow(sWindowTemplate_BButtonCancel);
        switch (GROUP_MAX(sUnionRoomMainStatePadding))
        {
        case 2:
        case 3:
        case 4:
            data->listWindowId = AddWindow(sWindowTemplate_PlayerList);
            break;
        case 5:
            data->listWindowId = AddWindow(sWindowTemplate_5PlayerList);
            break;
        }
        data->nPlayerModeWindowId = AddWindow(sWindowTemplate_NumPlayerMode);

        FillWindowPixelBuffer(data->bButtonCancelWindowId, PIXEL_FILL(2));
        PrintUnionRoomText(data->bButtonCancelWindowId, FONT_SMALL, sText_BButtonCancel, 8, 2, UR_COLOR_CANCEL);
        PutWindowTilemap(data->bButtonCancelWindowId);
        CopyWindowToVram(data->bButtonCancelWindowId, COPYWIN_GFX);

        ClearStdWindowAndFrame(data->listWindowId, FALSE);
        sSaveAndFrontendWork24 = sListMenuTemplate_PossibleGroupMembers;
        sSaveAndFrontendWork24.windowId = data->listWindowId;
        data->listTaskId = ListMenuInit(&sSaveAndFrontendWork24, 0, 0);

        ClearStdWindowAndFrame(data->nPlayerModeWindowId, FALSE);
        PutWindowTilemap(data->nPlayerModeWindowId);
        CopyWindowToVram(data->nPlayerModeWindowId, COPYWIN_GFX);

        CopyBgTilemapBufferToVram(0);
        data->playerCount = 1;
        data->state = LL_STATE_GET_AWAITING_PLAYERS_TEXT;
        break;
    case LL_STATE_GET_AWAITING_PLAYERS_TEXT:
        StringCopy(gStringVar1, sLinkGroupActivityNameTexts[sUnionRoomMainState]);
        if (GROUP_MIN(sUnionRoomMainStatePadding) != 0)
        {
            if (data->playerCount > GROUP_MIN(sUnionRoomMainStatePadding) - 1 && GROUP_MAX(sUnionRoomMainStatePadding) != 0)
                StringExpandPlaceholders(gStringVar4, gText_UnionRoomWaitForPlayersStartMessage);
            else
                StringExpandPlaceholders(gStringVar4, gText_UnionRoomAwaitingFriendCommunication);
        }
        else
        {
            GetAwaitingCommunicationText(gStringVar4, sUnionRoomMainState);
        }

        PrintNumPlayersWaitingForMsg(data->nPlayerModeWindowId, sUnionRoomMainStatePadding, data->playerCount);
        data->state = LL_STATE_PRINT_AWAITING_PLAYERS;
        break;
    case LL_STATE_PRINT_AWAITING_PLAYERS:
        if (PrintOnTextbox(&data->textState, gStringVar4))
            data->state = LL_STATE_AWAIT_PLAYERS;
        break;
    case LL_STATE_AWAIT_PLAYERS:
        Leader_SetStateIfMemberListChanged(data, LL_STATE_ACCEPT_NEW_MEMBER_PROMPT, LL_STATE_MEMBER_LEFT);
        if (JOY_NEW(B_BUTTON))
        {
            if (data->playerCount == 1)
                data->state = LL_STATE_SHUTDOWN_AND_FAIL;
            else if (GROUP_MIN2(sUnionRoomMainStatePadding) != 0)
                data->state = LL_STATE_CANCEL_WITH_MSG;
            else
                data->state = LL_STATE_CANCEL_PROMPT;
        }
        if (GROUP_MIN(sUnionRoomMainStatePadding) != 0
            && data->playerCount > GROUP_MIN(sUnionRoomMainStatePadding) - 1
            && GROUP_MAX(sUnionRoomMainStatePadding) != 0
            && IsRfuCommunicatingWithAllChildren()
            && JOY_NEW(START_BUTTON))
        {
            data->state = LL_STATE_MEMBERS_OK_PROMPT;
            LinkRfu_StopManagerAndFinalizeSlots();
        }
        if (data->state == LL_STATE_AWAIT_PLAYERS && RfuTryDisconnectLeavingChildren())
            data->state = LL_STATE_WAIT_DISCONNECT_CHILD;
        break;
    case LL_STATE_WAIT_DISCONNECT_CHILD:
        if (!RfuTryDisconnectLeavingChildren())
        {
            data->state = LL_STATE_AWAIT_PLAYERS;
            data->playerCount = LeaderPrunePlayerList(data->playerList);
        }
        break;
    case LL_STATE_MEMBER_LEFT:
        id = (GROUP_MAX(sUnionRoomMainState) == 2) ? 1 : 0;
        if (PrintOnTextbox(&data->textState, sPlayerUnavailableTexts[id]))
        {
            data->playerCount = LeaderPrunePlayerList(data->playerList);
            RedrawListMenu(data->listTaskId);
            data->state = LL_STATE_GET_AWAITING_PLAYERS_TEXT;
        }
        break;
    case LL_STATE_MEMBER_DISCONNECTED:
        id = (GROUP_MAX(sUnionRoomMainStatePadding) == 2) ? 0 : 1;
        if (PrintOnTextbox(&data->textState, sPlayerUnavailableTexts[id]))
            data->state = LL_STATE_SHUTDOWN_AND_RETRY;
        break;
    case LL_STATE_ACCEPT_NEW_MEMBER_PROMPT:
        if (PrintOnTextbox(&data->textState, gStringVar4))
            data->state = LL_STATE_ACCEPT_NEW_MEMBER_PROMPT_HANDLE_INPUT;
        break;
    case LL_STATE_ACCEPT_NEW_MEMBER_PROMPT_HANDLE_INPUT:
        switch (UnionRoomHandleYesNo(&data->textState, HasTrainerLeftPartnersList(ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId), data->playerList->players[data->playerCount].rfu.name)))
        {
        case 0:
            LoadWirelessStatusIndicatorSpriteGfx();
            CreateWirelessStatusIndicatorSprite(0, 0);
            data->joinRequestAnswer = RFU_STATUS_JOIN_GROUP_OK;
            SendRfuStatusToPartner(data->joinRequestAnswer, ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId), data->playerList->players[data->playerCount].rfu.name);
            data->state = LL_STATE_UPDATE_AFTER_JOIN_REQUEST;
            break;
        case 1:
        case MENU_B_PRESSED:
            data->joinRequestAnswer = RFU_STATUS_JOIN_GROUP_NO;
            SendRfuStatusToPartner(data->joinRequestAnswer, ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId), data->playerList->players[data->playerCount].rfu.name);
            data->state = LL_STATE_UPDATE_AFTER_JOIN_REQUEST;
            break;
        case -3:
            data->state = LL_STATE_WAIT_DISCONNECT_CHILD;
            break;
        }
        break;
    case LL_STATE_UPDATE_AFTER_JOIN_REQUEST:
        val = WaitSendRfuStatusToPartner(ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId), data->playerList->players[data->playerCount].rfu.name);
        if (val == 1)
        {
            if (data->joinRequestAnswer == RFU_STATUS_JOIN_GROUP_OK)
            {
                data->playerList->players[data->playerCount].newPlayerCountdown = 0;
                RedrawListMenu(data->listTaskId);
                data->playerCount++;
                if (data->playerCount == GROUP_MAX(sUnionRoomMainStatePadding))
                {
                    if (GROUP_MIN2(sUnionRoomMainStatePadding) != 0 || data->playerCount == RFU_CHILD_MAX)
                    {
                        data->state = LL_STATE_MEMBERS_OK_PROMPT;
                    }
                    else
                    {
                        StringCopy7(gStringVar1, data->playerList->players[data->playerCount - 1].rfu.name);
                        StringExpandPlaceholders(gStringVar4, sText_AnOKWasSentToPlayer);
                        data->state = LL_STATE_ACCEPTED_FINAL_MEMBER;
                    }

                    LinkRfu_StopManagerAndFinalizeSlots();
                    PrintNumPlayersWaitingForMsg(data->nPlayerModeWindowId, sUnionRoomMainStatePadding, data->playerCount);
                }
                else
                {
                    data->state = LL_STATE_GET_AWAITING_PLAYERS_TEXT;
                }
            }
            else
            {
                RequestDisconnectSlotByTrainerNameAndId(data->playerList->players[data->playerCount].rfu.name, ReadAsU16(data->playerList->players[data->playerCount].rfu.data.compatibility.playerTrainerId));
                data->playerList->players[data->playerCount].groupScheduledAnim = UNION_ROOM_SPAWN_NONE;
                LeaderPrunePlayerList(data->playerList);
                RedrawListMenu(data->listTaskId);
                data->state = LL_STATE_GET_AWAITING_PLAYERS_TEXT;
            }

            data->joinRequestAnswer = 0;
        }
        else if (val == 2)
        {
            RfuSetStatus(RFU_STATUS_OK, 0);
            data->state = LL_STATE_GET_AWAITING_PLAYERS_TEXT;
        }
        break;
    case LL_STATE_ACCEPTED_FINAL_MEMBER:
        if (PrintOnTextbox(&data->textState, gStringVar4))
            data->state = LL_STATE_WAIT_AND_CONFIRM_MEMBERS;
        break;
    case LL_STATE_WAIT_AND_CONFIRM_MEMBERS:
        if (++data->delayTimerAfterOk > 120)
            data->state = LL_STATE_CONFIRMED_MEMBERS;
        break;
    case LL_STATE_MEMBERS_OK_PROMPT:
        if (PrintOnTextbox(&data->textState, sText_AreTheseMembersOK))
            data->state = LL_STATE_MEMBERS_OK_PROMPT_HANDLE_INPUT;
        break;
    case LL_STATE_MEMBERS_OK_PROMPT_HANDLE_INPUT:
        switch (UnionRoomHandleYesNo(&data->textState, FALSE))
        {
        case 0:
            data->state = LL_STATE_CONFIRMED_MEMBERS;
            break;
        case 1:
        case MENU_B_PRESSED:
            if (GROUP_MIN2(sUnionRoomMainStatePadding) != 0)
                data->state = LL_STATE_CANCEL_WITH_MSG;
            else
                data->state = LL_STATE_CANCEL_PROMPT;
            break;
        }
        break;
    case LL_STATE_CANCEL_PROMPT:
        if (PrintOnTextbox(&data->textState, sText_CancelModeWithTheseMembers))
            data->state = LL_STATE_CANCEL_PROMPT_HANDLE_INPUT;
        break;
    case LL_STATE_CANCEL_PROMPT_HANDLE_INPUT:
        switch (UnionRoomHandleYesNo(&data->textState, FALSE))
        {
        case 0:
            data->state = LL_STATE_SHUTDOWN_AND_FAIL;
            break;
        case 1:
        case MENU_B_PRESSED:
            if (GROUP_MIN2(sUnionRoomMainStatePadding) != 0)
                data->state = LL_STATE_MEMBERS_OK_PROMPT;
            else if (data->playerCount == GROUP_MAX(sUnionRoomMainStatePadding))
                data->state = LL_STATE_MEMBERS_OK_PROMPT;
            else
                data->state = LL_STATE_GET_AWAITING_PLAYERS_TEXT;
            break;
        }
        break;
    case LL_STATE_CONFIRMED_MEMBERS:
        if (!Leader_SetStateIfMemberListChanged(data, LL_STATE_ACCEPT_NEW_MEMBER_PROMPT, LL_STATE_MEMBER_DISCONNECTED))
            data->state = LL_STATE_FINAL_MEMBER_CHECK;
        break;
    case LL_STATE_FINAL_MEMBER_CHECK:
        if (LmanAcceptSlotFlagIsNotZero())
        {
            if (WaitRfuState(FALSE))
            {
                data->state = LL_STATE_TRY_START_ACTIVITY;
            }
            else
            {
                if (++data->memberConfirmTimeout > 300)
                {
                    data->state = LL_STATE_MEMBER_DISCONNECTED;
                    data->textState = 0;
                }
            }
        }
        else
        {
            data->state = LL_STATE_MEMBER_DISCONNECTED;
            data->textState = 0;
        }
        break;
    case LL_STATE_CANCEL_WITH_MSG:
        if (PrintOnTextbox(&data->textState, sText_ModeWithTheseMembersWillBeCanceled))
            data->state = LL_STATE_SHUTDOWN_AND_FAIL;
        break;
    case LL_STATE_SHUTDOWN_AND_RETRY:
    case LL_STATE_SHUTDOWN_AND_FAIL:
        DestroyWirelessStatusIndicatorSprite();
        LinkRfu_Shutdown();
        Leader_DestroyResources(data);
        data->state++;
        break;
    case LL_STATE_FAILED:
        EnableBothScriptContexts();
        DestroyTask(taskId);
        gSpecialVar_Result = LINKUP_FAILED;
        break;
    case LL_STATE_RETRY:
        EnableBothScriptContexts();
        DestroyTask(taskId);
        gSpecialVar_Result = LINKUP_RETRY_ROLE_ASSIGN;
        break;
    case LL_STATE_TRY_START_ACTIVITY:
        if (RfuHasErrored())
        {
            data->state = LL_STATE_MEMBER_DISCONNECTED;
        }
        else
        {
            if (sLinkWork37)
            {
                if (IsActivityWithVariableGroupSize(sUnionRoomMainState))
                    GetOtherPlayersInfoFlags();
                UpdateGameData_GroupLockedIn(TRUE);
                CreateTask_RunScriptAndFadeToActivity();
                Leader_DestroyResources(data);
                DestroyTask(taskId);
            }
        }
        break;
    }
}

void Leader_DestroyResources(struct WirelessLinkLeaderCompat *data)
{
    ClearWindowTilemap(data->nPlayerModeWindowId);
    DrawStdWindowFrame(data->nPlayerModeWindowId, FALSE);
    DestroyListMenuTask(data->listTaskId, 0, 0);
    ClearWindowTilemap(data->bButtonCancelWindowId);
    DrawStdWindowFrame(data->listWindowId, FALSE);
    CopyBgTilemapBufferToVram(0);
    RemoveWindow(data->nPlayerModeWindowId);
    RemoveWindow(data->listWindowId);
    RemoveWindow(data->bButtonCancelWindowId);
    DestroyTask(data->listenTaskId);

    Free(data->playerListBackup);
    Free(data->playerList);
    Free(data->incomingPlayerList);
}

void Leader_GetAcceptNewMemberPrompt(u8 *dst, u8 activity)
{
    switch (activity)
    {
    case ACTIVITY_BATTLE_SINGLE:
    case ACTIVITY_BATTLE_DOUBLE:
    case ACTIVITY_TRADE:
    case ACTIVITY_BATTLE_TOWER_OPEN:
    case ACTIVITY_BATTLE_TOWER:
        StringExpandPlaceholders(dst, sText_PlayerContactedYouForXAccept);
        break;
    case ACTIVITY_WONDER_CARD:
    case ACTIVITY_WONDER_NEWS:
        StringExpandPlaceholders(dst, sText_PlayerContactedYouShareX);
        break;
    case ACTIVITY_BATTLE_MULTI:
    case ACTIVITY_POKEMON_JUMP:
    case ACTIVITY_BERRY_CRUSH:
    case ACTIVITY_BERRY_PICK:
    case ACTIVITY_RECORD_CORNER:
    case ACTIVITY_BERRY_BLENDER:
    case ACTIVITY_CONTEST_COOL:
    case ACTIVITY_CONTEST_BEAUTY:
    case ACTIVITY_CONTEST_CUTE:
    case ACTIVITY_CONTEST_SMART:
    case ACTIVITY_CONTEST_TOUGH:
        StringExpandPlaceholders(dst, sText_PlayerContactedYouAddToMembers);
        break;
    }
}

void GetYouDeclinedTheOfferMessage(u8 *dst, u8 activity)
{
    switch (activity)
    {
    case ACTIVITY_BATTLE_SINGLE | IN_UNION_ROOM:
    case ACTIVITY_TRADE | IN_UNION_ROOM:
        StringExpandPlaceholders(dst, sText_OfferDeclined1);
        break;
    case ACTIVITY_CHAT | IN_UNION_ROOM:
    case ACTIVITY_CARD | IN_UNION_ROOM:
        StringExpandPlaceholders(dst, sText_OfferDeclined2);
        break;
    }
}

void GetYouAskedToJoinGroupPleaseWaitMessage(u8 *dst, u8 activity)
{
    switch (activity)
    {
    case ACTIVITY_BATTLE_SINGLE:
    case ACTIVITY_BATTLE_DOUBLE:
    case ACTIVITY_TRADE:
    case ACTIVITY_BATTLE_TOWER:
    case ACTIVITY_BATTLE_TOWER_OPEN:
    case ACTIVITY_WONDER_CARD:
    case ACTIVITY_WONDER_NEWS:
        StringExpandPlaceholders(dst, sText_AwaitingPlayersResponse);
        break;
    case ACTIVITY_BATTLE_MULTI:
    case ACTIVITY_POKEMON_JUMP:
    case ACTIVITY_BERRY_CRUSH:
    case ACTIVITY_BERRY_PICK:
    case ACTIVITY_RECORD_CORNER:
    case ACTIVITY_BERRY_BLENDER:
    case ACTIVITY_CONTEST_COOL:
    case ACTIVITY_CONTEST_BEAUTY:
    case ACTIVITY_CONTEST_CUTE:
    case ACTIVITY_CONTEST_SMART:
    case ACTIVITY_CONTEST_TOUGH:
        StringExpandPlaceholders(dst, sText_PlayerHasBeenAskedToRegisterYouPleaseWait);
        break;
    }
}

void GetGroupLeaderSentAnOKMessage(u8 *dst, u8 activity)
{
    switch (activity)
    {
    case ACTIVITY_BATTLE_SINGLE:
    case ACTIVITY_BATTLE_DOUBLE:
    case ACTIVITY_TRADE:
    case ACTIVITY_BATTLE_TOWER:
    case ACTIVITY_BATTLE_TOWER_OPEN:
    case ACTIVITY_WONDER_CARD:
    case ACTIVITY_WONDER_NEWS:
        StringExpandPlaceholders(dst, sText_PlayerSentBackOK);
        break;
    case ACTIVITY_BATTLE_MULTI:
    case ACTIVITY_POKEMON_JUMP:
    case ACTIVITY_BERRY_CRUSH:
    case ACTIVITY_BERRY_PICK:
    case ACTIVITY_RECORD_CORNER:
    case ACTIVITY_BERRY_BLENDER:
    case ACTIVITY_CONTEST_COOL:
    case ACTIVITY_CONTEST_BEAUTY:
    case ACTIVITY_CONTEST_CUTE:
    case ACTIVITY_CONTEST_SMART:
    case ACTIVITY_CONTEST_TOUGH:
        StringExpandPlaceholders(dst, sText_PlayerOKdRegistration);
        break;
    }
}

bool8 Leader_SetStateIfMemberListChanged(struct WirelessLinkLeaderCompat *data, u32 joinedState, u32 droppedState)
{
    switch (LeaderUpdateGroupMembership(data->playerList))
    {
    case UNION_ROOM_SPAWN_IN:
        PlaySE(SE_PC_LOGIN);
        RedrawListMenu(data->listTaskId);
        StringCopy7(gStringVar2, data->playerList->players[data->playerCount].rfu.name);
        Leader_GetAcceptNewMemberPrompt(gStringVar4, sUnionRoomMainState);
        data->state = joinedState;
        break;
    case UNION_ROOM_SPAWN_OUT:
        RfuSetStatus(RFU_STATUS_OK, 0);
        RedrawListMenu(data->listTaskId);
        data->state = droppedState;
        return TRUE;
    }

    return FALSE;
}

void ItemPrintFunc_PossibleGroupMembers(u8 windowId, u32 id, u8 y)
{
    struct WirelessLinkLeaderCompat *data = sUnionRoomActivityState;
    u8 colorIdx = UR_COLOR_DEFAULT;

    switch (data->playerList->players[id].groupScheduledAnim)
    {
    case UNION_ROOM_SPAWN_IN:
        if (data->playerList->players[id].newPlayerCountdown != 0)
            colorIdx = UR_COLOR_GREEN;
        break;
    case UNION_ROOM_SPAWN_OUT:
        colorIdx = UR_COLOR_RED;
        break;
    }

    PrintGroupCandidateOnWindow(windowId, 1, y, &data->playerList->players[id], colorIdx, id);
}

u8 LeaderUpdateGroupMembership(struct RfuPlayerListCompat *list)
{
    struct WirelessLinkLeaderCompat *data = sUnionRoomActivityState;
    u8 ret = UNION_ROOM_SPAWN_NONE;
    u8 i;
    s32 id;

    for (i = 1; i < MAX_RFU_PLAYERS; i++)
    {
        u16 var = data->playerList->players[i].groupScheduledAnim;
        if (var == UNION_ROOM_SPAWN_IN)
        {
            id = GetNewIncomingPlayerId(&data->playerList->players[i], data->incomingPlayerList->players);
            if (id != 0xFF)
            {
                data->playerList->players[i].rfu = data->incomingPlayerList->players[id].rfu;
                data->playerList->players[i].timeoutCounter = 1;
            }
            else
            {
                data->playerList->players[i].groupScheduledAnim = UNION_ROOM_SPAWN_OUT;
                ret = UNION_ROOM_SPAWN_OUT;
            }
        }
    }

    for (id = 0; id < RFU_CHILD_MAX; id++)
        TryAddIncomingPlayerToList(data->playerList->players, &data->incomingPlayerList->players[id], MAX_RFU_PLAYERS);

    if (ret != UNION_ROOM_SPAWN_OUT)
    {
        for (id = 0; id < MAX_RFU_PLAYERS; id++)
        {
            if (data->playerList->players[id].newPlayerCountdown != 0)
                ret = UNION_ROOM_SPAWN_IN;
        }
    }

    return ret;
}

u8 LeaderPrunePlayerList(struct RfuPlayerListCompat *list)
{
    struct WirelessLinkLeaderCompat *data = sUnionRoomActivityState;
    u8 copiedCount;
    s32 i;
    u8 playerCount;

    for (i = 0; i < MAX_RFU_PLAYERS; i++)
        data->playerListBackup->players[i] = data->playerList->players[i];

    copiedCount = 0;
    for (i = 0; i < MAX_RFU_PLAYERS; i++)
    {
        if (data->playerListBackup->players[i].groupScheduledAnim == UNION_ROOM_SPAWN_IN)
        {
            data->playerList->players[copiedCount] = data->playerListBackup->players[i];
            copiedCount++;
        }
    }

    playerCount = copiedCount;
    for (; copiedCount < MAX_RFU_PLAYERS; copiedCount++)
    {
        data->playerList->players[copiedCount].rfu = sUnionRoomPlayer_DummyRfu;
        data->playerList->players[copiedCount].timeoutCounter = 0;
        data->playerList->players[copiedCount].groupScheduledAnim = UNION_ROOM_SPAWN_NONE;
        data->playerList->players[copiedCount].useRedText = FALSE;
        data->playerList->players[copiedCount].newPlayerCountdown = 0;
    }

    for (i = 0; i < MAX_RFU_PLAYERS; i++)
    {
        if (data->playerList->players[i].groupScheduledAnim != UNION_ROOM_SPAWN_IN)
            continue;
        if (data->playerList->players[i].newPlayerCountdown != 64)
            continue;

        playerCount = i;
        break;
    }

    return playerCount;
}
#else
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

#elif defined(UNION_ROOM_COMMON_PRELUDE)
#include "pokemon/pokemon_api_compat.h"

extern void FillWindowPixelBuffer(u8 windowId, u8 fillValue);
extern void CopyWindowToVram(u8 windowId, u8 mode);
extern void PrintUnionRoomText(u8 windowId, u8 fontId, const u8 *str, u8 x, u8 y, u8 color);
extern u8 *StringCopyN_Multibyte(u8 *dst, const u8 *src, u32 n);
extern u8 *StringCopy(u8 *dst, const u8 *src);
extern u8 *StringAppend(u8 *dst, const u8 *src);
extern u8 *ConvertIntToDecimalStringN(u8 *dst, s32 value, u8 mode, u8 n);
extern u8 *StringExpandPlaceholders(u8 *dst, const u8 *src);
extern u16 ReadAsU16(const u8 *src);

extern u8 *gSaveBlock2Ptr;
extern u8 gStringVar4[];
extern const u8 * const sPlayersNeededOrModeTexts[5][5];
extern const u8 sText_ID[];
extern const u8 gText_UnionRoomAwaitingFriendCommunication[];

void nullsub_14(void)
{
}

void PrintNumPlayersWaitingForMsg(u8 windowId, u8 capacityCode, u8 stringId)
{
    FillWindowPixelBuffer(windowId, 0x11);
    switch (capacityCode << 8)
    {
    case 0x0200:
        PrintUnionRoomText(windowId, 1, sPlayersNeededOrModeTexts[0][stringId - 1], 2, 3, 0);
        break;
    case 0x0400:
        PrintUnionRoomText(windowId, 1, sPlayersNeededOrModeTexts[1][stringId - 1], 2, 3, 0);
        break;
    case 0x2500:
        PrintUnionRoomText(windowId, 1, sPlayersNeededOrModeTexts[2][stringId - 1], 2, 3, 0);
        break;
    case 0x3500:
        PrintUnionRoomText(windowId, 1, sPlayersNeededOrModeTexts[3][stringId - 1], 2, 3, 0);
        break;
    case 0x2400:
        PrintUnionRoomText(windowId, 1, sPlayersNeededOrModeTexts[4][stringId - 1], 2, 3, 0);
        break;
    }
    CopyWindowToVram(windowId, 2);
}

void PrintLinkPartnerNameAndLevel(u8 windowId)
{
    u8 name[8];
    u8 digits[12];
    u8 text[12];
    StringCopyN_Multibyte(name, gSaveBlock2Ptr, 5);
    PrintUnionRoomText(windowId, 1, name, 2, 3, 0);
    StringCopy(text, sText_ID);
    ConvertIntToDecimalStringN(digits, ReadAsU16(gSaveBlock2Ptr + 0xA), 2, 5);
    StringAppend(text, digits);
    PrintUnionRoomText(windowId, 1, text, 2, 16, 0);
}

void GetAwaitingCommunicationText(u8 *dst, u8 activity)
{
    switch (activity)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 7:
    case 9:
    case 10:
    case 11:
    case 14:
    case 15:
    case 16:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
        StringExpandPlaceholders(gStringVar4, gText_UnionRoomAwaitingFriendCommunication);
        break;
    }
}

u32 IsActivityWithVariableGroupSize(u32 activity)
{
    switch (activity)
    {
    case 9:
    case 10:
    case 11:
    case 15:
    case 16:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
        return 1;
    default:
        return 0;
    }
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

#elif defined(UNION_ROOM_TASK_RUN)
#include "pokemon/pokemon_api_compat.h"

typedef u32 bool32;
typedef void (*TaskFuncCompat)(u8);

#define FALSE 0
#define TRUE 1
#define NULL ((void *)0)

#define MALE 0
#define RFU_CHILD_MAX 4
#define MAX_UNION_ROOM_LEADERS 8
#define PARTY_SIZE 6
#define LINK_GROUP_UNION_ROOM_RESUME 9

#define PARTY_MENU_TYPE_UNION_ROOM_REGISTER 8
#define PARTY_MENU_TYPE_UNION_ROOM_TRADE 9

#define ACTIVITY_NONE 0
#define ACTIVITY_BATTLE_SINGLE 1
#define ACTIVITY_TRADE 4
#define ACTIVITY_CHAT 5
#define ACTIVITY_CARD 8
#define ACTIVITY_ACCEPT 17
#define ACTIVITY_DECLINE 18
#define ACTIVITY_NPCTALK 19
#define ACTIVITY_PLYRTALK 20
#define IN_UNION_ROOM 0x40

#define UR_INTERACT_ATTENDANT 9
#define UR_INTERACT_START_MENU 11

#define RFU_STATUS_FATAL_ERROR 1
#define RFU_STATUS_CONNECTION_ERROR 2
#define RFU_STATUS_CHILD_SEND_COMPLETE 3
#define RFU_STATUS_NEW_CHILD_DETECTED 4

#define LIST_NOTHING_CHOSEN (-1)
#define LIST_CANCEL (-2)
#define MENU_B_PRESSED (-1)

#define TYPE_NORMAL 0
#define NUMBER_OF_MON_TYPES 18
#define SPECIES_NONE 0
#define SPECIES_EGG 412
#define STR_CONV_MODE_LEFT_ALIGN 0

#define UR_TRADE_MATCH 0
#define UR_TRADE_NOTYPE 1
#define UR_TRADE_NOEGG 2

#define SE_PC_LOGIN 2
#define SE_SELECT 5
#define SE_DING_DONG 73

#define A_BUTTON 1
#define B_BUTTON 2
#define PALETTES_ALL 0xFFFFFFFF
#define RGB_BLACK 0

#define PLIST_NONE 0
#define PLIST_NEW_PLAYER 1
#define PLIST_RECENT_UPDATE 2
#define PLIST_UNUSED 3
#define PLIST_CONTACTED 4

#define URTRADE_STATE_NONE 0
#define URTRADE_STATE_REGISTERING 1
#define URTRADE_STATE_OFFERING 2

enum
{
    UR_STATE_INIT,
    UR_STATE_INIT_OBJECTS,
    UR_STATE_INIT_LINK,
    UR_STATE_CHECK_SELECTING_MON,
    UR_STATE_MAIN,
    UR_STATE_DO_SOMETHING_PROMPT,
    UR_STATE_HANDLE_DO_SOMETHING_PROMPT_INPUT,
    UR_STATE_DO_SOMETHING_PROMPT_2,
    UR_STATE_PRINT_MSG,
    UR_STATE_HANDLE_ACTIVITY_REQUEST,
    UR_STATE_DECLINE_ACTIVITY_REQUEST,
    UR_STATE_PLAYER_CONTACTED_YOU,
    UR_STATE_RECV_CONTACT_DATA,
    UR_STATE_PRINT_START_ACTIVITY_MSG,
    UR_STATE_START_ACTIVITY_LINK,
    UR_STATE_START_ACTIVITY_WAIT_FOR_LINK,
    UR_STATE_START_ACTIVITY_FREE_UROOM,
    UR_STATE_START_ACTIVITY_FADE,
    UR_STATE_START_ACTIVITY,
    UR_STATE_RECV_JOIN_CHAT_REQUEST,
    UR_STATE_TRY_ACCEPT_CHAT_REQUEST_DELAY,
    UR_STATE_TRY_ACCEPT_CHAT_REQUEST,
    UR_STATE_ACCEPT_CHAT_REQUEST,
    UR_STATE_WAIT_FOR_START_MENU,
    UR_STATE_INTERACT_WITH_PLAYER,
    UR_STATE_TRY_COMMUNICATING,
    UR_STATE_PRINT_AND_EXIT,
    UR_STATE_SEND_ACTIVITY_REQUEST,
    UR_STATE_TRAINER_APPEARS_BUSY,
    UR_STATE_WAIT_FOR_RESPONSE_TO_REQUEST,
    UR_STATE_CANCEL_ACTIVITY_LINK_ERROR,
    UR_STATE_SEND_TRADE_REQUST,
    UR_STATE_REQUEST_DECLINED,
    UR_STATE_PRINT_CONTACT_MSG,
    UR_STATE_HANDLE_CONTACT_DATA,
    UR_STATE_RECV_ACTIVITY_REQUEST,
    UR_STATE_CANCEL_REQUEST_PRINT_MSG,
    UR_STATE_CANCEL_REQUEST_RESTART_LINK,
    UR_STATE_COMMUNICATING_WAIT_FOR_DATA,
    UR_STATE_WAIT_FOR_CONTACT_DATA,
    UR_STATE_PRINT_CARD_INFO,
    UR_STATE_WAIT_FINISH_READING_CARD,
    UR_STATE_INTERACT_WITH_ATTENDANT,
    UR_STATE_REGISTER_PROMPT,
    UR_STATE_CANCEL_REGISTRATION_PROMPT,
    UR_STATE_CHECK_TRADING_BOARD,
    UR_STATE_TRADING_BOARD_LOAD,
    UR_STATE_REGISTER_PROMPT_HANDLE_INPUT,
    UR_STATE_TRADING_BOARD_HANDLE_INPUT,
    UR_STATE_TRADE_PROMPT,
    UR_STATE_TRADE_SELECT_MON,
    UR_STATE_TRADE_OFFER_MON,
    UR_STATE_REGISTER_REQUEST_TYPE,
    UR_STATE_REGISTER_SELECT_MON_FADE,
    UR_STATE_REGISTER_SELECT_MON,
    UR_STATE_REGISTER_COMPLETE,
    UR_STATE_CANCEL_REGISTRATION,
};

struct RfuGameCompatibilityDataCompat
{
    u16 flags;
    u8 playerTrainerId[2];
};

struct __attribute__((packed, aligned(2))) RfuGameDataCompat
{
    struct RfuGameCompatibilityDataCompat compatibility;
    u8 partnerInfo[4];
    u16 tradeSpecies:10;
    u16 tradeType:6;
    u8 activity:7;
    u8 startedActivity:1;
    u8 playerGender:1;
    u8 tradeLevel:7;
    u8 filler;
};

struct RfuPlayerDataCompat
{
    struct RfuGameDataCompat data;
    u8 pad0E[2];
    u8 name[8];
};

struct RfuPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    u16 timeoutCounter;
    u8 flags;
    u8 newPlayerCountdown;
    u8 unused;
    u8 pad1D[3];
};

struct RfuPlayerListCompat
{
    struct RfuPlayerCompat players[8];
};

struct RfuIncomingPlayerCompat
{
    struct RfuPlayerDataCompat rfu;
    u8 active;
    u8 pad19[3];
};

struct RfuIncomingPlayerListCompat
{
    struct RfuIncomingPlayerCompat players[4];
};

struct UnionRoomObjectCompat
{
    u8 state;
    u8 gfxId;
    s8 animState;
    u8 schedAnim;
};

struct WirelessLinkURoomTaskCompat
{
    struct RfuPlayerListCompat *playerList;
    struct RfuIncomingPlayerListCompat *incomingChildList;
    struct RfuPlayerListCompat *spawnPlayer;
    struct RfuIncomingPlayerListCompat *incomingParentList;
    u16 unknown;
    u16 unreadPlayerId;
    u8 state;
    u8 stateAfterPrint;
    u8 textState;
    u8 filler17[4];
    u8 topListMenuWindowId;
    u8 topListMenuId;
    u8 tradeBoardMainWindowId;
    u8 tradeBoardHeaderWindowId;
    u8 unused1;
    u8 searchTaskId;
    u8 spriteIds[40];
    u8 unused2;
    u8 tradeBoardListMenuId;
    u8 pad4B;
    u16 playerSendBuffer[6];
    u8 pad58[0x28];
    u16 partnerYesNoResponse;
    u16 recvActivityRequest[3];
    struct UnionRoomObjectCompat objects[8];
};

struct UnionRoomTradeCompat
{
    u16 state;
    u16 type;
    u32 playerPersonality;
    u8 offerPlayerId;
    u8 pad09;
    u16 playerSpecies;
    u16 playerLevel;
    u16 species;
    u16 level;
    u16 pad12;
    u32 personality;
};

struct TaskCompat
{
    TaskFuncCompat func;
    u8 isActive;
    u8 prev;
    u8 next;
    u8 priority;
    s16 data[16];
};

struct TaskDataStrideCompat
{
    s16 data[16];
    u8 nextTaskHeader[8];
};

struct SaveBlock2NameCompat
{
    u8 playerName[8];
};

struct LinkPlayerCompat
{
    u16 version;
    u16 field2;
    u32 trainerId;
    u8 name[8];
    u8 progressFlags;
    u8 neverRead;
    u8 progressFlagsCopy;
    u8 gender;
    u32 linkType;
    u16 id;
    u16 language;
};

struct LinkPlayerDataAnchorCompat
{
    u8 filler[0x20];
    u16 player1TrainerId;
};

typedef char AssertRfuGameDataCompatSize[sizeof(struct RfuGameDataCompat) == 14 ? 1 : -1];
typedef char AssertRfuPlayerDataCompatSize[sizeof(struct RfuPlayerDataCompat) == 24 ? 1 : -1];
typedef char AssertRfuPlayerCompatSize[sizeof(struct RfuPlayerCompat) == 32 ? 1 : -1];
typedef char AssertTaskCompatSize[sizeof(struct TaskCompat) == 40 ? 1 : -1];
typedef char AssertTaskDataStrideCompatSize[sizeof(struct TaskDataStrideCompat) == 40 ? 1 : -1];
typedef char AssertLinkPlayerCompatSize[sizeof(struct LinkPlayerCompat) == 0x1C ? 1 : -1];
typedef char AssertWirelessStatePrefixSize[sizeof(struct WirelessLinkURoomTaskCompat) == 0xA8 ? 1 : -1];

extern struct TaskDataStrideCompat sTaskWork1[];
extern struct WirelessLinkURoomTaskCompat *sUnionRoomActivityState;
extern struct UnionRoomTradeCompat sUnionRoomPlayerList;
extern u8 sUnionRoomMainState;
extern u8 sUnionRoomMainStatePadding;

extern u16 gSpecialVar_Result;
extern struct SaveBlock2NameCompat *gSaveBlock2Ptr;
struct MainCompat
{
    u8 filler[0x2E];
    u16 newKeys;
};

extern struct MainCompat gMain;
extern u8 gPaletteFade[];
extern u8 sLinkWork37;
extern u8 gBlockSendBuffer[];
extern struct LinkPlayerCompat gLinkPlayers[];
extern u8 gLinkPlayers_Player0Name[];
extern u8 gLinkPlayers_LinkPlayerData[];
extern struct RfuGameCompatibilityDataCompat gRfuPartnerCompatibilityData;
extern u16 gUnionRoomOfferedSpecies;
extern u8 gUnionRoomRequestedMonType;
extern void (*gFieldCallback)(void);

extern u8 gStringVar1[];
extern u8 gStringVar2[];
extern u8 gStringVar4[];
extern const u8 gSpeciesNames[][6];
extern const u8 gTypeNames[18][5];

extern const u8 sText_RegistrationCanceled[];
extern const u8 sText_ChooseRequestedMonType[];
extern const u8 sText_TradeCanceled[];
extern const u8 sText_TrainerAppearsBusy[];
extern const u8 *const sHiDoSomethingTexts[][2];
extern const u8 *const sIfYouWantToDoSomethingTexts[2];
extern const u8 sText_NeedTwoMonsOfLevel30OrLower1[];
extern const u8 sText_TrainerBattleBusy[];
extern const u8 *const sText_WaitOrShowCardTexts[2][4];
extern const u8 sLinkDroppedTexts[];
extern const u8 *const sAwaitingResponseTexts[2];
extern const u8 *const sDeclineChatTexts[2];
extern const u8 *const sChatDeclinedTexts[2];
extern const u8 *const sPlayerContactedYouTexts[2];
extern const u8 sText_ChatEnded[];
extern const u8 sText_NeedTwoMonsOfLevel30OrLower2[];
extern const u8 sText_CancelRegistrationOfEgg[];
extern const u8 sText_CancelRegistrationOfMon[];
extern const u8 sText_RegisterMonAtTradingBoard[];
extern const u8 sText_WhichMonWillYouOffer[];
extern const u8 sText_TradingBoardInfo[];
extern const u8 sText_RegistrationCompleted[];
extern const u8 sText_RegistrationCanceled2[];
extern const u8 sText_XCheckedTradingBoard[];
extern const u8 sText_AskTrainerToMakeTrade[];
extern const u8 sText_DontHaveTypeTrainerWants[];
extern const u8 sText_DontHaveEggTrainerWants[];
extern const u8 *const sCommunicatingWaitTexts[3];

extern const u8 sWindowTemplate_InviteToActivity[];
extern const u8 sListMenuTemplate_InviteToActivity[];
extern const u8 sWindowTemplate_RegisterForTrade[];
extern const u8 sListMenuTemplate_RegisterForTrade[];
extern const u8 sWindowTemplate_TradingBoardRequestType[];
extern const u8 sMenuTemplate_TradingBoardRequestType[];
extern const u8 sWindowTemplate_TradingBoardMain[];
extern const u8 sTradeBoardListMenuTemplate[];

extern void *AllocZeroed(u32 size);
extern void Free(void *ptr);
extern void *memcpy(void *dst, const void *src, unsigned long size);
extern void *memset(void *dst, int value, unsigned long size);

extern void ClearRfuPlayerList(struct RfuPlayerCompat *players, u8 count);
extern u8 CreateTask_SearchForChildOrParent(struct RfuIncomingPlayerListCompat *parentList, struct RfuIncomingPlayerListCompat *childList, u32 linkGroup);
extern void InitUnionRoomPlayerAnimationStates(struct UnionRoomObjectCompat *objects);
extern void SetTilesAroundUnionRoomPlayersPassable(void);
extern void CreateUnionRoomPlayerSprites(u8 *spriteIds, s32 leaderId);
extern void SetHostRfuGameData(u32 activity, u32 partnerInfo, bool32 param2);
extern void SetTradeBoardRegisteredMonInfo(u16 type, u16 species, u16 level);
extern void SetWirelessCommType1(void);
extern void OpenLink(void);
extern void InitializeRfuLinkManager_EnterUnionRoom(void);
extern void ClearIncomingPlayerList(struct RfuIncomingPlayerListCompat *list, u8 count);
extern u8 GetPartyMenuType(void);
extern u8 GetCursorSelectionMonId(void);
extern void UpdateGameData_SetActivity(u32 activity, u32 partnerInfo, u32 startedActivity);
extern void ResetUnionRoomTrade(struct UnionRoomTradeCompat *trade);
extern void ScheduleFieldMessageAndExit(const u8 *text);
extern u32 RegisterTradeMonAndGetIsEgg(u32 monId, struct UnionRoomTradeCompat *trade);
extern void ScheduleFieldMessageWithFollowupState(u8 state, const u8 *text);
extern void CopyPlayerListFromBuffer(struct WirelessLinkURoomTaskCompat *data);
extern void RegisterTradeMon(u32 monId, struct UnionRoomTradeCompat *trade);
extern void PlaySE(u16 songNum);
extern u8 *StringCopy(u8 *dst, const u8 *src);
extern bool8 ScriptContext2_IsEnabled(void);
extern bool32 TryInteractWithUnionRoomMember(struct RfuPlayerListCompat *list, s16 *arg1, s16 *arg2, u8 *spriteIds);
extern void StartScriptInteraction(void);
extern bool32 IsPlayerFacingTradingBoard(void);
extern u8 HandlePlayerListUpdate(void);
extern void ForceUnionRoomGroupUpdate(struct WirelessLinkURoomTaskCompat *data);
extern u8 GetActivePartnersInfo(struct WirelessLinkURoomTaskCompat *data);
extern void UpdateUnionRoomGroupSpritesAfterDelay(struct WirelessLinkURoomTaskCompat *data);
extern bool8 FuncIsActiveTask(TaskFuncCompat func);
extern void Task_ShowStartMenu(u8 taskId);
extern bool32 UR_RunTextPrinters(void);
extern s32 GetUnionRoomPlayerGender(s32 playerIdx, struct RfuPlayerListCompat *list);
extern s32 UnionRoomGetPlayerInteractionResponse(struct RfuPlayerListCompat *list, bool8 overrideGender, u8 playerIdx, u32 playerGender);
extern void TryConnectToUnionRoomParent(const u8 *name, struct RfuGameDataCompat *data, u8 activity);
extern u8 RfuGetStatus(void);
extern void HandleCancelActivity(u32 setData);
extern bool32 IsUnionRoomListenTaskActive(void);
extern void CreateTrainerCardInBuffer(void *buffer, bool32 isWireless);
extern u8 CreateTask(TaskFuncCompat func, u8 priority);
extern void Task_ExchangeCards(u8 taskId);
extern u32 HasMetUnionRoomPlayerTrainer(struct RfuPlayerCompat *player);
extern s32 HandleUnionRoomListMenu(u8 *state, u8 *windowId, u8 *listMenuId, const void *windowTemplate, const void *listMenuTemplate);
extern void Rfu_SendPacket(u16 *buffer);
extern u32 HasAtLeastTwoMonsOfLevel30OrLower(void);
extern bool32 PollPartnerYesNoResponse(struct WirelessLinkURoomTaskCompat *data);
extern u32 GetResponseIdx_InviteToURoomActivity(s32 activity);
extern bool8 PrintOnTextbox(u8 *state, const u8 *text);
extern void SetCloseLinkCallback(void);
extern void ViewURoomPartnerTrainerCard(u8 *dst, void *data, bool8 isParent);
extern void GetURoomActivityRejectMsg(u8 *dst, s32 activity, u32 gender);
extern void SetLinkStandbyCallback(void);
extern bool8 IsLinkTaskFinished(void);
extern u8 GetMultiplayerId(void);
extern bool32 PlayerHasMetTrainerBefore(u16 trainerId, const u8 *name);
extern u8 *StringExpandPlaceholders(u8 *dst, const u8 *src);
extern s8 UnionRoomHandleYesNo(u8 *state, bool32 noDraw);
extern void CopyBgTilemapBufferToVram(u8 bg);
extern u32 RfuHasErrored(void);
extern void StopUnionRoomLinkManager(void);
extern void ReceiveUnionRoomActivityPacket(void *data);
extern bool32 HandleContactFromOtherPlayer(void *data);
extern void Rfu_DisconnectPlayerById(u32 playerId);
extern u8 GetLinkPlayerInfoFlags(s32 playerId);
extern void GetYouDeclinedTheOfferMessage(u8 *dst, u32 activity);
extern void GetURoomActivityStartMsg(u8 *dst, u8 activity);
extern void DestroyTask(u8 taskId);
extern void DestroyUnionRoomPlayerSprites(u8 *spriteIds);
extern void BeginNormalPaletteFade(u32 palettes, s8 delay, u8 startY, u8 targetY, u16 color);
extern bool8 UpdatePaletteFade(void);
extern void DestroyUnionRoomPlayerObjects(void);
extern void CreateTask_StartActivity(void);
extern struct RfuGameDataCompat *GetHostRfuGameData(void);
extern u8 *ConvertIntToDecimalStringN(u8 *dst, s32 value, u8 mode, u8 n);
extern void FieldCB_ContinueScriptUnionRoom(void);
extern void CB2_ReturnToField(void);
extern void ChooseMonForTradingBoard(u8 partyMenuType, void (*callback)(void));
extern void UR_ClearBg0(void);
extern s32 TradeBoardMenuHandler(u8 *state, u8 *mainWindowId, u8 *listMenuId, u8 *headerWindowId, const void *windowTemplate, const void *listMenuTemplate, struct RfuPlayerListCompat *list);
extern s32 IsRequestedTradeInPlayerParty(u32 type, u32 species);
extern void CopyPlayerListToBuffer(struct WirelessLinkURoomTaskCompat *data);
extern bool32 UR_PrintFieldMessage(const u8 *text);
extern void TurnUnionRoomMemberByData(s16 arg0, s16 arg1, struct RfuPlayerListCompat *list);

#define JOY_NEW(button) (gMain.newKeys & (button))
#define PALETTE_FADE_ACTIVE ((gPaletteFade[7] & 0x80) != 0)
void Task_RunUnionRoom(u8 taskId)
{
    u32 id = 0;
    s32 input = 0;
    s32 playerGender = MALE;
    struct WirelessLinkURoomTaskCompat *uroom = sUnionRoomActivityState;
    s16 *taskData = sTaskWork1[taskId].data;

    switch (uroom->state)
    {
    case UR_STATE_INIT:
        uroom->incomingChildList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayerCompat));
        uroom->incomingParentList = AllocZeroed(RFU_CHILD_MAX * sizeof(struct RfuIncomingPlayerCompat));
        uroom->playerList = AllocZeroed(MAX_UNION_ROOM_LEADERS * sizeof(struct RfuPlayerCompat));
        uroom->spawnPlayer = AllocZeroed(sizeof(struct RfuPlayerCompat));
        ClearRfuPlayerList(uroom->playerList->players, MAX_UNION_ROOM_LEADERS);
        sUnionRoomMainState = IN_UNION_ROOM;
        uroom->searchTaskId = CreateTask_SearchForChildOrParent(uroom->incomingParentList, uroom->incomingChildList, LINK_GROUP_UNION_ROOM_RESUME);
        InitUnionRoomPlayerAnimationStates(uroom->objects);
        SetTilesAroundUnionRoomPlayersPassable();
        uroom->state = UR_STATE_INIT_OBJECTS;
        break;
    case UR_STATE_INIT_OBJECTS:
        CreateUnionRoomPlayerSprites(uroom->spriteIds, taskData[0]);
        if (++taskData[0] == MAX_UNION_ROOM_LEADERS)
            uroom->state = UR_STATE_INIT_LINK;
        break;
    case UR_STATE_INIT_LINK:
        SetHostRfuGameData(IN_UNION_ROOM, 0, FALSE);
        SetTradeBoardRegisteredMonInfo(sUnionRoomPlayerList.type, sUnionRoomPlayerList.playerSpecies, sUnionRoomPlayerList.playerLevel);
        SetWirelessCommType1();
        OpenLink();
        InitializeRfuLinkManager_EnterUnionRoom();
        ClearRfuPlayerList(&uroom->spawnPlayer->players[0], 1);
        ClearIncomingPlayerList(uroom->incomingChildList, RFU_CHILD_MAX);
        ClearIncomingPlayerList(uroom->incomingParentList, RFU_CHILD_MAX);
        gSpecialVar_Result = 0;
        uroom->state = UR_STATE_CHECK_SELECTING_MON;
        break;
    case UR_STATE_CHECK_SELECTING_MON:
        if ((GetPartyMenuType() == PARTY_MENU_TYPE_UNION_ROOM_REGISTER
          || GetPartyMenuType() == PARTY_MENU_TYPE_UNION_ROOM_TRADE)
           && sUnionRoomPlayerList.state != URTRADE_STATE_NONE)
        {
            id = GetCursorSelectionMonId();
            switch (sUnionRoomPlayerList.state)
            {
            case URTRADE_STATE_REGISTERING:
                UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
                if (id >= PARTY_SIZE)
                {
                    ResetUnionRoomTrade(&sUnionRoomPlayerList);
                    SetTradeBoardRegisteredMonInfo(TYPE_NORMAL, SPECIES_NONE, 0);
                    ScheduleFieldMessageAndExit(sText_RegistrationCanceled);
                }
                else if (!RegisterTradeMonAndGetIsEgg(GetCursorSelectionMonId(), &sUnionRoomPlayerList))
                {
                    ScheduleFieldMessageWithFollowupState(UR_STATE_REGISTER_REQUEST_TYPE, sText_ChooseRequestedMonType);
                }
                else
                {
                    uroom->state = UR_STATE_REGISTER_COMPLETE;
                }
                break;
            case URTRADE_STATE_OFFERING:
                CopyPlayerListFromBuffer(uroom);
                taskData[1] = sUnionRoomPlayerList.offerPlayerId;
                if (id >= PARTY_SIZE)
                {
                    ScheduleFieldMessageAndExit(sText_TradeCanceled);
                }
                else
                {
                    UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
                    sUnionRoomMainState = ACTIVITY_TRADE | IN_UNION_ROOM;
                    RegisterTradeMon(GetCursorSelectionMonId(), &sUnionRoomPlayerList);
                    uroom->state = UR_STATE_TRADE_OFFER_MON;
                }
                break;
            }
            sUnionRoomPlayerList.state = URTRADE_STATE_NONE;
        }
        else
        {
            uroom->state = UR_STATE_MAIN;
        }
        break;
    case UR_STATE_MAIN:
        if (gSpecialVar_Result != 0)
        {
            if (gSpecialVar_Result == UR_INTERACT_ATTENDANT)
            {
                UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
                PlaySE(SE_PC_LOGIN);
                StringCopy(gStringVar1, gSaveBlock2Ptr->playerName);
                uroom->state = UR_STATE_INTERACT_WITH_ATTENDANT;
                gSpecialVar_Result = 0;
            }
            else if (gSpecialVar_Result == UR_INTERACT_START_MENU)
            {
                UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
                uroom->state = UR_STATE_WAIT_FOR_START_MENU;
                gSpecialVar_Result = 0;
            }
            else
            {
                taskData[0] = 0;
                taskData[1] = gSpecialVar_Result - 1;
                uroom->state = UR_STATE_INTERACT_WITH_PLAYER;
                gSpecialVar_Result = 0;
            }
        }
        else if (ScriptContext2_IsEnabled() != TRUE)
        {
            if (JOY_NEW(A_BUTTON))
            {
                if (TryInteractWithUnionRoomMember(uroom->playerList, &taskData[0], &taskData[1], uroom->spriteIds))
                {
                    PlaySE(SE_SELECT);
                    StartScriptInteraction();
                    uroom->state = UR_STATE_INTERACT_WITH_PLAYER;
                    break;
                }
                else if (IsPlayerFacingTradingBoard())
                {
                    UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
                    PlaySE(SE_PC_LOGIN);
                    StartScriptInteraction();
                    StringCopy(gStringVar1, gSaveBlock2Ptr->playerName);
                    uroom->state = UR_STATE_CHECK_TRADING_BOARD;
                    break;
                }
            }

            switch (HandlePlayerListUpdate())
            {
            case PLIST_NEW_PLAYER:
                PlaySE(SE_PC_LOGIN);
            case PLIST_RECENT_UPDATE:
                ForceUnionRoomGroupUpdate(uroom);
                break;
            case PLIST_CONTACTED:
                uroom->state = UR_STATE_PLAYER_CONTACTED_YOU;
                StartScriptInteraction();
                SetTradeBoardRegisteredMonInfo(TYPE_NORMAL, SPECIES_NONE, 0);
                UpdateGameData_SetActivity(ACTIVITY_NPCTALK | IN_UNION_ROOM, GetActivePartnersInfo(uroom), FALSE);
                break;
            }
            UpdateUnionRoomGroupSpritesAfterDelay(uroom);
        }
        break;
    case UR_STATE_WAIT_FOR_START_MENU:
        if (!FuncIsActiveTask(Task_ShowStartMenu))
        {
            UpdateGameData_SetActivity(ACTIVITY_NONE | IN_UNION_ROOM, 0, FALSE);
            uroom->state = UR_STATE_MAIN;
        }
        break;
    case UR_STATE_INTERACT_WITH_PLAYER:
        UR_RunTextPrinters();
        playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
        UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
        switch (UnionRoomGetPlayerInteractionResponse(uroom->playerList, taskData[0], taskData[1], playerGender))
        {
        case 0:
            uroom->state = UR_STATE_PRINT_AND_EXIT;
            break;
        case 1:
            TryConnectToUnionRoomParent(uroom->playerList->players[taskData[1]].rfu.name, &uroom->playerList->players[taskData[1]].rfu.data, sUnionRoomMainState);
            uroom->unreadPlayerId = id;
            uroom->state = UR_STATE_TRY_COMMUNICATING;
            break;
        case 2:
            ScheduleFieldMessageWithFollowupState(UR_STATE_RECV_JOIN_CHAT_REQUEST, gStringVar4);
            break;
        }
        break;
    case UR_STATE_TRY_COMMUNICATING:
        UR_RunTextPrinters();
        switch (RfuGetStatus())
        {
        case RFU_STATUS_NEW_CHILD_DETECTED:
            HandleCancelActivity(TRUE);
            uroom->state = UR_STATE_MAIN;
            break;
        case RFU_STATUS_FATAL_ERROR:
        case RFU_STATUS_CONNECTION_ERROR:
            if (IsUnionRoomListenTaskActive() == TRUE)
                ScheduleFieldMessageAndExit(sText_TrainerAppearsBusy);
            else
                ScheduleFieldMessageWithFollowupState(UR_STATE_CANCEL_ACTIVITY_LINK_ERROR, sText_TrainerAppearsBusy);

            sUnionRoomMainState = IN_UNION_ROOM;
            break;
        }

        if (sLinkWork37)
        {
            CreateTrainerCardInBuffer(gBlockSendBuffer, TRUE);
            CreateTask(Task_ExchangeCards, 5);
            uroom->state = UR_STATE_COMMUNICATING_WAIT_FOR_DATA;
        }
        break;
    case UR_STATE_COMMUNICATING_WAIT_FOR_DATA:
        if (!FuncIsActiveTask(Task_ExchangeCards))
        {
            if (sUnionRoomMainState == (ACTIVITY_TRADE | IN_UNION_ROOM))
                ScheduleFieldMessageWithFollowupState(UR_STATE_SEND_TRADE_REQUST, (sLinkDroppedTexts + 0x64));
            else
                uroom->state = UR_STATE_DO_SOMETHING_PROMPT;
        }
        break;
    case UR_STATE_CANCEL_ACTIVITY_LINK_ERROR:
        if (!sLinkWork37)
        {
            HandleCancelActivity(FALSE);
            TurnUnionRoomMemberByData(taskData[0], taskData[1], uroom->playerList);
            uroom->state = UR_STATE_INIT_LINK;
        }
        break;
    case UR_STATE_DO_SOMETHING_PROMPT:
        id = HasMetUnionRoomPlayerTrainer(&uroom->playerList->players[taskData[1]]);
        playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
        ScheduleFieldMessageWithFollowupState(UR_STATE_HANDLE_DO_SOMETHING_PROMPT_INPUT, sHiDoSomethingTexts[id][playerGender]);
        break;
    case UR_STATE_HANDLE_DO_SOMETHING_PROMPT_INPUT:
        input = HandleUnionRoomListMenu(&uroom->textState,
                                                  &uroom->topListMenuWindowId,
                                                  &uroom->topListMenuId,
                                                  &sWindowTemplate_InviteToActivity,
                                                  &sListMenuTemplate_InviteToActivity);
        if (input != LIST_NOTHING_CHOSEN)
        {
            if (!sLinkWork37)
            {
                uroom->state = UR_STATE_TRAINER_APPEARS_BUSY;
            }
            else
            {
                uroom->partnerYesNoResponse = 0;
                playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
                if (input == LIST_CANCEL || input == IN_UNION_ROOM)
                {
                    uroom->playerSendBuffer[0] = IN_UNION_ROOM;
                    Rfu_SendPacket(uroom->playerSendBuffer);
                    StringCopy(gStringVar4, sIfYouWantToDoSomethingTexts[gLinkPlayers[0].gender]);
                    uroom->state = UR_STATE_REQUEST_DECLINED;
                }
                else
                {
                    sUnionRoomMainState = input;
                    sUnionRoomMainStatePadding = (u32)input >> 8;
                    if (sUnionRoomMainState == (ACTIVITY_BATTLE_SINGLE | IN_UNION_ROOM) && !HasAtLeastTwoMonsOfLevel30OrLower())
                    {
                        ScheduleFieldMessageWithFollowupState(UR_STATE_DO_SOMETHING_PROMPT, sText_NeedTwoMonsOfLevel30OrLower1);
                    }
                    else
                    {
                        uroom->playerSendBuffer[0] = sUnionRoomMainState | IN_UNION_ROOM;
                        Rfu_SendPacket(uroom->playerSendBuffer);
                        uroom->state = UR_STATE_SEND_ACTIVITY_REQUEST;
                    }
                }
            }
        }
        break;
    case UR_STATE_TRAINER_APPEARS_BUSY:
        StringCopy(gStringVar4, sText_TrainerBattleBusy);
        uroom->state = UR_STATE_CANCEL_REQUEST_PRINT_MSG;
        break;
    case UR_STATE_SEND_ACTIVITY_REQUEST:
        PollPartnerYesNoResponse(uroom);
        playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
        id = GetResponseIdx_InviteToURoomActivity(uroom->playerSendBuffer[0] & 0x3F);
        if (PrintOnTextbox(&uroom->textState, sText_WaitOrShowCardTexts[playerGender][id]))
        {
            taskData[3] = 0;
            uroom->state = UR_STATE_WAIT_FOR_RESPONSE_TO_REQUEST;
        }
        break;
    case UR_STATE_REQUEST_DECLINED:
        SetCloseLinkCallback();
        uroom->state = UR_STATE_CANCEL_REQUEST_PRINT_MSG;
        break;
    case UR_STATE_SEND_TRADE_REQUST:
        uroom->playerSendBuffer[0] = ACTIVITY_TRADE | IN_UNION_ROOM;
        uroom->playerSendBuffer[1] = sUnionRoomPlayerList.species;
        uroom->playerSendBuffer[2] = sUnionRoomPlayerList.level;
        Rfu_SendPacket(uroom->playerSendBuffer);
        uroom->state = UR_STATE_WAIT_FOR_RESPONSE_TO_REQUEST;
        break;
    case UR_STATE_WAIT_FOR_RESPONSE_TO_REQUEST:
        if (!sLinkWork37)
        {
            StringCopy(gStringVar4, sText_TrainerBattleBusy);
            uroom->state = UR_STATE_TRAINER_APPEARS_BUSY;
        }
        else
        {
            PollPartnerYesNoResponse(uroom);
            if (uroom->partnerYesNoResponse == (ACTIVITY_ACCEPT | IN_UNION_ROOM))
            {
                if (sUnionRoomMainState == ACTIVITY_CARD)
                {
                    ViewURoomPartnerTrainerCard(gStringVar4, uroom, FALSE);
                    uroom->state = UR_STATE_PRINT_CARD_INFO;
                }
                else
                {
                    uroom->state = UR_STATE_PRINT_START_ACTIVITY_MSG;
                }
            }
            else if (uroom->partnerYesNoResponse == (ACTIVITY_DECLINE | IN_UNION_ROOM))
            {
                uroom->state = UR_STATE_REQUEST_DECLINED;
                GetURoomActivityRejectMsg(gStringVar4, sUnionRoomMainState | IN_UNION_ROOM, gLinkPlayers[0].gender);
                sUnionRoomMainState = ACTIVITY_NONE;
            }
        }
        break;
    case UR_STATE_DO_SOMETHING_PROMPT_2:
        id = HasMetUnionRoomPlayerTrainer(&uroom->playerList->players[taskData[1]]);
        playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
        ScheduleFieldMessageWithFollowupState(UR_STATE_HANDLE_DO_SOMETHING_PROMPT_INPUT, sHiDoSomethingTexts[id][playerGender]);
        break;
    case UR_STATE_PRINT_CARD_INFO:
        if (PrintOnTextbox(&uroom->textState, gStringVar4))
        {
            uroom->state = UR_STATE_WAIT_FINISH_READING_CARD;
            SetLinkStandbyCallback();
            uroom->partnerYesNoResponse = 0;
            uroom->recvActivityRequest[0] = 0;
        }
        break;
    case UR_STATE_WAIT_FINISH_READING_CARD:
        if (IsLinkTaskFinished())
        {
            if (GetMultiplayerId() == 0)
            {
                StringCopy(gStringVar1, gLinkPlayers_Player0Name + (GetMultiplayerId() ^ 1) * sizeof(struct LinkPlayerCompat));
                id = PlayerHasMetTrainerBefore(*(u16 *)(gLinkPlayers_Player0Name + 0x18), gLinkPlayers_Player0Name + 0x1C);
                StringExpandPlaceholders(gStringVar4, sAwaitingResponseTexts[id]);
                uroom->state = UR_STATE_PRINT_CONTACT_MSG;
            }
            else
            {
                uroom->state = UR_STATE_DO_SOMETHING_PROMPT_2;
            }
        }
        break;
    case UR_STATE_RECV_JOIN_CHAT_REQUEST:
        switch (UnionRoomHandleYesNo(&uroom->textState, FALSE))
        {
        case 0:
            CopyBgTilemapBufferToVram(0);
            sUnionRoomMainState = ACTIVITY_CHAT | IN_UNION_ROOM;
            UpdateGameData_SetActivity(ACTIVITY_CHAT | IN_UNION_ROOM, 0, TRUE);
            TryConnectToUnionRoomParent(uroom->playerList->players[taskData[1]].rfu.name, &uroom->playerList->players[taskData[1]].rfu.data, sUnionRoomMainState);
            uroom->unreadPlayerId = taskData[1];
            uroom->state = UR_STATE_TRY_ACCEPT_CHAT_REQUEST_DELAY;
            taskData[3] = 0;
            break;
        case 1:
        case MENU_B_PRESSED:
            playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
            ScheduleFieldMessageAndExit(sDeclineChatTexts[playerGender]);
            break;
        }
        break;
    case UR_STATE_TRY_ACCEPT_CHAT_REQUEST_DELAY:
        if (++taskData[2] > 60)
        {
            uroom->state = UR_STATE_TRY_ACCEPT_CHAT_REQUEST;
            taskData[2] = 0;
        }
        break;
    case UR_STATE_TRY_ACCEPT_CHAT_REQUEST:
        switch (RfuGetStatus())
        {
        case RFU_STATUS_NEW_CHILD_DETECTED:
            HandleCancelActivity(TRUE);
            uroom->state = UR_STATE_MAIN;
            break;
        case RFU_STATUS_FATAL_ERROR:
        case RFU_STATUS_CONNECTION_ERROR:
            playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
            UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
            if (IsUnionRoomListenTaskActive() == TRUE)
                ScheduleFieldMessageAndExit(sChatDeclinedTexts[playerGender]);
            else
                ScheduleFieldMessageWithFollowupState(UR_STATE_CANCEL_ACTIVITY_LINK_ERROR, sChatDeclinedTexts[playerGender]);
            break;
        case RFU_STATUS_CHILD_SEND_COMPLETE:
            uroom->state = UR_STATE_ACCEPT_CHAT_REQUEST;
            break;
        }
        taskData[3]++;
        break;
    case UR_STATE_ACCEPT_CHAT_REQUEST:
        if (RfuHasErrored())
        {
            playerGender = GetUnionRoomPlayerGender(taskData[1], uroom->playerList);
            UpdateGameData_SetActivity(ACTIVITY_PLYRTALK | IN_UNION_ROOM, 0, TRUE);
            if (IsUnionRoomListenTaskActive() == TRUE)
                ScheduleFieldMessageAndExit(sChatDeclinedTexts[playerGender]);
            else
                ScheduleFieldMessageWithFollowupState(UR_STATE_CANCEL_ACTIVITY_LINK_ERROR, sChatDeclinedTexts[playerGender]);
        }
        if (sLinkWork37)
            uroom->state = UR_STATE_START_ACTIVITY_FREE_UROOM;
        break;
    case UR_STATE_PLAYER_CONTACTED_YOU:
        PlaySE(SE_DING_DONG);
        StopUnionRoomLinkManager();
        uroom->state = UR_STATE_RECV_CONTACT_DATA;
        uroom->recvActivityRequest[0] = 0;
        break;
    case UR_STATE_RECV_CONTACT_DATA:
        if (RfuHasErrored())
        {
            HandleCancelActivity(FALSE);
            uroom->state = UR_STATE_INIT_LINK;
        }
        else if (sLinkWork37)
        {
            CreateTrainerCardInBuffer(gBlockSendBuffer, TRUE);
            CreateTask(Task_ExchangeCards, 5);
            uroom->state = UR_STATE_WAIT_FOR_CONTACT_DATA;
        }
        break;
    case UR_STATE_WAIT_FOR_CONTACT_DATA:
        ReceiveUnionRoomActivityPacket(uroom);
        if (!FuncIsActiveTask(Task_ExchangeCards))
        {
            uroom->state = UR_STATE_PRINT_CONTACT_MSG;
            StringCopy(gStringVar1, gLinkPlayers_LinkPlayerData);
            id = PlayerHasMetTrainerBefore(((struct LinkPlayerDataAnchorCompat *)(gLinkPlayers_LinkPlayerData - 0x24))->player1TrainerId, gLinkPlayers_LinkPlayerData);
            StringExpandPlaceholders(gStringVar4, sPlayerContactedYouTexts[id]);
        }
        break;
    case UR_STATE_PRINT_CONTACT_MSG:
        ReceiveUnionRoomActivityPacket(uroom);
        if (PrintOnTextbox(&uroom->textState, gStringVar4))
            uroom->state = UR_STATE_HANDLE_CONTACT_DATA;
        break;
    case UR_STATE_HANDLE_CONTACT_DATA:
        ReceiveUnionRoomActivityPacket(uroom);
        if (HandleContactFromOtherPlayer(uroom) && JOY_NEW(B_BUTTON))
        {
            Rfu_DisconnectPlayerById(1);
            StringCopy(gStringVar4, sText_ChatEnded);
            uroom->state = UR_STATE_CANCEL_REQUEST_PRINT_MSG;
        }
        break;
    case UR_STATE_RECV_ACTIVITY_REQUEST:
        ScheduleFieldMessageWithFollowupState(UR_STATE_HANDLE_ACTIVITY_REQUEST, gStringVar4);
        break;
    case UR_STATE_HANDLE_ACTIVITY_REQUEST:
        switch (UnionRoomHandleYesNo(&uroom->textState, FALSE))
        {
        case 0:
            uroom->playerSendBuffer[0] = ACTIVITY_ACCEPT | IN_UNION_ROOM;
            if (sUnionRoomMainState == (ACTIVITY_CHAT | IN_UNION_ROOM))
                UpdateGameData_SetActivity(sUnionRoomMainState | IN_UNION_ROOM, GetLinkPlayerInfoFlags(1), FALSE);
            else
                UpdateGameData_SetActivity(sUnionRoomMainState | IN_UNION_ROOM, GetLinkPlayerInfoFlags(1), TRUE);

            uroom->spawnPlayer->players[0].newPlayerCountdown = 0;
            taskData[3] = 0;
            if (sUnionRoomMainState == (ACTIVITY_BATTLE_SINGLE | IN_UNION_ROOM))
            {
                if (!HasAtLeastTwoMonsOfLevel30OrLower())
                {
                    uroom->playerSendBuffer[0] = ACTIVITY_DECLINE | IN_UNION_ROOM;
                    Rfu_SendPacket(uroom->playerSendBuffer);
                    uroom->state = UR_STATE_DECLINE_ACTIVITY_REQUEST;
                    StringCopy(gStringVar4, sText_NeedTwoMonsOfLevel30OrLower2);
                }
                else
                {
                    Rfu_SendPacket(uroom->playerSendBuffer);
                    uroom->state = UR_STATE_PRINT_START_ACTIVITY_MSG;
                }
            }
            else if (sUnionRoomMainState == (ACTIVITY_CARD | IN_UNION_ROOM))
            {
                Rfu_SendPacket(uroom->playerSendBuffer);
                ViewURoomPartnerTrainerCard(gStringVar4, uroom, TRUE);
                uroom->state = UR_STATE_PRINT_CARD_INFO;
            }
            else
            {
                Rfu_SendPacket(uroom->playerSendBuffer);
                uroom->state = UR_STATE_PRINT_START_ACTIVITY_MSG;
            }
            break;
        case 1:
        case MENU_B_PRESSED:
            uroom->playerSendBuffer[0] = ACTIVITY_DECLINE | IN_UNION_ROOM;
            Rfu_SendPacket(uroom->playerSendBuffer);
            uroom->state = UR_STATE_DECLINE_ACTIVITY_REQUEST;
            GetYouDeclinedTheOfferMessage(gStringVar4, sUnionRoomMainState);
            break;
        }
        break;
    case UR_STATE_DECLINE_ACTIVITY_REQUEST:
        SetCloseLinkCallback();
        uroom->state = UR_STATE_CANCEL_REQUEST_PRINT_MSG;
        break;
    case UR_STATE_CANCEL_REQUEST_PRINT_MSG:
        if (!sLinkWork37)
        {
            sUnionRoomMainState = IN_UNION_ROOM;
            ScheduleFieldMessageWithFollowupState(UR_STATE_CANCEL_REQUEST_RESTART_LINK, gStringVar4);
            memset(uroom->playerSendBuffer, 0, sizeof(uroom->playerSendBuffer));
            uroom->recvActivityRequest[0] = 0;
            uroom->partnerYesNoResponse = 0;
        }
        break;
    case UR_STATE_CANCEL_REQUEST_RESTART_LINK:
        uroom->state = UR_STATE_INIT_LINK;
        HandleCancelActivity(FALSE);
        break;
    case UR_STATE_PRINT_START_ACTIVITY_MSG:
        GetURoomActivityStartMsg(gStringVar4, sUnionRoomMainState | IN_UNION_ROOM);
        ScheduleFieldMessageWithFollowupState(UR_STATE_START_ACTIVITY_LINK, gStringVar4);
        break;
    case UR_STATE_START_ACTIVITY_LINK:
        SetLinkStandbyCallback();
        uroom->state = UR_STATE_START_ACTIVITY_WAIT_FOR_LINK;
        break;
    case UR_STATE_START_ACTIVITY_WAIT_FOR_LINK:
        if (IsLinkTaskFinished())
            uroom->state = UR_STATE_START_ACTIVITY_FREE_UROOM;
        break;
    case UR_STATE_START_ACTIVITY_FREE_UROOM:
        Free(uroom->spawnPlayer);
        Free(uroom->playerList);
        Free(uroom->incomingParentList);
        Free(uroom->incomingChildList);
        DestroyTask(uroom->searchTaskId);
        DestroyUnionRoomPlayerSprites(uroom->spriteIds);
        uroom->state = UR_STATE_START_ACTIVITY_FADE;
        break;
    case UR_STATE_START_ACTIVITY_FADE:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        uroom->state = UR_STATE_START_ACTIVITY;
        break;
    case UR_STATE_START_ACTIVITY:
        if (!UpdatePaletteFade())
        {
            DestroyUnionRoomPlayerObjects();
            DestroyTask(taskId);
            Free(sUnionRoomActivityState);
            CreateTask_StartActivity();
        }
        break;
    case UR_STATE_INTERACT_WITH_ATTENDANT:
        if (GetHostRfuGameData()->tradeSpecies == SPECIES_NONE)
        {
            uroom->state = UR_STATE_REGISTER_PROMPT;
        }
        else
        {
            if (GetHostRfuGameData()->tradeSpecies == SPECIES_EGG)
            {
                StringCopy(gStringVar4, sText_CancelRegistrationOfEgg);
            }
            else
            {
                StringCopy(gStringVar1, gSpeciesNames[GetHostRfuGameData()->tradeSpecies]);
                ConvertIntToDecimalStringN(gStringVar2, GetHostRfuGameData()->tradeLevel, STR_CONV_MODE_LEFT_ALIGN, 3);
                StringExpandPlaceholders(gStringVar4, sText_CancelRegistrationOfMon);
            }
            ScheduleFieldMessageWithFollowupState(UR_STATE_CANCEL_REGISTRATION_PROMPT, gStringVar4);
        }
        break;
    case UR_STATE_REGISTER_PROMPT:
        if (PrintOnTextbox(&uroom->textState, sText_RegisterMonAtTradingBoard))
            uroom->state = UR_STATE_REGISTER_PROMPT_HANDLE_INPUT;
        break;
    case UR_STATE_REGISTER_PROMPT_HANDLE_INPUT:
        input = HandleUnionRoomListMenu(&uroom->textState,
                                                  &uroom->tradeBoardMainWindowId,
                                                  &uroom->tradeBoardHeaderWindowId,
                                                  &sWindowTemplate_RegisterForTrade,
                                                  &sListMenuTemplate_RegisterForTrade);
        if (input != LIST_NOTHING_CHOSEN)
        {
            if (input == LIST_CANCEL || input == 3)
            {
                uroom->state = UR_STATE_MAIN;
                HandleCancelActivity(TRUE);
            }
            else
            {
                switch (input)
                {
                case 1:
                    ScheduleFieldMessageWithFollowupState(UR_STATE_REGISTER_SELECT_MON_FADE, sText_WhichMonWillYouOffer);
                    break;
                case 2:
                    ScheduleFieldMessageWithFollowupState(UR_STATE_REGISTER_PROMPT_HANDLE_INPUT, sText_TradingBoardInfo);
                    break;
                }
            }
        }
        break;
    case UR_STATE_REGISTER_SELECT_MON_FADE:
        BeginNormalPaletteFade(PALETTES_ALL, 0, 0, 16, RGB_BLACK);
        uroom->state = UR_STATE_REGISTER_SELECT_MON;
        break;
    case UR_STATE_REGISTER_SELECT_MON:
        if (!PALETTE_FADE_ACTIVE)
        {
            sUnionRoomPlayerList.state = URTRADE_STATE_REGISTERING;
            gFieldCallback = FieldCB_ContinueScriptUnionRoom;
            ChooseMonForTradingBoard(PARTY_MENU_TYPE_UNION_ROOM_REGISTER, CB2_ReturnToField);
        }
        break;
    case UR_STATE_REGISTER_REQUEST_TYPE:
        input = HandleUnionRoomListMenu(&uroom->textState,
                                                  &uroom->tradeBoardMainWindowId,
                                                  &uroom->tradeBoardHeaderWindowId,
                                                  &sWindowTemplate_TradingBoardRequestType,
                                                  &sMenuTemplate_TradingBoardRequestType);
        if (input != LIST_NOTHING_CHOSEN)
        {
            switch (input)
            {
            case LIST_CANCEL:
            case NUMBER_OF_MON_TYPES:
                ResetUnionRoomTrade(&sUnionRoomPlayerList);
                SetTradeBoardRegisteredMonInfo(TYPE_NORMAL, SPECIES_NONE, 0);
                ScheduleFieldMessageAndExit(sText_RegistrationCanceled);
                break;
            default:
                sUnionRoomPlayerList.type = input;
                uroom->state = UR_STATE_REGISTER_COMPLETE;
                break;
            }
        }
        break;
    case UR_STATE_REGISTER_COMPLETE:
        SetTradeBoardRegisteredMonInfo(sUnionRoomPlayerList.type, sUnionRoomPlayerList.playerSpecies, sUnionRoomPlayerList.playerLevel);
        ScheduleFieldMessageAndExit(sText_RegistrationCompleted);
        break;
    case UR_STATE_CANCEL_REGISTRATION_PROMPT:
        switch (UnionRoomHandleYesNo(&uroom->textState, FALSE))
        {
        case 0:
            uroom->state = UR_STATE_CANCEL_REGISTRATION;
            break;
        case 1:
        case MENU_B_PRESSED:
            HandleCancelActivity(TRUE);
            uroom->state = UR_STATE_MAIN;
            break;
        }
        break;
    case UR_STATE_CANCEL_REGISTRATION:
        if (PrintOnTextbox(&uroom->textState, sText_RegistrationCanceled2))
        {
            SetTradeBoardRegisteredMonInfo(TYPE_NORMAL, SPECIES_NONE, 0);
            ResetUnionRoomTrade(&sUnionRoomPlayerList);
            HandleCancelActivity(TRUE);
            uroom->state = UR_STATE_MAIN;
        }
        break;
    case UR_STATE_CHECK_TRADING_BOARD:
        if (PrintOnTextbox(&uroom->textState, sText_XCheckedTradingBoard))
            uroom->state = UR_STATE_TRADING_BOARD_LOAD;
        break;
    case UR_STATE_TRADING_BOARD_LOAD:
        UR_ClearBg0();
        uroom->state = UR_STATE_TRADING_BOARD_HANDLE_INPUT;
        break;
    case UR_STATE_TRADING_BOARD_HANDLE_INPUT:
        input = TradeBoardMenuHandler(&uroom->textState,
                                      &uroom->tradeBoardMainWindowId,
                                      &uroom->tradeBoardListMenuId,
                                      &uroom->tradeBoardHeaderWindowId,
                                      &sWindowTemplate_TradingBoardMain,
                                      &sTradeBoardListMenuTemplate,
                                      uroom->playerList);
        if (input != LIST_NOTHING_CHOSEN)
        {
            switch (input)
            {
            case LIST_CANCEL:
            case 8:
                HandleCancelActivity(TRUE);
                uroom->state = UR_STATE_MAIN;
                break;
            default:
                UR_ClearBg0();
                switch (IsRequestedTradeInPlayerParty(uroom->playerList->players[input].rfu.data.tradeType, uroom->playerList->players[input].rfu.data.tradeSpecies))
                {
                case UR_TRADE_MATCH:
                    StringCopy(gStringVar1, uroom->playerList->players[input].rfu.name);
                    ScheduleFieldMessageWithFollowupState(UR_STATE_TRADE_PROMPT, sText_AskTrainerToMakeTrade);
                    taskData[1] = input;
                    break;
                case UR_TRADE_NOTYPE:
                    StringCopy(gStringVar1, uroom->playerList->players[input].rfu.name);
                    StringCopy(gStringVar2, gTypeNames[uroom->playerList->players[input].rfu.data.tradeType]);
                    ScheduleFieldMessageWithFollowupState(UR_STATE_TRADING_BOARD_LOAD, sText_DontHaveTypeTrainerWants);
                    break;
                case UR_TRADE_NOEGG:
                    StringCopy(gStringVar1, uroom->playerList->players[input].rfu.name);
                    StringCopy(gStringVar2, gTypeNames[uroom->playerList->players[input].rfu.data.tradeType]);
                    ScheduleFieldMessageWithFollowupState(UR_STATE_TRADING_BOARD_LOAD, sText_DontHaveEggTrainerWants);
                    break;
                }
                break;
            }
        }
        break;
    case UR_STATE_TRADE_PROMPT:
        switch (UnionRoomHandleYesNo(&uroom->textState, FALSE))
        {
        case 0:
            uroom->state = UR_STATE_TRADE_SELECT_MON;
            break;
        case MENU_B_PRESSED:
        case 1:
            HandleCancelActivity(TRUE);
            uroom->state = UR_STATE_MAIN;
            break;
        }
        break;
    case UR_STATE_TRADE_SELECT_MON:
        if (PrintOnTextbox(&uroom->textState, sText_WhichMonWillYouOffer))
        {
            sUnionRoomPlayerList.state = URTRADE_STATE_OFFERING;
            memcpy(&gRfuPartnerCompatibilityData, &uroom->playerList->players[taskData[1]].rfu.data.compatibility, sizeof(gRfuPartnerCompatibilityData));
            gUnionRoomRequestedMonType = uroom->playerList->players[taskData[1]].rfu.data.tradeType;
            gUnionRoomOfferedSpecies = uroom->playerList->players[taskData[1]].rfu.data.tradeSpecies;
            gFieldCallback = FieldCB_ContinueScriptUnionRoom;
            ChooseMonForTradingBoard(PARTY_MENU_TYPE_UNION_ROOM_TRADE, CB2_ReturnToField);
            CopyPlayerListToBuffer(uroom);
            sUnionRoomPlayerList.offerPlayerId = taskData[1];
        }
        break;
    case UR_STATE_TRADE_OFFER_MON:
        sUnionRoomMainState = ACTIVITY_TRADE | IN_UNION_ROOM;
        TryConnectToUnionRoomParent(uroom->playerList->players[taskData[1]].rfu.name, &uroom->playerList->players[taskData[1]].rfu.data, sUnionRoomMainState);
        StringCopy(gStringVar1, uroom->playerList->players[taskData[1]].rfu.name);
        UR_PrintFieldMessage(sCommunicatingWaitTexts[2]);
        uroom->state = UR_STATE_TRY_COMMUNICATING;
        break;
    case UR_STATE_PRINT_AND_EXIT:
        if (PrintOnTextbox(&uroom->textState, gStringVar4))
        {
            HandleCancelActivity(TRUE);
            TurnUnionRoomMemberByData(taskData[0], taskData[1], uroom->playerList);
            uroom->state = UR_STATE_MAIN;
        }
        break;
    case UR_STATE_PRINT_MSG:
        if (PrintOnTextbox(&uroom->textState, gStringVar4))
            uroom->state = uroom->stateAfterPrint;
        break;
    }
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
#endif // UNION_ROOM_LINK_LEADER
#endif // UNION_ROOM_JOIN_GROUP
#endif // UNION_ROOM_ACTIVITY_TRADE

#endif /* UNION_ROOM_MYSTERY_GIFT */

#endif /* UNION_ROOM_COMMON_RUNTIME */
