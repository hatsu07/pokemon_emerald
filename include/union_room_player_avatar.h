#ifndef GUARD_UNION_ROOM_PLAYER_AVATAR_H
#define GUARD_UNION_ROOM_PLAYER_AVATAR_H

struct UnionRoomObjectCompat;
struct RfuPlayerListCompat;

void InitUnionRoomPlayerAnimationStates(struct UnionRoomObjectCompat *objects);
void SetTilesAroundUnionRoomPlayersPassable(void);
void CreateUnionRoomPlayerSprites(u8 *spriteIds, s32 leaderId);
bool32 TryInteractWithUnionRoomMember(struct RfuPlayerListCompat *list,
                                      s16 *arg1, s16 *arg2, u8 *spriteIds);
void DestroyUnionRoomPlayerSprites(u8 *spriteIds);
void DestroyUnionRoomPlayerObjects(void);
void TurnUnionRoomMemberByData(s16 arg0, s16 arg1,
                               struct RfuPlayerListCompat *list);

#endif // GUARD_UNION_ROOM_PLAYER_AVATAR_H
