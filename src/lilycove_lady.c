/* Batch5760: matching C functions from original ASM owner lilycove_lady. */
#if defined(B5764_LILYCOVE_LADY_GETLILYCOVELADYID) || defined(B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST)
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef signed short s16; typedef unsigned int u32; typedef signed int s32;
#if defined(B5764_LILYCOVE_LADY_GETLILYCOVELADYID)
extern u8 *gSaveBlock1Ptr;
u8 GetLilycoveLadyId(void) { return (u8)(*( u8 *)((u8 *)gSaveBlock1Ptr + 15192)); }
#elif defined(B5764_LILYCOVE_LADY_GETFAVORLADYREQUEST)
extern u32 gFavorLadyRequestTextPointers[];
u32 GetFavorLadyRequest(u8 index) { return gFavorLadyRequestTextPointers[index]; }
#endif
#endif
