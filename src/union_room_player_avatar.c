typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef u8 bool8;
typedef u32 bool32;
#include "object_event_opaque.h"

#define FALSE 0
#define TRUE 1

#define MAP_OFFSET 7
#define FLAG_HIDE_UNION_ROOM_PLAYER_1 0x2BF
#define VAR_OBJ_GFX_ID_0 0x4010

struct PlayerAvatarJP {
  u8 pad0[3];
  u8 tileTransitionState;
};

struct SaveBlock1UnionJP {
  u8 pad0[4];
  u8 mapGroup;
  u8 mapNum;
};


extern struct PlayerAvatarJP gPlayerAvatar;
extern const u8 sUnionRoomObjGfxIds[2][10];
extern const s16 sUnionRoomPlayerCoords[8][2];
extern const s8 sUnionRoomGroupOffsets[5][2];
extern const u8 sUnionRoomLocalIds[8];
extern struct SaveBlock1UnionJP *gSaveBlock1Ptr;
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
