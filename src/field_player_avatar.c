/* Matching C getters and accessors at their original ASM offsets. */
/* Runtime labels keep the original JP linker addresses. */
#if defined(AVATAR_GET_PLAYER_AVATAR_FLAGS) || defined(AVATAR_GET_PLAYER_AVATAR_OBJECT_ID) || defined(AVATAR_GET_FRLG_AVATAR_GRAPHICS_ID_BY_GENDER) || defined(AVATAR_GET_RS_AVATAR_GRAPHICS_ID_BY_GENDER) || defined(AVATAR_SET_PLAYER_SPIN_ENTRANCE_FACING_DIRECTION)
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
#endif
#endif
