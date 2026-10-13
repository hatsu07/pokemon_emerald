/* Player avatar accessors: byte-exact C counterparts. */
/* These runtime variables are retained in their Japanese linker slots. */
#if defined(AVATAR_GET_PLAYER_AVATAR_FLAGS) || defined(AVATAR_GET_PLAYER_AVATAR_OBJECT_ID) || defined(AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)
typedef unsigned char u8;
typedef unsigned int u32;
#if defined(AVATAR_GET_PLAYER_AVATAR_FLAGS)
extern u8 gPlayerAvatar;
u8 GetPlayerAvatarFlags(void) { return gPlayerAvatar; }
#elif defined(AVATAR_GET_PLAYER_AVATAR_OBJECT_ID)
extern u8 gPlayerAvatar[];
u8 GetPlayerAvatarObjectId(void) { return gPlayerAvatar[4]; }
#elif defined(AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)
extern u8 sSpinStartFacingDir;
void SetPlayerSpinEntranceFacingDirection(u8 value) { sSpinStartFacingDir = value; }
#endif
#endif
