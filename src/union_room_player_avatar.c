typedef signed char s8;
typedef unsigned char u8;
#include "field/player_avatar_compat.h"
#include "save/saveblock1_map_location.h"
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef u8 bool8;
typedef u32 bool32;
#include "field/object_event_opaque.h"

#define FALSE 0
#define TRUE 1

#define MAP_OFFSET 7
#define FLAG_HIDE_UNION_ROOM_PLAYER_1 0x2BF
#define VAR_OBJ_GFX_ID_0 0x4010


extern struct PlayerAvatar gPlayerAvatar;
extern const u8 sUnionRoomObjGfxIds[2][10];
extern const s16 sUnionRoomPlayerCoords[8][2];
extern const s8 sUnionRoomGroupOffsets[5][2];
extern const u8 sUnionRoomLocalIds[8];
extern struct SaveBlock1MapLocation *gSaveBlock1Ptr;
extern struct ObjectEventOpaque gEventObjects[];
extern const u8 sUnionRoomAssertFile[];
extern const u8 sUnionRoomAssertExpr[];

bool8 FlagGet(u16 flag);
void FlagSet(u16 flag);
void FlagClear(u16 flag);
void VarSet(u16 var, u16 value);
u8 TrySpawnEventObject(u8 localId, u8 mapNum, u8 mapGroup);
void RemoveEventObjectByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup);
bool8 TryGetEventObjectIdByLocalIdAndMap(u8 localId, u8 mapNum, u8 mapGroup,
                                         u8 *eventObjectId);
bool8 EventObjectIsMovementOverridden(struct ObjectEventOpaque *eventObject);
bool8 EventObjectSetHeldMovement(struct ObjectEventOpaque *eventObject,
                                 u8 movement);
void AGBAssert(const u8 *file, int line, const u8 *expr, int value);

bool32 IsPlayerStandingStill(void) {
  if (gPlayerAvatar.tileTransitionState == 2 ||
      gPlayerAvatar.tileTransitionState == 0)
    return TRUE;
  else
    return FALSE;
}

u8 GetUnionRoomPlayerGraphicsId(u32 gender, u32 id) {
  return sUnionRoomObjGfxIds[gender][id % 8];
}

void GetUnionRoomPlayerCoords(u32 leaderId, u32 memberId, s32 *x, s32 *y) {
  *x = sUnionRoomPlayerCoords[leaderId][0] +
       sUnionRoomGroupOffsets[memberId][0] + MAP_OFFSET;
  *y = sUnionRoomPlayerCoords[leaderId][1] +
       sUnionRoomGroupOffsets[memberId][1] + MAP_OFFSET;
}

bool32 IsUnionRoomPlayerAt(u32 leaderId, u32 memberId, s32 x, s32 y) {
  if ((sUnionRoomPlayerCoords[leaderId][0] +
           sUnionRoomGroupOffsets[memberId][0] + MAP_OFFSET ==
       x) &&
      (sUnionRoomPlayerCoords[leaderId][1] +
           sUnionRoomGroupOffsets[memberId][1] + MAP_OFFSET ==
       y))
    return TRUE;
  else
    return FALSE;
}

bool32 IsUnionRoomPlayerHidden(u32 playerIdx) {
  return FlagGet(FLAG_HIDE_UNION_ROOM_PLAYER_1 + playerIdx);
}

void HideUnionRoomPlayer(u32 playerIdx) {
  FlagSet(FLAG_HIDE_UNION_ROOM_PLAYER_1 + playerIdx);
}

void ShowUnionRoomPlayer(u32 playerIdx) {
  FlagClear(FLAG_HIDE_UNION_ROOM_PLAYER_1 + playerIdx);
}

void SetUnionRoomPlayerGfx(u32 leaderId, u32 gfxId) {
  VarSet(VAR_OBJ_GFX_ID_0 + leaderId, gfxId);
}

void CreateUnionRoomPlayerEventObject(u32 leaderId) {
  TrySpawnEventObject(sUnionRoomLocalIds[leaderId], gSaveBlock1Ptr->mapNum,
                      gSaveBlock1Ptr->mapGroup);
}

void RemoveUnionRoomPlayerEventObject(u32 leaderId) {
  RemoveEventObjectByLocalIdAndMap(sUnionRoomLocalIds[leaderId],
                                   gSaveBlock1Ptr->mapNum,
                                   gSaveBlock1Ptr->mapGroup);
}

bool32 SetUnionRoomPlayerEnterExitMovement(u32 leaderId, const u8 *movement) {
  u8 eventObjectId;
  struct ObjectEventOpaque *eventObject;

  if (TryGetEventObjectIdByLocalIdAndMap(
          sUnionRoomLocalIds[leaderId], gSaveBlock1Ptr->mapNum,
          gSaveBlock1Ptr->mapGroup, &eventObjectId))
    return FALSE;

  eventObject = &gEventObjects[eventObjectId];
  if (EventObjectIsMovementOverridden(eventObject))
    return FALSE;

  if (EventObjectSetHeldMovement(eventObject, *movement)) {
    AGBAssert(sUnionRoomAssertFile, 0x182, sUnionRoomAssertExpr, 1);
    return FALSE;
  }

  return TRUE;
}

#define MAX_UNION_ROOM_LEADERS_AVATAR 8
#define MAX_RFU_PLAYERS_AVATAR 5
#define NUM_UNION_ROOM_SPRITES_AVATAR 40
#define UR_SPRITE_START_ID_AVATAR 56

#define UNION_ROOM_SPAWN_NONE_AVATAR 0
#define UNION_ROOM_SPAWN_IN_AVATAR 1
#define UNION_ROOM_SPAWN_OUT_AVATAR 2

#define IN_UNION_ROOM_AVATAR 0x40
#define ACTIVITY_NONE_AVATAR 0
#define ACTIVITY_BATTLE_SINGLE_AVATAR 1
#define ACTIVITY_TRADE_AVATAR 4
#define ACTIVITY_CHAT_AVATAR 5
#define ACTIVITY_CARD_AVATAR 8
#define ACTIVITY_ACCEPT_AVATAR 17
#define ACTIVITY_DECLINE_AVATAR 18
#define ACTIVITY_NPCTALK_AVATAR 19
#define ACTIVITY_PLYRTALK_AVATAR 20

#define DIR_SOUTH_AVATAR 1
#define DIR_EAST_AVATAR 4

#define OBJ_EVENT_GFX_MAN_4_AVATAR 0x41

struct UnionRoomObjectCompat
{
    u8 state;
    u8 gfxId;
    s8 animState;
    u8 schedAnim;
};

struct __attribute__((packed, aligned(2))) RfuGameDataAvatarCompat
{
    u8 filler00[2];
    u8 playerTrainerId0;
    u8 filler03;
    u8 partnerInfo[4];
    u8 filler08[2];
    u8 activity:7;
    u8 activityFlag:1;
    u8 playerGender:1;
    u8 playerGenderPad:7;
    u8 filler0C[2];
};

struct RfuPlayerAvatarCompat
{
    struct RfuGameDataAvatarCompat data;
    u8 filler0E[12];
    u8 groupScheduledAnim:2;
    u8 groupScheduledAnimPad:6;
    u8 filler1B[5];
};

struct RfuPlayerListAvatarCompat
{
    struct RfuPlayerAvatarCompat players[MAX_UNION_ROOM_LEADERS_AVATAR];
};

struct WirelessLinkURoomAvatarCompat
{
    struct RfuPlayerListAvatarCompat *playerList;
};

struct SpriteAvatarOpaque
{
    u8 filler[68];
};

typedef char AssertUnionRoomObjectCompatSize[
    sizeof(struct UnionRoomObjectCompat) == 4 ? 1 : -1];
typedef char AssertRfuGameDataAvatarCompatSize[
    sizeof(struct RfuGameDataAvatarCompat) == 14 ? 1 : -1];
typedef char AssertRfuPlayerAvatarCompatSize[
    sizeof(struct RfuPlayerAvatarCompat) == 32 ? 1 : -1];
typedef char AssertSpriteAvatarOpaqueSize[
    sizeof(struct SpriteAvatarOpaque) == 68 ? 1 : -1];

extern u32 sUnionRoomBattlePartner;
extern struct UnionRoomObjectCompat *sUnionRoomBattleState;

extern const u8 sAssert_UnionObjWorkNotNull[];
extern const u8 sMovement_UnionPlayerExit[];
extern const u8 sMovement_UnionPlayerEnter[];
extern const u8 sMemberFacingDirections[];
extern const u8 sOppositeFacingDirection[];

extern struct ObjectEventOpaque gObjectEvents[];
extern struct SpriteAvatarOpaque gSprites[];

bool8 ObjectEventClearHeldMovementIfFinished(struct ObjectEventOpaque *eventObject);
bool8 ScriptContext2_IsEnabled(void);
void UnfreezeEventObject(struct ObjectEventOpaque *eventObject);
void FreezeEventObject(struct ObjectEventOpaque *eventObject);
void PlayerGetDestCoords(s16 *x, s16 *y);
void player_get_pos_including_state_based_drift(s16 *x, s16 *y);

bool8 FuncIsActiveTask(void (*func)(u8));
u8 CreateTask(void (*func)(u8), u8 priority);
u8 FindTaskIdByFunc(void (*func)(u8));
void DestroyTask(u8 taskId);

u8 sprite_new(u8 graphicsId, u8 virtualObjectId, s16 x, s16 y,
              u8 elevation, u8 direction);
void SetVirtualObjectInvisibility(u8 virtualObjectId, bool8 invisible);
void DestroySprite(struct SpriteAvatarOpaque *sprite);
void MapGridSetMetatileImpassabilityAt(s32 x, s32 y, bool32 impassable);
bool32 IsVirtualObjectInvisible(u8 virtualObjectId);
void SetVirtualObjectSpriteAnim(u8 virtualObjectId, u8 animId);
void SetVirtualObjectGraphics(u8 virtualObjectId, u8 graphicsId);
bool32 IsVirtualObjectAnimating(u8 virtualObjectId);
void TurnVirtualObject(u8 virtualObjectId, u8 direction);
u8 GetPlayerFacingDirection(void);
void GetXYCoordsOneStepInFrontOfPlayer(s16 *x, s16 *y);

bool32 WaitUnionRoomPlayerEnterExitMovement(u32 leaderId);
u8 InitUnionRoomPlayerAnimationStates(struct UnionRoomObjectCompat *players);
bool32 AnimateUnionRoomPlayerDespawn(s8 *state, u32 leaderId,
                                     struct UnionRoomObjectCompat *object);
bool32 AnimateUnionRoomPlayerSpawn(s8 *state, u32 leaderId,
                                   struct UnionRoomObjectCompat *object);
bool32 SpawnGroupLeader(u32 leaderId, u32 gender, u32 id);
bool32 RequestUnionRoomPlayerDespawn(u32 leaderId);
void AnimateUnionRoomPlayer(u32 leaderId, struct UnionRoomObjectCompat *object);
void Task_AnimateUnionRoomPlayers(u8 taskId);
u8 CreateTask_AnimateUnionRoomPlayers(void);
void DestroyTask_AnimateUnionRoomPlayers(void);
void DestroyUnionRoomPlayerObjects(void);
void CreateUnionRoomPlayerSprites(u8 *spriteIds, s32 leaderId);
void DestroyUnionRoomPlayerSprites(u8 *spriteIds);
void SetTilesAroundUnionRoomPlayersPassable(void);
u8 GetUnionRoomMemberFacingDirection(
    u32 memberId, u32 leaderId, struct RfuGameDataAvatarCompat *gameData);
bool32 IsUnionRoomMemberVirtualObjectInvisible(u32 leaderId, u32 memberId);
void SpawnGroupMember(u32 leaderId, u32 memberId, u8 graphicsId,
                      struct RfuGameDataAvatarCompat *gameData);
void DespawnGroupMember(u32 leaderId, u32 memberId);
void AssembleGroup(u32 leaderId, struct RfuGameDataAvatarCompat *gameData);
void SpawnGroupLeaderAndMembers(
    u32 leaderId, struct RfuGameDataAvatarCompat *gameData);
void DespawnGroupLeaderAndMembers(
    u32 leaderId, struct RfuGameDataAvatarCompat *gameData);
void UpdateUnionRoomGroupSprites(struct WirelessLinkURoomAvatarCompat *uroom);
void ForceUnionRoomGroupUpdate(struct WirelessLinkURoomAvatarCompat *uroom);
void UpdateUnionRoomGroupSpritesAfterDelay(
    struct WirelessLinkURoomAvatarCompat *uroom);
bool32 TryInteractWithUnionRoomMember(
    struct RfuPlayerListAvatarCompat *list, s16 *memberIdPtr,
    s16 *leaderIdPtr, u8 *spriteIds);
void TurnUnionRoomMember(s32 memberId, s32 leaderId, u8 newDirection);
void TurnUnionRoomMemberByData(
    u32 memberId, u32 leaderId, struct RfuPlayerListAvatarCompat *list);

bool32 WaitUnionRoomPlayerEnterExitMovement(u32 leaderId)
{
    u8 objectId;
    struct ObjectEventOpaque *object;

    if (TryGetEventObjectIdByLocalIdAndMap(
            sUnionRoomLocalIds[leaderId],
            gSaveBlock1Ptr->mapNum,
            gSaveBlock1Ptr->mapGroup,
            &objectId))
        return TRUE;

    object = &gObjectEvents[objectId];
    if (!ObjectEventClearHeldMovementIfFinished(object))
        return FALSE;

    if (!ScriptContext2_IsEnabled())
        UnfreezeEventObject(object);
    else
        FreezeEventObject(object);

    return TRUE;
}

u8 InitUnionRoomPlayerAnimationStates(struct UnionRoomObjectCompat *players)
{
    s32 i;

    sUnionRoomBattlePartner = 0;
    sUnionRoomBattleState = players;

    if (players == 0)
        AGBAssert(sUnionRoomAssertFile, 0x1B9, sAssert_UnionObjWorkNotNull, 1);

    for (i = 0; i < MAX_UNION_ROOM_LEADERS_AVATAR; i++)
    {
        players[i].state = 0;
        players[i].gfxId = 0;
        players[i].animState = 0;
        players[i].schedAnim = UNION_ROOM_SPAWN_NONE_AVATAR;
    }

    return CreateTask_AnimateUnionRoomPlayers();
}

bool32 AnimateUnionRoomPlayerDespawn(
    s8 *state, u32 leaderId, struct UnionRoomObjectCompat *object)
{
    switch (*state)
    {
    case 0:
        if (SetUnionRoomPlayerEnterExitMovement(
                leaderId, sMovement_UnionPlayerExit) == TRUE)
        {
            HideUnionRoomPlayer(leaderId);
            (*state)++;
        }
        break;
    case 1:
        if (WaitUnionRoomPlayerEnterExitMovement(leaderId))
        {
            RemoveUnionRoomPlayerEventObject(leaderId);
            HideUnionRoomPlayer(leaderId);
            *state = 0;
            return TRUE;
        }
        break;
    }

    return FALSE;
}

bool32 AnimateUnionRoomPlayerSpawn(
    s8 *state, u32 leaderId, struct UnionRoomObjectCompat *object)
{
    s16 x;
    s16 y;

    switch (*state)
    {
    case 0:
        if (!IsPlayerStandingStill())
            break;

        PlayerGetDestCoords(&x, &y);
        if (IsUnionRoomPlayerAt(leaderId, 0, x, y) == TRUE)
            break;

        player_get_pos_including_state_based_drift(&x, &y);
        if (IsUnionRoomPlayerAt(leaderId, 0, x, y) == TRUE)
            break;

        SetUnionRoomPlayerGfx(leaderId, object->gfxId);
        CreateUnionRoomPlayerEventObject(leaderId);
        ShowUnionRoomPlayer(leaderId);
        (*state)++;
    case 3:
        if (SetUnionRoomPlayerEnterExitMovement(
                leaderId, sMovement_UnionPlayerEnter) == TRUE)
            (*state)++;
        break;
    case 2:
        if (WaitUnionRoomPlayerEnterExitMovement(leaderId))
        {
            *state = 0;
            return TRUE;
        }
        break;
    }

    return FALSE;
}

bool32 SpawnGroupLeader(u32 leaderId, u32 gender, u32 id)
{
    struct UnionRoomObjectCompat *object =
        &sUnionRoomBattleState[leaderId];

    if (sUnionRoomBattleState == 0)
        AGBAssert(sUnionRoomAssertFile, 0x230, sAssert_UnionObjWorkNotNull, 1);

    object->schedAnim = UNION_ROOM_SPAWN_IN_AVATAR;
    object->gfxId = GetUnionRoomPlayerGraphicsId(gender, id);

    if (object->state == 0)
        return TRUE;
    else
        return FALSE;
}

bool32 RequestUnionRoomPlayerDespawn(u32 leaderId)
{
    struct UnionRoomObjectCompat *object =
        &sUnionRoomBattleState[leaderId];

    if (sUnionRoomBattleState == 0)
        AGBAssert(sUnionRoomAssertFile, 0x240, sAssert_UnionObjWorkNotNull, 1);

    object->schedAnim = UNION_ROOM_SPAWN_OUT_AVATAR;

    if (object->state == 1)
        return TRUE;
    else
        return FALSE;
}

void AnimateUnionRoomPlayer(
    u32 leaderId, struct UnionRoomObjectCompat *object)
{
    switch (object->state)
    {
    case 0:
        if (object->schedAnim == UNION_ROOM_SPAWN_IN_AVATAR)
        {
            object->state = 2;
            object->animState = 0;
        }
        else
        {
            break;
        }
    case 2:
        if (!IsUnionRoomMemberVirtualObjectInvisible(leaderId, 0)
            && object->schedAnim == UNION_ROOM_SPAWN_OUT_AVATAR)
        {
            object->state = 0;
            object->animState = 0;
            RemoveUnionRoomPlayerEventObject(leaderId);
            HideUnionRoomPlayer(leaderId);
        }
        else if (AnimateUnionRoomPlayerSpawn(
                     &object->animState, leaderId, object) == TRUE)
        {
            object->state = 1;
        }
        break;
    case 1:
        if (object->schedAnim != UNION_ROOM_SPAWN_OUT_AVATAR)
            break;

        object->state = 3;
        object->animState = 0;
    case 3:
        if (AnimateUnionRoomPlayerDespawn(
                &object->animState, leaderId, object) == TRUE)
            object->state = 0;
        break;
    }

    object->schedAnim = UNION_ROOM_SPAWN_NONE_AVATAR;
}

void Task_AnimateUnionRoomPlayers(u8 taskId)
{
    s32 i;

    if (sUnionRoomBattleState == 0)
        AGBAssert(sUnionRoomAssertFile, 0x282, sAssert_UnionObjWorkNotNull, 1);

    for (i = 0; i < MAX_UNION_ROOM_LEADERS_AVATAR; i++)
        AnimateUnionRoomPlayer(i, &sUnionRoomBattleState[i]);
}

u8 CreateTask_AnimateUnionRoomPlayers(void)
{
    if (FuncIsActiveTask(Task_AnimateUnionRoomPlayers) == TRUE)
    {
        AGBAssert(sUnionRoomAssertFile, 0x28E, sUnionRoomAssertExpr, 1);
        return 16;
    }
    else
    {
        return CreateTask(Task_AnimateUnionRoomPlayers, 5);
    }
}

void DestroyTask_AnimateUnionRoomPlayers(void)
{
    u8 taskId = FindTaskIdByFunc(Task_AnimateUnionRoomPlayers);

    if (taskId < 16)
        DestroyTask(taskId);
}

void DestroyUnionRoomPlayerObjects(void)
{
    s32 i;

    for (i = 0; i < MAX_UNION_ROOM_LEADERS_AVATAR; i++)
    {
        if (!IsUnionRoomPlayerHidden(i))
        {
            RemoveUnionRoomPlayerEventObject(i);
            HideUnionRoomPlayer(i);
        }
    }

    sUnionRoomBattleState = 0;
    DestroyTask_AnimateUnionRoomPlayers();
}

void CreateUnionRoomPlayerSprites(u8 *spriteIds, s32 leaderId)
{
    s32 memberId;

    for (memberId = 0; memberId < MAX_RFU_PLAYERS_AVATAR; memberId++)
    {
        s32 id = MAX_RFU_PLAYERS_AVATAR * leaderId + memberId;

        spriteIds[id] = sprite_new(
            OBJ_EVENT_GFX_MAN_4_AVATAR,
            id - UR_SPRITE_START_ID_AVATAR,
            sUnionRoomPlayerCoords[leaderId][0]
                + sUnionRoomGroupOffsets[memberId][0],
            sUnionRoomPlayerCoords[leaderId][1]
                + sUnionRoomGroupOffsets[memberId][1],
            3,
            1);
        SetVirtualObjectInvisibility(
            id - UR_SPRITE_START_ID_AVATAR, TRUE);
    }
}

void DestroyUnionRoomPlayerSprites(u8 *spriteIds)
{
    s32 i;

    for (i = 0; i < NUM_UNION_ROOM_SPRITES_AVATAR; i++)
        DestroySprite(&gSprites[spriteIds[i]]);
}

void SetTilesAroundUnionRoomPlayersPassable(void)
{
    s32 i;
    s32 memberId;
    s32 x;
    s32 y;

    for (i = 0; i < MAX_UNION_ROOM_LEADERS_AVATAR; i++)
    {
        for (memberId = 0; memberId < MAX_RFU_PLAYERS_AVATAR; memberId++)
        {
            GetUnionRoomPlayerCoords(i, memberId, &x, &y);
            MapGridSetMetatileImpassabilityAt(x, y, FALSE);
        }
    }
}

u8 GetUnionRoomMemberFacingDirection(
    u32 memberId, u32 leaderId, struct RfuGameDataAvatarCompat *gameData)
{
    if (memberId)
        return sMemberFacingDirections[memberId];
    else if (gameData->activity
             == (ACTIVITY_CHAT_AVATAR | IN_UNION_ROOM_AVATAR))
        return DIR_SOUTH_AVATAR;
    else
        return DIR_EAST_AVATAR;
}

bool32 IsUnionRoomMemberVirtualObjectInvisible(u32 leaderId, u32 memberId)
{
    return IsVirtualObjectInvisible(
        MAX_RFU_PLAYERS_AVATAR * leaderId
        + memberId
        - UR_SPRITE_START_ID_AVATAR);
}

void SpawnGroupMember(
    u32 leaderId, u32 memberId, u8 graphicsId,
    struct RfuGameDataAvatarCompat *gameData)
{
    s32 x;
    s32 y;
    s32 id = MAX_RFU_PLAYERS_AVATAR * leaderId + memberId;

    if (IsUnionRoomMemberVirtualObjectInvisible(leaderId, memberId) == TRUE)
    {
        SetVirtualObjectInvisibility(
            id - UR_SPRITE_START_ID_AVATAR, FALSE);
        SetVirtualObjectSpriteAnim(
            id - UR_SPRITE_START_ID_AVATAR,
            UNION_ROOM_SPAWN_IN_AVATAR);
    }

    SetVirtualObjectGraphics(
        id - UR_SPRITE_START_ID_AVATAR, graphicsId);
    TurnUnionRoomMember(
        memberId,
        leaderId,
        GetUnionRoomMemberFacingDirection(memberId, leaderId, gameData));
    GetUnionRoomPlayerCoords(leaderId, memberId, &x, &y);
    MapGridSetMetatileImpassabilityAt(x, y, TRUE);
}

void DespawnGroupMember(u32 leaderId, u32 memberId)
{
    s32 x;
    s32 y;

    SetVirtualObjectSpriteAnim(
        MAX_RFU_PLAYERS_AVATAR * leaderId
        + memberId
        - UR_SPRITE_START_ID_AVATAR,
        UNION_ROOM_SPAWN_OUT_AVATAR);
    GetUnionRoomPlayerCoords(leaderId, memberId, &x, &y);
    MapGridSetMetatileImpassabilityAt(x, y, FALSE);
}

void AssembleGroup(
    u32 leaderId, struct RfuGameDataAvatarCompat *gameData)
{
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;
    s32 i;

    PlayerGetDestCoords(&x, &y);
    player_get_pos_including_state_based_drift(&x2, &y2);

    if (IsVirtualObjectInvisible(
            MAX_RFU_PLAYERS_AVATAR * leaderId
            - UR_SPRITE_START_ID_AVATAR) == TRUE)
    {
        if (IsUnionRoomPlayerAt(leaderId, 0, x, y) == TRUE
            || IsUnionRoomPlayerAt(leaderId, 0, x2, y2) == TRUE)
            return;

        SpawnGroupMember(
            leaderId,
            0,
            GetUnionRoomPlayerGraphicsId(
                gameData->playerGender,
                gameData->playerTrainerId0),
            gameData);
    }

    for (i = 1; i < MAX_RFU_PLAYERS_AVATAR; i++)
    {
        if (gameData->partnerInfo[i - 1] == 0)
        {
            DespawnGroupMember(leaderId, i);
        }
        else if (IsUnionRoomPlayerAt(leaderId, i, x, y) == FALSE
                 && IsUnionRoomPlayerAt(leaderId, i, x2, y2) == FALSE)
        {
            SpawnGroupMember(
                leaderId,
                i,
                GetUnionRoomPlayerGraphicsId(
                    (gameData->partnerInfo[i - 1] >> 3) & 1,
                    gameData->partnerInfo[i - 1] & 7),
                gameData);
        }
    }
}

void SpawnGroupLeaderAndMembers(
    u32 leaderId, struct RfuGameDataAvatarCompat *gameData)
{
    u32 i;

    switch (gameData->activity)
    {
    case ACTIVITY_NONE_AVATAR | IN_UNION_ROOM_AVATAR:
    case ACTIVITY_PLYRTALK_AVATAR | IN_UNION_ROOM_AVATAR:
        SpawnGroupLeader(
            leaderId,
            gameData->playerGender,
            gameData->playerTrainerId0);
        for (i = 0; i < MAX_RFU_PLAYERS_AVATAR; i++)
            DespawnGroupMember(leaderId, i);
        break;

    case ACTIVITY_BATTLE_SINGLE_AVATAR | IN_UNION_ROOM_AVATAR:
    case ACTIVITY_TRADE_AVATAR | IN_UNION_ROOM_AVATAR:
    case ACTIVITY_CHAT_AVATAR | IN_UNION_ROOM_AVATAR:
    case ACTIVITY_CARD_AVATAR | IN_UNION_ROOM_AVATAR:
    case ACTIVITY_ACCEPT_AVATAR | IN_UNION_ROOM_AVATAR:
    case ACTIVITY_DECLINE_AVATAR | IN_UNION_ROOM_AVATAR:
    case ACTIVITY_NPCTALK_AVATAR | IN_UNION_ROOM_AVATAR:
        RequestUnionRoomPlayerDespawn(leaderId);
        AssembleGroup(leaderId, gameData);
        break;

    default:
        AGBAssert(sUnionRoomAssertFile, 0x3D3, sUnionRoomAssertExpr, 1);
        break;
    }
}

void DespawnGroupLeaderAndMembers(
    u32 leaderId, struct RfuGameDataAvatarCompat *gameData)
{
    s32 i;

    RequestUnionRoomPlayerDespawn(leaderId);
    for (i = 0; i < MAX_RFU_PLAYERS_AVATAR; i++)
        DespawnGroupMember(leaderId, i);
}

void UpdateUnionRoomGroupSprites(struct WirelessLinkURoomAvatarCompat *uroom)
{
    s32 i;
    struct RfuPlayerAvatarCompat *leaders;

    sUnionRoomBattlePartner = 0;

    for (i = 0, leaders = uroom->playerList->players;
         i < MAX_UNION_ROOM_LEADERS_AVATAR;
         i++)
    {
        if (leaders[i].groupScheduledAnim == UNION_ROOM_SPAWN_IN_AVATAR)
            SpawnGroupLeaderAndMembers(i, &leaders[i].data);
        else if (leaders[i].groupScheduledAnim == UNION_ROOM_SPAWN_OUT_AVATAR)
            DespawnGroupLeaderAndMembers(i, &leaders[i].data);
    }
}

void ForceUnionRoomGroupUpdate(struct WirelessLinkURoomAvatarCompat *uroom)
{
    sUnionRoomBattlePartner = 300;
}

void UpdateUnionRoomGroupSpritesAfterDelay(
    struct WirelessLinkURoomAvatarCompat *uroom)
{
    if (++sUnionRoomBattlePartner > 300)
        UpdateUnionRoomGroupSprites(uroom);
}

bool32 TryInteractWithUnionRoomMember(
    struct RfuPlayerListAvatarCompat *list, s16 *memberIdPtr,
    s16 *leaderIdPtr, u8 *spriteIds)
{
    s16 x;
    s16 y;
    s32 i;
    s32 memberId;
    struct RfuPlayerAvatarCompat *leaders;

    if (!IsPlayerStandingStill())
        return FALSE;

    GetXYCoordsOneStepInFrontOfPlayer(&x, &y);

    for (i = 0, leaders = list->players;
         i < MAX_UNION_ROOM_LEADERS_AVATAR;
         i++)
    {
        for (memberId = 0;
             memberId < MAX_RFU_PLAYERS_AVATAR;
             memberId++)
        {
            s32 id = MAX_RFU_PLAYERS_AVATAR * i + memberId;

            if (x != sUnionRoomPlayerCoords[i][0]
                        + sUnionRoomGroupOffsets[memberId][0]
                        + 7)
                continue;

            if (y != sUnionRoomPlayerCoords[i][1]
                        + sUnionRoomGroupOffsets[memberId][1]
                        + 7)
                continue;

            if (IsVirtualObjectInvisible(
                    id - UR_SPRITE_START_ID_AVATAR))
                continue;

            if (IsVirtualObjectAnimating(
                    id - UR_SPRITE_START_ID_AVATAR))
                continue;

            if (leaders[i].groupScheduledAnim
                != UNION_ROOM_SPAWN_IN_AVATAR)
                continue;

            TurnUnionRoomMember(
                memberId,
                i,
                sOppositeFacingDirection[GetPlayerFacingDirection()]);
            *memberIdPtr = memberId;
            *leaderIdPtr = i;
            return TRUE;
        }
    }

    return FALSE;
}

void TurnUnionRoomMember(s32 memberId, s32 leaderId, u8 newDirection)
{
    TurnVirtualObject(
        MAX_RFU_PLAYERS_AVATAR * leaderId
        - UR_SPRITE_START_ID_AVATAR
        + memberId,
        newDirection);
}

void TurnUnionRoomMemberByData(
    u32 memberId, u32 leaderId, struct RfuPlayerListAvatarCompat *list)
{
    TurnUnionRoomMember(
        memberId,
        leaderId,
        GetUnionRoomMemberFacingDirection(
            memberId, leaderId, &list->players[leaderId].data));
}
