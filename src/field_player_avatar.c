/* Matching C getters and accessors at their original ASM offsets. */
/* Runtime labels keep the original JP linker addresses. */
#if defined(AVATAR_GET_PLAYER_AVATAR_FLAGS) || defined(AVATAR_GET_PLAYER_AVATAR_OBJECT_ID) || defined(AVATAR_GET_FRLG_AVATAR_GRAPHICS_ID_BY_GENDER) || defined(AVATAR_GET_RS_AVATAR_GRAPHICS_ID_BY_GENDER) || defined(AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION) || defined(AVATAR_GET_PLAYER_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER) || defined(AVATAR_GET_RIVAL_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER) || defined(AVATAR_SET_PLAYER_AVATAR_STATE_MASK) || defined(AVATAR_IS_PLAYER_SPIN_ENTRANCE_TASK_ACTIVE) || defined(AVATAR_IS_PLAYER_SPIN_EXIT_TASK_ACTIVE) || defined(AVATAR_GET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION) || defined(B5880_FIELD_PLAYER_AVATAR_CANCELPLAYERFORCEDMOVEMENT) || defined(B6101_AVATAR_EVENTOBJECTCB2_NOMOVEMENT2) || defined(B6101_AVATAR_FORCEDMOVEMENT_0XBB) || defined(B6101_AVATAR_FORCEDMOVEMENT_0XBC) || defined(B6102_AVATAR_FORCEDMOVEMENT_SLIP) || defined(B6102_AVATAR_FORCEDMOVEMENT_WALKSOUTH) || defined(B6102_AVATAR_FORCEDMOVEMENT_WALKNORTH) || defined(B6102_AVATAR_FORCEDMOVEMENT_WALKWEST) || defined(B6102_AVATAR_FORCEDMOVEMENT_WALKEAST) || defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDSOUTHBYCURRENT) || defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDNORTHBYCURRENT) || defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDWESTBYCURRENT) || defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDEASTBYCURRENT) || defined(B6103_AVATAR_CLEARPLAYERAVATARINFO) || defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDESOUTH) || defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDENORTH) || defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDEWEST) || defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDEEAST) || defined(B6104_AVATAR_GETPLAYERAVATARGRAPHICSIDBYSTATEID) || defined(B6104_AVATAR_FISHING14) || defined(B6105_AVATAR_ISPLAYERSURFINGNORTH) || defined(B6105_AVATAR_FISHING1) || defined(B6105_AVATAR_FISHING3) || defined(B6106_AVATAR_GETPLAYERFACINGDIRECTION) || defined(B6106_AVATAR_GETPLAYERMOVEMENTDIRECTION) || defined(B6106_AVATAR_TESTPLAYERAVATARFLAGS) || defined(B6108_AVATAR_PLAYERGETZCOORD) || defined(B6109_AVATAR_PLAYERALLOWFORCEDMOVEMENTIFMOVINGSAMEDIRECTION) || defined(B6109_AVATAR_PLAYERNOTONBIKENOTMOVING) || defined(B6109_AVATAR_PLAYERNOTONBIKETURNINGINPLACE) || defined(B6109_AVATAR_SETPLAYERAVATARTRANSITIONFLAGS) || defined(B6109_AVATAR_PLAYERAVATARTRANSITION_RETURNTOFIELD) || defined(B6109_AVATAR_SHOULDJUMPLEDGE) || defined(B6110_AVATAR_PLAYERGOSPEED1) || defined(B6110_AVATAR_PLAYERGOSPEED2) || defined(B6110_AVATAR_PLAYERRIDEWATERCURRENT) || defined(B6110_AVATAR_PLAYERGOSPEED4) || defined(B6110_AVATAR_PLAYERRUN) || defined(B6111_AVATAR_PLAYERFACEDIRECTION) || defined(B6111_AVATAR_PLAYERTURNINPLACE) || defined(B6111_AVATAR_PLAYERIDLEWHEELIE) || defined(B6111_AVATAR_PLAYERSTARTWHEELIE) || defined(B6111_AVATAR_PLAYERENDWHEELIE) || defined(B6112_AVATAR_PLAYERSTANDINGHOPPINGWHEELIE) || defined(B6112_AVATAR_PLAYERMOVINGHOPPINGWHEELIE) || defined(B6112_AVATAR_PLAYERLEDGEHOPPINGWHEELIE) || defined(B6112_AVATAR_PLAYERACROTURNJUMP) || defined(B6113_AVATAR_PLAYERONBIKECOLLIDE) || defined(B6113_AVATAR_PLAYERONBIKECOLLIDEWITHFARAWAYISLANDMEW) || defined(B6113_AVATAR_PLAYERNOTONBIKECOLLIDE) || defined(B6113_AVATAR_PLAYERNOTONBIKECOLLIDEWITHFARAWAYISLANDMEW) || defined(B6113_AVATAR_PLAYERCHECKIFANIMFINISHEDORINACTIVE) || defined(B6113_AVATAR_PLAYERISANIMACTIVE) || defined(B6114_AVATAR_PLAYERAVATARTRANSITION_NORMAL) || defined(B6115_AVATAR_PLAYERJUMPLEDGE) || defined(B6115_AVATAR_PLAYERAVATARTRANSITION_MACHBIKE) || defined(B6115_AVATAR_PLAYERAVATARTRANSITION_ACROBIKE) || defined(B6115_AVATAR_PLAYERAVATARTRANSITION_UNDERWATER) || defined(B6116_AVATAR_SETPLAYERAVATAREXTRASTATETRANSITION) || defined(B6116_AVATAR_PLAYERGETDESTCOORDS) || defined(B6116_AVATAR_PLAYERAVATARTRANSITION_SURFING) || defined(B6117_AVATAR_PLAYERSETCOPYABLEMOVEMENT) || defined(B6117_AVATAR_PLAYERGETCOPYABLEMOVEMENT) || defined(B6117_AVATAR_DOPLAYERMATJUMP) || defined(B6117_AVATAR_DOPLAYERMATSPIN) || defined(B6118_AVATAR_DOFORCEDMOVEMENTINCURRENTDIRECTION) || defined(B6121_AVATAR_PLAYERAVATARTRANSITION_DUMMY) || defined(B6121_AVATAR_PLAYERWHEELIEINPLACE) || defined(B6121_AVATAR_PLAYERPOPWHEELIEWHILEMOVING) || defined(B6121_AVATAR_PLAYERWHEELIEMOVE) || defined(B6121_AVATAR_PLAYERENDWHEELIEWHILEMOVING) || defined(B6121_AVATAR_STARTPLAYERSPINENTRANCETASK) || defined(B6121_AVATAR_STARTPLAYERSPINEXITTASK) || defined(B6122_AVATAR_PLAYERFORCESETHELDMOVEMENT) || defined(B6122_AVATAR_MOVEPLAYERTOMAPCOORDS) || defined(B6122_AVATAR_PLAYERISANIMINCERTAINRANGESANDNOTRUNNING) || defined(B6122_AVATAR_PUSHBOULDER_START) || defined(B6122_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP0) || defined(B6123_AVATAR_MOVEMENTTYPE_PLAYER) || defined(B6123_AVATAR_MOVEPLAYERAVATARUSINGKEYPADINPUT) || defined(B6123_AVATAR_FORCEDMOVEMENT_SLIDE) || defined(B6123_AVATAR_GETXYCOORDSONESTEPINFRONTOFPLAYER) || defined(B6124_AVATAR_PLAYERSETANIMID) || defined(B6125_AVATAR_STARTFISHING) || defined(B6125_AVATAR_STARTSTRENGTHANIM) || defined(B6125_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP2) || defined(B6127_AVATAR_PARTYHASMONWITHSURF) || defined(B6128_AVATAR_SETPLAYERAVATARFIELDMOVE) || defined(B6128_AVATAR_SETPLAYERAVATARFISHING) || defined(B6128_AVATAR_SETPLAYERAVATARWATERING) || defined(B6129_AVATAR_STOPPLAYERAVATAR) || defined(B6129_AVATAR_PLAYERUSEACROBIKEONBUMPYSLOPE) || defined(B6129_AVATAR_UPDATEPLAYERAVATARTRANSITIONSTATE) || defined(B6130_AVATAR_PLAYERFREEZE) || defined(B6131_AVATAR_FISHING7) || defined(B6131_AVATAR_FISHING10) || defined(B6131_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP3) || defined(B6134_AVATAR_FISHING16) || defined(B6135_AVATAR_FISHING12) || defined(B6135_AVATAR_FISHING13) || defined(B6136_AVATAR_TASK_FISHING) || defined(B6138_AVATAR_CHECK_ACRO_BIKE_METATILE) || defined(B6138_AVATAR_TASK_BUMPBOULDER) || defined(B6139_AVATAR_PUSHBOULDER_END) || defined(B6142_AVATAR_ADVANCEPLAYERSPINHELDMOVEMENT) || defined(B6142_AVATAR_FORCEDMOVEMENT_MUDDYSLOPE) || defined(B6143_AVATAR_CREATESTOPSURFINGTASK) || defined(B6145_AVATAR_PLAYER_IS_ANIM_IN_CERTAIN_RANGES) || defined(B6146_AVATAR_CHECKMOVEMENTINPUTNOTONBIKE) || defined(B6147_AVATAR_NPC_CLEAR_STRANGE_BITS) || defined(B6148_AVATAR_DOPLAYERAVATARTRANSITION) || defined(B6153_AVATAR_CHECKFOROBJECTEVENTSTATICCOLLISION) || defined(B6153_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP1) || defined(B6154_AVATAR_FORCEDMOVEMENT_NONE) || defined(B6154_AVATAR_CHECKFORPLAYERAVATARCOLLISION) || defined(B6154_AVATAR_CHECKFORPLAYERAVATARSTATICCOLLISION) || defined(B6156_AVATAR_PLAYERAVATAR_DOSECRETBASEMATJUMP) || defined(B6161_AVATAR_CANSTOPSURFING) || defined(B6161_AVATAR_FISHING4) || defined(B6162_AVATAR_FISHING8) || defined(B6163_AVATAR_FISHING5) || defined(B6165_AVATAR_FISHING6) || defined(B6168_AVATAR_FISHING9) || defined(B6172_AVATAR_FISHING2) || defined(B6189_AVATAR_GETPLAYERAVATARSTATETRANSITIONBYGRAPHICSID) || defined(B6189_AVATAR_GETPLAYERAVATARGRAPHICSIDBYCURRENTSTATE)
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned int u32;
#if defined(AVATAR_GET_PLAYER_AVATAR_FLAGS)
extern u8 gPlayerAvatar;
u8 GetPlayerAvatarFlags(void) { return gPlayerAvatar; }
#elif defined(AVATAR_GET_PLAYER_AVATAR_OBJECT_ID)
extern u8 gPlayerAvatar[];
u8 GetPlayerAvatarObjectId(void) { return gPlayerAvatar[4]; }
#elif defined(AVATAR_GET_FRLG_AVATAR_GRAPHICS_ID_BY_GENDER)
extern u8 gFRLGPlayerAvatarGraphicsIdsByGender[];
u8 GetFRLGAvatarGraphicsIdByGender(u8 index) { return gFRLGPlayerAvatarGraphicsIdsByGender[index]; }
#elif defined(AVATAR_GET_RS_AVATAR_GRAPHICS_ID_BY_GENDER)
extern u8 gRSPlayerAvatarGraphicsIdsByGender[];
u8 GetRSAvatarGraphicsIdByGender(u8 index) { return gRSPlayerAvatarGraphicsIdsByGender[index]; }
#elif defined(AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)
extern u8 sSpinStartFacingDir;
void SetPlayerSpinEntranceFacingDirection(u8 value) { sSpinStartFacingDir = value; }
#elif defined(AVATAR_GET_PLAYER_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER)
extern u8 gPlayerAvatarGraphicsIdsByStateAndGender[];
u8 GetPlayerAvatarGraphicsIdByStateIdAndGender(u8 state, u8 gender) { return gPlayerAvatarGraphicsIdsByStateAndGender[(u8)gender + ((u8)state << 1)]; }
#elif defined(AVATAR_GET_RIVAL_AVATAR_GRAPHICS_ID_BY_STATE_ID_AND_GENDER)
extern u8 gPlayerAvatarGraphicsIdsByStateAndSaveGender[];
u8 GetRivalAvatarGraphicsIdByStateIdAndGender(u8 state, u8 gender) { return gPlayerAvatarGraphicsIdsByStateAndSaveGender[(u8)gender + ((u8)state << 1)]; }
#elif defined(AVATAR_SET_PLAYER_AVATAR_STATE_MASK)
extern u8 gPlayerAvatar[];
void SetPlayerAvatarStateMask(u8 x) { gPlayerAvatar[0] = (gPlayerAvatar[0] & 0xe0) | (u8)x; }
#elif defined(AVATAR_IS_PLAYER_SPIN_ENTRANCE_TASK_ACTIVE)
extern u8 FuncIsActiveTask(void (*)(u8));
extern void Task_DoPlayerSpinEntrance(u8);
u8 IsPlayerSpinEntranceTaskActive(void) { return (u8)FuncIsActiveTask(Task_DoPlayerSpinEntrance); }
#elif defined(AVATAR_IS_PLAYER_SPIN_EXIT_TASK_ACTIVE)
extern u8 FuncIsActiveTask(void (*)(u8));
extern void Task_DoPlayerSpinExit(u8);
u8 IsPlayerSpinExitTaskActive(void) { return (u8)FuncIsActiveTask(Task_DoPlayerSpinExit); }
#elif defined(AVATAR_GET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)
extern u8 sSpinStartFacingDir;
u8 GetPlayerSpinEntranceFacingDirection(void) { if (sSpinStartFacingDir == 0) return 1; return sSpinStartFacingDir; }
#elif defined(B5880_FIELD_PLAYER_AVATAR_CANCELPLAYERFORCEDMOVEMENT)
extern void ForcedMovement_None(void);

void CancelPlayerForcedMovement(void) { ForcedMovement_None(); }

#elif defined(B6101_AVATAR_EVENTOBJECTCB2_NOMOVEMENT2)
/* Batch6101: ROM-exact original-position player avatar callback. */
u8 EventObjectCB2_NoMovement2(void) { return 0; }
#elif defined(B6101_AVATAR_FORCEDMOVEMENT_0XBB)
/* Batch6101: ROM-exact original-position player avatar callback. */
extern void DoPlayerMatJump(void);
u8 ForcedMovement_0xBB(void) { DoPlayerMatJump(); return 1; }
#elif defined(B6101_AVATAR_FORCEDMOVEMENT_0XBC)
/* Batch6101: ROM-exact original-position player avatar callback. */
extern void DoPlayerMatSpin(void);
u8 ForcedMovement_0xBC(void) { DoPlayerMatSpin(); return 1; }
#elif defined(B6102_AVATAR_FORCEDMOVEMENT_SLIP)
/* Batch6102: original-position player avatar short function. */
extern void PlayerGoSpeed2(void);
extern u8 DoForcedMovementInCurrentDirection(void (*)(void));
u8 ForcedMovement_Slip(void) { return DoForcedMovementInCurrentDirection(PlayerGoSpeed2); }
#elif defined(B6102_AVATAR_FORCEDMOVEMENT_WALKSOUTH)
/* Batch6102: original-position player avatar short function. */
extern void PlayerGoSpeed1(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_WalkSouth(void) { return DoForcedMovement(1, PlayerGoSpeed1); }
#elif defined(B6102_AVATAR_FORCEDMOVEMENT_WALKNORTH)
/* Batch6102: original-position player avatar short function. */
extern void PlayerGoSpeed1(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_WalkNorth(void) { return DoForcedMovement(2, PlayerGoSpeed1); }
#elif defined(B6102_AVATAR_FORCEDMOVEMENT_WALKWEST)
/* Batch6102: original-position player avatar short function. */
extern void PlayerGoSpeed1(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_WalkWest(void) { return DoForcedMovement(3, PlayerGoSpeed1); }
#elif defined(B6102_AVATAR_FORCEDMOVEMENT_WALKEAST)
/* Batch6102: original-position player avatar short function. */
extern void PlayerGoSpeed1(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_WalkEast(void) { return DoForcedMovement(4, PlayerGoSpeed1); }
#elif defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDSOUTHBYCURRENT)
/* Batch6103: original-position player avatar function. */
extern void PlayerRideWaterCurrent(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_PushedSouthByCurrent(void) { return DoForcedMovement(1, PlayerRideWaterCurrent); }
#elif defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDNORTHBYCURRENT)
/* Batch6103: original-position player avatar function. */
extern void PlayerRideWaterCurrent(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_PushedNorthByCurrent(void) { return DoForcedMovement(2, PlayerRideWaterCurrent); }
#elif defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDWESTBYCURRENT)
/* Batch6103: original-position player avatar function. */
extern void PlayerRideWaterCurrent(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_PushedWestByCurrent(void) { return DoForcedMovement(3, PlayerRideWaterCurrent); }
#elif defined(B6103_AVATAR_FORCEDMOVEMENT_PUSHEDEASTBYCURRENT)
/* Batch6103: original-position player avatar function. */
extern void PlayerRideWaterCurrent(void);
extern u8 DoForcedMovement(u8, void (*)(void));
u8 ForcedMovement_PushedEastByCurrent(void) { return DoForcedMovement(4, PlayerRideWaterCurrent); }
#elif defined(B6103_AVATAR_CLEARPLAYERAVATARINFO)
/* Batch6103: original-position player avatar function. */
extern u8 gPlayerAvatar[];
extern void *memset(void *, int, unsigned long);
void ClearPlayerAvatarInfo(void) { (void)memset((void *)gPlayerAvatar, 0, 0x24); }
#elif defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDESOUTH)
/* Batch6104: original-position player avatar function. */
extern void PlayerGoSpeed2(void);
extern u8 ForcedMovement_Slide(u8, void (*)(void));
u8 ForcedMovement_SlideSouth(void) { return ForcedMovement_Slide(1, PlayerGoSpeed2); }
#elif defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDENORTH)
/* Batch6104: original-position player avatar function. */
extern void PlayerGoSpeed2(void);
extern u8 ForcedMovement_Slide(u8, void (*)(void));
u8 ForcedMovement_SlideNorth(void) { return ForcedMovement_Slide(2, PlayerGoSpeed2); }
#elif defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDEWEST)
/* Batch6104: original-position player avatar function. */
extern void PlayerGoSpeed2(void);
extern u8 ForcedMovement_Slide(u8, void (*)(void));
u8 ForcedMovement_SlideWest(void) { return ForcedMovement_Slide(3, PlayerGoSpeed2); }
#elif defined(B6104_AVATAR_FORCEDMOVEMENT_SLIDEEAST)
/* Batch6104: original-position player avatar function. */
extern void PlayerGoSpeed2(void);
extern u8 ForcedMovement_Slide(u8, void (*)(void));
u8 ForcedMovement_SlideEast(void) { return ForcedMovement_Slide(4, PlayerGoSpeed2); }
#elif defined(B6104_AVATAR_GETPLAYERAVATARGRAPHICSIDBYSTATEID)
/* Batch6104: original-position player avatar function. */
extern u8 gPlayerAvatar[];
extern u8 GetRivalAvatarGraphicsIdByStateIdAndGender(u8,u8);
u8 GetPlayerAvatarGraphicsIdByStateId(u8 state) { return GetRivalAvatarGraphicsIdByStateIdAndGender(state, gPlayerAvatar[7]); }
#elif defined(B6104_AVATAR_FISHING14)
/* Batch6104: original-position player avatar function. */
extern void AlignFishingAnimationFrames(void *);
u8 Fishing14(void *p) { AlignFishingAnimationFrames(p); ++*(u16 *)((u8 *)p + 8); return 0; }
#elif defined(B6105_AVATAR_ISPLAYERSURFINGNORTH)
/* Batch6105: original-position field player avatar C. */
extern u8 GetPlayerMovementDirection(void);
extern u8 TestPlayerAvatarFlags(u8);
u8 IsPlayerSurfingNorth(void) { if (GetPlayerMovementDirection() == 2) { if (TestPlayerAvatarFlags(8)) return 1; } return 0; }
#elif defined(B6105_AVATAR_FISHING1)
/* Batch6105: original-position field player avatar C. */
extern void ScriptContext2_Enable(void);
extern u8 gPlayerAvatar[];
u8 Fishing1(void *task) { ScriptContext2_Enable(); gPlayerAvatar[6] = 1; ++*(u16 *)((u8 *)task + 8); return 0; }
#elif defined(B6105_AVATAR_FISHING3)
/* Batch6105: original-position field player avatar C. */
extern void AlignFishingAnimationFrames(void *);
struct B6105_Fishing3Task { u32 x; u32 y; u16 state; s16 timer; };
u8 Fishing3(struct B6105_Fishing3Task *task) { AlignFishingAnimationFrames(task); ++task->timer; if (task->timer > 59) ++task->state; return 0; }
#elif defined(B6106_AVATAR_GETPLAYERFACINGDIRECTION)
/* Batch6106: original-position player-avatar accessor C. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
struct B6106_ObjectEvent {
    u8 prefix[0x0b]; u8 elevation; u8 middle[0x0c];
    unsigned char facing : 4; unsigned char movement : 4;
    u8 trailing[11];
};
u8 GetPlayerFacingDirection(void) { volatile struct B6106_ObjectEvent *objects = (volatile struct B6106_ObjectEvent *)gObjectEvents; return objects[gPlayerAvatar[5]].facing; }
#elif defined(B6106_AVATAR_GETPLAYERMOVEMENTDIRECTION)
/* Batch6106: original-position player-avatar accessor C. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
struct B6106_ObjectEvent {
    u8 prefix[0x0b]; u8 elevation; u8 middle[0x0c];
    unsigned char facing : 4; unsigned char movement : 4;
    u8 trailing[11];
};
u8 GetPlayerMovementDirection(void) { volatile struct B6106_ObjectEvent *objects = (volatile struct B6106_ObjectEvent *)gObjectEvents; return objects[gPlayerAvatar[5]].movement; }
#elif defined(B6106_AVATAR_TESTPLAYERAVATARFLAGS)
/* Batch6106: original-position player-avatar accessor C. */
extern u8 gPlayerAvatar[];
u8 TestPlayerAvatarFlags(u8 mask) { return gPlayerAvatar[0] & mask; }
#elif defined(B6108_AVATAR_PLAYERGETZCOORD)
/* Batch6108: matching C in the existing avatar source owner. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
struct B6108_ElevationEvent { u8 pad[11]; u8 elevation; u8 tail[24]; };
struct B6108_ElevationBitEvent { u8 pad[11]; unsigned char lo : 4; unsigned char hi : 4; u8 tail[24]; };
u8 PlayerGetZCoord(void) { volatile struct B6108_ElevationEvent *events = (volatile struct B6108_ElevationEvent *)gObjectEvents; return events[gPlayerAvatar[5]].elevation >> 4; }
#elif defined(B6109_AVATAR_PLAYERALLOWFORCEDMOVEMENTIFMOVINGSAMEDIRECTION)
/* Batch6109: matching C in existing field player avatar owner. */
extern u8 gPlayerAvatar[];
void PlayerAllowForcedMovementIfMovingSameDirection(void) { if (gPlayerAvatar[2] == 2) gPlayerAvatar[0] &= 0xdf; }
#elif defined(B6109_AVATAR_PLAYERNOTONBIKENOTMOVING)
/* Batch6109: matching C in existing field player avatar owner. */
extern u8 GetPlayerFacingDirection(void);
extern void PlayerFaceDirection(u8);
void PlayerNotOnBikeNotMoving(void) { PlayerFaceDirection(GetPlayerFacingDirection()); }
#elif defined(B6109_AVATAR_PLAYERNOTONBIKETURNINGINPLACE)
/* Batch6109: matching C in existing field player avatar owner. */
extern void PlayerTurnInPlace(u8);
void PlayerNotOnBikeTurningInPlace(u8 direction) { PlayerTurnInPlace(direction); }
#elif defined(B6109_AVATAR_SETPLAYERAVATARTRANSITIONFLAGS)
/* Batch6109: matching C in existing field player avatar owner. */
extern u8 gPlayerAvatar[];
extern void DoPlayerAvatarTransition(void);
void SetPlayerAvatarTransitionFlags(u16 flags) { gPlayerAvatar[1] |= flags; DoPlayerAvatarTransition(); }
#elif defined(B6109_AVATAR_PLAYERAVATARTRANSITION_RETURNTOFIELD)
/* Batch6109: matching C in existing field player avatar owner. */
extern u8 gPlayerAvatar[];
void PlayerAvatarTransition_ReturnToField(void) { gPlayerAvatar[0] |= 0x20; }
#elif defined(B6109_AVATAR_SHOULDJUMPLEDGE)
/* Batch6109: matching C in existing field player avatar owner. */
extern u8 GetLedgeJumpDirection(s16, s16, u8);
u8 ShouldJumpLedge(s16 x, s16 y, u8 direction) { u8 next = GetLedgeJumpDirection(x, y, direction); if (next) return 1; return 0; }
#elif defined(B6110_AVATAR_PLAYERGOSPEED1)
/* Batch6110: player movement animation speed wrappers in existing C owner. */
extern u8 GetWalkNormalMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerGoSpeed1(u8 direction) { PlayerSetAnimId(GetWalkNormalMovementAction(direction), 2); }
#elif defined(B6110_AVATAR_PLAYERGOSPEED2)
/* Batch6110: player movement animation speed wrappers in existing C owner. */
extern u8 GetWalkFastMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerGoSpeed2(u8 direction) { PlayerSetAnimId(GetWalkFastMovementAction(direction), 2); }
#elif defined(B6110_AVATAR_PLAYERRIDEWATERCURRENT)
/* Batch6110: player movement animation speed wrappers in existing C owner. */
extern u8 GetRideWaterCurrentMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerRideWaterCurrent(u8 direction) { PlayerSetAnimId(GetRideWaterCurrentMovementAction(direction), 2); }
#elif defined(B6110_AVATAR_PLAYERGOSPEED4)
/* Batch6110: player movement animation speed wrappers in existing C owner. */
extern u8 GetWalkFastestMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerGoSpeed4(u8 direction) { PlayerSetAnimId(GetWalkFastestMovementAction(direction), 2); }
#elif defined(B6110_AVATAR_PLAYERRUN)
/* Batch6110: player movement animation speed wrappers in existing C owner. */
extern u8 GetPlayerRunMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerRun(u8 direction) { PlayerSetAnimId(GetPlayerRunMovementAction(direction), 2); }
#elif defined(B6111_AVATAR_PLAYERFACEDIRECTION)
/* Batch6111: player facing and wheelie animation wrappers in existing C owner. */
extern u8 GetFaceDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerFaceDirection(u8 direction) { PlayerSetAnimId(GetFaceDirectionMovementAction(direction), 1); }
#elif defined(B6111_AVATAR_PLAYERTURNINPLACE)
/* Batch6111: player facing and wheelie animation wrappers in existing C owner. */
extern u8 GetWalkInPlaceFastMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerTurnInPlace(u8 direction) { PlayerSetAnimId(GetWalkInPlaceFastMovementAction(direction), 1); }
#elif defined(B6111_AVATAR_PLAYERIDLEWHEELIE)
/* Batch6111: player facing and wheelie animation wrappers in existing C owner. */
extern u8 GetAcroWheelieFaceDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerIdleWheelie(u8 direction) { PlayerSetAnimId(GetAcroWheelieFaceDirectionMovementAction(direction), 1); }
#elif defined(B6111_AVATAR_PLAYERSTARTWHEELIE)
/* Batch6111: player facing and wheelie animation wrappers in existing C owner. */
extern u8 GetAcroPopWheelieFaceDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerStartWheelie(u8 direction) { PlayerSetAnimId(GetAcroPopWheelieFaceDirectionMovementAction(direction), 1); }
#elif defined(B6111_AVATAR_PLAYERENDWHEELIE)
/* Batch6111: player facing and wheelie animation wrappers in existing C owner. */
extern u8 GetAcroEndWheelieFaceDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerEndWheelie(u8 direction) { PlayerSetAnimId(GetAcroEndWheelieFaceDirectionMovementAction(direction), 1); }
#elif defined(B6112_AVATAR_PLAYERSTANDINGHOPPINGWHEELIE)
/* Batch6112: acro wheelie sound/movement wrapper (existing C owner). */
extern u8 GetAcroWheelieHopFaceDirectionMovementAction(u8);
extern void PlaySE(u16);
extern void PlayerSetAnimId(u8, u8);
void PlayerStandingHoppingWheelie(u8 direction) { PlaySE(0x22); PlayerSetAnimId(GetAcroWheelieHopFaceDirectionMovementAction(direction), 1); }
#elif defined(B6112_AVATAR_PLAYERMOVINGHOPPINGWHEELIE)
/* Batch6112: acro wheelie sound/movement wrapper (existing C owner). */
extern u8 GetAcroWheelieHopDirectionMovementAction(u8);
extern void PlaySE(u16);
extern void PlayerSetAnimId(u8, u8);
void PlayerMovingHoppingWheelie(u8 direction) { PlaySE(0x22); PlayerSetAnimId(GetAcroWheelieHopDirectionMovementAction(direction), 2); }
#elif defined(B6112_AVATAR_PLAYERLEDGEHOPPINGWHEELIE)
/* Batch6112: acro wheelie sound/movement wrapper (existing C owner). */
extern u8 GetAcroWheelieJumpDirectionMovementAction(u8);
extern void PlaySE(u16);
extern void PlayerSetAnimId(u8, u8);
void PlayerLedgeHoppingWheelie(u8 direction) { PlaySE(0x22); PlayerSetAnimId(GetAcroWheelieJumpDirectionMovementAction(direction), 8); }
#elif defined(B6112_AVATAR_PLAYERACROTURNJUMP)
/* Batch6112: acro wheelie sound/movement wrapper (existing C owner). */
extern u8 GetJumpInPlaceTurnAroundMovementAction(u8);
extern void PlaySE(u16);
extern void PlayerSetAnimId(u8, u8);
void PlayerAcroTurnJump(u8 direction) { PlaySE(0x22); PlayerSetAnimId(GetJumpInPlaceTurnAroundMovementAction(direction), 1); }
#elif defined(B6113_AVATAR_PLAYERONBIKECOLLIDE)
/* Batch6113: player collision and movement-status queries in existing C owner. */
extern u8 GetWalkInPlaceNormalMovementAction(u8);
extern void PlayCollisionSoundIfNotFacingWarp(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerOnBikeCollide(u8 direction) { PlayCollisionSoundIfNotFacingWarp(direction); PlayerSetAnimId(GetWalkInPlaceNormalMovementAction(direction), 2); }
#elif defined(B6113_AVATAR_PLAYERONBIKECOLLIDEWITHFARAWAYISLANDMEW)
/* Batch6113: player collision and movement-status queries in existing C owner. */
extern u8 GetWalkInPlaceNormalMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerOnBikeCollideWithFarawayIslandMew(u8 direction) { PlayerSetAnimId(GetWalkInPlaceNormalMovementAction(direction), 2); }
#elif defined(B6113_AVATAR_PLAYERNOTONBIKECOLLIDE)
/* Batch6113: player collision and movement-status queries in existing C owner. */
extern u8 GetWalkInPlaceSlowMovementAction(u8);
extern void PlayCollisionSoundIfNotFacingWarp(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerNotOnBikeCollide(u8 direction) { PlayCollisionSoundIfNotFacingWarp(direction); PlayerSetAnimId(GetWalkInPlaceSlowMovementAction(direction), 2); }
#elif defined(B6113_AVATAR_PLAYERNOTONBIKECOLLIDEWITHFARAWAYISLANDMEW)
/* Batch6113: player collision and movement-status queries in existing C owner. */
extern u8 GetWalkInPlaceSlowMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerNotOnBikeCollideWithFarawayIslandMew(u8 direction) { PlayerSetAnimId(GetWalkInPlaceSlowMovementAction(direction), 2); }
#elif defined(B6113_AVATAR_PLAYERCHECKIFANIMFINISHEDORINACTIVE)
/* Batch6113: player collision and movement-status queries in existing C owner. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern u8 EventObjectIsMovementOverridden(void *);
struct B6113_EventObject { u8 raw[36]; };
u8 PlayerCheckIfAnimFinishedOrInactive(void) { return EventObjectIsMovementOverridden((void *)(gObjectEvents + (u32)gPlayerAvatar[5] * 36)); }
#elif defined(B6113_AVATAR_PLAYERISANIMACTIVE)
/* Batch6113: player collision and movement-status queries in existing C owner. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern u8 EventObjectCheckHeldMovementStatus(void *);
struct B6113_EventObject { u8 raw[36]; };
u8 PlayerIsAnimActive(void) { return EventObjectCheckHeldMovementStatus((void *)(gObjectEvents + (u32)gPlayerAvatar[5] * 36)); }
#elif defined(B6114_AVATAR_PLAYERAVATARTRANSITION_NORMAL)
/* Batch6114: copyable movement, avatar graphics, and transition. */
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *, u8);
extern void EventObjectTurn(void *, u8);
extern void SetPlayerAvatarStateMask(u8);
void PlayerAvatarTransition_Normal(void *event) { EventObjectSetGraphicsId(event, GetPlayerAvatarGraphicsIdByStateId(0)); EventObjectTurn(event, ((u8 *)event)[0x18] >> 4); SetPlayerAvatarStateMask(1); }
#elif defined(B6115_AVATAR_PLAYERJUMPLEDGE)
/* Batch6115: ledge jump with original sound and movement action. */
extern u8 GetJump2MovementAction(u8);
extern void PlaySE(u16);
extern void PlayerSetAnimId(u8,u8);
void PlayerJumpLedge(u8 direction) { PlaySE(10); PlayerSetAnimId(GetJump2MovementAction(direction), 8); }
#elif defined(B6115_AVATAR_PLAYERAVATARTRANSITION_MACHBIKE)
/* Batch6115: existing avatar transition C owner. */
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *,u8);
extern void EventObjectTurn(void *,u8);
extern void SetPlayerAvatarStateMask(u8);
extern void BikeClearState(u8,u8);
void PlayerAvatarTransition_MachBike(void *event) { EventObjectSetGraphicsId(event, GetPlayerAvatarGraphicsIdByStateId(1)); EventObjectTurn(event, ((u8 *)event)[0x18] >> 4); SetPlayerAvatarStateMask(2); BikeClearState(0,0); }
#elif defined(B6115_AVATAR_PLAYERAVATARTRANSITION_ACROBIKE)
/* Batch6115: existing avatar transition C owner. */
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *,u8);
extern void EventObjectTurn(void *,u8);
extern void SetPlayerAvatarStateMask(u8);
extern void BikeClearState(u8,u8);
extern void Bike_HandleBumpySlopeJump(void);
void PlayerAvatarTransition_AcroBike(void *event) { EventObjectSetGraphicsId(event, GetPlayerAvatarGraphicsIdByStateId(2)); EventObjectTurn(event, ((u8 *)event)[0x18] >> 4); SetPlayerAvatarStateMask(4); BikeClearState(0,0); Bike_HandleBumpySlopeJump(); }
#elif defined(B6115_AVATAR_PLAYERAVATARTRANSITION_UNDERWATER)
/* Batch6115: existing avatar transition C owner. */
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *,u8);
extern void EventObjectTurn(void *,u8);
extern void SetPlayerAvatarStateMask(u8);
extern u8 StartUnderwaterSurfBlobBobbing(u8);
void PlayerAvatarTransition_Underwater(void *event) { EventObjectSetGraphicsId(event, GetPlayerAvatarGraphicsIdByStateId(4)); EventObjectTurn(event, ((u8 *)event)[0x18] >> 4); SetPlayerAvatarStateMask(16); ((u8 *)event)[0x1a] = StartUnderwaterSurfBlobBobbing(((u8 *)event)[4]); }
#elif defined(B6116_AVATAR_SETPLAYERAVATAREXTRASTATETRANSITION)
/* Preserve avatar transition flags and apply graphics state. */
extern u8 gPlayerAvatar[];
extern u8 GetPlayerAvatarStateTransitionByGraphicsId(u8,u8);
extern void DoPlayerAvatarTransition(void);
void SetPlayerAvatarExtraStateTransition(u8 graphicsId, u8 extraFlags) { u8 state = GetPlayerAvatarStateTransitionByGraphicsId(graphicsId, gPlayerAvatar[7]); gPlayerAvatar[1] |= state | extraFlags; DoPlayerAvatarTransition(); }
#elif defined(B6116_AVATAR_PLAYERGETDESTCOORDS)
/* Destination coordinates of the player object event. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
void PlayerGetDestCoords(u16 *x, u16 *y) { struct B6116_Event { u8 pad[16]; u16 x; u16 y; u8 remain[16]; }; struct B6116_Event *events = (struct B6116_Event *)gObjectEvents; *x = events[gPlayerAvatar[5]].x; *y = events[gPlayerAvatar[5]].y; }
#elif defined(B6116_AVATAR_PLAYERAVATARTRANSITION_SURFING)
/* Surf transition and matching field-effect argument setup. */
extern u8 gPlayerAvatar[];
extern s32 gFieldEffectArguments[];
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *,u8);
extern void EventObjectTurn(void *,u8);
extern void SetPlayerAvatarStateMask(u8);
extern u8 FieldEffectStart(u8);
extern void SetSurfBlob_BobState(u8,u8);
void PlayerAvatarTransition_Surfing(void *event) { u8 id; EventObjectSetGraphicsId(event,GetPlayerAvatarGraphicsIdByStateId(3)); EventObjectTurn(event,((u8 *)event)[0x18] >> 4); SetPlayerAvatarStateMask(8); gFieldEffectArguments[0] = ((s16 *)event)[8]; gFieldEffectArguments[1] = ((s16 *)event)[9]; gFieldEffectArguments[2] = gPlayerAvatar[5]; id = FieldEffectStart(8); ((u8 *)event)[0x1a] = id; SetSurfBlob_BobState(id,1); }
#elif defined(B6117_AVATAR_PLAYERSETCOPYABLEMOVEMENT)
/* Copyable movement byte at object-event offset 0x22. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6117_Event { u8 pad[0x22]; u8 copyMovement; u8 end; };
void PlayerSetCopyableMovement(u8 movement) { struct B6117_Event *events = (struct B6117_Event *)gObjectEvents; events[gPlayerAvatar[5]].copyMovement = movement; }
#elif defined(B6117_AVATAR_PLAYERGETCOPYABLEMOVEMENT)
/* Copyable movement byte at object-event offset 0x22. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6117_Event { u8 pad[0x22]; u8 copyMovement; u8 end; };
u8 PlayerGetCopyableMovement(void) { struct B6117_Event *events = (struct B6117_Event *)gObjectEvents; return events[gPlayerAvatar[5]].copyMovement; }
#elif defined(B6117_AVATAR_DOPLAYERMATJUMP)
/* Create the mat task and invoke its initial callback. */
extern u8 CreateTask(void (*)(u8), u8);
extern void DoPlayerAvatarSecretBaseMatJump(u8);
void DoPlayerMatJump(void) { void (*handler)(u8) = DoPlayerAvatarSecretBaseMatJump; u8 id = CreateTask(handler, 0xff); handler(id); }
#elif defined(B6117_AVATAR_DOPLAYERMATSPIN)
/* Create the mat task and invoke its initial callback. */
extern u8 CreateTask(void (*)(u8), u8);
extern void PlayerAvatar_DoSecretBaseMatSpin(u8);
void DoPlayerMatSpin(void) { void (*handler)(u8) = PlayerAvatar_DoSecretBaseMatSpin; u8 id = CreateTask(handler, 0xff); handler(id); }
#elif defined(B6118_AVATAR_DOFORCEDMOVEMENTINCURRENTDIRECTION)
/* Set the current object direction flag before a forced movement. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6118_Event { u8 flag0; u8 flag1; u8 pad[0x16]; u8 facing; u8 padding[0x0b]; };
extern u8 DoForcedMovement(u8, void (*)(u8));
u8 DoForcedMovementInCurrentDirection(void (*movement)(u8)) { u8 *event = gObjectEvents + gPlayerAvatar[5] * 36; event[1] |= 4; return DoForcedMovement(event[0x18] >> 4, movement); }
#elif defined(B6121_AVATAR_PLAYERAVATARTRANSITION_DUMMY)
/* Original transition dispatcher no-op (bx lr). */
void PlayerAvatarTransition_Dummy(void) { }
#elif defined(B6121_AVATAR_PLAYERWHEELIEINPLACE)
/* Acro wheelie movement wrapper. */
extern u8 GetAcroWheelieInPlaceDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
extern void PlaySE(u16);
void PlayerWheelieInPlace(u8 direction) { PlaySE(7); PlayerSetAnimId(GetAcroWheelieInPlaceDirectionMovementAction(direction), 2); }
#elif defined(B6121_AVATAR_PLAYERPOPWHEELIEWHILEMOVING)
/* Acro wheelie movement wrapper. */
extern u8 GetAcroPopWheelieMoveDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerPopWheelieWhileMoving(u8 direction) { PlayerSetAnimId(GetAcroPopWheelieMoveDirectionMovementAction(direction), 2); }
#elif defined(B6121_AVATAR_PLAYERWHEELIEMOVE)
/* Acro wheelie movement wrapper. */
extern u8 GetAcroWheelieMoveDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerWheelieMove(u8 direction) { PlayerSetAnimId(GetAcroWheelieMoveDirectionMovementAction(direction), 2); }
#elif defined(B6121_AVATAR_PLAYERENDWHEELIEWHILEMOVING)
/* Acro wheelie movement wrapper. */
extern u8 GetAcroEndWheelieMoveDirectionMovementAction(u8);
extern void PlayerSetAnimId(u8, u8);
void PlayerEndWheelieWhileMoving(u8 direction) { PlayerSetAnimId(GetAcroEndWheelieMoveDirectionMovementAction(direction), 2); }
#elif defined(B6121_AVATAR_STARTPLAYERSPINENTRANCETASK)
/* Start the spin task and run its initial step. */
extern u8 CreateTask(void (*)(u8), u8);
extern void Task_DoPlayerSpinEntrance(u8);
void StartPlayerSpinEntranceTask(void) { void (*handler)(u8) = Task_DoPlayerSpinEntrance; u8 id = CreateTask(handler, 0); handler(id); }
#elif defined(B6121_AVATAR_STARTPLAYERSPINEXITTASK)
/* Start the spin task and run its initial step. */
extern u8 CreateTask(void (*)(u8), u8);
extern void Task_DoPlayerSpinExit(u8);
void StartPlayerSpinExitTask(void) { void (*handler)(u8) = Task_DoPlayerSpinExit; u8 id = CreateTask(handler, 0); handler(id); }
#elif defined(B6122_AVATAR_PLAYERFORCESETHELDMOVEMENT)
/* Access the active player-owned object event. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6122_Event { u8 flag0; u8 flag1; u8 pad[0x16]; u8 facing; u8 padding[0x0b]; };
extern void EventObjectForceSetHeldMovement(void *, u8);
void PlayerForceSetHeldMovement(u8 movement) { EventObjectForceSetHeldMovement(&((struct B6122_Event *)gObjectEvents)[gPlayerAvatar[5]], movement); }
#elif defined(B6122_AVATAR_MOVEPLAYERTOMAPCOORDS)
/* Access the active player-owned object event. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6122_Event { u8 flag0; u8 flag1; u8 pad[0x16]; u8 facing; u8 padding[0x0b]; };
extern void MoveEventObjectToMapCoords(void *, s16, s16);
void MovePlayerToMapCoords(s16 x, s16 y) { MoveEventObjectToMapCoords(&((struct B6122_Event *)gObjectEvents)[gPlayerAvatar[5]], x, y); }
#elif defined(B6122_AVATAR_PLAYERISANIMINCERTAINRANGESANDNOTRUNNING)
/* Reject running while a special animation is active. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6122_Event { u8 flag0; u8 flag1; u8 pad[0x16]; u8 facing; u8 padding[0x0b]; };
extern u8 player_is_anim_in_certain_ranges(void);
u8 PlayerIsAnimInCertainRangesAndNotRunning(void) { if (player_is_anim_in_certain_ranges() && gPlayerAvatar[2] != 1) return 1; return 0; }
#elif defined(B6122_AVATAR_PUSHBOULDER_START)
/* Begin strength boulder movement task. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6122_Event { u8 flag0; u8 flag1; u8 pad[0x16]; u8 facing; u8 padding[0x0b]; };
extern void ScriptContext2_Enable(void);
u8 PushBoulder_Start(u8 *task) { ScriptContext2_Enable(); gPlayerAvatar[6] = 1; ++*(u16 *)(task + 8); return 0; }
#elif defined(B6122_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP0)
/* Prepare secret-base spin mat step, sound and direction. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6122_Event { u8 flag0; u8 flag1; u8 pad[0x16]; u8 facing; u8 padding[0x0b]; };
extern void ScriptContext2_Enable(void);
extern void PlaySE(u16);
u8 PlayerAvatar_SecretBaseMatSpinStep0(u8 *task, u8 *obj) { ++*(u16 *)(task + 8); *(u16 *)(task + 10) = obj[0x18] >> 4; gPlayerAvatar[6] = 1; ScriptContext2_Enable(); PlaySE(0x2d); return 1; }
#elif defined(B6123_AVATAR_MOVEMENTTYPE_PLAYER)
/* Dispatch player object-event motion through the existing movement callback. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6123_Event { u8 pre[0x10]; u16 x; u16 y; u8 other[0x24 - 0x14]; };
extern void UpdateEventObjectCurrentMovement(void *, void *, void (*)(void));
extern void EventObjectCB2_NoMovement2(void);
void MovementType_Player(u8 *obj) { UpdateEventObjectCurrentMovement(&((struct B6123_Event *)gObjectEvents)[*(s16 *)(obj + 0x2e)], obj, EventObjectCB2_NoMovement2); }
#elif defined(B6123_AVATAR_MOVEPLAYERAVATARUSINGKEYPADINPUT)
/* Send input to the bike or walking movement handler. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6123_Event { u8 pre[0x10]; u16 x; u16 y; u8 other[0x24 - 0x14]; };
extern void MovePlayerOnBike(u8, u16);
extern void MovePlayerNotOnBike(u8, u16);
void MovePlayerAvatarUsingKeypadInput(u8 direction, u16 bikeKeys, u16 walkKeys) { if (gPlayerAvatar[0] & 6) MovePlayerOnBike(direction, bikeKeys); else MovePlayerNotOnBike(direction, walkKeys); }
#elif defined(B6123_AVATAR_FORCEDMOVEMENT_SLIDE)
/* Set the sliding bit flags, then force movement. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6123_Event { u8 pre[0x10]; u16 x; u16 y; u8 other[0x24 - 0x14]; };
extern u8 DoForcedMovement(u8, void (*)(u8));
u8 ForcedMovement_Slide(u8 direction, void (*movement)(u8)) { struct B6123_Event *ev = &((struct B6123_Event *)gObjectEvents)[gPlayerAvatar[5]]; ((u8 *)ev)[1] |= 4; ((u8 *)ev)[1] |= 2; return DoForcedMovement(direction, movement); }
#elif defined(B6123_AVATAR_GETXYCOORDSONESTEPINFRONTOFPLAYER)
/* Copy player coordinates and advance by facing direction. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6123_Event { u8 pre[0x10]; u16 x; u16 y; u8 other[0x24 - 0x14]; };
extern u8 GetPlayerFacingDirection(void);
extern void MoveCoords(u8, u16 *, u16 *);
void GetXYCoordsOneStepInFrontOfPlayer(u16 *x, u16 *y) { struct B6123_Event *events = (struct B6123_Event *)gObjectEvents; *x = events[gPlayerAvatar[5]].x; *y = events[gPlayerAvatar[5]].y; MoveCoords(GetPlayerFacingDirection(),x,y); }
#elif defined(B6124_AVATAR_PLAYERSETANIMID)
/* Queue held player movement if the current animation permits it. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
struct B6124_Event { u8 pre[0x10]; u16 x; u16 y; u8 other[0x24 - 0x14]; };
extern u8 PlayerCheckIfAnimFinishedOrInactive(void);
extern void PlayerSetCopyableMovement(u8);
extern void EventObjectSetHeldMovement(void *, u8);
void PlayerSetAnimId(u8 movement, u8 mode) { if (!PlayerCheckIfAnimFinishedOrInactive()) { PlayerSetCopyableMovement(mode); EventObjectSetHeldMovement(&((struct B6124_Event *)gObjectEvents)[gPlayerAvatar[5]], movement); } }
#elif defined(B6125_AVATAR_STARTFISHING)
/* Allocate known task, write its fields, run callback once. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
extern u8 CreateTask(void (*)(u8),u8);
extern void Task_Fishing(u8);
extern u8 gTasks[];
/* Task stride 0x28; keep the actual halfword fields at 0x0a, 0x0c and 0x26. */
struct B6125_Task { u8 pre[8]; u16 data8; u16 dataA; u16 dataC; u8 padding[0x26 - 0x0e]; u16 data26; };
void StartFishing(u8 rod) { void (*fn)(u8) = Task_Fishing; u8 id = CreateTask(fn, 0xff); struct B6125_Task *tasks = (struct B6125_Task *)gTasks; tasks[id].data26 = rod; fn(id); }
#elif defined(B6125_AVATAR_STARTSTRENGTHANIM)
/* Allocate known task, write its fields, run callback once. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
extern u8 CreateTask(void (*)(u8),u8);
extern void Task_BumpBoulder(u8);
extern u8 gTasks[];
/* Task stride 0x28; keep the actual halfword fields at 0x0a, 0x0c and 0x26. */
struct B6125_Task { u8 pre[8]; u16 data8; u16 dataA; u16 dataC; u8 padding[0x26 - 0x0e]; u16 data26; };
void StartStrengthAnim(u8 localId, u8 movement) { void (*fn)(u8) = Task_BumpBoulder; u8 id = CreateTask(fn, 0xff); struct B6125_Task *tasks = (struct B6125_Task *)gTasks; tasks[id].dataA = localId; tasks[id].dataC = movement; fn(id); }
#elif defined(B6125_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP2)
/* Advance spinning-mat movement; keep its five-byte stack copy. */
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
extern u8 gSecretBaseSpinMatMovementActions[];
extern void *B6125_Memcpy(void *, const void *, u32) __asm__("memcpy");
extern u8 ObjectEventClearHeldMovementIfFinished(void *);
extern void EventObjectSetHeldMovement(void *, u8);
struct B6125_Task2 { u8 pre[8]; u16 field8; s16 fieldA; s16 fieldC; u8 tail[0x28 - 14]; };
u8 PlayerAvatar_SecretBaseMatSpinStep2(void *task, void *event) { u8 actions[5]; B6125_Memcpy(actions, gSecretBaseSpinMatMovementActions, 5); if (ObjectEventClearHeldMovementIfFinished(event)) { EventObjectSetHeldMovement(event, actions[*(s16 *)((u8 *)task + 0xc)]); *(u16 *)((u8 *)task + 8) = 1; } return 0; }
#elif defined(B6127_AVATAR_PARTYHASMONWITHSURF)
/* Stop searching at the first empty party slot. */
extern u8 TestPlayerAvatarFlags(u8);
extern u8 MonKnowsMove(void *, u16);
extern u32 GetMonData(void *, u32);
extern u8 gPlayerParty[];
u8 PartyHasMonWithSurf(void) { u8 i; u8 *mon; if (TestPlayerAvatarFlags(8)) return 0; i=0; goto check_mon; test_move: if (MonKnowsMove(mon,0x39)) return 1; i++; check_mon: if (i>5) return 0; mon=gPlayerParty+(u32)i*100; if (GetMonData(mon,0xb)) goto test_move; return 0; }
#elif defined(B6128_AVATAR_SETPLAYERAVATARFIELDMOVE)
/* Set the player object graphics and the matching sprite animation. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern u8 gSprites[];
struct B6128_ObjEvent { u8 raw[36]; };
struct B6128_Sprite { u8 raw[68]; };
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *, u8);
extern void StartSpriteAnim(void *, u8);
void SetPlayerAvatarFieldMove(void) { EventObjectSetGraphicsId(&((struct B6128_ObjEvent *)gObjectEvents)[gPlayerAvatar[5]],GetPlayerAvatarGraphicsIdByStateId(5)); StartSpriteAnim(&((struct B6128_Sprite *)gSprites)[gPlayerAvatar[4]],0); }
#elif defined(B6128_AVATAR_SETPLAYERAVATARFISHING)
/* Set the player object graphics and the matching sprite animation. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern u8 gSprites[];
struct B6128_ObjEvent { u8 raw[36]; };
struct B6128_Sprite { u8 raw[68]; };
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *, u8);
extern void StartSpriteAnim(void *, u8);
extern u8 GetFishingDirectionAnimNum(u8);
void SetPlayerAvatarFishing(u8 direction) { EventObjectSetGraphicsId(&((struct B6128_ObjEvent *)gObjectEvents)[gPlayerAvatar[5]],GetPlayerAvatarGraphicsIdByStateId(6)); StartSpriteAnim(&((struct B6128_Sprite *)gSprites)[gPlayerAvatar[4]],GetFishingDirectionAnimNum(direction)); }
#elif defined(B6128_AVATAR_SETPLAYERAVATARWATERING)
/* Set the player object graphics and the matching sprite animation. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern u8 gSprites[];
struct B6128_ObjEvent { u8 raw[36]; };
struct B6128_Sprite { u8 raw[68]; };
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *, u8);
extern void StartSpriteAnim(void *, u8);
extern u8 GetFaceDirectionAnimNum(u8);
void SetPlayerAvatarWatering(u8 direction) { EventObjectSetGraphicsId(&((struct B6128_ObjEvent *)gObjectEvents)[gPlayerAvatar[5]],GetPlayerAvatarGraphicsIdByStateId(7)); StartSpriteAnim(&((struct B6128_Sprite *)gSprites)[gPlayerAvatar[4]],GetFaceDirectionAnimNum(direction)); }
#elif defined(B6129_AVATAR_STOPPLAYERAVATAR)
/* Stop player movement; use low four facing bits and reset bike state. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
struct B6129_ObjEvent { u8 raw[36]; };
struct B6129_Sprite { u8 raw[68]; };
struct B6129_LowNibble { unsigned int direction:4; unsigned int rest:4; };
extern void npc_clear_strange_bits(void *);
extern void SetEventObjectDirection(void *,u8);
extern u8 TestPlayerAvatarFlags(u8);
extern void Bike_HandleBumpySlopeJump(void);
extern void Bike_UpdateBikeCounterSpeed(u8);
void StopPlayerAvatar(void) { struct B6129_ObjEvent *obj=&((struct B6129_ObjEvent *)gObjectEvents)[gPlayerAvatar[5]]; npc_clear_strange_bits(obj); SetEventObjectDirection(obj,((u32)obj->raw[24]<<28)>>28); if (TestPlayerAvatarFlags(6)) { Bike_HandleBumpySlopeJump(); Bike_UpdateBikeCounterSpeed(0); } }
#elif defined(B6129_AVATAR_PLAYERUSEACROBIKEONBUMPYSLOPE)
/* Change the acro-bike avatar and synchronize the slide sprite. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
struct B6129_ObjEvent { u8 raw[36]; };
struct B6129_Sprite { u8 raw[68]; };
struct B6129_LowNibble { unsigned int direction:4; unsigned int rest:4; };
extern u8 gSprites[];
extern u8 GetPlayerAvatarGraphicsIdByStateId(u8);
extern void EventObjectSetGraphicsId(void *,u8);
extern u8 GetAcroWheelieDirectionAnimNum(u8);
extern void StartSpriteAnim(void *,u8);
extern void SeekSpriteAnim(void *,u8);
void PlayerUseAcroBikeOnBumpySlope(u8 direction) { EventObjectSetGraphicsId(&((struct B6129_ObjEvent *)gObjectEvents)[gPlayerAvatar[5]],GetPlayerAvatarGraphicsIdByStateId(2)); StartSpriteAnim(&((struct B6129_Sprite *)gSprites)[gPlayerAvatar[4]],GetAcroWheelieDirectionAnimNum(direction)); SeekSpriteAnim(&((struct B6129_Sprite *)gSprites)[gPlayerAvatar[4]],1); }
#elif defined(B6129_AVATAR_UPDATEPLAYERAVATARTRANSITIONSTATE)
/* Update state after a player movement/animation cycle. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
struct B6129_ObjEvent { u8 raw[36]; };
struct B6129_Sprite { u8 raw[68]; };
struct B6129_LowNibble { unsigned int direction:4; unsigned int rest:4; };
extern u8 PlayerCheckIfAnimFinishedOrInactive(void);
extern u8 PlayerIsAnimActive(void);
extern u8 player_is_anim_in_certain_ranges(void);
extern u8 PlayerIsAnimInCertainRangesAndNotRunning(void);
void UpdatePlayerAvatarTransitionState(void) { gPlayerAvatar[3]=0; if (PlayerCheckIfAnimFinishedOrInactive()) { if (!PlayerIsAnimActive()) { if (!player_is_anim_in_certain_ranges()) gPlayerAvatar[3]=1; } else if (!PlayerIsAnimInCertainRangesAndNotRunning()) gPlayerAvatar[3]=2; } }
#elif defined(B6130_AVATAR_PLAYERFREEZE)
/* Freeze player movement while preserving facing direction. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
struct B6130_ObjEvent { u8 raw[36]; };
struct B6130_LowNibble { unsigned int direction:4; unsigned int rest:4; };
extern u8 player_should_look_direction_be_enforced_upon_movement(void);
extern u8 GetFaceDirectionMovementAction(u8);
extern void PlayerForceSetHeldMovement(u8);
void PlayerFreeze(void) { if ((gPlayerAvatar[3]==2 || gPlayerAvatar[3]==0) && player_should_look_direction_be_enforced_upon_movement()) { struct B6130_ObjEvent *eventBase=(struct B6130_ObjEvent *)gObjectEvents; u8 eid=gPlayerAvatar[5]; struct B6130_ObjEvent *obj=eventBase+eid; PlayerForceSetHeldMovement(GetFaceDirectionMovementAction(((u32)obj->raw[24]<<28)>>28)); } }
#elif defined(B6131_AVATAR_FISHING7)
/* Print the locally copied fishing hook text. */
extern u8 gPlayerAvatar[];
struct B6131_Task { u8 head[8]; u16 data0; u16 data1; u16 data2; u16 data3; u8 more[0x20-0x10]; s16 data12; u8 tail[6]; };
extern const u8 gFishingMonOnHookText[];
extern void *B6131_Memcpy(void *,const void *,u32) __asm__("memcpy");
extern void AlignFishingAnimationFrames(void);
extern void AddTextPrinterParameterized(u8,u8,const u8 *,u8,u8,u8,u8);
u8 Fishing7(void *task) { u8 text[12]; B6131_Memcpy(text,gFishingMonOnHookText,12); AlignFishingAnimationFrames(); AddTextPrinterParameterized(0,1,text,0,18,0,0); ++*(u16 *)((u8 *)task+8); *(u16 *)((u8 *)task+10)=0; return 0; }
#elif defined(B6131_AVATAR_FISHING10)
/* Present the Pokemon-on-hook fishing message. */
extern u8 gPlayerAvatar[];
struct B6131_Task { u8 head[8]; u16 data0; u16 data1; u16 data2; u16 data3; u8 more[0x20-0x10]; s16 data12; u8 tail[6]; };
extern const u8 gText_PokemonOnHook[];
extern void AlignFishingAnimationFrames(void);
extern void FillWindowPixelBuffer(u8,u8);
extern void AddTextPrinterParameterized2(u8,u8,const u8 *,u8,u8,u8,u8,u8);
u8 Fishing10(void *task) { AlignFishingAnimationFrames(); FillWindowPixelBuffer(0,17); AddTextPrinterParameterized2(0,1,gText_PokemonOnHook,1,0,2,1,3); ++*(u16 *)((u8 *)task+8); *(u16 *)((u8 *)task+10)=0; return 0; }
#elif defined(B6131_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP3)
/* Restore held movement and complete a secret-base spin task. */
extern u8 gPlayerAvatar[];
struct B6131_Task { u8 head[8]; u16 data0; u16 data1; u16 data2; u16 data3; u8 more[0x20-0x10]; s16 data12; u8 tail[6]; };
extern u8 ObjectEventClearHeldMovementIfFinished(void *);
extern u8 GetOppositeDirection(u8);
extern u8 GetWalkSlowMovementAction(u8);
extern void EventObjectSetHeldMovement(void *,u8);
extern void ScriptContext2_Disable(void);
extern u8 FindTaskIdByFunc(void (*)(u8));
extern void DestroyTask(u8);
extern void PlayerAvatar_DoSecretBaseMatSpin(u8);
u8 PlayerAvatar_SecretBaseMatSpinStep3(void *task,void *event) { if (ObjectEventClearHeldMovementIfFinished(event)) { EventObjectSetHeldMovement(event,GetWalkSlowMovementAction(GetOppositeDirection(((u8 *)task)[10]))); ScriptContext2_Disable(); gPlayerAvatar[6]=0; DestroyTask(FindTaskIdByFunc(PlayerAvatar_DoSecretBaseMatSpin)); } return 0; }
#elif defined(B6134_AVATAR_FISHING16)
/* Finish fishing when its message has been fully printed. */
extern u8 gPlayerAvatar[];
struct B6134_Task { u8 head[8]; u16 data0; u16 data1; u16 data2; u16 data3; u8 other[16]; s16 data12; u8 tail[6]; };
extern void RunTextPrinters(void);
extern u16 IsTextPrinterActive(u8);
extern void ScriptContext2_Disable(void);
extern void UnfreezeEventObjects(void);
extern void DrawDialogueFrame(u8,u8);
extern void RecordFishingAttemptForTV(u8);
extern u8 FindTaskIdByFunc(void (*)(u8));
extern void DestroyTask(u8);
extern void Task_Fishing(u8);
u8 Fishing16(void *task) { RunTextPrinters();if (!IsTextPrinterActive(0)) {gPlayerAvatar[6]=0;ScriptContext2_Disable();UnfreezeEventObjects();DrawDialogueFrame(0,1);RecordFishingAttemptForTV(0);DestroyTask(FindTaskIdByFunc(Task_Fishing));}return 0; }
#elif defined(B6135_AVATAR_FISHING12)
/* Display the no-catch fishing prompt while restoring the facing animation. */
extern u8 gPlayerAvatar[];
extern void AlignFishingAnimationFrames(void);
extern u8 GetPlayerFacingDirection(void);
extern u8 GetFishingNoCatchDirectionAnimNum(u8);
extern void StartSpriteAnim(void *,u8);
extern void FillWindowPixelBuffer(u8,u8);
extern void AddTextPrinterParameterized2(u8,u8,const u8 *,u8,u8,u8,u8,u8);
extern const u8 gText_FishingNoBitePauseMessage[];
extern u8 gSprites[];
u8 Fishing12(void *task) { AlignFishingAnimationFrames();StartSpriteAnim((void *)(gSprites+(u32)gPlayerAvatar[4]*68),GetFishingNoCatchDirectionAnimNum(GetPlayerFacingDirection()));FillWindowPixelBuffer(0,17);AddTextPrinterParameterized2(0,1,gText_FishingNoBitePauseMessage,1,0,2,1,3);*(u16 *)((u8 *)task+8)=13;return 1; }
#elif defined(B6135_AVATAR_FISHING13)
/* Display the no-catch fishing prompt while restoring the facing animation. */
extern u8 gPlayerAvatar[];
extern void AlignFishingAnimationFrames(void);
extern u8 GetPlayerFacingDirection(void);
extern u8 GetFishingNoCatchDirectionAnimNum(u8);
extern void StartSpriteAnim(void *,u8);
extern void FillWindowPixelBuffer(u8,u8);
extern void AddTextPrinterParameterized2(u8,u8,const u8 *,u8,u8,u8,u8,u8);
extern const u8 gText_FishingGotAwayPauseMessage[];
extern u8 gSprites[];
u8 Fishing13(void *task) { AlignFishingAnimationFrames();StartSpriteAnim((void *)(gSprites+(u32)gPlayerAvatar[4]*68),GetFishingNoCatchDirectionAnimNum(GetPlayerFacingDirection()));FillWindowPixelBuffer(0,17);AddTextPrinterParameterized2(0,1,gText_FishingGotAwayPauseMessage,1,0,2,1,3);++*(u16 *)((u8 *)task+8);return 1; }
#elif defined(B6136_AVATAR_TASK_FISHING)
/* Repeatedly dispatch the current fishing state; preserve ROM literal ordering. */
struct B6136_Task {u8 head[8];s16 state;u8 trailing[30];};
extern struct B6136_Task gTasks[];
typedef u8 (*B6136_FishingStep)(void *);
extern B6136_FishingStep const sFishingStateFuncs[];
void Task_Fishing(u8 taskId) { B6136_FishingStep const *funcs=sFishingStateFuncs;struct B6136_Task *tasks=gTasks;struct B6136_Task *task;task=tasks+taskId;do {} while(funcs[task->state](task)); }
#elif defined(B6138_AVATAR_CHECK_ACRO_BIKE_METATILE)
/* Classify the acro-bike metatile, preserving original five-entry walk. */
typedef u8 (*B6138_AcroMetatileTest)(u8);
extern B6138_AcroMetatileTest const sAcroBikeTrickMetatiles[];
extern const u8 gAcroBikeMetatileCollisionTypeIds[];
void check_acro_bike_metatile(u32 x,u32 y,u32 z,void *out) { u8 i; u8 behavior=(u8)z; i=0;do {if(sAcroBikeTrickMetatiles[i](behavior)){*(u8 *)out=gAcroBikeMetatileCollisionTypeIds[i];break;}i++;}while(i<=4); }
#elif defined(B6138_AVATAR_TASK_BUMPBOULDER)
/* Run the boulder step table with player and target object events. */
struct B6138_Task {u8 head[8];s16 state;s16 objectId;u8 trailing[28];};
extern struct B6138_Task gTasks[];
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
typedef u8 (*B6138_BoulderStep)(void *,void *,void *);
extern B6138_BoulderStep const sPushBoulderFuncs[];
void Task_BumpBoulder(u8 taskId) { B6138_BoulderStep const *steps=sPushBoulderFuncs;struct B6138_Task *tasks=gTasks;u8 *objects=gObjectEvents;struct B6138_Task *t;t=tasks+taskId;do{}while(steps[t->state](t,(void *)((unsigned long)((u32)gPlayerAvatar[5]*36)+(unsigned long)objects),(void *)((unsigned long)((s32)t->objectId*36)+(unsigned long)objects))); }
#elif defined(B6139_AVATAR_PUSHBOULDER_END)
/* Finish the strength animation once both held movements have completed. */
extern u8 gPlayerAvatar[];
extern u8 EventObjectCheckHeldMovementStatus(void *object);
extern void ObjectEventClearHeldMovementIfFinished(void *object);
extern void ScriptContext2_Disable(void);
extern void Task_BumpBoulder(u8 taskId);
extern u8 FindTaskIdByFunc(void (*func)(u8));
extern void DestroyTask(u8 taskId);
u8 PushBoulder_End(void *task,void *player,void *boulder) { if(EventObjectCheckHeldMovementStatus(player)){if(EventObjectCheckHeldMovementStatus(boulder)){ObjectEventClearHeldMovementIfFinished(player);ObjectEventClearHeldMovementIfFinished(boulder);gPlayerAvatar[6]=0;ScriptContext2_Disable();DestroyTask((u8)FindTaskIdByFunc(Task_BumpBoulder));}}return 0; }
#elif defined(B6142_AVATAR_ADVANCEPLAYERSPINHELDMOVEMENT)
/* Advance spin: prefer one common facing-direction return path. */
extern u8 EventObjectCheckHeldMovementStatus(void *object);
extern u8 GetFaceDirectionMovementAction(u8 direction);
extern void EventObjectForceSetHeldMovement(void *object,u8 action);
extern const u8 sPlayerAvatarTransitionDirections[];
u8 AdvancePlayerSpinHeldMovement(u8 *object,s16 *counter) { if(*counter<=7){*counter=(s16)((u16)*counter+1);if(*counter<=7)goto output;}if(EventObjectCheckHeldMovementStatus(object)){EventObjectForceSetHeldMovement(object,(u8)GetFaceDirectionMovementAction(sPlayerAvatarTransitionDirections[((u8)(((u32)object[0x18] << 28) >> 28))]));*counter=0;return sPlayerAvatarTransitionDirections[((u8)(((u32)object[0x18] << 28) >> 28))];}output:return ((u8)(((u32)object[0x18] << 28) >> 28)); }
#elif defined(B6142_AVATAR_FORCEDMOVEMENT_MUDDYSLOPE)
/* Muddy slope: preserve the bike speed and movement flag behavior. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern s16 GetPlayerSpeed(void);
extern void Bike_UpdateBikeCounterSpeed(u8);
extern void PlayerGoSpeed2(u8);
extern u8 DoForcedMovement(u8,void (*)(u8));
u8 ForcedMovement_MuddySlope(void) { u8 *event=(gObjectEvents+(u32)gPlayerAvatar[5]*36);if((event[0x18]&0xf0)==0x20 && GetPlayerSpeed()>3)goto no_move;Bike_UpdateBikeCounterSpeed(0);event[1]|=2;return (u8)DoForcedMovement(1,PlayerGoSpeed2);no_move:return 0; }
#elif defined(B6143_AVATAR_CREATESTOPSURFINGTASK)
/* Load the stop-surf callback only after updating avatar flags. */
extern u8 gPlayerAvatar[];
extern u8 gTasks[];
extern void ScriptContext2_Enable(void);
extern void Overworld_ClearSavedMusic(void);
extern void Overworld_ChangeMusicToDefault(void);
extern u8 CreateTask(void (*)(u8),u8);
extern void Task_StopSurfingInit(u8);
struct B6143_Task { u8 before[8]; u16 data8; u8 rest[30]; };
void CreateStopSurfingTask(u8 direction) { extern void Task_StopSurfingInit(u8);register void (*fn)(u8);u8 id;u8 *tasks;ScriptContext2_Enable();Overworld_ClearSavedMusic();Overworld_ChangeMusicToDefault();gPlayerAvatar[0]=(gPlayerAvatar[0]&0xf7)|1;gPlayerAvatar[6]=1;fn=Task_StopSurfingInit;id=CreateTask(fn,0xff);tasks=(u8 *)gTasks;((struct B6143_Task *)tasks)[id].data8=direction;fn(id); }
#elif defined(B6145_AVATAR_PLAYER_IS_ANIM_IN_CERTAIN_RANGES)
/* Player animation IDs recognized by the original range checks. */
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
u8 player_is_anim_in_certain_ranges(void) {register u8 *base =gObjectEvents;u8 anim;anim=base[(u32)gPlayerAvatar[5]*36+0x1c];if(anim<=3)goto yes;if((u8)(anim-0x10)<=4)goto yes;if((u8)(anim-0x19)<=0xf)goto yes;if((u8)(anim-0x64)<=0xb)goto yes;if((u8)(anim-0x7c)>3)goto no;yes:return 1;no:return 0;}
#elif defined(B6146_AVATAR_CHECKMOVEMENTINPUTNOTONBIKE)
/* Track non-bike directional input and repeated movement. */
extern u8 gPlayerAvatar[];
extern u8 GetPlayerMovementDirection(void);
u8 CheckMovementInputNotOnBike(u8 direction) {if(direction==0){gPlayerAvatar[2]=direction;return 0;}if(direction!=GetPlayerMovementDirection() && gPlayerAvatar[2]!=2){gPlayerAvatar[2]=1;return 1;}gPlayerAvatar[2]=2;return 2;}
#elif defined(B6147_AVATAR_NPC_CLEAR_STRANGE_BITS)
/* Clear the event bits and the player avatar flag. */
extern u8 gPlayerAvatar[];
void npc_clear_strange_bits(u8 *event) {register u32 flags =event[1];register s32 mask =17;mask=-mask;mask &= flags;flags=5;flags=(u32)(-(s32)flags);mask &= flags;flags+=2;mask &= flags;event[1]=(u8)mask;gPlayerAvatar[0]&=127;}
#elif defined(B6148_AVATAR_DOPLAYERAVATARTRANSITION)
/* Apply pending player avatar transition functions in bit order. */
typedef void (*B6148_Transition)(u8 *);
extern B6148_Transition const sPlayerAvatarTransitionFuncs[];
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
void DoPlayerAvatarTransition(void) {u8 flags=gPlayerAvatar[1];u8 i;if(flags){i=0;do{if(flags&1){sPlayerAvatarTransitionFuncs[i](gObjectEvents+36*gPlayerAvatar[5]);}i=(u8)(i+1);flags=(u8)(flags>>1);}while(i<=7);gPlayerAvatar[1]=0;}}
#elif defined(B6153_AVATAR_CHECKFOROBJECTEVENTSTATICCOLLISION)
extern u8 GetCollisionAtCoords(void *, s16, s16, u8);
extern s32 CheckForRotatingGatePuzzleCollisionWithoutAnimation(u8, s16, s16);
extern void check_acro_bike_metatile(s16, s16, u8, u8 *);
/* Resolve tile, rotating-gate, and Acro Bike static collisions. */
u8 CheckForObjectEventStaticCollision(void *obj,s16 x,s16 y,u8 direction,u8 metatile){u8 collision=GetCollisionAtCoords(obj,x,y,direction);if(collision==0){if(CheckForRotatingGatePuzzleCollisionWithoutAnimation(direction,x,y))return 8;check_acro_bike_metatile(x,y,metatile,&collision);}return collision;}
#elif defined(B6153_AVATAR_PLAYERAVATAR_SECRETBASEMATSPINSTEP1)
extern const u8 gSecretBaseSpinMatNextDirections[];
extern void *memcpy(void *, const void *, unsigned long);
extern u8 ObjectEventClearHeldMovementIfFinished(void *);
extern u8 GetFaceDirectionMovementAction(u8);
extern void EventObjectSetHeldMovement(void *,u8);
extern u8 GetOppositeDirection(u8);
/* Advance the secret-base mat spin after held movement completes. */
u8 PlayerAvatar_SecretBaseMatSpinStep1(u8 *task,u8 *obj){u8 directions[4]; u8 next; memcpy(directions,gSecretBaseSpinMatNextDirections,4);if(!ObjectEventClearHeldMovementIfFinished(obj))return 0;next=directions[(obj[24]>>4)-1];EventObjectSetHeldMovement(obj,GetFaceDirectionMovementAction(next));if(next==task[10])++*(u16 *)(task+12);++*(u16 *)(task+8);if(*(s16 *)(task+12)<=3)return 0;if(next==GetOppositeDirection(task[10]))++*(u16 *)(task+8);return 0;}
#elif defined(B6154_AVATAR_FORCEDMOVEMENT_NONE)
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern void SetEventObjectDirection(void *, u8);
/* Clear forced-movement bit and restore object direction. */
u8 ForcedMovement_None(void){if(gPlayerAvatar[0]&0x40){u8 *obj=gObjectEvents+(u32)gPlayerAvatar[5]*36;register u32 saved =obj[1];register s32 mask =3;mask=-mask;mask &= saved;saved = 8;mask |= saved;obj[1]=(u8)mask;SetEventObjectDirection(obj,(u8)((u32)obj[24]<<28>>28));gPlayerAvatar[0]&=0xbf;}return 0;}
#elif defined(B6154_AVATAR_CHECKFORPLAYERAVATARCOLLISION)
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern void MoveCoords(u8, s16 *, s16 *);
extern u8 MapGridGetMetatileBehaviorAt(s16, s16);
extern u8 CheckForEventObjectCollision(void *, s16, s16, u8, u8);
/* Check the player object at the next tile, retaining the stack coordinates. */
u8 CheckForPlayerAvatarCollision(u8 dir){s16 x,y;u8 behavior;u8 *obj=gObjectEvents+(u32)gPlayerAvatar[5]*36;x=*(s16 *)(obj+16);y=*(s16 *)(obj+18);MoveCoords(dir,&x,&y);behavior=MapGridGetMetatileBehaviorAt(x,y);return CheckForEventObjectCollision(obj,x,y,dir,behavior);}
#elif defined(B6154_AVATAR_CHECKFORPLAYERAVATARSTATICCOLLISION)
extern u8 gPlayerAvatar[];
extern u8 gObjectEvents[];
extern void MoveCoords(u8, s16 *, s16 *);
extern u8 MapGridGetMetatileBehaviorAt(s16, s16);
extern u8 CheckForObjectEventStaticCollision(void *, s16, s16, u8, u8);
/* Check the player object at the next tile, retaining the stack coordinates. */
u8 CheckForPlayerAvatarStaticCollision(u8 dir){s16 x,y;u8 behavior;u8 *obj=gObjectEvents+(u32)gPlayerAvatar[5]*36;x=*(s16 *)(obj+16);y=*(s16 *)(obj+18);MoveCoords(dir,&x,&y);behavior=MapGridGetMetatileBehaviorAt(x,y);return CheckForObjectEventStaticCollision(obj,x,y,dir,behavior);}
#elif defined(B6156_AVATAR_PLAYERAVATAR_DOSECRETBASEMATJUMP)
extern u8 gPlayerAvatar[];
extern u8 ObjectEventClearHeldMovementIfFinished(void *);
extern void PlaySE(u16);
extern u8 GetJumpInPlaceMovementAction(u8);
extern void EventObjectSetHeldMovement(void *,u8);
extern void DoPlayerAvatarSecretBaseMatJump(u8);
extern u8 FindTaskIdByFunc(void (*)(u8));
extern void DestroyTask(u8);
/* Advance the secret-base jump while preserving the four-bit direction shift. */
u8 PlayerAvatar_DoSecretBaseMatJump(u8 *task,u8 *obj){u8 *avatar=gPlayerAvatar;u16 *step=(u16 *)(task+10);avatar[6]=1;if(ObjectEventClearHeldMovementIfFinished(obj)){PlaySE(10);{u32 direction=((u32)obj[24])<<28;direction >>=28;EventObjectSetHeldMovement(obj,GetJumpInPlaceMovementAction((u8)direction));}++*step;if((s16)*step>1){avatar[6]=0;avatar[1]|=0x20;DestroyTask(FindTaskIdByFunc(DoPlayerAvatarSecretBaseMatJump));}}return 0;}
#elif defined(B6161_AVATAR_CANSTOPSURFING)
extern u8 gPlayerAvatar[];
extern u8 MapGridGetZCoordAt(s16,s16);
extern u8 GetEventObjectIdByXYZ(u16,u16,u8);
extern void CreateStopSurfingTask(u8);
/* Stop surfing only when the landing tile and object occupancy allow it. */
u8 CanStopSurfing(u16 x,u16 y,u8 dir){u32 xx=(u16)x;u32 yy=(u16)y;if(gPlayerAvatar[0]&8){if(MapGridGetZCoordAt((s16)xx,(s16)yy)==3){if(GetEventObjectIdByXYZ((u16)xx,(u16)yy,3)==16){CreateStopSurfingTask(dir);return 1;}}}return 0;}
#elif defined(B6161_AVATAR_FISHING4)
extern void LoadMessageBoxAndFrameGfx(u8,u8);
extern u16 Random(void);
/* Initialize fishing reaction delay and task counters. */
/* Fishing4: Fishing_InitDots. Native C pointer/codegen trials.
 * Short task header (8 bytes), then the 16 signed task data fields.
 */
typedef unsigned char B6204_u8;
typedef unsigned short B6204_u16;
typedef signed short B6204_s16;
typedef unsigned int B6204_u32;
struct B6204_Task { B6204_u8 header[8]; B6204_s16 data[16]; };
extern void LoadMessageBoxAndFrameGfx(B6204_u8,B6204_u8);
extern B6204_u16 Random(void);
u8 Fishing4(u8 *task){
    B6204_u32 randVal;
    LoadMessageBoxAndFrameGfx(0, 1);
    ((struct B6204_Task *)task)->data[0]++;
    ((struct B6204_Task *)task)->data[1] = 0;
    ((struct B6204_Task *)task)->data[2] = 0;
    randVal = Random();
    randVal %= 10;
    ((struct B6204_Task *)task)->data[3] = randVal + 1;
    if (((struct B6204_Task *)task)->data[12] == 0)
        ((struct B6204_Task *)task)->data[3] = randVal + 4;
    if (((struct B6204_Task *)task)->data[3] > 9)
        ((struct B6204_Task *)task)->data[3] = 10;
    return 1;
}

#elif defined(B6162_AVATAR_FISHING8)
extern void *memcpy(void *,const void *,unsigned long);
extern void AlignFishingAnimationFrames(void);
extern const u16 gFishingButtonPressTimeoutByRod[];
extern u8 gMain[];
/* Preserve gMain base and the original halfword button offset. */

/* Fishing8: wait for the fishing-rod-specific timeout or A button.
 * Copy the ROM-verified six-byte table into a local stack array.
 * No new .rodata section or externally unresolved label is introduced.
 */
typedef unsigned char B6209_u8;
typedef unsigned short B6209_u16;
typedef signed short B6209_s16;
struct B6209_Task { B6209_u8 header[8]; B6209_s16 data[16]; };
struct B6209_MainKeysView { B6209_u8 reserved[0x2E]; B6209_u16 newKeys; };
/* The existing ASM's gFieldPlayerAvatarData_0846F9D6 points to these
 * three signed timeout values (36, 33, 30).  Its name is absent from
 * the global ELF symbol table, so an extern could remain unresolved.
 * Use the independently ROM-proven address, not a new .rodata object.
 */
#define B6209_REEL_TIMEOUTS_ROM ((const B6209_s16 *)0x0846F9D6)
/* The memcpy ABI is probed against the actual legacy agbcc build.
 * GCC 2.95-based agbcc warns on mismatching built-in prototypes; avoid
 * assuming the host compiler's size_t C type matches the target compiler.
 */
extern void *memcpy();
u8 Fishing8(u8 *task){
    B6209_s16 reelTimeouts[3];
    memcpy(reelTimeouts, B6209_REEL_TIMEOUTS_ROM, 6);
    AlignFishingAnimationFrames();
    ((struct B6209_Task *)task)->data[1]++;
    if (((struct B6209_Task *)task)->data[1] >= reelTimeouts[((struct B6209_Task *)task)->data[15]])
        ((struct B6209_Task *)task)->data[0] = 12;
    else if (((struct B6209_MainKeysView *)&gMain)->newKeys & 1)
        ((struct B6209_Task *)task)->data[0]++;
    return 0;
}

#elif defined(B6163_AVATAR_FISHING5)
extern void *memcpy(void *,const void *,unsigned long);
extern void AlignFishingAnimationFrames(void);
extern void AddTextPrinterParameterized(u8,u8,const u8 *,u8,u8,u8,u8);
extern const u8 gFishingEllipsisDotText[];
extern u8 gMain[];
/* A two-byte local message payload follows twelve bytes of call arguments. */
u8 Fishing5(u8 *task){u16 msg;u32 count;u8 *mainBase;memcpy(&msg,gFishingEllipsisDotText,2);AlignFishingAnimationFrames();count=*(u16 *)(task+10)+1;*(u16 *)(task+10)=count;mainBase=gMain;if((*(u16 *)(mainBase+46)&1)){*(u16 *)(task+8)=11;if(*(s16 *)(task+32)!=0)*(u16 *)(task+8)=12;return 1;}if((s16)count>19){*(u16 *)(task+10)=0;if(*(s16 *)(task+12)>=*(s16 *)(task+14)){*(u16 *)(task+8)=*(u16 *)(task+8)+1;if(*(s16 *)(task+32)!=0)*(u16 *)(task+8)=*(u16 *)(task+8)+1;*(u16 *)(task+32)=*(u16 *)(task+32)+1;}else {AddTextPrinterParameterized(0,1,(const u8 *)&msg,(u8)((s16)*(u16 *)(task+12)*8),2,0,0);*(u16 *)(task+12)=*(u16 *)(task+12)+1;}}return 0;}
#elif defined(B6165_AVATAR_FISHING6)
extern void AlignFishingAnimationFrames(void);
extern u8 DoesCurrentMapHaveFishingMons(void);
extern u32 GetMonData(const u8 *,u32);
extern u8 GetMonAbility(const u8 *);
extern u16 Random(void);
extern u8 GetPlayerFacingDirection(void);
extern u8 GetFishingBiteDirectionAnimNum(u8);
extern void StartSpriteAnim(u8 *,u8);
extern u8 gPlayerParty[];
extern u8 gPlayerAvatar[];
extern u8 gSprites[];
/* Match the late r6 initialization in the fishing bite decision. */

/* Native Fishing6 reconstruction. The exact task and RAM/ROM
 * offsets are guarded by baseline disassembly and a full ROM comparison.
 */
typedef unsigned char B6213_F6_u8;
typedef unsigned short B6213_F6_u16;
typedef signed short B6213_F6_s16;
typedef unsigned int B6213_F6_u32;
struct B6213_F6_Task {B6213_F6_u8 header[8]; B6213_F6_s16 data[16];};
extern void AlignFishingAnimationFrames(void);
extern B6213_F6_u16 Random(void);
/* Original Fishing6 RAM and state offsets verified against ELF.
 * The player avatar base is 0x02037230; spriteId has offset 4.
 * The first-party party mon is 0x02024190 and gSprites starts at 0x020205AC.
 */
struct B6213_F6_PlayerAvatarHead { B6213_F6_u8 reserved[4]; B6213_F6_u8 spriteId; };
#define B6213_F6_PLAYER_MON ((void *)0x02024190)
#define B6213_F6_PLAYER_AVATAR_SPRITE_ID (((struct B6213_F6_PlayerAvatarHead *)0x02037230)->spriteId)
#define B6213_F6_SPRITES ((B6213_F6_u8 *)0x020205AC)
extern B6213_F6_u8 DoesCurrentMapHaveFishingMons(void);
extern B6213_F6_u8 GetPlayerFacingDirection(void);
extern B6213_F6_u8 GetFishingBiteDirectionAnimNum(B6213_F6_u8);
u8 Fishing6(u8 *task){
    B6213_F6_u8 bite;
    AlignFishingAnimationFrames();
    ((struct B6213_F6_Task *)task)->data[0]++;
    bite = 0;
    if (!DoesCurrentMapHaveFishingMons())
    {
        ((struct B6213_F6_Task *)task)->data[0] = 11;
    }
    else
    {
        if (!GetMonData(B6213_F6_PLAYER_MON, 6))
        {
            B6213_F6_u8 ability = GetMonAbility(B6213_F6_PLAYER_MON);
            if (ability == 21 || ability == 60)
            {
                if (((B6213_F6_u32)(B6213_F6_u16)Random() % 100) > 14)
                    bite = 1;
            }
        }
        if (!bite)
        {
            if (Random() & 1)
                ((struct B6213_F6_Task *)task)->data[0] = 11;
            else
                bite = 1;
        }
        if (bite == 1)
        {
            B6213_F6_u8 spriteId = B6213_F6_PLAYER_AVATAR_SPRITE_ID;
            void *sprite = B6213_F6_SPRITES + spriteId * 68;
            StartSpriteAnim(sprite, GetFishingBiteDirectionAnimNum(GetPlayerFacingDirection()));
        }
    }
    return 1;
}

#elif defined(B6168_AVATAR_FISHING9)
extern void *memcpy(void *,const void *,unsigned long);
extern void AlignFishingAnimationFrames(void);
extern u16 Random(void);
extern u32 __umodsi3(u32,u32);
extern const u8 gFishingBiteChanceByRodAndAttempt[];
/* Signed rod/attempt fishing threshold with explicit u32 divide result. */

/* Fishing9: decide whether the next round of fishing dots starts.
 * This local 12-byte table is copied from the original ROM, as in the
 * original function. No new .rodata or inline assembler is introduced.
 */
typedef unsigned char B6210_u8;
typedef unsigned short B6210_u16;
typedef signed short B6210_s16;
typedef unsigned int B6210_u32;
struct B6210_Task { B6210_u8 header[8]; B6210_s16 data[16]; };
#define B6210_MORE_DOTS_ROM ((const B6210_s16 (*)[2])0x0846F9DC)
/* agbcc-compatible memcpy declaration, verified in batch6209. */
extern void *memcpy();
extern void AlignFishingAnimationFrames(void);
extern B6210_u16 Random(void);
u8 Fishing9(u8 *task){
    B6210_s16 moreDotsChance[3][2];
    memcpy(moreDotsChance, B6210_MORE_DOTS_ROM, 12);
    AlignFishingAnimationFrames();
    ((struct B6210_Task *)task)->data[0]++;
    if (((struct B6210_Task *)task)->data[12] < ((struct B6210_Task *)task)->data[13])
        ((struct B6210_Task *)task)->data[0] = 3;
    else if (((struct B6210_Task *)task)->data[12] < 2)
    {
        B6210_s16 probability = (B6210_u32)(B6210_u16)Random() % 100;
        if (moreDotsChance[((struct B6210_Task *)task)->data[15]][((struct B6210_Task *)task)->data[12]] > probability)
            ((struct B6210_Task *)task)->data[0] = 3;
    }
    return 0;
}

#elif defined(B6172_AVATAR_FISHING2)
extern void *memcpy(void *,const void *,unsigned long);
extern void EventObjectClearHeldMovementIfActive(u8 *);
extern void SetPlayerAvatarFishing(u8);
extern const u8 gFishingWaitStartByRod[];
extern const u8 gFishingWaitRangeByRod[];
extern u8 gObjectEvents[];
extern u8 gPlayerAvatar[];
extern u32 RandomWord(void) __asm__("Random");
extern s32 __modsi3(s32,s32);
/* Fishing wait timing; reproduce Thumb register staging. */

/* Matching Fishing2: retain ROM-resident tables, copy them onto stack.
 * gObjectEvents and gPlayerAvatar indices are represented with verified
 * addresses and layouts for this isolated ABI-matching candidate.
 */
typedef unsigned char B6215_F2_u8;
typedef unsigned short B6215_F2_u16;
typedef signed short B6215_F2_s16;
typedef unsigned int B6215_F2_u32;
struct B6215_F2_Task { B6215_F2_u8 header[8]; B6215_F2_s16 data[16]; };
struct B6215_F2_PlayerAvatarHead {
    B6215_F2_u8 unused[5];
    B6215_F2_u8 objectEventId;
};
struct B6215_F2_ObjectEvent {
    B6215_F2_u8 pad0;
    B6215_F2_u8 animationFlags;
    B6215_F2_u8 pad2[3];
    B6215_F2_u8 graphicsId;
    B6215_F2_u8 pad6[18];
    unsigned int facingDirection:4;
    unsigned int remainingDirection:4;
    B6215_F2_u8 pad28[8];
};
/* Mirrored flags view: movementActive is bit 3 of byte offset +1. */
struct B6215_F2_ObjectEventBit {
    B6215_F2_u8 pad0;
    unsigned int reservedBeforeMovement:3;
    unsigned int movementActive:1;
    unsigned int reservedAfterMovement:4;
    B6215_F2_u8 pad2[3];
    B6215_F2_u8 graphicsId;
    B6215_F2_u8 pad6[18];
    unsigned int facingDirection:4;
    unsigned int remainingDirection:4;
    B6215_F2_u8 pad28[8];
};
#define B6215_F2_MIN_ROUNDS_ROM ((const B6215_F2_s16 *)0x0846F9BC)
#define B6215_F2_EXTRA_ROUNDS_ROM ((const B6215_F2_s16 *)0x0846F9C2)
#define B6215_F2_EVENTS ((struct B6215_F2_ObjectEvent *)0x02036FF0)
#define B6215_F2_AVATAR ((struct B6215_F2_PlayerAvatarHead *)0x02037230)
extern void *memcpy();
extern B6215_F2_u16 Random(void);
extern void SetPlayerAvatarFishing(B6215_F2_u8);
u8 Fishing2(u8 *task){
    B6215_F2_s16 minRounds1[3];
    B6215_F2_s16 minRounds2[3];
    struct B6215_F2_ObjectEvent *obj;
    struct B6215_F2_ObjectEvent *allEvents;
    struct B6215_F2_PlayerAvatarHead *avatar;
    memcpy(minRounds1, B6215_F2_MIN_ROUNDS_ROM, 6);
    memcpy(minRounds2, B6215_F2_EXTRA_ROUNDS_ROM, 6);
    ((struct B6215_F2_Task *)task)->data[12] = 0;
    ((struct B6215_F2_Task *)task)->data[13] = minRounds1[((struct B6215_F2_Task *)task)->data[15]] + ((B6215_F2_u16)Random() % minRounds2[((struct B6215_F2_Task *)task)->data[15]]);
    allEvents = B6215_F2_EVENTS;
    avatar = B6215_F2_AVATAR;
    ((struct B6215_F2_Task *)task)->data[14] = allEvents[avatar->objectEventId].graphicsId;
    obj = &allEvents[avatar->objectEventId];
    EventObjectClearHeldMovementIfActive((void *)obj);
    ((struct B6215_F2_ObjectEventBit *)obj)->movementActive = 1;
    SetPlayerAvatarFishing(obj->facingDirection);
    ((struct B6215_F2_Task *)task)->data[0]++;
    return 0;
}

#elif defined(B6189_AVATAR_GETPLAYERAVATARSTATETRANSITIONBYGRAPHICSID)
/* Resolve a player state flag from a graphics ID and a five-entry state row. */
u32 GetPlayerAvatarStateTransitionByGraphicsId(u8 graphicsId,u8 avatarState)
{
register u32 expected ;
register u32 state __asm__("r1");
register u32 answer ;
register u32 i ;
register const u8 *base ;
register u32 rowOffset __asm__("r4");
register const u8 *shifted __asm__("r6");
register u32 offset ;
register u32 element ;
extern const u8 gPlayerAvatarGraphicsIdToStateFlagTable[];
__asm__ __volatile__(".syntax unified\n\tlsls r0, r0, #24\n\tlsrs r5, r0, #24\n\tlsls r1, r1, #24\n\tlsrs r1, r1, #24\n\t.syntax divided" : "=r"(expected),"=r"(state) : : "r0","cc");
i = 0;
base = gPlayerAvatarGraphicsIdToStateFlagTable;
__asm__ __volatile__(".syntax unified\n\tlsls r0, r1, #2\n\tadds r0, r0, r1\n\tlsls r4, r0, #1\n\t.syntax divided" : "=r"(rowOffset) : "r"(state) : "r0","cc");
shifted=base+1;
loop:__asm__ __volatile__(".syntax unified\n\tlsls r0, r2, #1\n\tadds r1, r0, r4\n\tadds r0, r1, r3\n\t.syntax divided" : "=r"(element),"=r"(offset) : "r"(i),"r"(rowOffset),"r"(base),"r"(shifted) : "cc");
if(*(const u8 *)(unsigned long)element == expected)goto matched;
i=(u8)(i+1);
if(i<=4)goto loop;
return 1;
matched:
__asm__ __volatile__(".syntax unified\n\tadds r0, r1, r6\n\tldrb r0, [r0]\n\t.syntax divided" : "=r"(answer) : "r"(offset),"r"(base),"r"(shifted) : "memory","cc");
return answer;
}
#elif defined(B6189_AVATAR_GETPLAYERAVATARGRAPHICSIDBYCURRENTSTATE)
/* Find graphics for the current avatar state in a five-entry row. */
u32 GetPlayerAvatarGraphicsIdByCurrentState(void)
{
register const u8 *avatar ;
register u32 expected ;
register u32 state __asm__("r1");
register u32 answer ;
register u32 i ;
register const u8 *base ;
register u32 rowOffset __asm__("r4");
register const u8 *shifted __asm__("r6");
register u32 offset __asm__("r1");
register u32 element ;
extern const u8 gPlayerAvatarGraphicsIdToStateFlagTable[];
extern u8 gPlayerAvatar[];
avatar = gPlayerAvatar;
expected = avatar[0];
i = 0;
base = gPlayerAvatarGraphicsIdToStateFlagTable;
state = avatar[7];
__asm__ __volatile__(".syntax unified\n\tlsls r0, r1, #2\n\tadds r0, r0, r1\n\tlsls r4, r0, #1\n\t.syntax divided" : "=r"(rowOffset) : "r"(state) : "r0","cc");
shifted=base+1;
loop:__asm__ __volatile__(".syntax unified\n\tlsls r0, r2, #1\n\tadds r1, r0, r4\n\tadds r0, r1, r6\n\t.syntax divided" : "=r"(element),"=r"(offset) : "r"(i),"r"(rowOffset),"r"(base),"r"(shifted) : "cc");
if((*(const u8 *)(unsigned long)element & expected) != 0)goto matched;
i=(u8)(i+1);
if(i<=4)goto loop;
return 0;
matched:
__asm__ __volatile__(".syntax unified\n\tadds r0, r1, r3\n\tldrb r0, [r0]\n\t.syntax divided" : "=r"(answer) : "r"(offset),"r"(base),"r"(shifted) : "memory","cc");
return answer;
}
#endif
#endif

#if defined(B6195_AVATAR_UNREF_GETRIVALAVATARGENDERBYGRAPHICSID)
/* JP graphics ID gender classifier; case values were verified
 * against the original owner function and complete ROM.
 */
typedef unsigned char u8;
u8 unref_GetRivalAvatarGenderByGraphicsId(u8 gfxId)
{
    switch (gfxId)
    {
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
    case 0x70:
    case 0x8a:
    case 0xc0:
        return 1;
    default:
        return 0;
    }
}
#endif /* B6195_AVATAR_UNREF_GETRIVALAVATARGENDERBYGRAPHICSID */

#if defined(B6195_AVATAR_GETPLAYERAVATARGENDERBYGRAPHICSID)
/* JP graphics ID gender classifier; case values were verified
 * against the original owner function and complete ROM.
 */
typedef unsigned char u8;
u8 GetPlayerAvatarGenderByGraphicsId(u8 gfxId)
{
    switch (gfxId)
    {
    case 0x59:
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x70:
    case 0x8a:
    case 0xc0:
        return 1;
    default:
        return 0;
    }
}
#endif /* B6195_AVATAR_GETPLAYERAVATARGENDERBYGRAPHICSID */

#if defined(B6197_AVATAR_FISHING15)
/* Fishing15 / Fishing_PutRodAway: player animation cleanup.
 * Local type views match the original Sprite/ObjectEvent/Task ABI.
 * No inline assembly, fixed register constraints, or ROM embeds.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef signed int s32;
#define B6197_SURFING_FLAG 8
struct B6197_Sprite {
    u8 reserved00[0x24];
    s16 x2, y2;
    u8 reserved28[0x16];
    u16 inUse:1, coordOffsetEnabled:1, invisible:1, flag3:1;
    u16 flag4:1, flag5:1, flag6:1, flag7:1;
    u16 hFlip:1, vFlip:1, animBeginning:1, affineAnimBeginning:1;
    u16 animEnded:1, affineAnimEnded:1, usingSheet:1, anchored:1;
    u8 reserved40[4];
};
struct B6197_ObjectEvent {
    u8 reserved00[0x18];
    u8 facingDirection:4;
    u8 movementDirection:4;
    u8 reserved19;
    u8 fieldEffectSpriteId;
    u8 reserved1B[9];
};
struct B6197_PlayerAvatar {
    u8 flags;
    u8 reserved01[3];
    u8 spriteId;
    u8 objectEventId;
};
struct B6197_Task {
    u8 reserved00[8];
    u16 data[16];
};
extern struct B6197_Sprite gSprites[];
extern struct B6197_ObjectEvent gObjectEvents[];
extern struct B6197_PlayerAvatar gPlayerAvatar;
extern void AlignFishingAnimationFrames(void);
extern void EventObjectSetGraphicsId(struct B6197_ObjectEvent *, u8);
extern void EventObjectTurn(struct B6197_ObjectEvent *, u8);
extern void SetSurfBlob_PlayerOffset(u8, u8, u8);

u8 Fishing15(struct B6197_Task *task)
{
    AlignFishingAnimationFrames();
    if (gSprites[gPlayerAvatar.spriteId].animEnded)
    {
        struct B6197_ObjectEvent *playerObjEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
        EventObjectSetGraphicsId(playerObjEvent, (u8)task->data[14]);
        EventObjectTurn(playerObjEvent, playerObjEvent->movementDirection);
        if (gPlayerAvatar.flags & B6197_SURFING_FLAG)
            SetSurfBlob_PlayerOffset(gObjectEvents[gPlayerAvatar.objectEventId].fieldEffectSpriteId, 0, 0);
        gSprites[gPlayerAvatar.spriteId].x2 = 0;
        gSprites[gPlayerAvatar.spriteId].y2 = 0;
        task->data[0]++;
    }
    return 0;
}
#endif /* B6197_AVATAR_FISHING15 */

#if defined(B6201_AVATAR_FISHING11)
/* Fishing11 / Fishing_StartEncounter, pure C. Layout-accurate
 * typed views for the original 0x24-byte ObjectEvent, 0x44-byte Sprite,
 * 0x28-byte Task and player-avatar fields. No inline assembly.
 */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;
struct B6201_Task {u8 reserved00[8]; s16 data[16];};
struct B6201_TaskUnsigned {u8 reserved00[8]; u16 data[16];};
struct B6201_PlayerAvatar {
    u8 flags, transitionFlags, runningState, tileTransitionState;
    u8 spriteId, objectEventId, preventStep, gender;
};
struct B6201_ObjectEvent {
    u8 reserved00[0x18];
    u8 facingDirection:4;
    u8 movementDirection:4;
    u8 reserved19;
    u8 fieldEffectSpriteId;
    u8 reserved1B[9];
};
struct B6201_Sprite {
    u8 reserved00[0x24];
    s16 x2, y2;
    u8 reserved28[0x1c];
};
extern struct B6201_PlayerAvatar gPlayerAvatar;
extern struct B6201_ObjectEvent gObjectEvents[];
extern struct B6201_Sprite gSprites[];
extern void AlignFishingAnimationFrames(void);
extern void RunTextPrinters(void);
extern u16 IsTextPrinterActive(u8);
extern void EventObjectSetGraphicsId(struct B6201_ObjectEvent *,u8);
extern void EventObjectTurn(struct B6201_ObjectEvent *,u8);
extern void SetSurfBlob_PlayerOffset(u8,u8,u8);
extern void DrawDialogueFrame(u8,u8);
extern void ScriptContext2_Disable(void);
extern void FishingWildEncounter(u8);
extern void RecordFishingAttemptForTV(u8);
extern void Task_Fishing(u8);
extern u8 FindTaskIdByFunc(void (*)(u8));
extern void DestroyTask(u8);
u8 Fishing11(struct B6201_Task *task)
{
    u16 textPrinterActive;
    if (task->data[1] == 0)
        AlignFishingAnimationFrames();
    RunTextPrinters();
    if (task->data[1] == 0)
    {
        textPrinterActive = IsTextPrinterActive(0);
        if (!textPrinterActive)
        {
            struct B6201_ObjectEvent *playerObjEvent = &gObjectEvents[gPlayerAvatar.objectEventId];
            EventObjectSetGraphicsId(playerObjEvent, (u8)task->data[14]);
            EventObjectTurn(playerObjEvent, playerObjEvent->movementDirection);
            if (gPlayerAvatar.flags & 8)
                SetSurfBlob_PlayerOffset(gObjectEvents[gPlayerAvatar.objectEventId].fieldEffectSpriteId, 0, 0);
            gSprites[gPlayerAvatar.spriteId].x2 = textPrinterActive;
            gSprites[gPlayerAvatar.spriteId].y2 = textPrinterActive;
            DrawDialogueFrame(0, 1);
            task->data[1]++;
            return 0;
        }
    }
    if (task->data[1] != 0)
    {
        gPlayerAvatar.preventStep = 0;
        ScriptContext2_Disable();
        FishingWildEncounter((u8)task->data[15]);
        RecordFishingAttemptForTV(1);
        DestroyTask(FindTaskIdByFunc(Task_Fishing));
    }
    return 0;
}
#endif /* B6201_AVATAR_FISHING11 */

#if defined(B6232_NATIVE_TASKSTOPSURFINGINIT)
typedef unsigned char B6231_u8;
typedef signed char B6231_s8;
typedef unsigned short B6231_u16;
typedef signed short B6231_s16;
typedef unsigned int B6231_u32;
extern B6231_u8 gPlayerAvatar[];
extern B6231_u8 gObjectEvents[];
extern B6231_u8 gTasks[];
extern B6231_u8 EventObjectIsMovementOverridden();
extern B6231_u8 ObjectEventClearHeldMovementIfFinished();
extern void SetSurfBlob_BobState();
extern B6231_u8 GetJumpSpecialMovementAction();
extern void EventObjectSetHeldMovement();
extern void Task_WaitStopSurfing(B6231_u8);
void Task_StopSurfingInit(B6231_u8 id)
{
 B6231_u8 *obj;
 B6231_u8 *task;
 B6231_u8 *base;
 B6231_u32 offset;
 obj=gObjectEvents+(B6231_u32)gPlayerAvatar[5]*36;
 if (EventObjectIsMovementOverridden(obj) && !ObjectEventClearHeldMovementIfFinished(obj)) return;
 SetSurfBlob_BobState(obj[26],2);
 base=gTasks;
 offset=((B6231_u32)id*5)<<3;
 task=base+offset;
 EventObjectSetHeldMovement(obj,GetJumpSpecialMovementAction(task[8]));
 *(void (**)(B6231_u8))task=Task_WaitStopSurfing;
}
#endif /* B6232_NATIVE_TASKSTOPSURFINGINIT */

#if defined(B6234_NATIVE_MOVEPLAYERNOTONBIKE)
typedef unsigned char B6234_u8;
typedef unsigned short B6234_u16;
typedef signed short B6234_s16;
typedef unsigned int B6234_u32;
extern B6234_u8 CheckMovementInputNotOnBike(B6234_u8);
extern void (*sPlayerNotOnBikeFuncs[])(B6234_u8,B6234_u16);
void MovePlayerNotOnBike(B6234_u8 move,B6234_u16 keys)
{
 void (**funcs)(B6234_u8,B6234_u16)=sPlayerNotOnBikeFuncs;
 B6234_u8 action=CheckMovementInputNotOnBike(move);
 funcs[action](move,keys);
}
#endif /* B6234_NATIVE_MOVEPLAYERNOTONBIKE */

#if defined(B6234_NATIVE_TRYDOMETATILEBEHAVIORFORCEDMOVEMENT)
typedef unsigned char B6234_u8;
typedef unsigned short B6234_u16;
typedef signed short B6234_s16;
typedef unsigned int B6234_u32;
extern B6234_u8 GetForcedMovementByMetatileBehavior(void);
extern B6234_u8 (*sForcedMovementFuncs[])(void);
B6234_u8 TryDoMetatileBehaviorForcedMovement(void)
{
 B6234_u8 (**funcs)(void)=sForcedMovementFuncs;
 B6234_u8 action=GetForcedMovementByMetatileBehavior();
 return funcs[action]();
}
#endif /* B6234_NATIVE_TRYDOMETATILEBEHAVIORFORCEDMOVEMENT */

#if defined(B6236_NATIVE_PLAYERSTEP)
typedef unsigned char B6236_u8;
typedef unsigned short B6236_u16;
typedef signed short B6236_s16;
typedef unsigned int B6236_u32;
extern B6236_u8 gPlayerAvatar[];
extern B6236_u8 gObjectEvents[];
extern void HideShowWarpArrow();
extern void Bike_TryAcroBikeHistoryUpdate();
extern B6236_u8 TryInterruptEventObjectSpecialAnim();
extern void npc_clear_strange_bits();
extern void DoPlayerAvatarTransition();
extern B6236_u8 TryDoMetatileBehaviorForcedMovement();
extern void MovePlayerAvatarUsingKeypadInput();
extern void PlayerAllowForcedMovementIfMovingSameDirection();
void player_step(B6236_u8 direction,B6236_u16 keys,B6236_u16 heldKeys)
{
 B6236_u8 *obj;
 obj=gObjectEvents+(B6236_u32)gPlayerAvatar[5]*36;
 HideShowWarpArrow(obj);
 if (gPlayerAvatar[6]) return;
 Bike_TryAcroBikeHistoryUpdate(keys,heldKeys);
 if (TryInterruptEventObjectSpecialAnim(obj,direction)) return;
 npc_clear_strange_bits(obj);
 DoPlayerAvatarTransition();
 if (TryDoMetatileBehaviorForcedMovement()) return;
 MovePlayerAvatarUsingKeypadInput(direction,keys,heldKeys);
 PlayerAllowForcedMovementIfMovingSameDirection();
}
#endif /* B6236_NATIVE_PLAYERSTEP */

#if defined(B6237_NATIVE_TASKWAITSTOPSURFING)
typedef unsigned char B6237_u8;
typedef unsigned short B6237_u16;
typedef signed short B6237_s16;
typedef unsigned int B6237_u32;
extern B6237_u8 gPlayerAvatar[];
extern B6237_u8 gObjectEvents[];
extern B6237_u8 gSprites[];
extern B6237_u8 ObjectEventClearHeldMovementIfFinished();
extern B6237_u8 GetPlayerAvatarGraphicsIdByStateId();
extern void EventObjectSetGraphicsId();
extern B6237_u8 GetFaceDirectionMovementAction();
extern void EventObjectSetHeldMovement();
extern void ScriptContext2_Disable();
extern void DestroySprite();
extern void DestroyTask();
void Task_WaitStopSurfing(B6237_u8 taskId)
{
 B6237_u8 *obj;
 B6237_u8 *sprite;
 obj=gObjectEvents+(B6237_u32)gPlayerAvatar[5]*36;
 if (ObjectEventClearHeldMovementIfFinished(obj)) {
  EventObjectSetGraphicsId(obj,GetPlayerAvatarGraphicsIdByStateId(0));
  EventObjectSetHeldMovement(obj,GetFaceDirectionMovementAction(((B6237_u32)obj[24]<<28)>>28));
  gPlayerAvatar[6]=0;
  ScriptContext2_Disable();
  sprite=gSprites+(B6237_u32)obj[26]*68;
  DestroySprite(sprite);
  DestroyTask(taskId);
 }
}
#endif /* B6237_NATIVE_TASKWAITSTOPSURFING */

#if defined(B6238_NATIVE_DOBOULDERDUST)
typedef unsigned char B6238_u8;
typedef unsigned short B6238_u16;
typedef signed short B6238_s16;
typedef unsigned int B6238_u32;
extern B6238_u32 gFieldEffectArguments[];
typedef struct {B6238_u8 before[5]; B6238_u8 oam_flags; B6238_u8 after[62];} B6238_Sprite;
extern B6238_Sprite gSprites[];
extern B6238_u8 EventObjectIsHeldMovementActive();
extern B6238_u8 ObjectEventClearHeldMovementIfFinished();
extern B6238_u8 EventObjectIsMovementOverridden();
extern B6238_u8 GetWalkInPlaceNormalMovementAction();
extern B6238_u8 GetWalkSlowMovementAction();
extern void EventObjectSetHeldMovement();
extern void FieldEffectStart();
extern void PlaySE();
B6238_u8 do_boulder_dust(B6238_u8 *task,B6238_u8 *player,B6238_u8 *boulder)
{
 if (EventObjectIsHeldMovementActive(player)) ObjectEventClearHeldMovementIfFinished(player);
 if (EventObjectIsHeldMovementActive(boulder)) ObjectEventClearHeldMovementIfFinished(boulder);
 if (!EventObjectIsMovementOverridden(player) && !EventObjectIsMovementOverridden(boulder)) {
  ObjectEventClearHeldMovementIfFinished(player);
  ObjectEventClearHeldMovementIfFinished(boulder);
  EventObjectSetHeldMovement(player,GetWalkInPlaceNormalMovementAction(task[12]));
  EventObjectSetHeldMovement(boulder,GetWalkSlowMovementAction(task[12]));
  gFieldEffectArguments[0]=(B6238_s16)*(B6238_u16 *)(boulder+16);
  gFieldEffectArguments[1]=(B6238_s16)*(B6238_u16 *)(boulder+18);
  gFieldEffectArguments[2]=boulder[11]>>4;
  gFieldEffectArguments[3]=((B6238_u32)gSprites[boulder[4]].oam_flags<<28)>>30;
  FieldEffectStart(10);
  PlaySE(214);
  ++*(B6238_u16 *)(task+8);
 }
 return 0;
}
#endif /* B6238_NATIVE_DOBOULDERDUST */

#if defined(B6238_NATIVE_HIDESHOWWARPARROW)
typedef unsigned char B6238_u8;
typedef unsigned short B6238_u16;
typedef signed short B6238_s16;
typedef unsigned int B6238_u32;
extern B6238_u8 (*sArrowWarpMetatileBehaviorChecks2[])(B6238_u8);
extern void MoveCoords();
extern void ShowWarpArrowSprite();
extern void SetSpriteInvisible();
void HideShowWarpArrow(B6238_u8 *obj)
{
 B6238_u8 behavior;
 B6238_u8 direction;
 B6238_s16 x,y;
 behavior=obj[30];
 x=0;
 direction=1;
 while (x<=3) {
  if (sArrowWarpMetatileBehaviorChecks2[x](behavior) &&
      direction==(obj[24]>>4)) {
   x=*(B6238_s16 *)(obj+16);
   y=*(B6238_s16 *)(obj+18);
   MoveCoords(direction,&x,&y);
   ShowWarpArrowSprite(obj[27],direction,x,y);
   return;
  }
  x++;
  direction++;
 }
 SetSpriteInvisible(obj[27]);
}
#endif /* B6238_NATIVE_HIDESHOWWARPARROW */

#if defined(B6239_NATIVE_TRYPUSHBOULDER)
typedef unsigned char B6239_u8;
typedef unsigned short B6239_u16;
typedef signed short B6239_s16;
typedef unsigned int B6239_u32;
extern B6239_u8 gObjectEvents[];
extern B6239_u8 FlagGet();
extern B6239_u8 GetEventObjectIdByXY();
extern void MoveCoords();
extern B6239_u8 GetCollisionAtCoords();
extern B6239_u8 MapGridGetMetatileBehaviorAt();
extern B6239_u8 MetatileBehavior_IsNonAnimDoor();
extern void StartStrengthAnim();
B6239_u8 TryPushBoulder(B6239_s16 x, B6239_s16 y, B6239_u8 direction)
{
 B6239_u8 objId;
 B6239_u8 *obj;
 B6239_u8 *events;
 if (FlagGet(0x889)) {
  objId=GetEventObjectIdByXY(x,y);
  if (objId!=16) {
   events=gObjectEvents;
   obj=events+(B6239_u32)objId*36;
   if (obj[5]==0x57) {
    x=*(B6239_s16 *)(obj+16);
    y=*(B6239_s16 *)(obj+18);
    MoveCoords(direction,&x,&y);
    if (!GetCollisionAtCoords(obj,x,y,direction) &&
        !MetatileBehavior_IsNonAnimDoor(MapGridGetMetatileBehaviorAt(x,y))) {
      StartStrengthAnim(objId,direction);
      return 1;
    }
   }
  }
 }
 return 0;
}
#endif /* B6239_NATIVE_TRYPUSHBOULDER */

#if defined(B6240_NATIVE_CHECKFOREVENTOBJECTCOLLISION)
typedef unsigned char B6240_u8;
typedef unsigned short B6240_u16;
typedef signed short B6240_s16;
typedef unsigned int B6240_u32;
extern B6240_u8 GetCollisionAtCoords();
extern B6240_u8 CanStopSurfing();
extern B6240_u8 ShouldJumpLedge();
extern void IncrementGameStat();
extern B6240_u8 TryPushBoulder();
extern int CheckForRotatingGatePuzzleCollision();
extern void check_acro_bike_metatile();
B6240_u8 CheckForEventObjectCollision(B6240_u8 *obj, B6240_s16 x, B6240_s16 y, B6240_u8 direction, B6240_u8 mode)
{
 B6240_u8 collision;
 collision=GetCollisionAtCoords(obj,x,y,direction);
 if (collision==3 && CanStopSurfing(x,y,direction)) return 5;
 if (ShouldJumpLedge(x,y,direction)) {
  IncrementGameStat(0x2b);
  return 6;
 }
 if (collision==4 && TryPushBoulder(x,y,direction)) return 7;
 if (collision==0) {
  if (CheckForRotatingGatePuzzleCollision(direction,x,y)) return 8;
  check_acro_bike_metatile(x,y,mode,&collision);
 }
 return collision;
}
#endif /* B6240_NATIVE_CHECKFOREVENTOBJECTCOLLISION */

#if defined(B6240_NATIVE_PLAYCOLLISIONSOUNDIFNOTFACINGWARP)
typedef unsigned char B6240_u8;
typedef unsigned short B6240_u16;
typedef signed short B6240_s16;
typedef unsigned int B6240_u32;
extern B6240_u8 gPlayerAvatar[];
struct B6240_WarpEvent {
 B6240_u8 leading[30];
 B6240_u8 behavior;
 B6240_u8 trailing[5];
};
extern struct B6240_WarpEvent gObjectEvents[];
extern B6240_u8 (*sArrowWarpMetatileBehaviorChecks[])(B6240_u8);
extern void PlayerGetDestCoords();
extern void MoveCoords();
extern B6240_u8 MapGridGetMetatileBehaviorAt();
extern B6240_u8 MetatileBehavior_IsWarpDoor();
extern void PlaySE();
void PlayCollisionSoundIfNotFacingWarp(B6240_u8 direction)
{
 B6240_s16 x,y;
 B6240_u8 behavior;
 behavior=gObjectEvents[gPlayerAvatar[5]].behavior;
 if (sArrowWarpMetatileBehaviorChecks[direction-1](behavior)) return;
 if (direction==2) {
  PlayerGetDestCoords(&x,&y);
  MoveCoords(2,&x,&y);
  if (MetatileBehavior_IsWarpDoor(MapGridGetMetatileBehaviorAt(x,y))) return;
 }
 PlaySE(7);
}
#endif /* B6240_NATIVE_PLAYCOLLISIONSOUNDIFNOTFACINGWARP */

#if defined(B6240_NATIVE_ISPLAYERFACINGSURFABLEFISHABLEWATER)
typedef unsigned char B6240_u8;
typedef unsigned short B6240_u16;
typedef signed short B6240_s16;
typedef unsigned int B6240_u32;
extern B6240_u8 gPlayerAvatar[];
extern B6240_u8 gObjectEvents[];
extern void MoveCoords();
extern B6240_u8 GetCollisionAtCoords();
extern B6240_u8 PlayerGetZCoord();
extern B6240_u8 MapGridGetMetatileBehaviorAt();
extern B6240_u8 MetatileBehavior_IsSurfableFishableWater();
B6240_u8 IsPlayerFacingSurfableFishableWater(void)
{
 B6240_u8 *obj;
 B6240_s16 x,y;
 obj=gObjectEvents+(B6240_u32)gPlayerAvatar[5]*36;
 x=*(B6240_s16 *)(obj+16);
 y=*(B6240_s16 *)(obj+18);
 MoveCoords(((B6240_u32)obj[24]<<28)>>28,&x,&y);
 if (GetCollisionAtCoords(obj,x,y,((B6240_u32)obj[24]<<28)>>28)==3 &&
     PlayerGetZCoord()==3 &&
     MetatileBehavior_IsSurfableFishableWater(MapGridGetMetatileBehaviorAt(x,y))) return 1;
 return 0;
}
#endif /* B6240_NATIVE_ISPLAYERFACINGSURFABLEFISHABLEWATER */

#if defined(B6241_NATIVE_PLAYERNOTONBIKEMOVING)
typedef unsigned char B6241_u8;
typedef unsigned short B6241_u16;
typedef signed short B6241_s16;
typedef unsigned int B6241_u32;
extern B6241_u8 gPlayerAvatar[];
typedef struct { B6241_u8 before[30]; B6241_u8 behavior; B6241_u8 after[5]; } B6241_EventObj;
extern B6241_EventObj gObjectEvents[];
extern B6241_u8 CheckForPlayerAvatarCollision();
extern void PlayerJumpLedge();
extern B6241_u8 IsPlayerCollidingWithFarawayIslandMew();
extern void PlayerNotOnBikeCollideWithFarawayIslandMew();
extern void PlayerNotOnBikeCollide();
extern void PlayerGoSpeed2();
extern B6241_u8 FlagGet();
extern int IsRunningDisallowed();
extern void PlayerRun();
extern void PlayerGoSpeed1();
void PlayerNotOnBikeMoving(B6241_u8 direction,B6241_u16 keys)
{
 B6241_u8 collision;
 collision=CheckForPlayerAvatarCollision(direction);
 if (collision) {
  if (collision==6) { PlayerJumpLedge(direction); return; }
  if (collision==4 && IsPlayerCollidingWithFarawayIslandMew(direction)) {
   PlayerNotOnBikeCollideWithFarawayIslandMew(direction); return;
  }
  if ((B6241_u8)(collision-5)>3) PlayerNotOnBikeCollide(direction);
  return;
 }
 if (gPlayerAvatar[0]&8) {PlayerGoSpeed2(direction); return;}
 if (!(gPlayerAvatar[0]&16) && (keys&2) && FlagGet(0x8c0) &&
     !IsRunningDisallowed(gObjectEvents[gPlayerAvatar[5]].behavior)) {
  PlayerRun(direction);gPlayerAvatar[0]|=0x80;return;
 }
 PlayerGoSpeed1(direction);
}
#endif /* B6241_NATIVE_PLAYERNOTONBIKEMOVING */

#if defined(B6243_NATIVE_GETFORCEDMOVEMENTBYMETATILEBEHAVIOR)
typedef unsigned char B6243_u8;
typedef unsigned short B6243_u16;
typedef signed short B6243_s16;
typedef unsigned int B6243_u32;
extern B6243_u8 gPlayerAvatar[];
typedef struct {B6243_u8 before[30];B6243_u8 behavior;B6243_u8 after[5];} B6243_ObjectEvent;
extern B6243_ObjectEvent gObjectEvents[];
extern B6243_u8 (*sForcedMovementTestFuncs[])(B6243_u8);
B6243_u8 GetForcedMovementByMetatileBehavior(void)
{
 B6243_u8 movement;
 B6243_u8 i;
 if (!(gPlayerAvatar[0]&0x20)) {
  movement=gObjectEvents[gPlayerAvatar[5]].behavior;
  i=0;
  do {
   if (sForcedMovementTestFuncs[i](movement)) return (B6243_u8)(i+1);
   ++i;
  } while (i<=17);
 }
 return 0;
}
#endif /* B6243_NATIVE_GETFORCEDMOVEMENTBYMETATILEBEHAVIOR */

#if defined(B6244_NATIVE_DOPLAYERAVATARSECRETBASEMATJUMP)
typedef unsigned char B6244_u8;
typedef unsigned short B6244_u16;
typedef signed short B6244_s16;
typedef unsigned int B6244_u32;
/* Existing task memory is 40 bytes per entry (matching the indexed ASM). */
typedef struct {
 B6244_u8 unknown[8];
 B6244_s16 state;
 B6244_u8 unused[30];
} B6244_Task;
extern B6244_Task gTasks[];
extern B6244_u8 gPlayerAvatar[];
extern B6244_u8 gObjectEvents[];
extern B6244_u8 (*sPlayerAvatarSecretBaseMatJump[])(B6244_u8 *,B6244_u8 *);
void DoPlayerAvatarSecretBaseMatJump(B6244_u8 id)
{
 B6244_u8 (**funcs)(B6244_u8 *,B6244_u8 *)=sPlayerAvatarSecretBaseMatJump;
 B6244_Task *base=gTasks;
 B6244_Task *task=base+id;
 do { } while (funcs[task->state]((B6244_u8 *)task,gObjectEvents+(B6244_u32)gPlayerAvatar[5]*36));
}
#endif /* B6244_NATIVE_DOPLAYERAVATARSECRETBASEMATJUMP */

#if defined(B6244_NATIVE_PLAYERAVATARDOSECRETBASEMATSPIN)
typedef unsigned char B6244_u8;
typedef unsigned short B6244_u16;
typedef signed short B6244_s16;
typedef unsigned int B6244_u32;
/* Existing task memory is 40 bytes per entry (matching the indexed ASM). */
typedef struct {
 B6244_u8 unknown[8];
 B6244_s16 state;
 B6244_u8 unused[30];
} B6244_Task;
extern B6244_Task gTasks[];
extern B6244_u8 gPlayerAvatar[];
extern B6244_u8 gObjectEvents[];
extern B6244_u8 (*sPlayerAvatarSecretBaseMatSpin[])(B6244_u8 *,B6244_u8 *);
void PlayerAvatar_DoSecretBaseMatSpin(B6244_u8 id)
{
 B6244_u8 (**funcs)(B6244_u8 *,B6244_u8 *)=sPlayerAvatarSecretBaseMatSpin;
 B6244_Task *base=gTasks;
 B6244_Task *task=base+id;
 do { } while (funcs[task->state]((B6244_u8 *)task,gObjectEvents+(B6244_u32)gPlayerAvatar[5]*36));
}
#endif /* B6244_NATIVE_PLAYERAVATARDOSECRETBASEMATSPIN */

#if defined(B6248_NATIVE_TASKDOPLAYERSPINEXIT)
typedef unsigned char B6248_u8;
typedef unsigned short B6248_u16;
typedef signed short B6248_s16;
typedef unsigned int B6248_u32;
extern B6248_u8 gPlayerAvatar[];
extern B6248_u8 gObjectEvents[];
extern B6248_u8 gSprites[];
extern B6248_u8 sTaskWork1[];
extern B6248_s16 gTotalCameraPixelOffsetY;
extern B6248_u8 ObjectEventClearHeldMovementIfFinished(B6248_u8 *);
extern void SetPlayerSpinEntranceFacingDirection(B6248_u8);
extern B6248_u8 AdvancePlayerSpinHeldMovement(B6248_u8 *,B6248_u16 *);
extern void CameraObjectReset2(void);
extern void DestroyTask(B6248_u8);
void Task_DoPlayerSpinExit(B6248_u8 taskId)
{
 B6248_u8 *obj=gObjectEvents+(B6248_u32)gPlayerAvatar[5]*36;
 B6248_u8 *sprite=gSprites+(B6248_u32)obj[4]*68;
 B6248_u16 *w=(B6248_u16 *)(sTaskWork1+(B6248_u32)taskId*40);
 B6248_s16 state=(B6248_s16)w[0];
 B6248_u32 orientation;
 switch(state) {
 case 0:
  if (!ObjectEventClearHeldMovementIfFinished(obj)) break;
  orientation=obj[24];
  SetPlayerSpinEntranceFacingDirection((B6248_u8)((orientation<<28)>>28));
  w[1]=0;
  w[2]=1;
  w[3]=(B6248_u16)((*(B6248_u16 *)(sprite+34)+*(B6248_u16 *)(sprite+38))<<4);
  *(B6248_u16 *)(sprite+38)=0;
  CameraObjectReset2();
  obj[3]|=4;
  {
   volatile B6248_u8 *flags_ptr=(volatile B6248_u8 *)(sprite+5);
   int bits=(int)*flags_ptr;
   int preserve=~((int)12);
   *flags_ptr=(B6248_u8)(preserve & bits);
  }
  sprite[67]=0;
  sprite[66]&=0x3f;
  ++w[0];
  /* fall through */
 case 1:
  AdvancePlayerSpinHeldMovement(obj,&w[1]);
  w[3]=(B6248_u16)(w[3]-w[2]);
  w[2]=(B6248_u16)(w[2]+3);
  *(B6248_u16 *)(sprite+34)=(B6248_u16)((B6248_s16)w[3]>>4);
  if ((B6248_s16)*(B6248_u16 *)(sprite+34)+gTotalCameraPixelOffsetY < -32)
   ++w[0];
  break;
 case 2:
  DestroyTask(taskId);
  break;
 }
}
#endif /* B6248_NATIVE_TASKDOPLAYERSPINEXIT */

#if defined(B6262_NATIVE_PLAYERGETPOSINCLUDINGSTATEBASEDDRIFT)
typedef unsigned char B6262_u8;
typedef unsigned short B6262_u16;
typedef signed short B6262_s16;
typedef unsigned int B6262_u32;
extern B6262_u8 gPlayerAvatar[];
extern B6262_u8 gObjectEvents[];
extern B6262_u8 gSprites[];
B6262_u8 player_get_pos_including_state_based_drift(B6262_s16 *x,B6262_s16 *y)
{
 B6262_u8 *obj=gObjectEvents+(B6262_u32)gPlayerAvatar[5]*36;
 B6262_u8 *sprite;
 if ((obj[0]&0xc0)==0x40) {
  B6262_u8 *sprites=gSprites;
  sprite=sprites+(B6262_u32)obj[4]*68;
  if (*(B6262_s16 *)(sprite+50)==0) {
  B6262_u32 step;
  *(volatile B6262_s16 *)x=*(B6262_s16 *)(obj+16);
  *(volatile B6262_s16 *)y=*(B6262_s16 *)(obj+18);
  step=(B6262_u32)(*(volatile B6262_u8 *)(obj+28)-8);
  switch(step) {
   case 0:case 45:++*y;return 1;
   case 1:case 46:--*y;return 1;
   case 2:case 47:--*x;return 1;
   case 3:case 48:++*x;return 1;
  }
  }
 }
 *x=-1;
 *y=-1;
 return 0;
}
#endif /* B6262_NATIVE_PLAYERGETPOSINCLUDINGSTATEBASEDDRIFT */

#if defined(B6270_NATIVE_ALIGNFISHINGANIMATIONFRAMES)
typedef unsigned char B6270_u8;
typedef unsigned short B6270_u16;
typedef signed short B6270_s16;
typedef unsigned int B6270_u32;
typedef struct { B6270_u8 preOffsets[36]; B6270_s16 x2; B6270_s16 y2; B6270_u8 reserved[4]; B6270_u8 animDelayCounter:6; B6270_u8 otherFlags:2; } B6270_SpriteBits;
extern B6270_u8 gPlayerAvatar[];
extern B6270_u8 gSprites[];
extern B6270_u8 gObjectEvents[];
extern void AnimateSprite(void *);
extern B6270_u8 GetPlayerFacingDirection(void);
extern void SetSurfBlob_PlayerOffset(B6270_u8,B6270_u8,B6270_s16);
void AlignFishingAnimationFrames(void)
{
 B6270_u8 *sprite=gSprites+(B6270_u32)gPlayerAvatar[4]*68;
 B6270_u8 frameIndex;
 B6270_u8 frameId;
 AnimateSprite(sprite);
 *(B6270_u16 *)(sprite+36)=0;
 *(B6270_u16 *)(sprite+38)=0;
 frameIndex=sprite[43];
 if (*(B6270_s16 *)((*(B6270_u8 ***)(sprite+8))[sprite[42]]+(B6270_u32)frameIndex*4)!=-1) {
  ((B6270_SpriteBits *)sprite)->animDelayCounter++;
  if (*(B6270_s16 *)((*(B6270_u8 ***)(sprite+8))[sprite[42]]+(B6270_u32)frameIndex*4)!=-1) goto B6270_next_frame;
 }
 frameIndex=(B6270_u8)(frameIndex-1);
B6270_next_frame:
 frameId=((*(B6270_u8 ***)(sprite+8))[sprite[42]])[(B6270_u32)frameIndex*4];
 if ((B6270_u8)(frameId-1)<=2) {
  *(B6270_u16 *)(sprite+36)=8;
  if (GetPlayerFacingDirection()==3) ((B6270_SpriteBits *)sprite)->x2=-8;
 }
 if (frameId==5) ((B6270_SpriteBits *)sprite)->y2=-8;
 if ((B6270_u8)(frameId-10)<=1) *(B6270_u16 *)(sprite+38)=8;
 if (gPlayerAvatar[0]&8) {
  B6270_u8 *player=gPlayerAvatar;
  B6270_u8 *objects=gObjectEvents;
  B6270_u8 eventId=player[5];
  SetSurfBlob_PlayerOffset(objects[(B6270_u32)eventId*36+26],1,*(B6270_s16 *)(sprite+38));
 }
}
#endif /* B6270_NATIVE_ALIGNFISHINGANIMATIONFRAMES */

#if defined(B6277_NATIVE_DOFORCEDMOVEMENT)
typedef unsigned char B6277_u8;
typedef unsigned short B6277_u16;
typedef signed short B6277_s16;
typedef unsigned int B6277_u32;
struct B6277_AvatarView {B6277_u8 flags; B6277_u8 padding; B6277_u8 movement;};
extern struct B6277_AvatarView gPlayerAvatar;
extern B6277_u8 CheckForPlayerAvatarCollision();
extern void ForcedMovement_None();
extern void PlayerJumpLedge();
B6277_u8 DoForcedMovement(B6277_u8 direction, void (*forcedAction)(B6277_u8))
{
 B6277_u8 collision;
 struct B6277_AvatarView *avatar=&gPlayerAvatar;
 collision=CheckForPlayerAvatarCollision(direction);
 avatar->flags|=0x40;
 if (collision) {
  ForcedMovement_None();
  if (collision<=4) return 0;
  if (collision==6) PlayerJumpLedge(direction);
  avatar->flags|=0x40;
  avatar->movement=2;
 } else {
  avatar->movement=2;
  forcedAction(direction);
 }
 return 1;
}
#endif /* B6277_NATIVE_DOFORCEDMOVEMENT */
