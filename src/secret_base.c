/* Batch5760: matching C functions from original ASM owner secret_base. */
#if defined(B5771_SECRET_BASE_SETCURSECRETBASEID) || defined(B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5771_SECRET_BASE_SETCURSECRETBASEID)
extern u8 sCurSecretBaseId;
extern u16 gSpecialVar_0x8004;
void SetCurSecretBaseId(void) { sCurSecretBaseId = gSpecialVar_0x8004; }
#elif defined(B5771_SECRET_BASE_GETSECRETBASETYPEINFRONTOFPLAYER)
extern u8 GetSecretBaseTypeInFrontOfPlayer_(void);
extern u16 gSpecialVar_0x8007;
void GetSecretBaseTypeInFrontOfPlayer(void) { gSpecialVar_0x8007 = GetSecretBaseTypeInFrontOfPlayer_(); }
#endif
#endif
