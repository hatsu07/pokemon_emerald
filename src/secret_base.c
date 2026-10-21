#if defined(B6400_SECRET_BASE_GETNAMELENGTH)
typedef unsigned char B6400_u8;
typedef signed char B6400_s8;
typedef unsigned short B6400_u16;
typedef signed short B6400_s16;
typedef unsigned int B6400_u32;
typedef signed int B6400_s32;

#ifdef B6400_SECRET_BASE_GETNAMELENGTH
B6400_u8 GetNameLength(const B6400_u8 *name){B6400_u8 i=0;while(i<7){if(name[i]==0xff)return i;i++;}return 7;}
#endif
#else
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

#endif /* B6400 ROM-exact matching-C slices */
